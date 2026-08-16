# 🎮 Console Tic-Tac-Toe Game (C++)

A simple **2-Player Console Tic-Tac-Toe Game** built using **C++**. The project demonstrates core programming concepts such as game loops, input validation, game state management, win/draw detection, and score tracking using Object-Oriented Programming principles.

---

# 🚀 Features

### 🎲 Gameplay
- Two-player turn-based game
- Interactive console interface
- Proper game loop
- Automatic board redraw after every move

### ✅ Game Logic
- Win detection
- Draw detection
- Player turn switching
- Board state management

### 🛡 Input Validation
- Prevent invalid inputs
- Prevent out-of-range moves
- Prevent selecting occupied cells

### 📊 Score Tracking
- Player X Score
- Player O Score
- Draw Counter
- Running scoreboard across multiple rounds

---

# 🛠️ Technologies Used

- C++
- Object-Oriented Programming (OOP)
- Structures
- Vectors (STL)
- Loops
- Conditional Statements
- Functions
- Input Validation

---

# 📂 Project Structure

```
tic_tac_toe.cpp
README.md
```

---

# 🏗️ Project Design

The game is managed using a central **GameState** structure.

## GameState

Stores the complete game information.

### Attributes

- Game Board
- Current Player
- Player X Score
- Player O Score
- Draw Count

---

# 🎮 Main Menu Flow

```
Start Game

↓

Initialize Board

↓

Player X Turn

↓

Player O Turn

↓

Check Winner

↓

Draw Detection

↓

Update Scoreboard

↓

Play Again?

↓

Exit
```

---

# ⚙️ Compilation

Using g++

```bash
g++ tic_tac_toe.cpp -o tic_tac_toe
```

---

# ▶️ Run

### Windows

```bash
tic_tac_toe.exe
```

### Linux / macOS

```bash
./tic_tac_toe
```

---

# 🎯 Gameplay

```
 TIC TAC TOE

 1 | 2 | 3
---|---|---
 4 | 5 | 6
---|---|---
 7 | 8 | 9

Player X's turn

Enter a cell number:
```

Players take turns until:

- Player X Wins
- Player O Wins
- Match Draw

---

# 🛡 Input Validation

The game prevents:

- Invalid input
- Non-numeric input
- Numbers outside 1–9
- Already occupied cells

Example

```
Invalid input.

Choose a number between 1 and 9.

Cell already occupied.
```

---

# 🏆 Win Detection

The game checks all winning combinations.

### Rows

```
1 2 3

4 5 6

7 8 9
```

### Columns

```
1 4 7

2 5 8

3 6 9
```

### Diagonals

```
1 5 9

3 5 7
```

---

# 📊 Scoreboard

After every round the game displays

```
----- SCOREBOARD -----

Player X : 2

Player O : 1

Draws    : 1

-----------------------
```

Scores continue until the players exit the game.

---

# 🔄 Game Workflow

```
Start Game

↓

Initialize Board

↓

Display Board

↓

Player Input

↓

Validate Move

↓

Update Board

↓

Check Winner

↓

Check Draw

↓

Switch Player

↓

Repeat

↓

Display Score

↓

Play Again
```

---

# 📌 Key Functionalities

✔ Two Player Gameplay

✔ Dynamic Board Update

✔ Turn Management

✔ Input Validation

✔ Win Detection

✔ Draw Detection

✔ Score Tracking

✔ Replay Option

---

# 🧠 Concepts Used

- Object-Oriented Programming (OOP)
- Structures
- Functions
- Vectors (STL)
- Loops
- Conditional Statements
- Arrays
- Game State Management
- Input Validation
- Console-Based UI

---

# 🚀 Future Improvements

- Single Player Mode (AI)
- Minimax Algorithm
- Difficulty Levels
- Colored Console UI
- Player Names
- Save Match History
- Online Multiplayer
- GUI Version using SDL/SFML
- Sound Effects
- Timer for Each Turn

---

# 📸 Sample Output

```
 TIC TAC TOE

 X | O | X
---|---|---
 O | X | O
---|---|---
 X | 8 | 9

*** Player X Wins! ***

----- SCOREBOARD -----

Player X : 1

Player O : 0

Draws    : 0
```

---

# 👨‍💻 Author

**Rohit Brithwal**

GitHub: https://github.com/YOUR_USERNAME

---

# ⭐ Project Highlights

- ✔ Console-Based Game
- ✔ Object-Oriented Design
- ✔ Clean Game Loop
- ✔ Input Validation
- ✔ Win/Draw Logic
- ✔ Score Tracking
- ✔ Replay Support

---

## 📄 License

This project was developed for educational purposes as part of an Object-Oriented Programming internship assignment.
