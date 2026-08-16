/*
    Console Tic-Tac-Toe (2 Player)
    -------------------------------
    - Clean game loop
    - Input validation
    - Win / Draw detection
    - Score tracking across rounds
*/

#include <iostream>
#include <vector>
#include <limits>

using namespace std;

// ---------- Game State ----------
struct GameState {
    vector<char> board;      // 9 cells, '1'-'9' initially, then 'X'/'O'
    char currentPlayer;      // 'X' or 'O'
    int scoreX = 0;
    int scoreO = 0;
    int draws = 0;
};

// ---------- Function Declarations ----------
void initBoard(GameState &state);
void drawBoard(const GameState &state);
bool makeMove(GameState &state, int cell);
char checkWinner(const GameState &state);
bool isBoardFull(const GameState &state);
int getPlayerMove(const GameState &state);
void switchPlayer(GameState &state);
void showScoreboard(const GameState &state);
bool askPlayAgain();

// ---------- Main Game Loop ----------
int main() {
    GameState state;
    state.scoreX = state.scoreO = state.draws = 0;

    bool keepPlaying = true;

    while (keepPlaying) {
        initBoard(state);
        state.currentPlayer = 'X';
        bool roundOver = false;

        while (!roundOver) {
            drawBoard(state);
            cout << "Player " << state.currentPlayer << "'s turn.\n";

            int cell = getPlayerMove(state);
            makeMove(state, cell);

            char winner = checkWinner(state);
            if (winner != ' ') {
                drawBoard(state);
                cout << "\n*** Player " << winner << " wins! ***\n";
                if (winner == 'X') state.scoreX++;
                else state.scoreO++;
                roundOver = true;
            } else if (isBoardFull(state)) {
                drawBoard(state);
                cout << "\n*** It's a draw! ***\n";
                state.draws++;
                roundOver = true;
            } else {
                switchPlayer(state);
            }
        }

        showScoreboard(state);
        keepPlaying = askPlayAgain();
    }

    cout << "\nThanks for playing! Final Scoreboard:\n";
    showScoreboard(state);
    return 0;
}

// ---------- Function Definitions ----------

// Reset board to numbered cells 1-9
void initBoard(GameState &state) {
    state.board.assign(9, ' ');
    for (int i = 0; i < 9; i++) {
        state.board[i] = '1' + i;
    }
}

// Print the board nicely formatted
void drawBoard(const GameState &state) {
    system("clear"); // use "cls" if compiling on Windows
    const auto &b = state.board;
    cout << "\n  TIC TAC TOE\n\n";
    cout << " " << b[0] << " | " << b[1] << " | " << b[2] << "\n";
    cout << "---|---|---\n";
    cout << " " << b[3] << " | " << b[4] << " | " << b[5] << "\n";
    cout << "---|---|---\n";
    cout << " " << b[6] << " | " << b[7] << " | " << b[8] << "\n\n";
}

// Get a valid move (1-9) from the current player, with input validation
int getPlayerMove(const GameState &state) {
    int cell;
    while (true) {
        cout << "Enter a cell number (1-9): ";
        cin >> cell;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a number.\n";
            continue;
        }

        if (cell < 1 || cell > 9) {
            cout << "Out of range. Choose between 1 and 9.\n";
            continue;
        }

        if (state.board[cell - 1] == 'X' || state.board[cell - 1] == 'O') {
            cout << "Cell already taken. Choose another.\n";
            continue;
        }

        return cell;
    }
}

// Place current player's mark on the board
bool makeMove(GameState &state, int cell) {
    state.board[cell - 1] = state.currentPlayer;
    return true;
}

// Switch turn between X and O
void switchPlayer(GameState &state) {
    state.currentPlayer = (state.currentPlayer == 'X') ? 'O' : 'X';
}

// Check all win conditions; returns 'X', 'O', or ' ' if no winner yet
char checkWinner(const GameState &state) {
    const auto &b = state.board;
    int lines[8][3] = {
        {0,1,2}, {3,4,5}, {6,7,8}, // rows
        {0,3,6}, {1,4,7}, {2,5,8}, // columns
        {0,4,8}, {2,4,6}           // diagonals
    };

    for (auto &line : lines) {
        char a = b[line[0]], c = b[line[1]], d = b[line[2]];
        if (a == c && c == d && (a == 'X' || a == 'O')) {
            return a;
        }
    }
    return ' ';
}

// Board full means no numbered cells remain
bool isBoardFull(const GameState &state) {
    for (char c : state.board) {
        if (c != 'X' && c != 'O') return false;
    }
    return true;
}

// Print running score
void showScoreboard(const GameState &state) {
    cout << "\n----- SCOREBOARD -----\n";
    cout << "Player X: " << state.scoreX << "\n";
    cout << "Player O: " << state.scoreO << "\n";
    cout << "Draws   : " << state.draws << "\n";
    cout << "-----------------------\n";
}

// Ask if players want another round
bool askPlayAgain() {
    char choice;
    cout << "\nPlay another round? (y/n): ";
    cin >> choice;
    return (choice == 'y' || choice == 'Y');
}