/*Khondoker Fatiha Siddiqa
1722*/
#include<stdio.h>

void printBoard(char c1, char c2, char c3, char c4, char c5, char c6, char c7, char c8, char c9) {
    printf("%c | %c | %c\n", c1,c2,c3);
    printf("-------------\n");
    printf("%c | %c | %c\n", c4,c5,c6);
    printf("-------------\n");
    printf("%c | %c | %c\n", c7,c8,c9);
}
char winchecker(char c1, char c2, char c3, char c4, char c5, char c6, char c7, char c8, char c9){
if(c1 == c2 && c2 == c3) return c1; //first row
        else if (c4 == c5 && c5 == c6) return c4;//2nd row
        else if (c7 == c8 && c8 == c9) return c7;//3rd roq
        else if (c1 == c4 && c4 == c7) return c1;//1st column
        else if (c2 == c5 && c5 == c8) return c2;//2nd column
        else if (c3 == c6 && c6 == c9) return c3;//3rd column
        else if (c1 == c5 && c5 == c9) return c1;//diagonal
        else if (c3 == c5 && c5 == c7) return c3;//daogonal 
        return ' ';
}
int main() {
    char c1='1', c2='2', c3='3', c4='4' ,c5='5', c6='6', c7='7', c8='8' ,c9='9';
    int Pmove;
    char winner;

    while (1) {
       
        printBoard(c1,c2,c3,c4,c5,c6,c7,c8,c9);

        
        printf("Enter position (1-9): ");
        scanf("%d", &Pmove);
        if (Pmove == 1 && c1 == '1') c1 = 'X';
        else if (Pmove == 2 && c2 == '2') c2 = 'X';
        else if (Pmove == 3 && c3 == '3') c3 = 'X';
        else if (Pmove == 4 && c4 == '4') c4 = 'X';
        else if (Pmove == 5 && c5 == '5') c5 = 'X';
        else if (Pmove == 6 && c6 == '6') c6 = 'X';
        else if (Pmove == 7 && c7 == '7') c7 = 'X';
        else if (Pmove == 8 && c8 == '8') c8 = 'X';
        else if (Pmove == 9 && c9 == '9') c9 = 'X';
        else {
            printf("Invalid move!\n");
            break; 
        }
         }

        winner = winchecker (c1,c2,c3,c4,c5,c6,c7,c8,c9);
         if (c1 != '1' && c2 != '2' && c3 != '3' &&
        c4 != '4' && c5 != '5' && c6 != '6' &&
        c7 != '7' && c8 != '8' && c9 != '9'){
            printBoard(c1,c2,c3,c4,c5,c6,c7,c8,c9);
            printf("Draw\n");
            break;
        }
        else if (winner != ' ') {
            printBoard(c1,c2,c3,c4,c5,c6,c7,c8,c9);
            printf("%c wins\n",winner);
            break;
        }
 
        
        if (c1=='O' && c2=='O' && c3=='3') c3='O';
        else if (c2=='O' && c3=='O' && c1=='1') c1='O';
        else if (c1=='O' && c3=='O' && c2=='2') c2='O';

        else if (c4=='O' && c5=='O' && c6=='6') c6='O'; 
        else if (c5=='O' && c6=='O' && c4=='4') c4='O';
        else if (c4=='O' && c6=='O' && c5=='5') c5='O';

        else if (c7=='O' && c8=='O' && c9=='9') c9='O';
        else if (c8=='O' && c9=='O' && c7=='7') c7='O';
        else if (c7=='O' && c9=='O' && c8=='8') c8='O';

        else if (c1=='O' && c4=='O' && c7=='7') c7='O'; 
        else if (c4=='O' && c7=='O' && c1=='1') c1='O';
        else if (c1=='O' && c7=='O' && c4=='4') c4='O';

        else if (c2=='O' && c5=='O' && c8=='8') c8='O';
        else if (c5=='O' && c8=='O' && c2=='2') c2='O';
        else if (c2=='O' && c8=='O' && c5=='5') c5='O';

        else if (c3=='O' && c6=='O' && c9=='9') c9='O';
        else if (c6=='O' && c9=='O' && c3=='3') c3='O';
        else if (c3=='O' && c9=='O' && c6=='6') c6='O';

        else if (c1=='O' && c5=='O' && c9=='9') c9='O';
        else if (c5=='O' && c9=='O' && c1=='1') c1='O';
        else if (c1=='O' && c9=='O' && c5=='5') c5='O';

        else if (c3=='O' && c5=='O' && c7=='7') c7='O';
        else if (c5=='O' && c7=='O' && c3=='3') c3='O';
        else if (c3=='O' && c7=='O' && c5=='5') c5='O';



       
        
        
        
        else if (c1=='X' && c2=='X' && c3=='3') c3='O';
        else if (c2=='X' && c3=='X' && c1=='1') c1='O';
        else if (c1=='X' && c3=='X' && c2=='2') c2='O';

        else if (c4=='X' && c5=='X' && c6=='6') c6='O';
        else if (c5=='X' && c6=='X' && c4=='4') c4='O';
        else if (c4=='X' && c6=='X' && c5=='5') c5='O';

        else if (c7=='X' && c8=='X' && c9=='9') c9='O';
        else if (c8=='X' && c9=='X' && c7=='7') c7='O';
        else if (c7=='X' && c9=='X' && c8=='8') c8='O';

        else if (c1=='X' && c4=='X' && c7=='7') c7='O'; 
        else if (c4=='X' && c7=='X' && c1=='1') c1='O';
        else if (c1=='X' && c7=='X' && c4=='4') c4='O';

        else if (c2=='X' && c5=='X' && c8=='8') c8='O';
        else if (c5=='X' && c8=='X' && c2=='2') c2='O';
        else if (c2=='X' && c8=='X' && c5=='5') c5='O';

        else if (c3=='X' && c6=='X' && c9=='9') c9='O';     
        else if (c6=='X' && c9=='X' && c3=='3') c3='O';
        else if (c3=='X' && c9=='X' && c6=='6') c6='O';

        else if (c1=='X' && c5=='X' && c9=='9') c9='O';
        else if (c5=='X' && c9=='X' && c1=='1') c1='O';
        else if (c1=='X' && c9=='X' && c5=='5') c5='O';

        else if (c3=='X' && c5=='X' && c7=='7') c7='O';
        else if (c5=='X' && c7=='X' && c3=='3') c3='O';     
        else if (c3=='X' && c7=='X' && c5=='5') c5='O';


       

        

        else if (c1 == '1') c1 = 'O';
        else if (c2 == '2') c2 = 'O';
        else if (c3 == '3') c3 = 'O';
        else if (c4 == '4') c4 = 'O';
        else if (c5 == '5') c5 = 'O';
        else if (c6 == '6') c6 = 'O';
        else if (c7 == '7') c7 = 'O';
        else if (c8 == '8') c8 = 'O';
        else if (c9 == '9') c9 = 'O';
        else break; // Board full

        winner = winchecker (c1,c2,c3,c4,c5,c6,c7,c8,c9);
        if (c1 != '1' && c2 != '2' && c3 != '3' &&
        c4 != '4' && c5 != '5' && c6 != '6' &&
        c7 != '7' && c8 != '8' && c9 != '9'){
            printBoard(c1,c2,c3,c4,c5,c6,c7,c8,c9);
            printf("Draw\n");
            break;
        }
        else if (winner != ' ') {
            printBoard(c1,c2,c3,c4,c5,c6,c7,c8,c9);
            printf("%c wins\n",winner);
            break;
    }
   
}

    return 0;

}