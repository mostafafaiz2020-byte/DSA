#include <iostream>
using namespace std;

int main() {

    int choice;

    do {

        cout << "\n================================\n";
        cout << "       CONTACT BOOK SYSTEM\n";
        cout << "================================\n";

        cout << "1. Add Contact\n";
        cout << "2. Display All Contacts\n";
        cout << "3. Search Contact\n";
        cout << "4. Delete Contact\n";
        cout << "5. Add Favorite Contact\n";
        cout << "6. Display Favorites\n";
        cout << "7. Add Contact to Waiting Queue\n";
        cout << "8. Process Waiting Queue\n";
        cout << "9. Undo Last Deleted Contact\n";
        cout << "0. Exit\n";

        cout << "================================\n";
        cout << "Choose an option: ";

        cin >> choice;

        switch (choice) {

            case 1:
                cout << "Add Contact\n";
                break;

            case 2:
                cout << "Display All Contacts\n";
                break;

            case 3:
                cout << "Search Contact\n";
                break;

            case 4:
                cout << "Delete Contact\n";
                break;

            case 5:
                cout << "Add Favorite Contact\n";
                break;

            case 6:
                cout << "Display Favorites\n";
                break;

            case 7:
                cout << "Add Contact to Waiting Queue\n";
                break;

            case 8:
                cout << "Process Waiting Queue\n";
                break;

            case 9:
                cout << "Undo Last Deleted Contact\n";
                break;

            case 0:
                cout << "Goodbye!\n";
                break;

            default:
                cout << "Invalid Choice! Try Again.\n";
        }

    } while (choice != 0);

    return 0;
}