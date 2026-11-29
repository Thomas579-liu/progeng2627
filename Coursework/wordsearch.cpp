#include <iostream>
#include <string>
#include <vector>

bool contains(std::string s, std::string to_find, int& start){
    for(int i=0; i+to_find.size()<=s.size(); i++){
        int index = 0;
        while (index < to_find.size() && s[i + index] == to_find[index]){
            index++;
        }
        if (index == to_find.size()){
            start = i;
            return true;
        }
    }
    return false;
}


std::vector<std::string> column_word(const std::vector<std::string>& grid, std::vector<std::string>& column_words){
    column_words.clear();
    for(int i=0; i<grid[0].length(); i++){
        std::string tmp="";
        for(int j=0; j<grid.size(); j++){
            tmp = tmp+grid[j][i];
        }
        column_words.push_back(tmp);
    }
    return column_words;
}

void find_words(
    const std::vector<std::string>& grid, 
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
){
    std::vector<std::string> found;
    std::vector<std::string> column_words;
    

    for(int i=0; i<grid.size(); i++){
        solution.push_back("":
        for(int j = 0; j<grid[i].size(); j++)){
            solution[i] += "#";
        }

    column_word(grid, column_words);
    for(int i=0; i<words[i].size(); i++){
        bool found = false;
        int start_row = 0;
        int start_column = 0;
        for(int j=0; j<grid.size(); j++){
            if(contains(grid[j], words[i], start_column)){
                found = true;
                for(int k = 0; k< words[i].size(); k++){
                    solution[j][start_column+k] = words[i][k];
                }
                break;
            }
        }
        for(int j=0; j<grid.size(); j++){
            if(contains(column_words[j], words[i], start_row)){
                found = true;
                for(int k = 0; k< word.size(); k++){
                    solution[start_row+k][j] = word[i][k];
                }
                break;
            }
        }
        if(!found){
            not_found.push_back(words[i]);
        }
    }
}

}


int main(){

    std::vector<std::string> grid = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pythtyg"
    };

    std::vector<std::string> words = {"peanut", "bot", "mango", "apple", "cinnamon"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found); 

    std::vector<std::string> expected_solution = {
        "#apple#",
        "##e####",
        "##a##b#",
        "##n##o#",
        "##u##t#",
        "##t####"
    };

    std::vector<std::string> expected_not_found = {"mango", "cinnamon"};

    if( (solution == expected_solution) && (not_found == expected_not_found) ){
        std::cout << "test passed" << std::endl;
    }
    else{
        std::cout << "test failed" << std::endl;
    }

    std::cout << "solution:" << std::endl;
    for(int i = 0; i < solution.size(); i++){
        std::cout << solution[i] << std::endl;
    }

    std::cout << "not found:" << std::endl;
    for(int i = 0; i < not_found.size(); i++){
        std::cout << not_found[i] << std::endl;
    }

}