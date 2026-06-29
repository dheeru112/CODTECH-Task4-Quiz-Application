#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

int main()
{
    string name;
    char ans;
    int score = 0;

    cout << "=========================================\n";
    cout << "        QUIZ APPLICATION USING C++\n";
    cout << "=========================================\n\n";

    cout << "Enter Your Name : ";
    getline(cin, name);

    cout << "\nEach Correct Answer = 1 Mark\n";
    cout << "Total Questions = 10\n\n";

    // Question 1
    cout << "Q1. Who developed C++?\n";
    cout << "A. Dennis Ritchie\nB. Bjarne Stroustrup\nC. James Gosling\nD. Guido van Rossum\n";
    cout << "Answer : ";
    cin >> ans;
    if(toupper(ans)=='B') score++;

    // Question 2
    cout << "\nQ2. Which symbol is used for comments in C++?\n";
    cout << "A. //\nB. ##\nC. **\nD. %%\n";
    cout << "Answer : ";
    cin >> ans;
    if(toupper(ans)=='A') score++;

    // Question 3
    cout << "\nQ3. Which header file is used for input/output?\n";
    cout << "A. math.h\nB. conio.h\nC. iostream\nD. string\n";
    cout << "Answer : ";
    cin >> ans;
    if(toupper(ans)=='C') score++;

    // Question 4
    cout << "\nQ4. Which loop executes at least once?\n";
    cout << "A. for\nB. while\nC. do-while\nD. none\n";
    cout << "Answer : ";
    cin >> ans;
    if(toupper(ans)=='C') score++;

    // Question 5
    cout << "\nQ5. sqrt() function belongs to?\n";
    cout << "A. iostream\nB. cmath\nC. string\nD. fstream\n";
    cout << "Answer : ";
    cin >> ans;
    if(toupper(ans)=='B') score++;

    // Question 6
    cout << "\nQ6. Which keyword is used to define a class?\n";
    cout << "A. object\nB. class\nC. define\nD. struct\n";
    cout << "Answer : ";
    cin >> ans;
    if(toupper(ans)=='B') score++;

    // Question 7
    cout << "\nQ7. Which operator is used for equality?\n";
    cout << "A. =\nB. ==\nC. !=\nD. <=\n";
    cout << "Answer : ";
    cin >> ans;
    if(toupper(ans)=='B') score++;

    // Question 8
    cout << "\nQ8. Which file handling class writes data?\n";
    cout << "A. ifstream\nB. fstream\nC. ofstream\nD. cin\n";
    cout << "Answer : ";
    cin >> ans;
    if(toupper(ans)=='C') score++;

    // Question 9
    cout << "\nQ9. Which data type stores decimal numbers?\n";
    cout << "A. int\nB. char\nC. float\nD. bool\n";
    cout << "Answer : ";
    cin >> ans;
    if(toupper(ans)=='C') score++;

    // Question 10
    cout << "\nQ10. C++ is a __________ language.\n";
    cout << "A. Object Oriented\nB. Database\nC. Markup\nD. Assembly\n";
    cout << "Answer : ";
    cin >> ans;
    if(toupper(ans)=='A') score++;

    double percentage = (score / 10.0) * 100;

    cout << fixed << setprecision(2);

    cout << "\n=========================================\n";
    cout << "              RESULT\n";
    cout << "=========================================\n";

    cout << "Name       : " << name << endl;
    cout << "Score      : " << score << "/10\n";
    cout << "Percentage : " << percentage << "%\n";

    if(score >= 5)
        cout << "Status     : PASS\n";
    else
        cout << "Status     : FAIL\n";

    ofstream file("result.txt");

    file << "Name : " << name << endl;
    file << "Score : " << score << "/10\n";
    file << "Percentage : " << percentage << "%\n";

    if(score >= 5)
        file << "Status : PASS";
    else
        file << "Status : FAIL";

    file.close();

    cout << "\nResult Saved Successfully in result.txt\n";

    return 0;
}