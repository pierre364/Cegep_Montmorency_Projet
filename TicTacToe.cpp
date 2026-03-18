/*
    C'est un projet de jeu Tic Tac Toe dans le cegep Montmorency en 2014, il est modifie selon la derniere version de visual studio.
    Le but du jeu Tic Tac Toe pour ceux qui ne connait pas, c'est de marquer une ligne complete de 3 case que ca soit 
    horizontal, vertical ou diagonal sur une grille de 3x3 demonstrer en dessous. Il y a 2 joueurs, le joueur X ou O.
    Chacun joue son tour pour y mettre la marque O ou X sur la case et le premier qui termine une ligne complete gagne.

    --------------------------------------
    --------------------------------------
    ||          ||          ||          ||
    ||          ||          ||          ||
    --------------------------------------
    --------------------------------------
    ||          ||          ||          ||
    ||          ||          ||          ||
    --------------------------------------
    --------------------------------------
    ||          ||          ||          ||
    ||          ||          ||          ||
    --------------------------------------
    --------------------------------------
*/


#include <iostream>
#include <string>
using namespace std;

// Classe pour représenter un joueur
class Joueur {
private:
    char symbole;           // Symbole du joueur ('X' ou 'O')
    string nom;             // Nom du joueur
public:
    // Constructeur par défaut : Joueur X par défaut
    Joueur(char sym = 'X', string n = "Joueur X") : symbole(sym), nom(n) {}

    // Accesseurs pour obtenir le symbole et le nom
    char obtenirSymbole() const { return symbole; }
    string obtenirNom() const { return nom; }
};

// Classe pour gérer la grille de jeu
class Grille {
private:
    char cases[3][3];       // Grille 3x3 stockée dans un tableau 2D
    int nbCasesRemplies;    // Compteur pour détecter l'égalité

public:
    // Constructeur : initialise toutes les cases vides
    Grille() : nbCasesRemplies(0) {
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                cases[i][j] = ' ';  // Espace pour case vide
            }
        }
    }

    // Affiche la grille dans le terminal
    void afficherGrille() const {
        cout << "   1   2   3  " << endl;  // Numéros des colonnes
        cout << "──────────────" << endl;



