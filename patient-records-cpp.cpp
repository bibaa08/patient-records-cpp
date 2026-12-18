#include <iostream>
using namespace std;

const int MAX = 50;
int id[MAX];
int age[MAX];
char ward[MAX];
int count = 0;

void addPatient();
void viewPatients();
void searchPatient();
void deletePatient();

int main() {
    int choice;
    do {
        cout << "\n1. Add patient\n2. View all\n3. Search by ID\n4. Delete\n5. Exit\n";
        cout << "Choice: ";
        cin >> choice;
        switch (choice) {
        case 1: addPatient(); break;
        case 2: viewPatients(); break;
        case 3: searchPatient(); break;
        case 4: deletePatient(); break;
        case 5: cout << "Goodbye\n"; break;
        default: cout << "Invalid choice\n";
        }
    } while (choice != 5);
    return 0;
}

void addPatient() { cout << "TODO\n"; }
void viewPatients() { cout << "TODO\n"; }
void searchPatient() { cout << "TODO\n"; }
void deletePatient() { cout << "TODO\n"; }