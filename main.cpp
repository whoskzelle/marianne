#include <iostream>
#include <string>
using namespace std;

int main() {

    int choice;

    do {
        cout << "\n====================================\n";
        cout << "       MY PERSONAL PORTFOLIO\n";
        cout << "====================================\n";

        cout << "1. Personal Information\n";
        cout << "2. About Me\n";
        cout << "3. My Skills\n";
        cout << "4. Education\n";
        cout << "5. Contact Information\n";
        cout << "6. Exit\n";

        cout << "====================================\n";
        cout << "Enter your choice: ";
        cin >> choice;

        cout << "\n";

        switch (choice) {

            case 1:
                cout << "PERSONAL INFORMATION\n";
                cout << "Name: Marianne C. Arquiza\n";
                cout << "Course: Bachelor of Science in Information Systems\n";
                cout << "Country: Philippines\n";
                break;

            case 2:
                cout << "ABOUT ME\n";
                cout << "I am a Bachelor of Science in Information Systems student.\n";
                cout << "I enjoy learning new things, exploring technology,\n";
                cout << "and improving my knowledge and skills.\n";
                break;

            case 3:
                cout << "MY SKILLS\n";
                cout << "- HTML\n";
                cout << "- CSS\n";
                cout << "- C++\n";
                cout << "- Communication Skills\n";
                cout << "- Problem-Solving Skills\n";
                break;

            case 4:
                cout << "EDUCATION\n";
                cout << "Bachelor of Science in Information Systems\n";
                cout << "Lyceum of Southern Luzon - Balayan campus\n";
                cout << "Current Academic Journey\n";
                break;

            case 5:
                cout << "CONTACT INFORMATION\n";
                cout << "Email: arquizamarane@gmail.com\n";
                cout << "Facebook: Marianne Cortez Arquiza\n";
                cout << "Location: Philippines\n";
                break;

            case 6:
                cout << "Thank you for visiting my portfolio!\n";
                cout << "Have a great day!\n";
                break;

            default:
                cout << "Invalid choice! Please try again.\n";
        }

    } while (choice != 6);

    return 0;
}
