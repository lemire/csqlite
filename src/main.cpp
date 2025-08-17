#include <sqlite3.h>
#include <iostream>

int main() {
    sqlite3 *db;
    int rc = sqlite3_open("test.db", &db);
    if (rc) {
        std::cerr << "Impossible d'ouvrir la base de données SQLite: " << sqlite3_errmsg(db) << std::endl;
        return 1;
    } else {
        std::cout << "Connexion réussie à la base de données SQLite!" << std::endl;
    }

    // Création de la table si elle n'existe pas
    const char* create_table_sql = "CREATE TABLE IF NOT EXISTS personnes (id INTEGER PRIMARY KEY AUTOINCREMENT, nom TEXT, age INTEGER);";
    rc = sqlite3_exec(db, create_table_sql, nullptr, nullptr, nullptr);
    if (rc != SQLITE_OK) {
        std::cerr << "Erreur lors de la création de la table: " << sqlite3_errmsg(db) << std::endl;
        sqlite3_close(db);
        return 1;
    }

    // Insertion de données
    const char* insert_sql = "INSERT INTO personnes (nom, age) VALUES ('Alice', 30), ('Bob', 25), ('Charlie', 40);";
    rc = sqlite3_exec(db, insert_sql, nullptr, nullptr, nullptr);
    if (rc != SQLITE_OK) {
        std::cerr << "Erreur lors de l'insertion des données: " << sqlite3_errmsg(db) << std::endl;
        sqlite3_close(db);
        return 1;
    }

    std::cout << "Table créée et données insérées avec succès." << std::endl;
    sqlite3_close(db);
    return 0;
}
