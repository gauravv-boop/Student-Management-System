#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

class Student {
private:
    int roll;
    char name[50];
    float marks;

public:
    void addStudent() {
        cout << "\nEnter Roll Number: ";
        cin >> roll;

        cin.ignore();

        cout << "Enter Name: ";
        cin.getline(name, 50);

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void displayStudent() {
        cout << left << setw(10) << roll
             << setw(25) << name
             << setw(10) << marks << endl;
    }

    int getRoll() {
        return roll;
    }
};

void addRecord() {
    Student s;

    ofstream file("students.dat", ios::binary | ios::app);

    s.addStudent();

    file.write((char*)&s, sizeof(s));

    file.close();

    cout << "\nRecord Added Successfully!\n";
}

void showAllRecords() {
    Student s;

    ifstream file("students.dat", ios::binary);

    cout << "\n========== STUDENT RECORDS ==========\n\n";

    cout << left << setw(10) << "Roll"
         << setw(25) << "Name"
         << setw(10) << "Marks" << endl;

    cout << "---------------------------------------------\n";

    while (file.read((char*)&s, sizeof(s))) {
        s.displayStudent();
    }

    file.close();
}

void searchRecord() {
    Student s;
    int rollNo;
    bool found = false;

    ifstream file("students.dat", ios::binary);

    cout << "\nEnter Roll Number to Search: ";
    cin >> rollNo;

    while (file.read((char*)&s, sizeof(s))) {
        if (s.getRoll() == rollNo) {
            cout << "\nRecord Found:\n\n";

            cout << left << setw(10) << "Roll"
                 << setw(25) << "Name"
                 << setw(10) << "Marks" << endl;

            cout << "---------------------------------------------\n";

            s.displayStudent();

            found = true;
            break;
        }
    }

    file.close();

    if (!found) {
        cout << "\nRecord Not Found!\n";
    }
}

int main() {
    int choice;

    do {
        cout << "\n========== STUDENT MANAGEMENT SYSTEM ==========\n";
        cout << "1. Add Student Record\n";
        cout << "2. Display All Records\n";
        cout << "3. Search Student Record\n";
        cout << "4. Exit\n";

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addRecord();
                break;

            case 2:
                showAllRecords();
                break;

            case 3:
                searchRecord();
                break;

            case 4:
                cout << "\nThank You!\n";
                break;

            default:
                cout << "\nInvalid Choice!\n";
        }

    } while (choice != 4);

    return 0;
}