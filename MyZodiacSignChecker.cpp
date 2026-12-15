#include <iostream>
#include <string>
#include <cctype>
using namespace std;

//This will return the maximum valid day for a month (February allows 29 since no year is asked)
int daysInMonth(int month) {
    const int days[] = {31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    return days[month - 1];
}

// Keeps asking until the user enters a whole number between min and max
int getValidNumber(string prompt, int min, int max) {
    string input;

    while (true) {
        cout << prompt;
        getline(cin, input);

        if (input.empty()) {
            cout << "[!] Input cannot be empty. Please enter a number." << endl;
            continue;
        }

        bool isAllDigits = true;
        for (char c : input) {
            if (!isdigit(static_cast<unsigned char>(c))) {
                isAllDigits = false;
                break;
            }
        }

        if (!isAllDigits) {
            cout << "[!] Invalid characters detected. Use whole numbers only." << endl;
            continue;
        }

        try {
            int number = stoi(input);

            if (number >= min && number <= max) {
                return number;
            } else {
                cout << "[!] Out of range. Please enter a number between "
                     << min << " and " << max << "." << endl;
            }
        } catch (...) {
            cout << "[!] Number is way too large. Try again." << endl;
        }
    }
}

int main() {
    string choice;

    do {
        cout << "\n========================================" << endl;
        cout << "|    MY ZODIAC SIGN CHECKER            |" << endl;
        cout << "========================================" << endl;

        int month = getValidNumber("Enter birth month (1 - 12): ", 1, 12);
        int maxDay = daysInMonth(month);
        int day = getValidNumber("Enter birth day (1 - " + to_string(maxDay) + "): ", 1, maxDay);

        string sign = "", element = "", trait = "";

        if ((month == 3 && day >= 21) || (month == 4 && day <= 19)) {
            sign = "ARIES(The Ram)";
            element = "Fire";
            trait = "Bold, ambitious, and naturally confident.";
        } else if ((month == 4 && day >= 20) || (month == 5 && day <= 20)) {
            sign = "TAURUS(The Bull)";
            element = "Earth";
            trait = "Reliable, patient, and grounded.";
        } else if ((month == 5 && day >= 21) || (month == 6 && day <= 20)) {
            sign = "GEMINI(The Twins)";
            element = "Air";
            trait = "Curious, adaptable, and quick-witted.";
        } else if ((month == 6 && day >= 21) || (month == 7 && day <= 22)) {
            sign = "CANCER(The Crab)";
            element = "Water";
            trait = "Intuitive, loyal, and deeply protective.";
        } else if ((month == 7 && day >= 23) || (month == 8 && day <= 22)) {
            sign = "LEO(The Lion)";
            element = "Fire";
            trait = "Charismatic, generous, and natural-born leaders.";
        } else if ((month == 8 && day >= 23) || (month == 9 && day <= 22)) {
            sign = "VIRGO(The Maiden)";
            element = "Earth";
            trait = "Analytical, detail-oriented, and practical.";
        } else if ((month == 9 && day >= 23) || (month == 10 && day <= 22)) {
            sign = "LIBRA(The Scales)";
            element = "Air";
            trait = "Diplomatic, fair-minded, and social.";
        } else if ((month == 10 && day >= 23) || (month == 11 && day <= 21)) {
            sign = "SCORPIO(The Scorpion)";
            element = "Water";
            trait = "Passionate, resourceful, and fiercely determined.";
        } else if ((month == 11 && day >= 22) || (month == 12 && day <= 21)) {
            sign = "SAGITTARIUS(The Archer)";
            element = "Fire";
            trait = "Adventurous, optimistic, and freedom-loving.";
        } else if ((month == 12 && day >= 22) || (month == 1 && day <= 19)) {
            sign = "CAPRICORN(The Goat)";
            element = "Earth";
            trait = "Disciplined, responsible, and goal-driven.";
        } else if ((month == 1 && day >= 20) || (month == 2 && day <= 18)) {
            sign = "AQUARIUS(The Water Bearer)";
            element = "Air";
            trait = "Innovative, independent, and humanitarian.";
        } else {
            sign = "PISCES(The Fish)";
            element = "Water";
            trait = "Imaginative, empathetic, and artistic.";
        }

        cout << "\n-----------------------------------------" << endl;
        cout << "Wow!" << endl;
        cout << "Your zodiac sign is " << sign << "!!!...." << endl;
        cout << "With the element \"" << element << "\", and you are ..." << endl;
        cout << trait << endl;
        cout << "-----------------------------------------" << endl;

        cout << "\nCheck another birthday? (yes / no): ";
        getline(cin, choice);

    } while (choice == "y" || choice == "Y" || choice == "yes" || choice == "YES" || choice == "Yes" || choice == "1");

    cout << "\nThanks for using My Zodiac Sign Checker!" << endl;
    return 0;
}
