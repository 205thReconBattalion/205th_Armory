class cfgPatches
{
    class RB205_custom_pain
    {
        requiredAddons[] =
        {
            "RB205_main",
            "RB205_custom"
        };
        requiredVersion = 1.0;
        weapons[] =
        {
            "RB205_H_pain",
            "RB205_U_pain",
            "RB205_V_pain"
        };
        units[] =
        {
            "RB205_clone_pain"
        };
        
    };
};    
#include "\RB205_main\macros.hpp" 

class cfgWeapons
{
    class RB205_H_plt_trooper;
    class RB205_H_pain: RB205_H_plt_trooper
    {
        displayName = "[205] Clone Trooper Helmet [2111]";
        hiddenSelectionsTextures[] =
        {
            "RB205_custom\2111_pain\data\H_pain.paa",
            "RB205_main\data\pilot\visor_plt_co.paa"
        };
    };
    
    class RB205_U_base;
    class RB205_U_trooper: RB205_U_base
    {
        class ItemInfo;
    };
    class RB205_U_pain: RB205_U_trooper
    {
        displayName = "[205] Clone Trooper Armor [2111]";
        class ItemInfo: ItemInfo
        {
            uniformClass = RB205_clone_pain;	 
        };
    };

    class RB205_V_cs;
    class RB205_V_pain: RB205_V_cs
    {
        displayName = "[205] Clone Trooper Vest [2111]";
        hiddenSelectionsTextures[] =
        {
            "RB205_custom\2111_pain\data\V_pain.paa",
            ""
        };
    };
};

class cfgVehicles
{
    class RB205_clone_plt_sergeant;
    class RB205_clone_pain: RB205_clone_plt_sergeant
    {   
        displayName = "CS-2111 Pain";
        uniformClass = "RB205_U_pain";
        editorSubCategory = "RB205_lore";
        hiddenSelectionsTextures[] = 
        {
            "RB205_custom\2111_pain\data\U_pain_upper.paa",
            "RB205_custom\2111_pain\data\U_pain_lower.paa",
            "RB205_main\data\default\U_undersuit_co.paa"
        };
        LINKED_ITEMS("RB205_H_pain","RB205_V_pain","RB205_NV_chip")
    }; 
};