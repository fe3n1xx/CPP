#include <iostream>
#include <string>

// Check if p1 or p2 win
int checkWin(std::string p1func, std::string p2func)
{
    //
    if (p1func == "r")
    {
        if (p2func == "p") return 2;
        else if (p2func == "s") return 1;
        else return 0;
    }
    else if (p1func == "p")
    {
        if (p2func == "r") return 1;
        else if (p2func == "s") return 2;
        else return 0;
    }
    else if (p1func == "s")
    {
        if (p2func == "r") return 2;
        else if (p2func == "p") return 1;
        else return 0;
    }
    else return 0;
}

void outputScore(int p1sf, int p2sf)
{
    //
    std::cout << "======================" << std::endl;
    std::cout << "Player 1 score: " << p1sf << std::endl;
    std::cout << "Player 2 score: " << p2sf << std::endl;
    if (p1sf == p2sf) std::cout << "Tied!" << std::endl;
    else if (p1sf > p2sf) std::cout << "Player 1 winning!" << std::endl;
    else if (p1sf < p2sf) std::cout << "Player 2 winning!" << std::endl;
    else std::cout << "outputScore() - Calculation Error" << std::endl;
    std::cout << "======================\n" << std::endl;
}

int main()
{
    // intro
    std::string initOut = "Welcome to Rock Paper Scissors\nRock (r), Paper (p), Scissors (s)";
    std::string p1Out = "Player 1:";
    std::string p2Out = "Player 2:";
    std::cout << initOut << std::endl;
    // scores
    int p1Score = 0;
    int p2Score = 0;
    // input buffers
    std::string p1Input;
    std::string p2Input;
    // turn
    int turn = 0;
    // loop
    bool running = true;

    // GAME LOOP
    while (running)
    {
        std::cout << p1Out << std::endl; // Player 1:
        std::cin >> p1Input; // input p1
        std::cout << p2Out << std::endl; // Player 2:
        std::cin >> p2Input; // input p2

        if (p1Input == "x" || p2Input == "x") {running = false; break; exit(0);}
        if (p1Input == p2Input)
        {
            std::cout << "Draw!\n" << std::endl;
            continue;
        }

        // int wi
        int winner;
        winner = checkWin(p1Input, p2Input);
        if (winner == 1)
        {
            std::cout << "Player 1 wins!\n" << std::endl;
            p1Score++;
            outputScore(p1Score, p2Score);
            continue;
        }
        else if (winner == 2)
        {
            std::cout << "Player 2 wins!\n" << std::endl;
            p2Score++;
            outputScore(p1Score, p2Score);
            continue;
        }
        else {running = false; break; exit(0);}
    }
}