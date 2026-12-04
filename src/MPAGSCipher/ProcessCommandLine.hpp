
#ifndef MPAGSCIPHER_PROCESSCOMMANDLINE_HPP
#define MPAGSCIPHER_PROCESSCOMMANDLINE_HPP

#include <string>
#include <vector>

/**
 * \file ProcessCommandLine.hpp
 * \brief Contains the declaration of the function for processing command-line arguments.
 */

struct ProgramSettings {
    bool helpRequested{false};
    bool versionRequested{false};
    std::string inputFile{""};
    std::string outputFile{""};
    std::string cipherKey{""};
    bool encrypt{true};
};

/**
 * \brief Processes command-line arguments and modifies the program settings.
 *
 * \param cmdLineArgs The command-line arguments to be processed.
 * \param settings The program settings to be modified.
 * \return true if the arguments could be successfully parsed, false otherwise.
 */

bool processCommandLine(const std::vector<std::string>& cmdLineArgs,
                        ProgramSettings& settings);

#endif // MPAGSCIPHER_PROCESSCOMMANDLINE_HPP
