#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std;

int main() {
    string ProfessorGuess;
    int ClassroomGuess;
    char again;

    cout << "\tPrepare to guess the teacher and their class\n\n";

    do {
        srand(time(0));

        // Array of professors
        const string Professor[10] = { "Tony Hinton", "Ryan Murray", "Daniel Pike", "Jael Kruthi Battana", "Craig Belanger", "Heather Peters", "Matthew Prater", "Drew Foster", "Tevon Sinica-Williams", "Mark Smith"};

        // Array of classrooms
        string classrooms[20];

        // Array of classes
        const string Classes[10] = { "A.I", "3D Build Tools", "Composition I", "Python Programming I", "Gothic Literature", "Business Mathematics", "Digital Logic: Basic Processor", "Conservation and Zoos", "Space Expedition", "Production Studio"};

        // Assign professors to random classrooms and classes
        for (int i = 0; i <= 9; ++i) {
            int classroom = (rand() % 20); // Random classroom index
            int classIndex = (rand() % 5); // Random class index

            classrooms[classroom] = Professor[i] + " (" + Classes[classIndex] + ")";

            cout << "Classroom " << classroom + 1 << ": " << Professor[i] << " teaches " << Classes[classIndex] << "\n";
        }

        // User guesses
        cout << "\nEnter a professor's name to guess: ";
        cin.ignore(); // Clear input buffer
        getline(cin, ProfessorGuess);

        cout << "Enter a classroom number (1-20): ";
        cin >> ClassroomGuess;

        cout << "\aBell sounds\n";

        // Check if the guess is correct
        if (classrooms[ClassroomGuess - 1].find(ProfessorGuess) != string::npos) {
            cout << "Correct! " << classrooms[ClassroomGuess - 1] << "\n";
        } else {
            cout << "Incorrect. Try again.\n";
        }

        cout << "\nPlay again? (y/n): ";
        cin >> again;

    } while (again == 'y');

    cout << "\nHave a nice day!\n";

    return 0;
}