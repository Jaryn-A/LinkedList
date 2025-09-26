#include <iostream>
#include "linkedList.h"

//Menu loops until the user chooses to exit
int main() {
    LinkedList list;
    int choice;
    int value;

    do {
        cout << "--- Linked List Menu ---\n";
        cout << "1. Insert\n";
        cout << "2. Search\n";
        cout << "3. Print\n";
        cout << "4. Exit\n";
        cout << "Enter your choice(1, 2, 3, 4): ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "Enter an integer to insert: ";
                cin >> value;
                list.insert(calue);
                cout << value << " was inserted.\n";
                break;
            case 2:
                cout << "Enter an integer to search for in the list: ";
                cin >> value;
                if (list.search(value)) {
                    cout << value << " found in the list. \n";
                } else {
                    cout << value << " not found. \n";
                }
                break;
            case 3:
                cout << "List contents: ";
                list.print();
                break;
            case 4:
                cout << "Exiting program. \n";
                break;
            default:
                cout << "Invalid choice. Try again. \n";
        }
    } while (choice != 4);

    return 0;
}