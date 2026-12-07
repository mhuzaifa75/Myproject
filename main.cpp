
#include <iostream>
#include <vector>
#include <string>
#include <limits>

using namespace std;

/**
 * @brief Stores information about a student.
 */
struct Student
{
    int id;
    string name;
    int age;
    string department;
};

/**
 * @brief Displays the original project information.
 *
 * This function preserves the functionality of the
 * previous version of the program.
 */
void displayProjectInfo()
{
    cout << "\n================================\n";
    cout << "Name: Muhammad Huzaifa" << endl;
    cout << "Registration Number: 16003" << endl;
    cout << "Project Name: Student Management System" << endl;
    cout << "================================\n";
}

/**
 * @brief Reads an integer safely from the user.
 * @param prompt Message displayed before input.
 * @return Valid integer entered by the user.
 */
int readInteger(const string& prompt)
{
    int value;

    while (true)
    {
        cout << prompt;

        if (cin >> value)
        {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }

        cout << "Invalid input! Please enter a number.\n";

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

/**
 * @brief Checks whether a student ID already exists.
 * @param students List of registered students.
 * @param id Student ID to check.
 * @return True if the ID exists, otherwise false.
 */
bool studentIdExists(const vector<Student>& students, int id)
{
    for (const Student& student : students)
    {
        if (student.id == id)
        {
            return true;
        }
    }

    return false;
}

/**
 * @brief Adds a new student to the student list.
 * @param students Reference to the student list.
 */
void addStudent(vector<Student>& students)
{
    Student student;

    student.id = readInteger("Enter Student ID: ");

    if (student.id <= 0)
    {
        cout << "Student ID must be positive.\n";
        return;
    }

    if (studentIdExists(students, student.id))
    {
        cout << "This Student ID already exists!\n";
        return;
    }

    cout << "Enter Student Name: ";
    getline(cin, student.name);

    if (student.name.empty())
    {
        cout << "Name cannot be empty.\n";
        return;
    }

    student.age = readInteger("Enter Student Age: ");

    if (student.age < 1 || student.age > 100)
    {
        cout << "Please enter a valid age (1-100).\n";
        return;
    }

    cout << "Enter Department: ";
    getline(cin, student.department);

    if (student.department.empty())
    {
        cout << "Department cannot be empty.\n";
        return;
    }

    students.push_back(student);

    cout << "\nStudent added successfully!\n";
}

/**
 * @brief Displays all registered students.
 * @param students List of registered students.
 */
void displayStudents(const vector<Student>& students)
{
    if (students.empty())
    {
        cout << "\nNo students registered yet.\n";
        return;
    }

    cout << "\n========== STUDENT RECORDS ==========\n";

    for (const Student& student : students)
    {
        cout << "\nStudent ID: " << student.id << endl;
        cout << "Name: " << student.name << endl;
        cout << "Age: " << student.age << endl;
        cout << "Department: " << student.department << endl;
    }

    cout << "\n=====================================\n";
}

/**
 * @brief Searches for a student using their ID.
 * @param students List of registered students.
 */
void searchStudentById(const vector<Student>& students)
{
    int id = readInteger("Enter Student ID to search: ");

    for (const Student& student : students)
    {
        if (student.id == id)
        {
            cout << "\nStudent Found!\n";
            cout << "Student ID: " << student.id << endl;
            cout << "Name: " << student.name << endl;
            cout << "Age: " << student.age << endl;
            cout << "Department: " << student.department << endl;
            return;
        }
    }

    cout << "\nStudent not found!\n";
}

/**
 * @brief Displays the main application menu.
 */
void displayMenu()
{
    cout << "\n========== STUDENT MANAGEMENT SYSTEM ==========\n";
    cout << "1. Add Student\n";
    cout << "2. View All Students\n";
    cout << "3. Search Student\n";
    cout << "4. Display Project Information\n";
    cout << "0. Exit\n";
    cout << "================================================\n";
}

/**
 * @brief Main function that controls the application.
 * @return 0 when the program finishes successfully.
 */
int main()
{
    vector<Student> students;
    int choice;

    // Previous feature is still available.
    displayProjectInfo();

    do
    {
        displayMenu();

        choice = readInteger("Enter your choice: ");

        switch (choice)
        {
            case 1:
                addStudent(students);
                break;

            case 2:
                displayStudents(students);
                break;

            case 3:
                searchStudentById(students);
                break;

            case 4:
                displayProjectInfo();
                break;

            case 0:
                cout << "\nThank you for using the system!\n";
                break;

            default:
                cout << "\nInvalid choice! Please try again.\n";
        }

    } while (choice != 0);

    return 0;
}
