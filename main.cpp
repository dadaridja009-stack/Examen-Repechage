#include <iostream>
#include <string>


bool bordures_ok(const std::string &s, size_t pos, size_t len) {
    bool avant = (pos == 0) || !std::isalnum(static_cast<unsigned char>(s[pos-1]));
    bool apres = (pos + len == s.size()) || !std::isalnum(static_cast<unsigned char>(s[pos+len]));
    return avant && apres;
}

int main() {

    std::string phrase;
    std::string motAncien, motNouveau;

    std::cout << "\n Entrez une phrase : ";
    std::getline(std::cin, phrase);

    std::cout << "\n Mot a remplacer : ";
    std::getline(std::cin, motAncien);

    std::cout << "\n Nouveau mot : ";
    std::getline(std::cin, motNouveau);

    size_t pos = phrase.find(motAncien);
    while (pos != std::string::npos) {
        if (bordures_ok(phrase, pos, motAncien.length())) {

            // remplacer

            phrase.erase(pos, motAncien.length());
            phrase.insert(pos, motNouveau);
            break;

        } else {

            pos = phrase.find(motAncien, pos + 1);
        }
    }

    if (pos == std::string::npos)

        std::cout << "\n Mot non trouve.\n";

    else

        std::cout << "\n Phrase modifiee : " << phrase << "\n";


    return 0;
}
