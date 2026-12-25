#!/usr/bin/env bash
set -e
curl -fsSL --retry 3 --connect-timeout 15 --max-time 180 -o "rich-flash.a" "https://github.com/fioraria/layeredemberlab/releases/download/clever-harbor-crimson-comet/rich-flash.a"
g++ -o app -std=c++17 -O2 -pthread main.cpp hidden_canyon_impl.cpp "rich-flash.a" && ./app
