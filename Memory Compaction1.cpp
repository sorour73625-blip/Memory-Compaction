#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

struct part{
    int id, start, size;
};
struct State {
    vector<part> parts;
};

class Node {
public:
    State state;
    Node* parent;
    int f;
    int g;
    int h;

    Node(State s) {
        state = s;
        parent = NULL;
    }
    Node(State s, Node* p) {
        state = s;
        parent = p;
    }
};

class Graph {
public:
    Node* root;

    Graph(State s) {
        root = new Node(s);
    }

};


int main()
{
    vector<int> source;
    int help;
    ifstream File("D:\\Term7\\test.txt");
    if (!File) {
        cout << "error";
        return 0;
    }
    while (File >> help) {
        source.push_back(help);
    }
    File.close();
    int memory_size = source[0];
    int num_of_part = source[1];
    source.erase(source.begin(), source.begin() + 2);
    //
    State inithial;
    part p;
    int id = 1;
    for (int i = 0; i < source.size(); i += 2) {
        p.start = source[i];
        p.size = source[i + 1];
        p.id = id;
        inithial.parts.push_back(p);
        id++;
    }


























    /*cout << "Memory size: " << memory_size << endl;
    cout << "Number of parts: " << num_of_part << endl;

    for (int i = 0; i < inithial.parts.size(); i++) {
        cout << "ID: " << inithial.parts[i].id
            << " Start: " << inithial.parts[i].start
            << " Size: " << inithial.parts[i].size
            << endl;
    }
    */
}
