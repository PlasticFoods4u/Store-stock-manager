# Store Stock Manager (C++)

A command-line inventory management program written in C++ that tracks store items, looks up products by ID using pointers, and updates stock quantities directly in memory.

## Features
- **Inventory Catalog:** Displays item ID, name, price, and current stock count.
- **ID Lookup via Pointers:** Searches the inventory array and returns a pointer to the matching `item` struct (or `nullptr` if not found).
- **Live Stock Adjustment:** Updates `item_stock` in place through a pointer and displays the updated count.
- **Input Validation (`cin_guard`):** Clears invalid non-numeric input from `cin` to prevent stream failure loops.

## Concepts Practiced
- `struct` definitions and arrays of structs
- Pointers, `nullptr`, and member access with `->`
- Pass-by-reference (`&`) for input validation
- `switch` menus and `do-while` control loops
