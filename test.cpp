#include <iostream>
#include <stdexcept>
#include <string>
struct Guard { ~Guard() { std::cout << "cleaned up\n"; } };
void fail() { Guard g; throw std::runtime_error("boom"); }
int main() {
    try { fail(); }
    catch (const std::exception &e) { std::cout << "caught " << e.what() << "\n"; }
    std::string name;
    std::cout << "Name: ";
    std::cin >> name;
    std::cout << "Hello, " << name << "\n";
    std::cin.ignore();
    std::cin.get();
}
