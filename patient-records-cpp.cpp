#include <iostream>
using namespace std;

const int MAX = 50;
int id[MAX];
int age[MAX];
char ward[MAX];
int counter = 0;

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

void addPatient() 
{ 
    int idno;
    if (counter >= MAX)
    {
        cout << "The list is full \n";
        return;
    }
    cout << "ID number: ";
    cin >> idno;
    for (int i = 0; i<= counter-1;i++)
    {
        if (idno == id[i])
        {
            cout << "ID already exists \n";
            return;
        }    
    }
    id[counter] = idno;

    do
    {
        cout << "Age: ";
        cin >> age[counter]; 
    } while (age[counter] < 0 || age[counter] > 120);

    cout << "ward letter: ";
    cin >> ward[counter];

    counter++;
    return;
}
void viewPatients() 
{
    if (counter == 0)
    {
        cout << "No patients yet \n";
        return;
    }
    else
    {
        for (int i = 0; i < counter; i++)
        {
            cout << "ID: " << id[i] << "\t Age: " << age[i] << "\t Ward: " << ward[i] << "\n";
        }
    }
    return;
}
void searchPatient()
{ 
    int idno;
    cout << "ID? ";
    cin >> idno;
    for (int i=0; i<counter;i++)
        {
            if(idno == id[i])
            {
                cout << "Patient's Age: " << age[i] << "\nPatient's Ward: " << ward[i] << "\n";
                return;
            }
        }
    cout << "Patient not found. \n";
    return;
}
void deletePatient() 
{ 
    int idno, index=0;
    bool found = false;
    cout << "ID? ";
    cin >> idno;

    for (index; index < counter;index++)
    {
        if (idno == id[index])
        {
            found = true;
            break;
        }
    }
    if (found == false)
    {
        cout << "Patient not found. \n";
        return;
    }

    for (int i = index + 1; i < counter;i++)
    {
        id[i - 1] = id[i];
        age[i - 1] = age[i];
        ward[i - 1] = ward[i];
    }
    
    id[counter-1] = 0;
    age[counter-1] = 0;
    ward[counter-1] = 0;
    counter--;
    return;
}
