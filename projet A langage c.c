#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>
#include <unistd.h>
int afficherMenu() {
    printf("+-----------------------------------+\n");
    printf("|1 : Addition                       |\n");
    printf("|2 : Soustraction                   |\n");
    printf("|3 : Multiplication                 |\n");
    printf("|4 : Tables des multiplications     |\n");
    printf("|5 : Divisions                      |\n");
    printf("|0 : Sortir du jeu                  |\n");
    printf("+-----------------------------------+\n");
    printf("Quel est votre choix ?\n");
}
int addition(int p,int a,int b){
    int a, b, p ,resultat, reponse;
    srand(time(NULL));
    if(p==2){
        a = rand() % 100 + 1;
        b = rand() % 100 + 1;}
    printf("%d + %d = ?\n", a, b);
    printf("Entrez le resultat : ");
    scanf("%d", &reponse);
    resultat = a + b;
    printf("Vous avez entre %d", reponse);
    if (reponse == resultat) {
        printf("\n Bravo\n");
        }
    else {
        if (p<0){
            printf("Reponse incorrecte ");
            p=p-1;
            addition(p,a,b);}
        else{
            printf("Reponse incorrecte la bonne reponse est  %d\n", resultat);}
        }
    return p;
}
int multiplication(int p,int a,int b){
    int a, b,p ,resultat, reponse;
    srand(time(NULL));
    if(p==2){
        a = rand() % 10 + 1;
        b = rand() % 10 + 1;}
    printf("%d * %d = ?\n", a, b);
    printf("Entrez le resultat : ");
    scanf("%d", &reponse);
    resultat = a * b;
    printf("Vous avez entre %d", reponse);
    if (reponse == resultat) {
        printf("\n Bravo\n");
        }
    else {
        if (p<0){
            printf("Reponse incorrecte ");
            p=p-1;
            multiplication(p,a,b);}
        else{
            printf("Reponse incorrecte la bonne reponse est  %d\n", resultat);}
        }
    return p;
}
void inverse(int*pa,int*pb){
int c;
c = *pa;
*pa = *pb;
*pb = c;
}
int soustraction(int p,int a,int b){
    int a, b,p, resultat, reponse;
    srand(time(NULL));
    if(p==2){
        a = rand() % 100 +1;
        b = rand() % 100 +1;}
    if (b>a){
        inverse(&a,&b);
    }
    printf("%d - %d = ?\n", a, b);
    printf("Entrez le resultat : ");
    scanf("%d", &reponse);
    resultat = a - b;
    printf("Vous avez entre %d", reponse);
    if (reponse == resultat) {
        printf("\n Bravo\n");
        }
    else {
        if (p<0){
            printf("Reponse incorrecte ");
            p=p-1;
            soustraction(p,a,b);}
        else{
            printf("Reponse incorrecte la bonne reponse est  %d\n", resultat);}
        }
    return p;
}
int table_multiplication(int p,int n,int a,int b){
    int a;
    int resultat[10],reponse[10];
    srand(time(NULL));
    if(p==2){
        a = rand() % 10 + 1;}
    for (int b = n; b < 11; ++b){
        printf("\n%d * %d = ?\n", a, b);
        resultat[b] = a * b;
        printf("Entrez le resultat ");
        printf("%d. ", b);
        scanf("%d", &reponse[b]);
        if (reponse[b] == resultat[b]) {
            printf("Gagne\n");
        }
        else {
            if (p<0){
                printf("Reponse incorrecte ");
                p=p-1;
                table_multiplication(p,b,a,b);}
            else{
                printf("Perdu la bonne reponse est %d\n", resultat[b]);}
        }
    }
    return p;
}
char *lireScore(){
    FILE *tab_score;
    tab_score=fopen("tab_score.odt","rb");
    if (tab_score == NULL){
        printf("erreur d'ouverture de fichier\n");
        }
    fseek(tab_score,0,SEEK_END);
    long taille=ftell(tab_score);
    fseek(tab_score,0,SEEK_SET);
    char *tada=malloc(taille+1);
    fread (tada,1,taille,tab_score);
    fclose(tab_score);
    tada[taille]='\0';
    return tada;
}
void saveScore(char *nom, int score) {
    FILE *tab_score;
    struct tm  *newTime; // nextime est un pointeur d'une structure dans time
    time_t szClock;// indique que szClock est de type time
    newTime = localtime( &szClock );
    tab_score=fopen("tab_score.odt","w");
    char *chaine ="";
    strcat(chaine,nom);
    strcat(chaine,sprintf(chaine, "%d", score));
    strcat(chaine,strftime(chaine,asctime(newTime)));
    fprintf(tab_score,"%s\n",chaine);
    fclose(tab_score);
    return;
}
int tableau_des_scores(int score){
    char *nom;
    printf("enter votre nom");
    scanf("%s",nom);
    saveScore(nom, score);
    return 0;
}
int reprise (){
    FILE *tab_score;
    char *nom;
    printf("enter votre nom");
    scanf("%s",nom);
    int i=0;
    tab_score=fopen("tab_score.odt","r");
    char ligne[100];
    while ( i<99){
        if (nom == fgets(ligne, i,tab_score)){
                return fgets(ligne,i, tab_score);
        }
    }
    fclose(tab_score);
    return 0;
}
int Divisions(int p,int a,int b){
    int a, b resultat, reponse;
    srand(time(NULL));
    if (p==2){
        a = rand() % 10 + 1;
        b = rand() % 10 + 1;}
    printf("%d / %d = ?\n", a, b);
    printf("Entrez le resultat : ");
    scanf("%d", &reponse);
    resultat = a / b;
    printf("Vous avez entre %f", reponse);
    if (reponse == resultat) {
        printf("\n Bravo\n");
        }
    else {
        if (p<0){
        printf("Reponse incorrecte ");
        p=p-1;
        divisions(p,a,b);}
        else{
        printf("Reponse incorrecte la bonne reponse est %f\n", resultat);}
    }
    return p;
}
int point(int p,int i){
    if (p==2){
        i=i+10;
                }
    else{
        if (p==1){
            i=i+5;}
        else{
            if(p==0){
                i=i+1;}  
            }
        }
    return i;
}

int main() {
    int i ,p;
    int choix;
    do {
        afficherMenu();
        scanf("%d", &choix);
        i=reprise ();
        switch (choix) {
            case 1:
                printf("Addition ");
                p=addition(2,0,0);
                i=point(p,i);
                i=i+1;
                printf("%d\n",i);
                tableau_des_scores(i);
                break;
            case 2:
                printf("Soustraction");
                p=soustraction(2,0,0);
                i=point(p,i);
                i=i+1;
                printf("%d\n",i);
                tableau_des_scores(i);
                break;
            case 3:
                printf("Multiplication");
                p=multiplication(2,0,0);
                i=point(p,i);
                i=i+1;
                printf("%d\n",i);
                tableau_des_scores(i);
                break;
            case 4:
                printf("Table de multiplication");
                p=table_multiplication(2,1,0,0);
                i=point(p,i);
                i=i+1;
                printf("%d\n",i);
                tableau_des_scores(i);
                break;
            case 5:
                printf("Divisions");
                p=Divisions(2,0,0);
                i=point(p,i);
                i=i+1;
                printf("%d\n",i);
                tableau_des_scores(i);
                break;
            case 0:
                printf("Merci de votre visite.\n");
                break;
            default:
                printf("Choix invalide, veuillez recommancer.\n");
        }
        printf("\n");
    }while (choix != 0);
    return 0;
}
