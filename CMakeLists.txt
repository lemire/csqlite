cmake_minimum_required(VERSION 3.16) # Updated to a more recent version for better features
project(SQLListenerExample LANGUAGES CXX)

# Set C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Include CPM.cmake for dependency management
include(cmake/CPM.cmake)

# Ajout de SQLite3 via CPM
CPMAddPackage(
	NAME sqlite3
	GITHUB_REPOSITORY sqlite/sqlite
	GIT_TAG version-3.45.3
)

# Add the executable
add_executable(main src/main.cpp)
target_link_libraries(main PRIVATE sqlite3)