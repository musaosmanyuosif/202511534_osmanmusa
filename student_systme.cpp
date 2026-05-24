#include <iostream>
#include <string>

using namespace std;

// Requirement 5: Function to calculate and display results
void checkResult(string name, double m1, double m2, double m3) {
    // Requirement 2: Calculate total and average
    double total = m1 + m2 + m3;
    double average = total / 3;

    cout << "\n--- Result ---" << endl;
    cout << "Name: " << name << endl;
    cout << "Total: " << total << endl;
    cout << "Average: " << average << endl;

    // Requirement 3: Display whether the student passed or failed
    if (average >= 50) {
        cout << "Status: Passed" << endl;
    } else {
        cout << "Status: Failed" << endl;
    }
    cout << "--------------\n" << endl;
}

int main() {
    char choice;

    // Requirement 4: Loop to allow multiple students to be entered
    do {
        string name;
        double s1, s2, s3;

        // Requirement 1: Accept student's name and marks for 3 subjects
        cout << "Enter student name: ";
        cin >> name;

        cout << "Enter marks for 3 subjects: ";
        cin >> s1 >> s2 >> s3;

        // Call the function to handle calculations and display
        checkResult(name, s1, s2, s3);

        // Ask the user if they want to continue
        cout << "Do you want to enter another student? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "Program finished!" << endl;
    return 0;
}
