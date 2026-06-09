#include <iostream>
using namespace std;

int main() {

    int stock = 50;
    int choice;
    int amount;

    do {

        cout << "\n=== INVENTORY ===\n";
        cout << "1. Add Stock\n";
        cout << "2. Sell Item\n";
        cout << "3. Show Stock\n";
        cout << "0. Exit\n";

        cin >> choice;

        switch(choice) {

            case 1:
                cin >> amount;
                stock += amount;
                break;

            case 2:
                cin >> amount;

                if(amount <= stock)
                    stock -= amount;

                break;

            case 3:
                cout << "Stock: "
                     << stock
                     << endl;
                break;
        }

    } while(choice != 0);

    return 0;
}
