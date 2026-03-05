/*
Instructions:

Open logs.txt using std::ifstream.

Read each line using std::getline(file, line).

Use a std::stringstream to split each line using , as the delimiter.

Store the parsed fields in:

    std::string timestamp

    std::string level

    std::string message

Print each part clearly.

If level is "ERROR", print "!!! This is an error."
*/

/* TODOs:
    1. Use the proper parameters for the while loop to read the file until the last line

    2. Use std::getline with delimiter ',' to extract each token

    3. Print timestamp, level, message

    4. If level is ERROR, print extra warning
*/

#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

int main() {
    std::ifstream file("logs.txt");
    if (!file) {
        std::cerr << "Could not open log file." << std::endl;
        return 1;
    }

    std::cout << "timestamp | level | message" << std::endl;
    std::string line;

    while (std::getline(file, line)) {
        std::stringstream ss(line);
        std::string timestamp, level, message;
        std::getline(ss, timestamp, ',');
        std::getline(ss, level, ',');
        std::getline(ss, message, ',');
        std::cout << timestamp << " | " << level << " | " << message << std::endl; 
        if (level == "ERROR")
            std::cout << "WARNING! ERROR! " << std::endl;
    }

    return 0;
}
