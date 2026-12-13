#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

int main() {
    // Seed the random number generator once at the start
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    bool running = true;
    std::string welcome = "Welcome to the guessing game!\nI will create a random number between 1 and 10 and you must guess it!\n";

    std::cout << welcome << "\n";

    while (running) {
        // Generate a number between 1 and 10
        int random = (std::rand() % 10) + 1;
        int guess = 0;

        while (guess != random) {
            std::cout << "Please guess my number: ";
            std::cin >> guess;

            // Check if the user entered something that isn't a number
            if (std::cin.fail()) {
                std::cin.clear(); // Reset the error flag
                std::cin.ignore(10000, '\n'); // Discard the bad input
                std::cout << "Please input a valid number.\n";
                continue; // Restart the inner guessing loop
            }

            if (guess == random) {
                std::cout << "Correct number, well done!\n\n";
            } else {
                std::cout << "Wrong guess, try again!\n";
            }
        }
    }

    return 0;
}
