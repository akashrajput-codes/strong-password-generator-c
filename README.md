# 🔐 Strong Password Generator (C)

![C](https://img.shields.io/badge/C-00599C?style=for-the-badge&logo=c&logoColor=white)
![CLI](https://img.shields.io/badge/Type-CLI%20Application-2C3E50?style=for-the-badge)

A lightweight command-line application written in C that generates randomized, strong passwords between **8 and 50 characters**.

---

## 📖 About the Project

Creating strong, unpredictable passwords manually is easy to get wrong—people often reuse patterns or skip character types. **Strong Password Generator** is a fast, zero-dependency C command-line utility built to generate balanced passwords on demand while reinforcing core C programming fundamentals like randomization, character classification, string handling, and input validation.

---

## ✨ Features

- 📏 **Custom Length Support:** Accepts user-defined password lengths from `8` to `50` characters.
- 🛡️ **Guaranteed Strength:** Automatically verifies that every generated password includes at least one:
  - 🔡 Lowercase letter (`a–z`)
  - 🔠 Uppercase letter (`A–Z`)
  - 🔢 Numeric digit (`0–9`)
  - 🔣 Special character (`!@#$%^&*`)
- 🚫 **Input Bounds Validation:** Rejects lengths below `8` or above `50` with a clear error message and non-zero exit code.
- 📦 **Zero External Dependencies:** Built purely with standard C libraries (`stdio.h`, `stdlib.h`, `string.h`, `time.h`, `ctype.h`).

---

## ⚙️ How It Works

1. ⏱️ Seeds the pseudo-random number generator using the current system time (`srand(time(NULL))`).
2. ⌨️ Prompts the user for a password length and checks that it falls within `[8, 50]`.
3. 🎲 Builds a candidate password by randomly selecting characters from a 70-character pool.
4. 🔍 Tracks character categories using `islower()`, `isupper()`, and `isdigit()`.
5. ✅ Repeats generation until all four character classes are present, null-terminates the string, and prints the result.

---

## 🚀 Getting Started

### 📋 Prerequisites
- 🛠️ A C compiler such as **GCC** or **Clang**

### ▶️ Compile & Run

1. **📥 Clone the repository**
   ```bash
   git clone [https://github.com/akashrajput-codes/strong-password-generator.git](https://github.com/akashrajput-codes/strong-password-generator.git)
   cd strong-password-generator
   ```

2. **🔨 Compile the program**
   ```bash
   gcc password_generator.c -o password_generator
   ```

3. **⚡ Run the executable**
   - 🐧 **Linux / macOS:**
     ```bash
     ./password_generator
     ```
   - 🪟 **Windows:**
     ```bash
     password_generator.exe
     ```

---

## 💻 Sample Output

**✅ Valid input:**
```text
Enter password length (8-50): 16

Generated Strong Password: k9#Lm2@Qx7!vP4$z
```

**❌ Invalid input:**
```text
Enter password length (8-50): 5
Invalid length!
```

---

## 🧠 What I Learned

- 🎲 Generating pseudo-random numbers in C using `srand(time(NULL))` and `rand()`
- 🔤 Classifying characters cleanly with `<ctype.h>` functions (`islower`, `isupper`, `isdigit`)
- 🧵 Working with fixed-size character arrays and properly null-terminating C strings (`\0`)
- 🔄 Using flag variables inside loops to validate multi-condition constraints
- 🛡️ Implementing basic input boundary validation and meaningful exit codes


---

## 🔮 Future Improvements

- 🔐 **Cryptographically Secure RNG:** Replace standard `rand()` with a CSPRNG (such as `/dev/urandom` or OS-native APIs) for production-grade security.
- 🧪 **Stronger Input Handling:** Validate `scanf` return values to safely catch non-numeric input.
- 🎛️ **Customizable Character Sets:** Let users choose which character types to include or exclude ambiguous characters (like `O`/`0` or `l`/`1`).
- 🔁 **Batch Generation:** Allow generating multiple passwords in a single run.
- 📋 **Clipboard Support:** Add an option to copy the generated password directly to the system clipboard.

---

## 👨‍💻 Authors

- **Akash Rajput** — *Creator & Developer*

