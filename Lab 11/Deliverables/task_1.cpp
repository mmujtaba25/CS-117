#include <iostream>
#include <string>
#include <cctype>

std::string getInput(const std::string &inputStr);

int main()
{
    std::string userString = getInput("Enter Text: ");
    int key = std::stoi(getInput("Enter key: "));

    std::string encrypted = "";

    std::cout << userString << "\n";
    std::cout << key << "\n";

    for (size_t i = 0; i < userString.size(); i++)
    {
        int thisChar = tolower(static_cast<unsigned char>(userString[i]));

        if (!isalpha(thisChar) || !isprint(thisChar) || isspace(thisChar))
             continue; // skip space characters

        thisChar += (key % 26); // apply key

        encrypted.push_back(static_cast<char>(thisChar));
    }

    std::cout << encrypted << "\n";

    return 0;
}

std::string getInput(const std::string &inputStr)
{
    std::string userInput;
    std::cout << inputStr;
    std::getline(std::cin, userInput);
    return userInput;
}
