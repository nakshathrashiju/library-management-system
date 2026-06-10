#include <iostream>
using namespace std;

class Book {
public:
    int id;
    string title;
    string author;

    void addBook() {
        cout << "Enter Book ID: ";
        cin >> id;

        cin.ignore();

        cout << "Enter Title: ";
        getline(cin, title);

        cout << "Enter Author: ";
        getline(cin, author);
    }

    void displayBook() {
        cout << "\n--- BOOK DETAILS ---\n";
        cout << "ID: " << id << endl;
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
    }

    void searchBook(string key) {
        if (title == key || author == key) {
            cout << "\nBOOK FOUND!";
            displayBook();
        }
    }
};

int main() {
    int n;

    cout << "Enter number of books: ";
    cin >> n;

    Book b[100];

    // Input books
    for (int i = 0; i < n; i++) {
        cout << "\n=== Enter Book " << i + 1 << " ===\n";
        b[i].addBook();
    }

    // Display all books
    cout << "\n\n===== LIBRARY BOOK LIST =====";
    for (int i = 0; i < n; i++) {
        b[i].displayBook();
    }

    // SEARCH FEATURE
    cin.ignore();
    string key;

    cout << "\n\nEnter title or author to search: ";
    getline(cin, key);

    bool found = false;

    for (int i = 0; i < n; i++) {
        if (b[i].title == key || b[i].author == key) {
            cout << "\nBOOK FOUND!";
            b[i].displayBook();
            found = true;
        }
    }

    if (!found) {
        cout << "\nBook not found!";
    }

    return 0;
}