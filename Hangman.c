#include<stdio.h>
#include <stdlib.h> //imported for generate random numbers
#include <time.h>     //imported for seeding of random numbers
#include <string.h>//imported to be able to use string properties
#include<stdbool.h>//imported to be able to utilize bool datatype
#define max 10 //number of elements in guess array

//function for generatiing the guessed part of the word
void generateGuessedWord(bool visited[],int l,char word[]){
    for(int i=0;i<l;i++){
        if(visited[i]==1){
            printf("%c ",word[i]);
        }
        else{
            printf(" _ ");
        }
    }
}

//function for checking if word is completely guessed
//it traverses visited array and checks if all elements are visited till l(length of word)
int checkWordGuessed(bool visited[],int l){
    int count=0;
    for(int i=0;i<l;i++){
        if(visited[i]==1){
            count++;
        }
    }
    return count;
}
int main(){
    int n,lives;
    char w;//input from user
    char word[25]="";//copies random word from array 
    bool visited[25]={0};//boolean array visited
    bool val=0;//to find incorrect guesses
    bool win=0;//keeps track  of win
    lives=6;//lives given are 6

    //list of words to be guessed
    char guess[max][15]={"banana","apple","orange","lychee","coconut","watermelon","muskmelon","dragonfruit","jamun","lime"};
    
    //clues
    char easyClues[max][200] = {"A long yellow fruit monkeys love.","Red fruit, keeps the doctor away.","A fruit and a color.","Small fruit with red rough skin, white inside.","Hard shell outside, water inside.","Big green fruit, red inside with black seeds.","Yellowish outer skin, soft orange flesh.","Pink fruit with green scales.","Purple fruit that stains your tongue.","Small green citrus fruit."};
    char mediumClues[max][200] = {"Comes in bunches, rich in potassium.","Popular fruit and tech brand.","Juicy and rich in Vitamin C.","Sweet tropical fruit found in summer.","Grown on tall palm trees, common in Kerala.","Refreshing summer fruit.","Known as 'kharbuja' in India.","Grows on cactus, white or red flesh inside.","Indian berry, tangy and sweet.","Sour in taste, used in lemonade."};
    char hardClues[max][200] = {"Its peel is often used in cartoon slips.","Newton's inspiration.","Peel is thick, segments inside.","Native to China, rich in Vitamin C.","Used in oil, sweets, and pooja.","Contains over 90% water.","Cantaloupe is a type of this fruit.","Also called 'pitaya', exotic and nutrient-rich.","Helps regulate blood sugar levels.","Key ingredient in pickles and detox water."};
    

    srand(time(0));//seeding for random number
    while(1){
        win=0;//resets win to zero when re-starting game
        //generating random number
        int r =rand() % max ;
        //array element at the index of the random number generated is copied to word
        strcpy(word,guess[r]);
        int l=strlen(word);//length of the random word chosen
        for(int i=0;i<l;i++){
            visited[i]=0;
        }
        lives=6;
    

        printf("WELCOME TO HANGMAN !!!\n");
        printf("RULES :\n");
        printf("You Have 6 Lives To Guess The Correct Word\n");
        printf("Please Enter Guess In Non-Capital Letters\n");
        printf("\n");
        printf("Please Enter Level Of Difficulty :\n");
        printf("1.Easy\n 2.Medium\n 3.Hard\n 4.Exit Game\n");
        printf("Enter Choice:");
        scanf("%d",&n);
        switch(n){
            case 1:
            printf("You Have Chosen Easy Mode\n");
            printf("clue :%s\n",easyClues[r]);
            break;
            case 2:
            printf("You Have Chosen Medium Mode\n");
            printf("clue :%s\n",mediumClues[r]);
            break;
            case 3:
            printf("You Have Chosen Hard Mode\n");
            printf("clue :%s\n",hardClues[r]);
            break;
            case 4:
            printf("Exiting Game...\n");
            return 0;

            default:
            printf("Invalid Choice,Please Enter Valid Input(1-4)\n");
            continue;
        }

        while(lives>0){
            generateGuessedWord(visited,l,word);
            val=0;
            printf("\n");
            printf("Enter Your Guess:");
            scanf(" %c",&w);
            for(int i=0;i<l;i++){
                if(w==word[i]){
                    if(visited[i]==1){
                        printf("Letter Already Guessed\n");
                        val=1;
                        break;
                    }
                    visited[i]=1;
                    val=1;
                    if(checkWordGuessed(visited,l)==l){
                        generateGuessedWord(visited,l,word);
                        printf("\n");
                        win=1;
                        break;
                    }
                }
            }
            if(win==1){
                break;
            }
            if(val==0){
                printf("\nIncorrect Guess\n");
                lives--;
                printf("Remaining Lives : %d\n",lives);
                printf("\n");
            }

        }
        if(win==1){
            printf("Congratulations! You've guessed the word correctly! You win!\n");
            printf("\n");

        }
        else{
            printf("Oh no! You're out of lives. Better luck next time!\n");
            printf("The Correct Word Was :");
            for(int i=0;i<l;i++){
                printf("%c",word[i]);
            }
            printf("\n");
            printf("\n");
        }

    }
    return 0;
}
