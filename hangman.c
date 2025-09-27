#include <stdio.h>
#include <strings.h>
#include <stdlib.h>
#include<time.h>
#include<ctype.h>

int main () {
    // list of words
    const char *words[] = {"computer", "programming", "hangman", "college", "engineer"};
    int numWords = sizeof(words) / sizeof(words[0]);

    //pick a random word
    srand(time(0));
    const char *word = words[rand() % numWords];

    int wordLength = strlen(word);
    char guessed[wordLength + 1];
    char usedLetters[26] = {0};
    int lives = 6, correct = 0;


    // Initialize guessed with underscores
    for (int i = 0; i< wordLength; i++) guessed[i] = '_';
    guessed[wordLength] = '\0';

    printf("welcome to hangman game\n");
    printf("guess the word! you have %d lives. \n\n, lived");

    while (lives > 0 && correct < wordLength) {
        printf("Word: %s\n", guessed);
        printf("lives left: ");
        printf("used letters: ");
        for (int i = 0; i < 26; i++) {
            if (usedLetters[i]) printf("%c", i + 'a');
        }
        printf("\n");

        // player input
        char guess;
        printf("Enter a letter: ");
        scanf("%c", &guess);
        guess = tolower(guess);

        // check if letter already used 
        if (usedLetters[guess - 'a']) {
            printf("you already guessed '%c.' try again.\n\n", guess);
            continue;
        }
        usedLetters[guess - 'a'] = 1;

        // check if guess is in word 
        int found = 0;
        for (int i = 0; i < wordLength; i++) {
            if (word[i] == guess && guessed[i] == '_') {
                guessed[i] = guess;
                correct++;
                found = 1;
            }
        }
        if (!found) {
            lives--;
            printf("wrong guess! '%c' is not in the word. \n\n", guess);
        } else {
            printf("good guess!\n\n");
        }
    }
    if (correct == wordLength) {
        printf("you win! the word was: %s\n", word);
    } else {
        printf("you lose! the word was : %s\n", word);
    }
    return 0;
}