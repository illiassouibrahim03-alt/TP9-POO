
#include <iostream>
#include <string>
#include <vector>
#include <utility>

using namespace std;

class Traceur
{
public:

    Traceur(string nom)
        : nom_(std::move(nom))
    {
        cout << "Construction : " << nom_ << endl;
    }

    Traceur(const Traceur& autre)
        : nom_(autre.nom_)
    {
        cout << "Copie : " << nom_ << endl;
    }

    Traceur(Traceur&& autre) noexcept
        : nom_(std::move(autre.nom_))
    {
        autre.nom_ = "(deplace)";

        cout << "Deplacement : " << nom_ << endl;
    }

    ~Traceur()
    {
        cout << "Destruction : " << nom_ << endl;
    }

private:
    string nom_;
};

int main()
{
    cout << "--- TEST TRACEUR ---" << endl;

    vector<Traceur> v;

    v.push_back(Traceur("A"));
    v.push_back(Traceur("B"));
    v.push_back(Traceur("C"));

    cout << "--- FIN TRACEUR ---" << endl;

    return 0;
}
