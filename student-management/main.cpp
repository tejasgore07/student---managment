#include <iostream>
#include <vector>
using namespace std;

class Student {
public:
    string name;
    int age;
    string course;

    void input() {
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Age: ";
        cin >> age;
        cout << "Enter Course: ";
        cin >> course;
    }

    void display() {
        cout << "\nName: " << name;
        cout << "\nAge: " << age;
        cout << "\nCourse: " << course << endl;
    }
};

int main() {
    vector<Student> students;
    int choice;

    do {
        cout << "\n--- Student Management System ---\n";
        cout << "1. Add Student\n";
        cout << "2. View Students\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            Student s;
            s.input();
            students.push_back(s);
        }
        else if (choice == 2) {
            for (int i = 0; i < students.size(); i++) {
                students[i].display();
            }
        }

    } while (choice != 3);

    return 0;
}