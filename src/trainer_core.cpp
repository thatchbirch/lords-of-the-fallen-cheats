// Lords of the Fallen (v3.8.3) — AOB Signature & Hotkey Profile Header (build baeaf183)
#include <cstdint>

namespace TrainerCore {
    constexpr const char* kTargetTitle = "Lords of the Fallen";
    constexpr const char* kBuildVer    = "v3.8.3";
    constexpr uint32_t    kBuildSalt   = 0xbaeaf183;

    struct CheatsState {
        bool  unlimitedHealth   = true;
        bool  unlimitedStamina  = true;
        bool  zeroWeight        = false;
        float resourceMult      = 2.0f;
        float movementSpeedMult = 1.25f;
    };
}
