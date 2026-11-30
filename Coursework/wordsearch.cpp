#include <iostream>
#include <string>
#include <vector>


bool contains(std::string s, std::string to_find, int& start){
    for(int i=0; i<s.length()-to_find.length(); i++){
        int count = 0;
        while(s[i+count]==to_find[count] && count < to_find.length()){
            count = count +1;
        }
        if(count == to_find.length()){
            start = i;
            return true;
        }
    }
    return false;
}

std::vector<std::string> column_word(const std::vector<std::string>& grid, std::vector<std::string>& column_words){
    for(int i=0; i<grid[i].length(); i++){
        std::string tmp="";
        for(int j=0; j<grid.size(); j++){
            tmp = tmp + grid[j][i];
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
        solution.push_back("");
        for(int j=0; j<grid[i].length(), j++){
            solution[i] += "#";
        }
    }

    column_word(grid, column_words);
    for(int i=0; i<words[i].length(); i++){
        bool found = false;
        int start = 0;
        for(int r=0; r<grid.size(); r++){
            if(contains(grid[r], words[i], start)){
                found = true;
                for(int l=0; l<words[i].length(); l++){
                    solution[r][start+l] = words[i][l];
                }

            }
        }
        for(int c=0; c<column_words.size(); c++){
            if(contains(column_words[c], words[i], start)){
                found = true;
                for(l=0; l<words[i].length(); l++){
                    solution[l+start][c] = words[i][l];
                }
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