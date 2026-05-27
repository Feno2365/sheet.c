#include <stdio.h>
#include <stdlib.h>
//essai de struct

struct person
    {
        char name[10];
        char prenom[10];
        char adress[50];
	char date_de_naissance[50];
        int jour,mois,annee;
	char niveau[50];
    };

void affiche (struct person p[], int n)
    {    
    int i,jour,mois,annee;
    printf ("entrer le nombre d'etudiant\n");
    scanf ("%d", &n);


    for (i=0;i<n;i++)
    {
    printf ("entrer votre  nom\n");
    scanf ("%s", p[i].name);      //comment on mets le tableau ici ? gnre pour montre qu'on a une repetition de ce truc ?
    printf ("entrer votre  prenom\n");
    scanf ("%s", p[i].prenom);
    printf ("entrer votre adresse\n");
    scanf ("%s", p[i].adress);
    printf ("entrer la date de naissance\n");
    scanf ("%s", p[i].date_de_naissance);
    if (sscanf(p[i].date_de_naissance ,"%d/%d/%d", &jour,&mois,&annee)!=3)
    {
	    printf ("Format invalide ! utilisez JJ/MM/AAAA\n");
	    exit(0);
    }	    
    printf ("entrer le niveau\n");
    scanf ("%s", p[i].niveau);    
    printf ("\n");
    } 
    //for (i=0;i<n;i++)
    
    //printf ("le nom de l'etudiant[%d]:%s /le prenom de l'etudiant[%d]:%s /l'adresse de l'etudiant[%d]:%s /la date de naissance[%d]:%s /le niveau de l'etudiant[%d]:%s\n",i,p[i].name,p[i].prenom,p[i].adress,p[i].date_de_naissance,p[i].niveau);
    
    FILE *F;
    F=fopen("essai.txt","a+");
    if (F==NULL)
    {
        printf ("ERREUR !! non chargement du systeme ");
        exit (0);
    }
    for (i=0;i<n;i++)
    {
    fprintf (F,"le nom de l'etudiant[%d]:%s /le prenom de l'etudiant[%d]:%s /l'adresse de l'etudiant[%d]:%s /la date de naissance[%d]:%s /le niveau de l'etudiant[%d]:%s\n",i,p[i].name,i,p[i].prenom,i,p[i].adress,i,p[i].date_de_naissance,i,p[i].niveau);
    }    
    fclose(F);
}
int main ()
{
    int n;
    struct person p[n];
    affiche (p,n);
    
return (0);
}
