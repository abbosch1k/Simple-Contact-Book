#include <iostream>
#include <vector>
using namespace std;

struct Contact {
    string name, phone;
};

int main() {
    vector<Contact> book;
    int choice;
    while (true) {
        cout << "1. Add\n2. View\n3. Exit\nChoice: ";
        cin >> choice;
        cin.ignore();
        if (choice == 1) {
            Contact c;
            cout << "Name: "; getline(cin, c.name);
            cout << "Phone: "; getline(cin, c.phone);
            book.push_back(c);
        } else if (choice == 2) {
            for (auto &c : book)
                cout << c.name << " - " << c.phone << "\n";
        } else break;
    }
}
