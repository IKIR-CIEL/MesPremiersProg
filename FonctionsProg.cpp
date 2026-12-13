#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include "FonctionsProg.h"

using namespace std;
void EstimationAbonnement()
{
    const float abonnementA = 2.0f;
    const float tarifAppelA = 0.3f;
    const float tarifSmsA = 0.1f;
    const float abonnementB = 4.0f;
    const float tarifAppelB = 0.2f;
    const float tarifSmsB = 0.088f;

    int dureeAppel;
    int nombreSms;
    float coutA;
    float coutB;
    char reponse = 'O';

    while (reponse == 'O')
    {
        cout << "Bienvenue dans l'estimateur de forfait" << endl;
        cout << "Duree d'appel par mois (en minutes): ";
        cin >> dureeAppel;
        cout << "Nombre de SMS envoyes par mois: ";
        cin >> nombreSms;

        cout << fixed << setprecision(2);
        coutA = abonnementA + (dureeAppel * tarifAppelA) + (nombreSms * tarifSmsA);
        coutB = abonnementB + (dureeAppel * tarifAppelB) + (nombreSms * tarifSmsB);

        float coutAppelsA = dureeAppel * tarifAppelA;
        float coutSmsA = nombreSms * tarifSmsA;
        float pourcentAppelsA = coutAppelsA / coutA * 100;
        float pourcentSmsA = coutSmsA / coutA * 100;

        float coutAppelsB = dureeAppel * tarifAppelB;
        float coutSmsB = nombreSms * tarifSmsB;
        float pourcentAppelsB = coutAppelsB / coutB * 100;
        float pourcentSmsB = coutSmsB / coutB * 100;

        cout << "Le cout du forfait A est : " << coutA << " EUR" << endl;
        cout << "Le cout du forfait B est : " << coutB << " EUR" << endl;

        cout << left << setw(12) << "Forfaits" << right << setw(12) << "Forfait A" << setw(12) << "Forfait B" << endl;
        cout << left << setw(12) << "Cout (EUR)" << right << setw(12) << coutA << setw(12) << coutB << endl;
        cout << defaultfloat << setprecision(2);
        cout << left << setw(12) << "Appels (%)" << right << setw(12) << pourcentAppelsA << setw(12) << pourcentAppelsB << endl;
        cout << left << setw(12) << "Sms (%)" << right << setw(12) << pourcentSmsA << setw(12) << pourcentSmsB << endl;
        cout << "Voulez vous recommencer (O/N) ?  ";
        cin >> reponse;
    }
}
void CalculCaisse()
{
    int nbPieces1c, nbPieces2c, nbPieces5c, nbPieces10c;
    int nbPieces20c, nbPieces50c, nbPieces1Eur, nbPieces2Eur;
    int montantTotal; // en centimes

    cout << "Bienvenue dans votre caisse virtuelle !" << endl;
    cout << "Entrez le nombre de piece de 1 centime : ";
    cin >> nbPieces1c;
    cout << "Entrez le nombre de piece de 2 centimes : ";
    cin >> nbPieces2c;
    cout << "Entrez le nombre de piece de 5 centimes : ";
    cin >> nbPieces5c;
    cout << "Entrez le nombre de piece de 10 centimes : ";
    cin >> nbPieces10c;
    cout << "Entrez le nombre de piece de 20 centimes : ";
    cin >> nbPieces20c;
    cout << "Entrez le nombre de piece de 50 centimes : ";
    cin >> nbPieces50c;
    cout << "Entrez le nombre de piece de 1 euro : ";
    cin >> nbPieces1Eur;
    cout << "Entrez le nombre de piece de 2 euros : ";
    cin >> nbPieces2Eur;

    montantTotal = nbPieces1c * 1 + nbPieces2c * 2 + nbPieces5c * 5 + nbPieces10c * 10
        + nbPieces20c * 20 + nbPieces50c * 50 + nbPieces1Eur * 100 + nbPieces2Eur * 200;
    cout << fixed << setprecision(2) << "Le montant total est de " << montantTotal / 100.0 << " EUR" << endl;
}
void AfficheCodeAscii()
{
    char caractereSaisi;

    cout << "Entrez un caractere : ";
    cin >> caractereSaisi;

    cout << "Caractere : " << caractereSaisi << endl;
    cout << "Code ASCII (decimal) : " << dec << static_cast<int>(caractereSaisi) << endl;
    cout << "Code ASCII (hexadecimal) : " << hex << uppercase
        << static_cast<int>(caractereSaisi) << endl;

    cout << dec << nouppercase;   // on remet l'affichage normal
}
void TableAscii()
{
    cout << "Caractere | Decimal | Hexadecimal" << endl;
    cout << "-----------------------------------" << endl;

    for (char codeAscii = 32; codeAscii <= 127; ++codeAscii)
    {
        cout << "    " << codeAscii << "     |   "
            << dec << setw(3) << static_cast<int>(codeAscii) << "   |     "
            << hex << uppercase << setw(2) << setfill('0')
            << static_cast<int>(codeAscii) << setfill(' ') << endl;

        if (codeAscii == 127)
        {
            break;
        }
    }

    cout << dec << nouppercase << setfill(' ');   // on remet l'affichage normal
}
void TailleVariables()
{
    cout << "Taille en octets des types de variables en C++ :" << endl;
    cout << "char   : " << sizeof(char) << " octet(s)" << endl;
    cout << "bool   : " << sizeof(bool) << " octet(s)" << endl;
    cout << "int    : " << sizeof(int) << " octet(s)" << endl;
    cout << "float  : " << sizeof(float) << " octet(s)" << endl;
    cout << "double : " << sizeof(double) << " octet(s)" << endl;
}
void JeuDevinette()
{
    srand(static_cast<unsigned int>(time(nullptr)));

    int borneMax = 0;
    int nombreSecret = 0;
    int proposition = 0;

    cout << "Choisissez la valeur maximale (borne superieure) : ";
    cin >> borneMax;

    nombreSecret = rand() % (borneMax + 1);

    do
    {
        cout << "Proposez un nombre : ";
        cin >> proposition;

        if (proposition < nombreSecret)
        {
            cout << "C'est plus grand !" << endl;
        }
        else if (proposition > nombreSecret)
        {
            cout << "C'est plus petit !" << endl;
        }
        else
        {
            cout << "Bravo, vous avez trouve le nombre mystere (" << nombreSecret << ") !" << endl;
        }
    } while (proposition != nombreSecret);
}
void TriangleEtoiles()
{
    int tailleTriangle = 0;

    cout << "Choisissez la taille du triangle : ";
    cin >> tailleTriangle;

    for (int ligne = 1; ligne <= tailleTriangle; ++ligne)
    {
        for (int colonne = 1; colonne <= ligne; ++colonne)
        { 
            cout << "*";
        }
        cout << endl;
    }
}