#include <iostream>
#include <string>
using namespace std;

struct stBook
{
    string Title;
    string Author;
    int ID;
    bool IsAvailable;
};

void ReadBook(stBook& Book)
{
    cin.ignore(1, '\n');

    cout << "Enter Book Title: ";
    getline(cin, Book.Title);

    cout << "Enter Author Name: ";
    getline(cin, Book.Author);

    cout << "Enter Book ID: ";
    cin >> Book.ID;

    Book.IsAvailable = true;
}

void PrintBook(stBook Book)
{
    cout << "============================\n";
    cout << "Book Title  : " << Book.Title << endl;
    cout << "Author Name : " << Book.Author << endl;
    cout << "Book ID     : " << Book.ID << endl;

    if (Book.IsAvailable)
        cout << "Status      : Available\n";
    else
        cout << "Status      : Borrowed\n";

    cout << "============================\n";
}
void BorrowBook(stBook& Book)
{
    if (Book.IsAvailable)
    {
        Book.IsAvailable = false;
        cout << "Book Borrowed Successfully.\n";
    }
    else
    {
        cout << "Book Is Already Borrowed!\n";
    }
}

void ReturnBook(stBook& Book)
{
    Book.IsAvailable = true;
    cout << "Book Returned Successfully.\n";
}

int main()
{
    stBook Book;
    int Choice;

    ReadBook(Book);

    do
    {
        cout << "\n========== Library Menu ==========" << endl;
        cout << "1. Show Book Information\n";
        cout << "2. Borrow Book\n";
        cout << "3. Return Book\n";
        cout << "4. Exit\n";
        cout << "==================================\n";

        cout << "Enter Your Choice: ";
        cin >> Choice;

        switch (Choice)
        {
        case 1:
            PrintBook(Book);
            break;

        case 2:
            BorrowBook(Book);
            break;

        case 3:
            ReturnBook(Book);
            break;

        case 4:
            cout << "Program Ended.\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (Choice != 4);

    return 0;
}