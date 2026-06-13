#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// Function for Registration
void registerUser() {
    string username, password;
    cout << "\nEnter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    ifstream readFile("users.txt");
    string user, pass;

    // Check for duplicate username
    while (readFile >> user >> pass) {
        if (user == username) {
            cout << "\nUsername already exists!\n";
            readFile.close();
            return;
        }
    }
    readFile.close();

    // Save new user
    ofstream writeFile("users.txt", ios::app);
    writeFile << username << " " << password << endl;
    writeFile.close();

    cout << "\nRegistration Successful!\n";
}

// Function for Login
void loginUser() {
    string username, password;
    cout << "\nEnter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    ifstream readFile("users.txt");
    string user, pass;
    bool found = false;

    while (readFile >> user >> pass) {
        if (user == username && pass == password) {
            found = true;
            break;
        }
    }

    readFile.close();

    if (found)
        cout << "\nLogin Successful! Welcome " << username << endl;
    else
        cout << "\nInvalid Username or Password!\n";
}

int main() {
    int choice;

    do {
        cout << "\n===== LOGIN & REGISTRATION SYSTEM =====\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                registerUser();
                break;

            case 2:
                loginUser();
                break;

            case 3:
                cout << "\nThank You!\n";
                break;

            default:
                cout << "\nInvalid Choice!\n";
        }
    } while (choice != 3);

    return 0;
}