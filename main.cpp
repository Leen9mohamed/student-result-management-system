#include <iostream>
#include <string>

using namespace std;

// Function to calculate and display the student's result
void checkResult(string name, double total, double average) {
    cout << "\n--- Student Report Card ---" << endl;
    cout << "Name: " << name << endl;
    cout << "Total Marks: " << total << endl;
    cout << "Average: " << average << endl;

    // Determine if the student passed or failed
    if (average >= 50) {
        cout << "Status: PASSED" << endl;
    } else {
        cout << "Status: FAILED" << endl;
    }
    cout << "---------------------------\n" << endl;
}

int main() {
    string studentName;
    double sub1, sub2, sub3;
    double total, average;
    char choice;

    // Loop to allow multiple students to be entered
    do {
        // 1. Accept student's name
        cout << "Enter student name: ";
        cin.ignore(); // Clears the input buffer
        getline(cin, studentName);

        // 2. Accept marks for 3 subjects
        cout << "Enter marks for Subject 1: ";
        cin >> sub1;
        cout << "Enter marks for Subject 2: ";
        cin >> sub2;
        cout << "Enter marks for Subject 3: ";
        cin >> sub3;

        // 3. Calculate total and average
        total = sub1 + sub2 + sub3;
        average = total / 3.0;

        // 4. Call the function to display the report
        checkResult(studentName, total, average);

        // 5. Ask if the user wants to continue
        cout << "Do you want to enter another student? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y'); // Loop continues if input is 'y' or 'Y'

    cout << "Thank you for using the Student Result Management System!" << endl;
    return 0;
}
