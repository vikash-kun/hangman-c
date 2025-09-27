# hangman-c

# Hangman Game in C

A simple *console-based Hangman game* written in C.  
The game selects a random word, and the player tries to guess it letter by letter.  
The player has *6 lives*, and a stickman is drawn step by step for each wrong guess.

## Features

- Random word selection from a predefined list.  
- Tracks letters already guessed to prevent repetition.  
- Displays the current state of the word with underscores.  
- Shows ASCII stickman that updates as lives decrease.  
- Win or lose message at the end.

## How to Play

1. Compile the program using a C compiler:
   ```bash
   gcc hangman.c -o hangman