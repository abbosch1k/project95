#include <iostream>
using namespace std;

int main() {

    double balance = 1000;
    int choice;
    double amount;

    do {

        cout << "\n=== MINI BANK ===\n";
        cout << "1. Deposit\n";
        cout << "2. Withdraw\n";
        cout << "3. Balance\n";
        cout << "0. Exit\n";

        cin >> choice;

        switch(choice) {

            case 1:
                cin >> amount;
                balance += amount;
                break;

            case 2:
                cin >> amount;

                if(amount <= balance)
                    balance -= amount;

                break;

            case 3:
                cout << "Balance: "
                     << balance
                     << endl;
                break;
        }

    } while(choice != 0);

    return 0;
}
