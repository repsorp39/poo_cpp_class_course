#include <iostream>
using namespace std;

class Compte
{
private:
  string type;
  double solde;

public:
  Compte(string type = "courant", double solde = 0)
  {
    this->type = type;
    this->solde = solde;
  }

  void bouclerCompte()
  {
    double taux = type == "courant" ? 0.01 : 0.02;
    double interets(taux * solde);
    double nouveauSolde(solde + interets);
    solde = nouveauSolde;
  }

  void afficherSolde() const
  {
    cout << " Compte " << type << " : " << solde << " francs " << endl;
  }
};

class Client
{
private:
  string nom, ville;
  Compte compteEpargne;
  Compte compteCourant;

public:
  Client(string nom, string ville, Compte courant, Compte epargne)
  {
    this->nom = nom;
    this->ville = ville;
    this->compteCourant = courant;
    this->compteEpargne = epargne;
  }

  void afficherClient()
      const
  {
    cout << "Client " << nom << " de " << ville << endl;
    this->compteCourant.afficherSolde();
    this->compteEpargne.afficherSolde();
  }
};

int main()
{
  Compte Epargne1 = Compte("épargne", 1500);
  Compte Courant1 = Compte("courant", 7000);
  Client c2("Jean Paul", "Porto", Courant1, Epargne1);
  c2.afficherClient();
}