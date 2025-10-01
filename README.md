🎮 Hangman Game in C
This is a simple console-based Hangman game implemented in C.
The player has to guess a hidden word within a limited number of lives (6).
The game provides three levels of difficulty with different clues for each word.

✨ Features
1.Random word selection from a predefined list.
2.Three difficulty levels:
3.Easy → very simple and direct clues.
4.Medium → moderately descriptive clues.
5.Hard → tricky and indirect clues.
6.Tracks the number of lives (6 chances).
7.Prevents guessing the same letter multiple times.
8.Displays progress of the guessed word using underscores (_).
9.Victory and defeat messages with correct word revealed.
10.Loop to restart game after each round until player exits.


🛠️ Technologies Used
1.C Language
2.Standard Libraries:
3.stdio.h → input/output
4.stdlib.h → random number generation
5.time.h → seeding randomness
6.string.h → string operations
7.stdbool.h → boolean type


📜 Rules of the Game
1.You start with 6 lives.
2.Enter guesses one letter at a time.
3.If the letter exists in the word → it gets revealed.
4.If the letter is incorrect → you lose one life.
5.If you guess the word completely before lives run out → 🎉 You Win!
6.If you run out of lives → 😢 Game Over, correct word is revealed.
