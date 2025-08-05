#include <iostream>
using namespace std;

const int MAX = 100;

struct Student {
    int id;
    string name;
    int age;
};

Student students[MAX];
int count = 0;

void addStudent() {
    if (count >= MAX) {
        cout << "Student limit reached.\n";
        return;
    }
    cout << "Enter ID: ";
    cin >> students[count].id;
    cout << "Enter Name: ";
    cin >> students[count].name;
    cout << "Enter Age: ";
    cin >> students[count].age;
    count++;
    cout << "Student added.\n";
}

void viewStudents() {
    if (count == 0) {
        cout << "No students to show.\n";
        return;
    }
    for (int i = 0; i < count; i++) {
        cout << "ID: " << students[i].id
             << ", Name: " << students[i].name
             << ", Age: " << students[i].age << "\n";
    }
}

int main() {
    int choice;
    do {
        cout << "\n1. Add Student\n2. View Students\n3. Exit\nEnter choice: ";
        cin >> choice;
        if (choice == 1) addStudent();
        else if (choice == 2) viewStudents();
    } while (choice != 3);

    return 0;
}


