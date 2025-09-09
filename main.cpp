#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    struct Node {
        string id;
        string name;
        string position;
        double salary;
        Node* next;
    } *head = NULL;

public:
    // Function to add employee
    void addEmployee() {
        Node* newNode = new Node();
        cout << "\n       Add New Employee        \n";
        cout << "Enter Employee ID: ";
        cin >> newNode->id;
        cin.ignore();
        cout << "Enter Employee Name: ";
        getline(cin, newNode->name);
        cout << "Enter Employee Position: ";
        getline(cin, newNode->position);
        cout << "Enter Employee Salary: ";
        cin >> newNode->salary;

        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
        }
        else {
            Node* temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
        cout << "\nEmployee added successfully!\n";
    }

    // Function to display all employees
    void displayEmployees() {
        if (head == NULL) {
            cout << "\nNo employees found in the system!\n";
            return;
        }

        cout << "\n          Employee List         \n";
        cout << "ID\tName\t\tPosition\tSalary\n";
        cout << "*********************************\n";
        
        Node* temp = head;
        while (temp != NULL) {
            cout << temp->id << "\t"
                 << temp->name << "\t\t"
                 << temp->position << "\t\t"
                 << temp->salary << "\n";
            temp = temp->next;
        }
    }

    // Function to search employee by ID
    void searchEmployee() {
        if (head == NULL) {
            cout << "\nNo employees found in the system!\n";
            return;
        }

        string searchId;
        cout << "\nEnter Employee ID to search: ";
        cin >> searchId;

        Node* temp = head;
        bool found = false;

        while (temp != NULL) {
            if (temp->id == searchId) {
                cout << "\n       Employee Found        \n";
                cout << "ID: " << temp->id << endl;
                cout << "Name: " << temp->name << endl;
                cout << "Position: " << temp->position << endl;
                cout << "Salary: " << temp->salary << endl;
                found = true;
                break;
            }
            temp = temp->next;
        }

        if (!found) {
            cout << "\nEmployee with ID " << searchId << " not found!\n";
        }
    }

    // Function to delete employee
    void deleteEmployee() {
        if (head == NULL) {
            cout << "\nNo employees found in the system!\n";
            return;
        }

        string deleteId;
        cout << "\nEnter Employee ID to delete: ";
        cin >> deleteId;

        if (head->id == deleteId) {
            Node* temp = head;
            head = head->next;
            delete temp;
            cout << "\nEmployee deleted successfully!\n";
            return;
        }

        Node* temp = head;
        Node* prev = NULL;
        bool found = false;

        while (temp != NULL) {
            if (temp->id == deleteId) {
                prev->next = temp->next;
                delete temp;
                cout << "\nEmployee deleted successfully!\n";
                found = true;
                break;
            }
            prev = temp;
            temp = temp->next;
        }

        if (!found) {
            cout << "\nEmployee with ID " << deleteId << " not found!\n";
        }
    }

    // Function to update employee
    void updateEmployee() {
        if (head == NULL) {
            cout << "\nNo employees found in the system!\n";
            return;
        }

        string updateId;
        cout << "\nEnter Employee ID to update: ";
        cin >> updateId;

        Node* temp = head;
        bool found = false;

        while (temp != NULL) {
            if (temp->id == updateId) {
                cout << "\n           Current Employee Details              \n";
                cout << "ID: " << temp->id << endl;
                cout << "Name: " << temp->name << endl;
                cout << "Position: " << temp->position << endl;
                cout << "Salary: " << temp->salary << endl;

                cout << "\nEnter new details:\n";
                cin.ignore();
                cout << "Enter New Name: ";
                getline(cin, temp->name);
                cout << "Enter New Position: ";
                getline(cin, temp->position);
                cout << "Enter New Salary: ";
                cin >> temp->salary;

                cout << "\nEmployee details updated successfully!\n";
                found = true;
                break;
            }
            temp = temp->next;
        }

        if (!found) {
            cout << "\nEmployee with ID " << updateId << " not found!\n";
        }
    }

    // Destructor to free memory
    ~Employee() {
        Node* temp = head;
        while (temp != NULL) {
            Node* next = temp->next;
            delete temp;
            temp = next;
        }
    }
};

// Function to display menu
void displayMenu() {
    cout << "\n*********************************\n";
    cout << "    Employee Management System    \n";
    cout << "*********************************\n";
    cout << "1. Add New Employee\n";
    cout << "2. Display All Employees\n";
    cout << "3. Search Employee\n";
    cout << "4. Update Employee\n";
    cout << "5. Delete Employee\n";
    cout << "6. Exit\n";
    cout << "*********************************\n";
    cout << "Enter your choice: ";
}

int main() {
    Employee emp;
    int choice;

   
    do {
        displayMenu();
        cin >> choice;

        switch (choice) {
            case 1:
                emp.addEmployee();
                break;
            case 2:
                emp.displayEmployees();
                break;
            case 3:
                emp.searchEmployee();
                break;
            case 4:
                emp.updateEmployee();
                break;
            case 5:
                emp.deleteEmployee();
                break;
            case 6:
                cout << "\nThank you for using Employee Management System!\n";
                break;
            default:
                cout << "\nInvalid choice! Please try again.\n"; break; }

        if (choice != 6) {
            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
            cout << "\n\n";  // Add some space between operations
        }

    } while (choice != 6);

    return 0;
}