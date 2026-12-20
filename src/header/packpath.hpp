#pragma once
#include <Geode/Geode.hpp>

// Geode v6: getConfigDir() returns asp::fs::Path (std::filesystem was dropped),
// so every pack path is built in one place instead of fmt::format("{}/packs/{}.zip", ...)
inline asp::fs::Path twsPackPath(std::string const& packName) {
    return geode::Loader::get()->getInstalledMod("geode.texture-loader")->getConfigDir()
        / "packs" / fmt::format("{}.zip", packName);
}
