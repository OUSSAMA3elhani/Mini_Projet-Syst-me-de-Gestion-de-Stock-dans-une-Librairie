#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int choix,c=0,e=0,s=0;
char Titre[100][100],A[100];
char Auteur[100][100];
int Prix[100];
int Quantite[100];

ajouterLivre(){
    printf("donner le titre de livre :");
    scanf("%s",Titre[c]);
    printf("donner le Auteur de livre :");
    scanf("%s",Auteur[c]);
    printf("donner le Prix de livre :");
    scanf("%d",&Prix[c]);
    printf("donner la Quantit :");
    scanf("%d",&Quantite[c]);
    c=c+1;
}

afficherLivres(){
    for(int i=0;i<c;i++){
        printf("Titre: %s| ",Titre[i]);
        printf("Auteur: %s|",Auteur[i]);
        printf("Prix: %d|",Prix[i]);
        printf("Quantité: %d|",Quantite[i]);
        printf("\n");
}
}

majQuantite(){
    printf("donner le titre du livre qui tu es besion de mettre à jour leur uantité :");
    scanf("%s",A);
for(int i=0;i<c;i++){
    if(strcmp(A, Titre[i])==0){
        printf(" la nouvelle quantité :");
        scanf("%d",&Quantite[i]);
    e=1;
}
}
    if(e==0)
        printf(" Il n’y a pas de livre avec ce titre:\n");
    e=0;
}

supprimerLivre(){
    printf("donner le titre du livre qui tu es besion de Supprimer:");
    scanf("%s",A);
    for(int i=0;i<c;i++){
    if(strcmp(A, Titre[i])==0){
        for(int j=i;j<c;j++){
        strcpy(Titre[j],Titre[j+1]);
        strcpy(Auteur[j],Auteur[j+1]);
        Prix[j]=Prix[j+1];
        Quantite[j]=Quantite[j+1];
        }
        e=1;
        c=c-1;
     printf("le Livre est Supprimé:\n");
}
}
    if(e==0)
        printf(" Il n’y a pas de livre avec ce titre:\n");
    e=0;
}

totalLivres(){
    for(int i=0;i<c;i++){
     s=s+Quantite[i];
    }
    printf(" le Nombre Total de Livres en Stock:%d\n",s);
    s=0;
}

int main() {
    do {
        printf("   Menu Gestion de Stock\n");
        printf("1:Ajouter un livre\n");
        printf("2:Afficher tous les livres\n");
        printf("3:Mettre a jour la quantite d'un livre\n");
        printf("4:Supprimer un livre\n");
        printf("5:Afficher le nombre total de livres en stock\n");
        printf("0:Quitter\n");
        printf("Votre choix : ");
        scanf("%d", &choix);
        switch (choix){
            case 1:
                ajouterLivre();
                break;
            case 2:
                afficherLivres();
                break;
            case 3:
                majQuantite();
                break;
            case 4:
                supprimerLivre();
                break;
            case 5:
                totalLivres();
                break;
            case 0:
                printf("BY BY \n");
                break;
            default:
                printf("Choix invalide.\n");
        }
    }while (choix !=0);

return 0;
}
