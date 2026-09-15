#include <iostream>
#include <vector>
#include <string>

using namespace std;

void addTask(vector<string>& tasks) {
    string task;

    cout << "\nEnter your task: ";
    cin.ignore();
    getline(cin, task);

    tasks.push_back(task);

    cout << "Task added successfully!\n";
}

void viewTasks(const vector<string>& tasks) {
    if (tasks.empty()) {
        cout << "\nNo tasks available.\n";
        return;
    }

    cout << "\n===== Your Tasks =====\n";

    for (int i = 0; i < tasks.size(); i++) {
        cout << i + 1 << ". " << tasks[i] << endl;
    }
}

int main() {
    vector<string> tasks;
    int choice;

    do {
        cout << "\n===== SIMPLE TASK MANAGER =====\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addTask(tasks);
                break;

            case 2:
                viewTasks(tasks);
                break;

            case 3:
                cout << "\nThank you for using Simple Task Manager!\n";
                break;

            default:
                cout << "\nInvalid choice. Please try again.\n";
        }

    } while (choice != 3);

    return 0;
}
