#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Draw a random card value
int drawCard() {
    int card = rand() % 13 + 1;   // 1 to 13

    if (card == 1) return 11;     // Ace
    if (card > 10) return 10;     // J, Q, K
    return card;                  // 2 to 10
}

int main() {
    srand(time(0));               // make the randomness different each run

    int player = drawCard() + drawCard();
    int dealer = drawCard() + drawCard();

    // Player's turn
    while (true) {
        cout << "Your total: " << player << endl;

        if (player > 21) {
            cout << "You bust! Dealer wins." << endl;
            return 0;
        }

        cout << "Hit (h) or stand (s)? ";
        char choice;
        cin >> choice;

        if (choice == 'h') {
            player += drawCard();
        } else {
            break;
        }
    }

    // Dealer's turn: keeps drawing until 17 or more
    while (dealer < 17) {
        dealer += drawCard();
    }

    cout << "Dealer's total: " << dealer << endl;

    // Decide the winner
    if (dealer > 21) {
        cout << "Dealer busts! You win." << endl;
    } else if (player > dealer) {
        cout << "You win!" << endl;
    } else if (player < dealer) {
        cout << "Dealer wins." << endl;
    } else {
        cout << "Tie." << endl;
    }

    return 0;
}