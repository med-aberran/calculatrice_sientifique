/* ============================================================
 *            CALCULATRICE INTERACTIVE EN C
 *       Version commentée — Mohamed Aberran, EST Tétouan
 * ============================================================ */

/* Permet d'utiliser les constantes mathématiques comme M_PI (π) */
#define _USE_MATH_DEFINES

/* Définit un facteur de conversion : degrés × (π/180) = radians */
#define DEG_TO_RAD (M_PI / 180.0)

/* Inclut les fonctions d'entrée/sortie : printf, scanf */
#include <stdio.h>

/* Inclut les fonctions mathématiques : sin, cos, log, pow, sqrt... */
#include <math.h>

/* Inclut le type booléen : bool, true, false */
#include <stdbool.h>


/* ─────────────────────────────────────────────
   FONCTIONS ARITHMÉTIQUES DE BASE
───────────────────────────────────────────── */

/* Fonction qui retourne la somme de deux nombres décimaux */
double addition(double a, double b) {
    /* Retourne a + b */
    return a + b;
}

/* Fonction qui retourne la différence entre deux nombres décimaux */
double soustraction(double a, double b) {
    /* Retourne a - b */
    return a - b;
}

/* Fonction qui retourne le produit de deux nombres décimaux */
double multiplication(double a, double b) {
    /* Retourne a × b */
    return a * b;
}

/* Fonction qui effectue la division de a par b
   Retourne 1 (erreur) si b = 0, sinon 0 (succès) et écrit le résultat dans *resultat */
int division(double a, double b, double *resultat) {
    /* Vérifie si le diviseur est zéro (division impossible) */
    if (b == 0.0) {
        /* Affiche un message d'erreur */
        printf("  [ERREUR] Division par zero impossible.\n");
        /* Retourne 1 pour signaler l'erreur */
        return 1;
    }
    /* Stocke le résultat de la division dans la variable pointée par resultat */
    *resultat = a / b;
    /* Retourne 0 pour signaler le succès */
    return 0;
}

/* Fonction qui effectue la division entière (partie entière du quotient)
   Retourne 1 si b = 0, sinon 0 */
int division_entiere(double a, double b, double *resultat) {
    /* Vérifie si le diviseur est zéro */
    if (b == 0.0) {
        /* Affiche un message d'erreur */
        printf("  [ERREUR] Division par zero impossible.\n");
        /* Retourne 1 pour signaler l'erreur */
        return 1;
    }
    /* Calcule a/b puis garde uniquement la partie entière grâce au cast (int) */
    *resultat = (int)(a / b);
    /* Retourne 0 pour signaler le succès */
    return 0;
}

/* Fonction qui calcule base élevé à la puissance exposant (base^exposant) */
double puissance(double base, double exposant) {
    /* Utilise la fonction pow() de math.h */
    return pow(base, exposant);
}

/* Fonction qui calcule la racine n-ième de x : x^(1/n) */
double racine_nieme(double x, double n) {
    /* x^(1/n) est équivalent à la racine n-ième de x */
    return pow(x, 1.0 / n);
}

/* Fonction qui retourne la valeur absolue d'un nombre (toujours positive) */
double valeur_absolue(double a) {
    /* Si a est positif ou nul, retourne a. Sinon retourne -a */
    return (a >= 0.0) ? a : -a;
}


/* ─────────────────────────────────────────────
   FONCTIONS LOGARITHMIQUES ET EXPONENTIELLE
───────────────────────────────────────────── */

/* Fonction qui calcule le logarithme en base 10 de a
   Retourne 1 si a <= 0 (domaine invalide), sinon 0 */
int logarithme(double a, double *resultat) {
    /* Le log base 10 n'est défini que pour les valeurs strictement positives */
    if (a <= 0.0) {
        /* Affiche un message d'erreur */
        printf("  [ERREUR] Le logarithme est defini uniquement pour les valeurs strictement positives.\n");
        /* Retourne 1 pour signaler l'erreur */
        return 1;
    }
    /* Calcule log10(a) et stocke le résultat */
    *resultat = log10(a);
    /* Retourne 0 pour signaler le succès */
    return 0;
}

/* Fonction qui calcule le logarithme naturel (ln) de a
   Retourne 1 si a <= 0 (domaine invalide), sinon 0 */
int logarithme_naturel(double a, double *resultat) {
    /* Le logarithme naturel n'est défini que pour les valeurs strictement positives */
    if (a <= 0.0) {
        /* Affiche un message d'erreur */
        printf("  [ERREUR] Le logarithme naturel est defini uniquement pour les valeurs strictement positives.\n");
        /* Retourne 1 pour signaler l'erreur */
        return 1;
    }
    /* Calcule ln(a) et stocke le résultat */
    *resultat = log(a);
    /* Retourne 0 pour signaler le succès */
    return 0;
}

/* Fonction qui calcule e^a (la constante e ≈ 2.718... élevée à la puissance a) */
double exponentielle(double a) {
    /* Utilise la fonction exp() de math.h */
    return exp(a);
}


/* ─────────────────────────────────────────────
   FONCTIONS TRIGONOMÉTRIQUES
───────────────────────────────────────────── */

/* Fonction qui calcule le sinus d'un angle donné en degrés */
double sinus(double deg) {
    /* Convertit les degrés en radians avant de calculer sin() */
    return sin(deg * DEG_TO_RAD);
}

/* Fonction qui calcule le cosinus d'un angle donné en degrés */
double cosinus(double deg) {
    /* Convertit les degrés en radians avant de calculer cos() */
    return cos(deg * DEG_TO_RAD);
}

/* Fonction qui calcule la tangente d'un angle donné en degrés */
double tangente(double deg) {
    /* Convertit les degrés en radians avant de calculer tan() */
    return tan(deg * DEG_TO_RAD);
}

/* Fonction qui convertit un angle de degrés en radians */
double degres_en_radians(double deg) {
    /* Multiplie l'angle par π/180 pour obtenir les radians */
    return deg * DEG_TO_RAD;
}

/* Fonction qui calcule l'arc sinus (angle dont le sinus vaut a)
   Retourne 1 si a est hors de [-1, 1], sinon 0 */
int arc_sinus(double a, double *resultat) {
    /* arcsin n'est défini que pour les valeurs entre -1 et 1 */
    if (a < -1.0 || a > 1.0) {
        /* Affiche un message d'erreur */
        printf("  [ERREUR] arcsin necessite une valeur comprise entre -1 et 1.\n");
        /* Retourne 1 pour signaler l'erreur */
        return 1;
    }
    /* Calcule asin(a) et stocke le résultat en radians */
    *resultat = asin(a);
    /* Retourne 0 pour signaler le succès */
    return 0;
}

/* Fonction qui calcule l'arc cosinus (angle dont le cosinus vaut a)
   Retourne 1 si a est hors de [-1, 1], sinon 0 */
int arc_cosinus(double a, double *resultat) {
    /* arccos n'est défini que pour les valeurs entre -1 et 1 */
    if (a < -1.0 || a > 1.0) {
        /* Affiche un message d'erreur */
        printf("  [ERREUR] arccos necessite une valeur comprise entre -1 et 1.\n");
        /* Retourne 1 pour signaler l'erreur */
        return 1;
    }
    /* Calcule acos(a) et stocke le résultat en radians */
    *resultat = acos(a);
    /* Retourne 0 pour signaler le succès */
    return 0;
}

/* Fonction qui calcule l'arc tangente (angle dont la tangente vaut a)
   Définie pour toutes les valeurs réelles, pas de vérification nécessaire */
double arc_tangente(double a) {
    /* Calcule atan(a) et retourne le résultat en radians */
    return atan(a);
}

/* Fonction qui calcule l'inverse de a : 1/a
   Retourne 1 si a = 0 (division par zéro), sinon 0 */
int inverse(double a, double *resultat) {
    /* L'inverse de 0 est indéfini (division par zéro) */
    if (a == 0.0) {
        /* Affiche un message d'erreur */
        printf("  [ERREUR] L'inverse de zero est indefini.\n");
        /* Retourne 1 pour signaler l'erreur */
        return 1;
    }
    /* Calcule 1/a et stocke le résultat */
    *resultat = 1.0 / a;
    /* Retourne 0 pour signaler le succès */
    return 0;
}


/* ─────────────────────────────────────────────
   AFFICHAGE DU MENU
───────────────────────────────────────────── */

/* Fonction qui affiche le menu principal avec toutes les options disponibles */
void afficher_menu(void) {
    /* Saute une ligne pour aérer l'affichage */
    printf("\n");
    /* Affiche la bordure supérieure du menu */
    printf("  +--------------------------------------------------+\n");
    /* Affiche le titre de l'application */
    printf("  |          CALCULATRICE INTERACTIVE EN C           |\n");
    /* Affiche un séparateur */
    printf("  +--------------------------------------------------+\n");
    /* Affiche le titre de la catégorie opérations arithmétiques */
    printf("  |  OPERATIONS ARITHMETIQUES                        |\n");
    /* Option 1 : addition */
    printf("  |   1  Addition          (+)                       |\n");
    /* Option 2 : soustraction */
    printf("  |   2  Soustraction      (-)                       |\n");
    /* Option 3 : multiplication */
    printf("  |   3  Multiplication    (*)                       |\n");
    /* Option 4 : division */
    printf("  |   4  Division          (/)                       |\n");
    /* Option 5 : puissance */
    printf("  |   5  Puissance         (x^n)                     |\n");
    /* Option 6 : division entière — %% affiche le symbole % */
    printf("  |   6  Division entiere  (%%)                       |\n");
    /* Option 7 : racine n-ième */
    printf("  |   7  Racine n-ieme     (n-th root)               |\n");
    /* Affiche un séparateur */
    printf("  +--------------------------------------------------+\n");
    /* Affiche le titre de la catégorie opérations unaires (1 seul nombre) */
    printf("  |  OPERATIONS UNAIRES                              |\n");
    /* Option 8 : valeur absolue */
    printf("  |   8  Valeur absolue    (|x|)                     |\n");
    /* Option 9 : logarithme base 10 */
    printf("  |   9  Logarithme base 10 (log)                    |\n");
    /* Option 10 : logarithme naturel */
    printf("  |  10  Logarithme naturel (ln)                     |\n");
    /* Option 11 : exponentielle */
    printf("  |  11  Exponentielle     (e^x)                     |\n");
    /* Option 15 : conversion degrés → radians */
    printf("  |  15  Degres -> Radians (deg -> rad)              |\n");
    /* Option 16 : inverse */
    printf("  |  16  Inverse           (1/x)                     |\n");
    /* Affiche un séparateur */
    printf("  +--------------------------------------------------+\n");
    /* Affiche le titre de la catégorie trigonométrie */
    printf("  |  TRIGONOMETRIE (entree en degres)                |\n");
    /* Option 12 : sinus */
    printf("  |  12  Sinus    (sin)                              |\n");
    /* Option 13 : cosinus */
    printf("  |  13  Cosinus  (cos)                              |\n");
    /* Option 14 : tangente */
    printf("  |  14  Tangente (tan)                              |\n");
    /* Option 17 : arc sinus */
    printf("  |  17  Arc sinus   (arcsin)                        |\n");
    /* Option 18 : arc cosinus */
    printf("  |  18  Arc cosinus (arccos)                        |\n");
    /* Option 19 : arc tangente */
    printf("  |  19  Arc tangente(arctan)                        |\n");
    /* Affiche un séparateur */
    printf("  +--------------------------------------------------+\n");
    /* Option 0 : quitter le programme */
    printf("  |   0  Quitter                                     |\n");
    /* Affiche la bordure inférieure du menu */
    printf("  +--------------------------------------------------+\n");
}


/* ─────────────────────────────────────────────
   FONCTION UTILITAIRE
───────────────────────────────────────────── */

/* Fonction qui vérifie si une opération est unaire (nécessite 1 seul nombre)
   Les opérations 8 à 19 sont unaires (log, sin, cos, inverse...)
   Retourne true si unaire, false si binaire (nécessite 2 nombres) */
bool est_operation_unaire(int op) {
    /* Retourne vrai si op est compris entre 8 et 19 inclus */
    return (op >= 8 && op <= 19);
}


/* ─────────────────────────────────────────────
   FONCTION PRINCIPALE
───────────────────────────────────────────── */

int main(void) {
    /* Déclare les variables pour stocker les deux nombres et le résultat */
    double a = 0.0 , b = 0.0 , resultat = 0.0;

    /* Déclare le numéro d'opération choisi et un indicateur d'erreur */
    int operation = -1 , erreur = 0;

    /* Booléen pour savoir si c'est le premier tour (on demande le 1er nombre) */
    bool premier_tour = true;

    /* Variable pour savoir si l'utilisateur veut enchaîner une opération ('y'/'n') */
    char autre_op = 'n';

    /* Variable pour savoir si l'utilisateur veut recommencer un nouveau calcul */
    char nouveau_calcul = 'n';

    /* Boucle principale : tourne tant que l'utilisateur veut faire un nouveau calcul */
    do {
        /* Réinitialise le flag premier_tour pour chaque nouveau calcul */
        premier_tour = true;

        /* Réinitialise la valeur de a */
        a = 0.0;

        /* Boucle interne : permet d'enchaîner plusieurs opérations sur le même résultat */
        do {
            /* Affiche le menu des opérations disponibles */
            afficher_menu();

            /* Demande à l'utilisateur de choisir une opération */
            printf("\n  Choisissez une operation : ");

            /* Lit le numéro d'opération saisi par l'utilisateur */
            scanf("%d", &operation);

            /* Si l'utilisateur saisit 0, on quitte immédiatement le programme */
            if (operation == 0) {
                /* Affiche un message d'au revoir */
                printf("\n  Au revoir !\n\n");
                /* Termine le programme avec le code 0 (succès) */
                return 0;
            }

            /* Si c'est le premier tour, on demande le premier nombre à l'utilisateur */
            if (premier_tour) {
                /* Invite l'utilisateur à entrer le premier nombre */
                printf("\n  Entrez le premier nombre : ");
                /* Lit le nombre décimal saisi */
                scanf("%lf", &a);
                /* Marque que le premier tour est passé */
                premier_tour = false;
            } else {
                /* Sinon, on réutilise le résultat précédent comme premier nombre */
                printf("\n resultat pricedent = %.10g\n", a);
            }

            /* Réinitialise l'indicateur d'erreur à 0 (pas d'erreur) */
            erreur = 0;

            /* Vérifie si l'opération choisie est unaire (1 seul nombre) */
            if (est_operation_unaire(operation)) {

                /* Exécute l'opération unaire correspondante */
                switch (operation) {
                    /* Cas 8 : calcule la valeur absolue de a */
                    case  8: resultat = valeur_absolue(a);                break;
                    /* Cas 9 : calcule log10(a), erreur possible si a <= 0 */
                    case  9: erreur   = logarithme(a, &resultat);         break;
                    /* Cas 10 : calcule ln(a), erreur possible si a <= 0 */
                    case 10: erreur   = logarithme_naturel(a, &resultat); break;
                    /* Cas 11 : calcule e^a */
                    case 11: resultat = exponentielle(a);                 break;
                    /* Cas 12 : calcule sin(a) — a en degrés */
                    case 12: resultat = sinus(a);                         break;
                    /* Cas 13 : calcule cos(a) — a en degrés */
                    case 13: resultat = cosinus(a);                       break;
                    /* Cas 14 : calcule tan(a) — a en degrés */
                    case 14: resultat = tangente(a);                      break;
                    /* Cas 15 : convertit a de degrés en radians */
                    case 15: resultat = degres_en_radians(a);             break;
                    /* Cas 16 : calcule 1/a, erreur possible si a = 0 */
                    case 16: erreur   = inverse(a, &resultat);            break;
                    /* Cas 17 : calcule arcsin(a), erreur si a hors [-1,1] */
                    case 17: erreur   = arc_sinus(a, &resultat);          break;
                    /* Cas 18 : calcule arccos(a), erreur si a hors [-1,1] */
                    case 18: erreur   = arc_cosinus(a, &resultat);        break;
                    /* Cas 19 : calcule arctan(a) */
                    case 19: resultat = arc_tangente(a);                  break;
                    /* Cas par défaut : opération non reconnue */
                    default:
                        /* Affiche un message d'erreur */
                        printf("  [ERREUR] Operation invalide. Reessayez.\n");
                        /* Marque une erreur */
                        erreur = 1;
                        break;
                }

            } else {
                /* L'opération est binaire : on a besoin d'un deuxième nombre */
                printf("  Entrez le deuxieme nombre : ");
                /* Lit le deuxième nombre saisi par l'utilisateur */
                scanf("%lf", &b);

                /* Exécute l'opération binaire correspondante */
                switch (operation) {
                    /* Cas 1 : addition de a et b */
                    case 1: resultat = addition(a, b);                    break;
                    /* Cas 2 : soustraction de b à a */
                    case 2: resultat = soustraction(a, b);                break;
                    /* Cas 3 : multiplication de a par b */
                    case 3: resultat = multiplication(a, b);              break;
                    /* Cas 4 : division de a par b, erreur possible si b = 0 */
                    case 4: erreur   = division(a, b, &resultat);         break;
                    /* Cas 5 : a élevé à la puissance b */
                    case 5: resultat = puissance(a, b);                   break;
                    /* Cas 6 : division entière de a par b */
                    case 6: erreur   = division_entiere(a, b, &resultat); break;
                    /* Cas 7 : racine b-ième de a */
                    case 7: resultat = racine_nieme(a, b);                break;
                    /* Cas par défaut : opération non reconnue */
                    default:
                        /* Affiche un message d'erreur */
                        printf("  [ERREUR] Operation invalide. Reessayez.\n");
                        /* Marque une erreur */
                        erreur = 1;
                        break;
                }
            }

            /* Si aucune erreur n'est survenue, on affiche et mémorise le résultat */
            if (!erreur) {
                /* Affiche le résultat avec jusqu'à 10 chiffres significatifs */
                printf("\n  --> Resultat : %.10g\n", resultat);
                /* Stocke le résultat dans a pour pouvoir l'enchaîner */
                a = resultat;
            } else {
                /* En cas d'erreur, on recommence depuis le début (redemande le 1er nombre) */
                premier_tour = true;
            }

            /* Demande si l'utilisateur veut faire une autre opération sur ce résultat */
            printf("\n  Voulez-vous effectuer une autre operation sur ce resultat ? (y/n) : ");
            /* Lit la réponse — l'espace avant %c ignore les caractères blancs résiduels */
            scanf(" %c", &autre_op);

            /* Vérifie que la réponse est valide ('y' ou 'n') */
            while (autre_op != 'y' && autre_op != 'n') {
                /* Si la réponse est invalide, redemande */
                printf(" \n Reponse invalide. Entrez 'y' (yes) ou 'n' (non) : ");
                /* Relit la réponse */
                scanf(" %c", &autre_op);
            }

        /* Continue la boucle interne si l'utilisateur a répondu 'y' */
        } while (autre_op == 'y');

        /* Affiche le résultat final du calcul (dernière valeur de a) */
        printf("\n  +══════════════════════════════════════════════════+\n");
        /* Affiche la valeur finale avec alignement */
        printf("  | RESULTAT FINAL ---->  Valeur = %-39.10g            \n", a);
        /* Ferme le cadre d'affichage */
        printf("  +══════════════════════════════════════════════════+\n");

        /* Demande si l'utilisateur veut recommencer un nouveau calcul complet */
        printf("\n  Voulez-vous effectuer un nouveau calcul ? (y/n) : ");
        /* Lit la réponse */
        scanf(" %c", &nouveau_calcul);

        /* Vérifie que la réponse est valide */
        while (nouveau_calcul != 'y' && nouveau_calcul != 'n') {
            /* Si invalide, redemande */
            printf("\n  Reponse invalide. Entrez 'y' (yes) ou 'n' (non) : ");
            /* Relit la réponse */
            scanf(" %c", &nouveau_calcul);
        }

    /* Continue la boucle principale si l'utilisateur a répondu 'y' */
    } while (nouveau_calcul == 'y');

    /* Affiche un message de fin avant de quitter */
    printf("\n  Au revoir !\n\n");

    /* Retourne 0 pour indiquer que le programme s'est terminé correctement */
    return 0;
}
