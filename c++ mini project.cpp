#include <iostream>
using namespace std;

class Patient {
public:
    int id;
    char name[50];
    int age;
    char disease[50];

    void input() {
        cout << "\nEnter Patient ID: ";
        cin >> id;
        cout << "Enter Patient Name: ";
        cin >> name;
        cout << "Enter Age: ";
        cin >> age;
        cout << "Enter Disease: ";
        cin >> disease;

        cout << "Patient added successfully!\n";
    }

    void display() {
        cout << "\n--- Patient Details ---\n";
        cout << "ID: " << id << "\nName: " << name
             << "\nAge: " << age << "\nDisease: " << disease << endl;
    }
};

class Doctor {
public:
    int id;
    char name[50];
    char specialization[50];

    void input() {
        cout << "\nEnter Doctor ID: ";
        cin >> id;
        cout << "Enter Doctor Name: ";
        cin >> name;
        cout << "Enter Specialization: ";
        cin >> specialization;

        cout << "Doctor added successfully!\n";
    }

    void display() {
        cout << "\n--- Doctor Details ---\n";
        cout << "ID: " << id << "\nName: " << name
             << "\nSpecialization: " << specialization << endl;
    }
};

int main() {
    Patient p;
    Doctor d;
    int choice;

    do {
        cout << "\n===== Hospital Management System =====\n";
        cout << "1. Add Patient\n";
        cout << "2. Show Patient\n";
        cout << "3. Add Doctor\n";
        cout << "4. Show Doctor\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            p.input();
            break;
        case 2:
            p.display();
            break;
        case 3:
            d.input();
            break;
        case 4:
            d.display();
            break;
        case 5:
            cout << "Exiting... Thank you!\n";
            break;
        default:
            cout << "Invalid choice!\n";
        }
    } while (choice != 5);

    return 0;
}

