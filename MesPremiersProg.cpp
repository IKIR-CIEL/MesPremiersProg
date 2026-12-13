
// Nom du projet : MesPremiersProg
// Nom de l'auteur : IKIREZI Nshuti Balqees
// Date de création : 13/12/2026
// Résumé : menu regroupant les 7 programmes du TP méthode

/*
DEBUT
  Répéter
    Afficher le menu (7 programmes + 0 pour quitter)
    Lire choix
    Selon choix
      1 : estimation du coût d'un abonnement
      2 : calcul de caisse
      3 : affichage d'un caractère et de son code ASCII
      4 : table des codes ASCII
      5 : taille des variables
      6 : jeu de devinette
      7 : triangle d'étoiles
      0 : afficher "Au revoir"
      autre : afficher "Choix inexistant"
    Fin selon
  Tant que choix <> 0
FIN
*/
#include <iostream>
#include "FonctionsProg.h"

using namespace std;

int main()
{
    int choix;
    do
    {
        cout << endl;
        cout << "1. Estimation du cout d'un abonnement" << endl;
        cout << "2. Calcul de caisse" << endl;
        cout << "3. Code ASCII d'un caractere" << endl;
        cout << "4. Table des codes ASCII" << endl;
        cout << "5. Taille des variables" << endl;
        cout << "6. Jeu de devinette" << endl;
        cout << "7. Triangle d'etoiles" << endl;
        cout << "0. Quitter" << endl;
        cout << "Votre choix : ";
        cin >> choix;

        switch (choix)
        {
        case 1: EstimationAbonnement(); break;
        case 2: CalculCaisse(); break;
        case 3: AfficheCodeAscii(); break;
        case 4: TableAscii(); break;
        case 5: TailleVariables(); break;
        case 6: JeuDevinette(); break;
        case 7: TriangleEtoiles(); break;
        case 0: cout << "Au revoir" << endl; break;
        default: cout << "Choix inexistant" << endl;
        }
    } while (choix != 0);

    return 0;
}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
