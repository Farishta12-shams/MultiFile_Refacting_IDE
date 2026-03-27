
#include <iostream>
#include "Book.h"

using namespace std;

int main() {
    cout << "--- Refactored Version ---" << endl;

    Page p1(1, "Introduction to C++.");
    cout << "Page " << p1.getPageNumber()
         << ": " << p1.getContent() << endl;


    Book myBook("The C++ Journey", "Bjarne Stroustrup");
    myBook.setPageDetails(42, "Classes and Objects.");

    cout << "\nBook Title: " << myBook.getTitle() << endl;
    cout << "Book Author: " << myBook.getAuthor() << endl;
    cout << "Current Page: " << myBook.getCurrentPageNumber() << endl;
    cout << "Page Content: " << myBook.getCurrentPageContent() << endl;

    return 0;
}

#include "Book.h"

using namespace std;

int main();
{
    cout << "--- Refactored Version ---" << endl;

    Page p1(1, "Introduction to C++.");
    cout << "Page " << p1.getPageNumber()

         << ": " << p1.getContent() << endl;

    Book myBook("The C++ Journey", "Bjarne Stroustrup");
    myBook.setPageDetails(42, "Classes and Objects.");

    cout << "\nBook Title: " << myBook.getTitle() << endl;
    cout << "Book Author: " << myBook.getAuthor() << endl;
    cout << "Current Page: " << myBook.getCurrentPageNumber() << endl;
    cout << "Page Content: " << myBook.getCurrentPageContent() << endl;

    return 0;
}
