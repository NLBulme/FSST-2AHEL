#include <stdio.h>
#include <stdlib.h>
#include <string.h>
 
struct contact{
    char Vorname[100];
    char Nachname[100];
    char Email[100];
};

int menu(){

    int answ;
    int correct;

    printf("Digitale Addressbuch\n");
    printf("(1)-->Kontaktdaten\n");
    printf("(2)-->Kontakte anlegen\n");
    printf("(3)-->Kontakt löschen\n");
    printf("(4)-->Kontakt suchen\n");
    printf("(5)-->Kontakt bearbeiten\n");
    printf("(6)-->QUIT\n");

    scanf("%d",&answ);

    if(answ < 1 || answ > 6){
        printf("Falsche Eingabe\n");
        return -1;
    }
    return answ;
}
// crud -> Create; Read;Update; Delete
int exit_program(){
    printf("Fertig");
    return 1;
}

void dump(struct contact*c){
printf("Name: %s %s | Email: %s \n", c->Vorname, c->Nachname, c->Email);
}

void create(struct contact*c, int answ){
    printf("Wie heißt ihr MItarbeiter:\n");
    scanf("%s %s",&c->Vorname, c-> Nachname);
    printf("Wie laute die Email des Mitarbeiters:");
    scanf("%s",&c->Email);
    
}
void list(){

}
void find(){

}
void modify(){

}
void update(){

}

void delete(){

}
int main(){
    while(1==1){
    menu();
    }
}

//kleines Computerprogramm,
//einfache textbasierte Bedienung, bei der ich über die Tastatur auswählen kann,
//den Vornamen, den Nachnamen und die E-Mail-Adresse hinterlegen können.
//Kontaktdaten unkompliziert erfassen können. 
//Überblick über sämtliche bisher erfassten Kontakte verschaffen
//suche ich allerdings nach einer bestimmten Person 
//Kontakt anhand seiner E-Mail-Adresse finden zu können. 
//zwei Kontakte mit derselben E-Mail-Adresse anlege.
//bereits vorhandenen Daten einfach korrigieren können
//nicht existiert, sollte mir das Programm eine verständliche Rückmeldung geben. 
//Übersicht vor, aus der ich auswählen kann, was ich gerade machen möchte. 
//Programm einfach zu bedienen ist und auch dann noch zuverlässig funktionier