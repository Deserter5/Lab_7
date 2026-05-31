#include <iostream>
#include <string>

using namespace std;

class Book {
public:
    string title;
    string author;

    Book(string t, string a) {
        title = t;
        author = a;
    }

    void printInfo() {
        cout << "Book: " << title << ", Author: " << author << endl;
    }
};

class Library {
public:
    Book* books[10];
    int bookCount = 0;

    void addBook(Book* book) {
        if (bookCount < 10) {
            books[bookCount] = book;
            bookCount++;
        }
    }

    void showBooks() {
        for (int i = 0; i < bookCount; i++) {
            books[i]->printInfo();
        }
    }
};

class Room {
public:
    string type;
    double area;

    Room() {}

    Room(string t, double a) {
        type = t;
        area = a;
    }

    void info() {
        cout << "Room: " << type << " | Area: " << area << endl;
    }
};

class House {
public:
    Room rooms[10];
    int roomCount = 0;

    void addRoom(string type, double area) {
        if (roomCount < 10) {
            rooms[roomCount] = Room(type, area);
            roomCount++;
        }
    }

    void showRooms() {
        for (int i = 0; i < roomCount; i++) {
            rooms[i].info();
        }
    }
};

int main() {
    Book book1("1984", "George Orwell");
    Book book2("Kobzar", "Taras Shevchenko");
    Book book3("The Hobbit", "J.R.R. Tolkien");
    Book book4("Dune", "Frank Herbert");
    Book book5("Foundation", "Isaac Asimov");

    Library myLibrary;
    myLibrary.addBook(&book1);
    myLibrary.addBook(&book2);
    myLibrary.addBook(&book3);
    myLibrary.addBook(&book4);
    myLibrary.addBook(&book5);
    myLibrary.showBooks();

    cout << endl;

    House myHouse;
    myHouse.addRoom("Living Room", 25.5);
    myHouse.addRoom("Kitchen", 12.0);
    myHouse.addRoom("Bedroom", 18.2);
    myHouse.addRoom("Bathroom", 6.5);
    myHouse.addRoom("Office", 10.0);
    myHouse.showRooms();

    return 0;
}