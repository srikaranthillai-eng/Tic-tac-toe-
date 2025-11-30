#include<stdio.h>

char b[9];

void reset() { for (int i = 0; i < 9; i++) b[i] = ' '; }

void show() {
    printf("\n %c | %c | %c \n---+---+---\n %c | %c | %c \n---+---+---\n %c | %c | %c \n\n",
           b[0], b[1], b[2], b[3], b[4], b[5], b[6], b[7], b[8]);
}

int win(char p) {
    int w[][3] = { {0,1,2},{3,4,5},{6,7,8},
                   {0,3,6},{1,4,7},{2,5,8},
                   {0,4,8},{2,4,6} };
    for (int i=0;i<8;i++)
        if (b[w[i][0]]==p && b[w[i][1]]==p && b[w[i][2]]==p) return 1;
    return 0;
}

int draw() { for (int i=0;i<9;i++) if (b[i]==' ') return 0; return 1; }

int get(char p) {
    int c;
    while (1) {
        printf("Player %c (1-9): ", p);
        if (scanf("%d",&c)==1 && c>=1 && c<=9 && b[c-1]==' ')
            return c-1;
        printf("Invalid.\n");
        while (getchar()!='\n');
    }
}

int main() {
    while(1){
    char q;
    printf("Want to solve Tic Tac Toe(y/n):");
    scanf(" %c",&q);
    if(q=='n' || q=='N'){
        return 0;
    }
    char again='y';
    while (again=='y' || again=='Y') {
        reset();
        char p='X';
        printf(" 1 | 2 | 3 \n---+---+---\n 4 | 5 | 6 \n---+---+---\n 7 | 8 | 9 \n");

        while (1) {
            show();
            b[get(p)] = p;
            if (win(p)) { show(); printf("Player %c wins!\n", p); break; }
            if (draw()) { show(); printf("Draw!\n"); break; }
            p = (p=='X') ? 'O' : 'X';
        }

        printf("Play again? (y/n): ");
        while (getchar()!='\n');
        again = getchar();
        while (getchar()!='\n');
    }
    return 0;
}
}