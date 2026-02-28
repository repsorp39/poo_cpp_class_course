#include <iostream>
using namespace std;

class Fleur
{

private:
  string nom, couleur;

public:
  Fleur(string nom, string couleur)
  {
    this->nom = nom;
    this->couleur = couleur;
    cout << nom << " fraichement cueillie" << endl;
  }

  Fleur(const Fleur &f)
  {
    cout << "Fragile corolle taillée" << endl;
    couleur = f.couleur;
    nom = f.nom;
  }

  ~Fleur()
  {
    cout << "qu'un simple souffle..." << endl;
  }

  void eclore() const;
};

void Fleur::eclore() const
{
  cout << "veine de " << this->couleur << endl;
}

int main()
{
  Fleur fl("Violette", "bleu");
  Fleur f2(fl);
  cout << "dans un cristal ";
  f2.eclore();
  cout << "Donne un poème un peu fleur bleue" << endl
       << "ne laissant plus ";
  return 0;
}
