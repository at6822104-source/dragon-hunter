#include <iostream>
#include <cstdlib>
#include <ctime>
#include <thread>
#include <chrono>

using namespace std;

// ===== BASE CLASS =====
class Character
{
public:
    string name;
    int health;
    int attack;

    Character(string n, int h, int a)
    {
        name = n;
        health = h;
        attack = a;
    }

    int dealDamage()
    {
        return attack + rand() % 10;
    }

    void takeDamage(int dmg)
    {
        health -= dmg;
        if (health < 0) health = 0;
    }
};

// ===== PLAYER CLASSES =====

   class Warrior : public Character
{
public:
    Warrior(string n) : Character(n, 200, 50) {}

    void heal()
    {
        health += 30;
        cout << "Warrior healed +30 HP\n";
    }
};

class Mage : public Character
{
public:
     Mage(string n) : Character(n, 160, 30) {}
    void heal()
    {
        health += 30;
        cout << "Mage healed +30 HP\n";
    }
};

// ===== ENEMY CLASSES =====
class Goblin : public Character
{
public:
    Goblin() : Character("Goblin", 55, 10) {}
};

class Orc : public Character
{
public:
    Orc() : Character("Orc", 80, 15) {}
};

class Dragon : public Character
{
public:
    Dragon() : Character("Dragon", 250, 25) {}
};

// ===== FIGHT FUNCTION =====
bool fight(Character &player, Character &enemy)
{
    cout << "\n==== " << enemy.name << " appears!=====\n";

    while (player.health > 0 && enemy.health > 0)
    {
        cout << "\nYour HP: " << player.health
             << " | " << enemy.name << " HP: " << enemy.health << endl;

        cout << "1. Attack\n2. Heal\nChoice: ";
        int choice;
        cin >> choice;

        // Player turn
        if (choice == 1)
        {
            int dmg = player.dealDamage();
            cout << "You deal " << dmg << " damage!\n";
            enemy.takeDamage(dmg);
        }
        else
        {
            player.health += 30;
            cout << "You healed +30 HP\n";
        }

        // Enemy turn
        if (enemy.health > 0)
        {
            int dmg = enemy.dealDamage();
            cout << enemy.name << " attacks for " << dmg << endl;
            player.takeDamage(dmg);
        }
    }

    if (player.health > 0)
    {
        cout << "? You defeated " << enemy.name << "!\n";
        return true;
    }
    else
    {
        cout << "? You lost to " << enemy.name << "...\n";
        return false;
    }
}

// ===== MAIN =====
int main()
{
	cout<<"======================================================================================================================================================"<<endl;
	cout<<"§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§ Dragon Hunters §§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§§"<<endl;
	cout<<"======================================================================================================================================================"<<endl;
	
    srand(time(0));

    string name;
    cout << "Enter your name: ";
    cin >> name;
     cout<<"Hellow "<<name<<"!"<<endl;
     
     this_thread::sleep_for(chrono::seconds(1));
     
     string text1 = "King is calling you!";

    for (char c : text1) {
        cout << c << flush;
        this_thread::sleep_for(chrono::milliseconds(100)); 
    }
    
    this_thread::sleep_for(chrono::seconds(1));
    
    cout<<" "<<endl;
    cout<<"(you go to castel to meet king.)"<<endl;
    
    this_thread::sleep_for(chrono::seconds(1));
    
      string text2 = "King: A dragon lives in the mountains near our village. It comes to our village and causes destruction—burning crops and killing animals. You are a great fighter; go and defeat it. And be careful the mountains are full of goblins and orcs, so you may have to face them as well.";

    for (char c : text2) {
        cout << c << flush;
        this_thread::sleep_for(chrono::milliseconds(100)); 
    }
    
    cout << "\nChoose class:\n1. Warrior\n2. Mage\nChoice: "<<endl;
    int choice;
    cin >> choice;

 string text3 = "you leave the castel to protect the village";

    for (char c : text3) {
        cout << c << flush;
        this_thread::sleep_for(chrono::milliseconds(100)); 
    } 
    
    this_thread::sleep_for(chrono::seconds(1));
    
    string text5 = "You think the way is clear but...";
    string text6 = "Finally you meet the final boss...";
    
    Goblin goblin;
    Orc orc;
    Dragon dragon;

    bool alive = true;

    // ===== WARRIOR PATH =====
    if (choice == 1)
{
    Warrior player(name);

    alive = fight(player, goblin);

    this_thread::sleep_for(chrono::seconds(1));

    for (char c : text5) {
        cout << c << flush;
        this_thread::sleep_for(chrono::milliseconds(100)); 
    }

    if (alive)
        alive = fight(player, orc);

    this_thread::sleep_for(chrono::seconds(1));

    for (char c : text6) {
        cout << c << flush;
        this_thread::sleep_for(chrono::milliseconds(100)); 
    }

    this_thread::sleep_for(chrono::seconds(1));

    if (alive)
        alive = fight(player, dragon);

    if (alive)
        cout << "\n>> YOU WIN!\n";
    else
        cout << "\n>> GAME OVER\n";
}

    // ===== MAGE PATH =====
   else
{
    Mage player(name);

    alive = fight(player, goblin);

    this_thread::sleep_for(chrono::seconds(1));

    for (char c : text5) {
        cout << c << flush;
        this_thread::sleep_for(chrono::milliseconds(100)); 
    }

    if (alive)
        alive = fight(player, orc);

    this_thread::sleep_for(chrono::seconds(1));

    for (char c : text6) {
        cout << c << flush;
        this_thread::sleep_for(chrono::milliseconds(100));
    }

    this_thread::sleep_for(chrono::seconds(1));

    if (alive)
        alive = fight(player, dragon);

    if (alive)
        cout << "\n>> YOU WIN!\n";
    else
        cout << "\n>> GAME OVER\n";
}
return 0;
}
