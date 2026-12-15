# Zodiac Sign Checker


A C++ console program that identifies a user's zodiac sign, classical element, and core traits from their birth month and day—built with strict input validation and month-specific calendar bounds so invalid entries never crash or trap the program.

Demo


Input Validation & Loop Protection

Rejecting out-of-range values (31, 0), non-numeric strings (erwgddjwhds, 156w), and symbols (?) before resolving valid input as shown in the demo.

Month-Specific Calendar Bounds

Enforcing February's 1 - 29 day limit (rejecting 31) before resolving February 22 to Pisces as highlighted in the demo too.

Features

• Month-aware day validation: Dynamically limits valid days per month (for example, 30 days in April/June/September/November and up to 29 days in February) so impossible dates like February 31 are rejected before lookup.

• Crash-free numeric input: Reads full lines with std::getline into std::string (avoiding fixed-buffer issues and std::cin stream-lock loops), rejects empty strings, letters, or symbols, catches std::stoi overflow errors, and re-prompts cleanly.

• Complete zodiac profile: Displays the zodiac sign, associated element (Fire, Earth, Air, Water), and personality summary, with an option to check multiple birthdays in one session.


Build and Run

Compile with any C++17 compiler (such as g++):
bash
g++ -std=c++17 ZodiacSignChecker.cpp -o zodiac
./zodiac

## Sample Output

```console
========================================
    MY ZODIAC SIGN CHECKER
========================================
Enter birth month (1 - 12): 8
Enter birth day (1 - 31): 25

-----------------------------------------
Wow!
Your zodiac sign is VIRGO(The Maiden)!!!....
With the element "Earth", and you are ...
Analytical, detail-oriented, and practical.
-----------------------------------------
```
