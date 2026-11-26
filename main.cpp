
#include <iostream>
#include <string>
using namespace std;

class StudentPortal {
private:
    string studentName;
    double marks;

    bool validatePassword(int inputPass) {
        if (inputPass == 4321) {
            return true;
        }
        return false;
    }

public:
    StudentPortal(string name, double m) {
        studentName = name;
        marks = m;
    }

    void viewResult(int inputPass) {
        if (validatePassword(inputPass)) {
            cout << "Student Name: " << studentName << endl;
            cout << "Marks: " << marks << endl;

            if (marks >= 50) {
                cout << "Status: Pass" << endl;
            } else {
                cout << "Status: Fail" << endl;
            }
        } else {
            cout << "Invalid password." << endl;
        }
    }

    void updateMarks(int inputPass, double newMarks) {
        if (validatePassword(inputPass)) {
            if (newMarks >= 0 && newMarks <= 100) {
                marks = newMarks;
                cout << "Marks updated successfully." << endl;
            } else {
                cout << "Invalid marks. Enter marks between 0 and 100." << endl;
            }
        } else {
            cout << "Invalid password." << endl;
        }
    }
};

int main() {
    StudentPortal myStudent("Ali Khan", 72.5);

    int password;
    int choice;
    double newMarks;

    cout << "Enter password: ";
    cin >> password;

    do {
        cout << "\n1. View Result" << endl;
        cout << "2. Update Marks" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                myStudent.viewResult(password);
                break;

            case 2:
                cout << "Enter new marks: ";
                cin >> newMarks;
                myStudent.updateMarks(password, newMarks);
                break;

            case 3:
                cout << "Exiting..." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while (choice != 3);

    return 0;
}
