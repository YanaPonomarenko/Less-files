/*#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream fout;
    string path = "Files/data.txt";
    fout.open(path, ofstream::app);

    if (fout.is_open())
    {
        int count = 0;

        do
        {
            int num1, num2;

            cout << "Pair " << (count + 1) << endl;
            cout << "Enter first number (0 to stop): ";
            cin >> num1;
            cout << "Enter second number: ";
            cin >> num2;

            if (num1 == 0 && num2 == 0)
            {
                break;
            }

            int sum = num1 + num2;
            fout << num1 << " + " << num2 << " = " << sum << endl;
            count++;

        } while (count < 5);

        fout.close();
    }
    else
    {
        cout << "Error opening file...\n";
    }

    return 0;
}*/

 /*#include <iostream>
#include <string>
#include <fstream>
using namespace std;

int main()
{
    ifstream fin;
    string path = "Files/data.txt";
    fin.open(path);

    if (fin.is_open())
    {
        int charCount = 0;
        int spaceCount = 0;
        int digitCount = 0;
        string line;

        while (getline(fin, line))
        {
            cout << line << endl;

            charCount += line.length() + 1;

            for (char ch : line) 
            {
                if (ch == ' ') 
                {
                    spaceCount++;
                }
                if (ch >= '0' && ch <= '9') 
                {
                    digitCount++;
                }
            }
        }
        if (charCount > 0) 
        {
            charCount--;
        }

        fin.close();
        cout << "Total characters " << charCount << endl;
        cout << "Spaces " << spaceCount << endl;
        cout << "Digits (0-9) " << digitCount << endl;

    }
    else
    {
        cout << "Error opening file...\n";
    }

    return 0;
}*/