# Rock Paper Scissors Game

This is a simple *Rock-Paper-Scissors* game written in C for beginners. It demonstrates the use of basic concepts like loops, strings, functions from string.h, random number generation using rand(), and conditional statements. The game is played between the *player* and the *computer*.


# Features

* User can input their choice: rock, paper, or scissors.
* Computer randomly selects one of the three choices.
* Displays the winner of each round.
* Keeps track of number of wins, losses, and ties.
* After every three rounds, the player can choose to continue or stop.
* Final scoreboard displayed after quitting.



#  How the Game Works

# 1. *Rules of the Game*

* Rock beats Scissors
* Paper beats Rock
* Scissors beats Paper
* Same choice = Tie

These rules are explained to the user at the start.

---

# Code Explanation

# 1. Header Files Used

* stdio.h → for input/output
* stdlib.h → for random number (rand()) and srand()
* time.h → to seed random generator with current time
* string.h → to compare and copy strings (strcmp, strcpy)
 
# 2. Variables

* playerChoice and computerChoice → store the choices as strings
* playerWins, computerWins, rounds → keep score
* playAgain → checks if the player wants to continue
* choices[] → an array containing rock, paper, scissors


# 3. Random Computer Choice

The computer chooses using:


choices[rand() % 3]


This selects one of the three strings randomly.



## 4. Player Input and Validation

The player types their choice. It is converted to lowercase to avoid case errors. Invalid choices are rejected and the round does not count.



# 5. Winner Logic

The program compares the player's choice and computer's choice using strcmp():

* If both match →  Tie
* Otherwise, the game checks the 3 winning conditions for the player
* If none match →  Computer wins



# 6. After Every 3 Rounds

The game asks:


Play another round? (y/n)


If the player chooses n, the game exits.


# Final Output

At the end, the program shows:

* Total wins for player
* Total wins for computer
* Number of ties
* And shows the overall winner



# Example Output


--- Round 1 ---
Enter your choice: rock
Computer chose: scissors
You win! rock beats scissors




# Suitable For

* First-year C programming students
* Beginners learning strings, loops, and random numbers
* Small console-based game projects



#  Learning Outcomes

By studying this code, you understand:

* String handling in C
* Conditional logic to compare choices
* How to generate random computer moves
* Looping game structure
* Score tracking


# Conclusion

This Rock-Paper-Scissors project is simple yet effective for beginner programmers and makes a good assignment or mini-project.

