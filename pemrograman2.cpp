#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << "Welcome to Rafi's Program!" << endl;
    cout << "Main Menu:" << endl;
    cout << "1. Encrypt your word" << endl;
    cout << "2. Decrypt your word" << endl;
    cout << "3. Traffic light at n second" << endl;
    cout << "4. Exit" << endl;
    long choice;
    cin >> choice;
    if (choice == 1) {
        string user_input;
        cout << "Enter your secret code: ";
        cin >> user_input;
        cout << "Your secret code is: " << user_input << endl;

        // Take note of the first character
        char first_char = user_input[0];
    
        // Remove vowels
        string no_vowels;
        for (char c : user_input) {
            char lower = tolower(c);
            if (lower != 'a' && lower != 'e' && lower != 'i' && lower != 'o' && lower != 'u') {
                no_vowels += c;
            }
        }
        user_input = no_vowels;

        // Reverse the string
        int n = user_input.length();
        for (int i = 0; i < n / 2; ++i) {
            char temp = user_input[i];
            user_input[i] = user_input[n - i - 1];
            user_input[n - i - 1] = temp;
        }
        cout << "Reversed string: " << user_input << endl;

        // Insert ASCII value of the first character in the middle
        int ascii_value = (int)first_char;
        int mid = user_input.length() / 2;
        user_input.insert(mid, to_string(ascii_value));

        cout << "Encrypted code: " << user_input << endl;

    }

    else if (choice == 2) {
        string user_input;
        cout << "Enter your secret code: ";
        cin >> user_input;
        cout << "Your secret code is: " << user_input << endl;
   
        // Separate numbers and nonnumbers
        string numbers, no_numbers;
        for (char c : user_input) {
            if (isdigit(c)) {
                numbers += c;
            } 
            else {
                no_numbers += c;
            }
        }

        cout << "Numbers extracted: " << numbers << endl;
        cout << "String without numbers: " << no_numbers << endl;

        // Reverse the string without numbers
        int n = no_numbers.length();
        for (int i = 0; i < n / 2; ++i) {
            char temp = no_numbers[i];
            no_numbers[i] = no_numbers[n - i - 1];
            no_numbers[n - i - 1] = temp;
        cout << "Reversed string: " << no_numbers << endl;
        }
        return 0;
        }

    else if (choice == 3) {
        int n;
        cout << "Enter time in seconds: ";
        cin >> n;

        for (int i = 0; i <= n; ++i) {
            string color;
            if (i >= 0 && i <= 24) {
                color = "Red";
            } else {
                int cycle = 20 + 3 + 80;
                int t = (i - 25) % cycle;
                if (t < 20) {
                    color = "Green";
                } else if (t < 23) {
                    color = "Yellow";
                } else {
                    color = "Red";
                }
            }
            cout << i << ": " << color << endl;
        }
    }

    else if (choice == 4) {
        cout << "Exiting the program. Goodbye!" << endl;
    }
}