////////////////////////////////////////////////////////////////////
// DeRap: config.bin
// Edited for DBZ Safety Deposit Persistence
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class DBZ_Deposits
	{
		units[] = {"DBZ_depositTable","DBZ_depositCrate"};
		requiredAddons[] = {"DZ_Data","DZ_Gear_Containers","JM_CF_Scripts"};
		weapons[] = {};
	};
};

class CfgMods
{
	class DBZ_Deposits
	{
		dir = "DBZ_Deposits";
		picture = "";
		action = "";
		hideName = 1;
		hidePicture = 1;
		name = "DirtbagZ";
		credits = "Dirty, Arrakis, WarDog, InclementDab, & Jad";
		author = "Dirty";
		authorID = "420";
		version = "1.0";
		extra = 0;
		type = "mod";
		dependencies[] = {"Game","World"};
		class defs
		{
			class gameScriptModule
			{
				value = "";
				files[] = {"DBZ_Deposits/scripts/3_Game"};
			};
			class worldScriptModule
			{
				value = "";
				files[] = {"DBZ_Deposits/scripts/4_World"};
			};
		};
	};
};

class CfgVehicles
{
	class HouseNoDestruct;
	class SeaChest;
	
	class DBZ_SafetyDepositSign: HouseNoDestruct
	{
		scope = 2;
		model = "\DBZ_Deposits\data\sign\DirtySign.p3d";
	};

	class DBZ_depositTable: HouseNoDestruct
	{
		scope = 2;
		displayName = "Safety Deposit Claim";
		model = "\DBZ_Deposits\Data\deposit\table\Table.p3d";
	};

	class DBZ_depositCrate: SeaChest
    {
        scope = 2;
        displayName = "Safety Deposit Crate";
        model = "\DBZ_Deposits\Data\deposit\crate\Crate.p3d";
        
        // CRITICAL: Tells the Central Economy this is a storage container
        storageCategory = 10; 
        forceFarBubble = 1;
        
        // Added Configurable Attachment Slots
        attachments[] = {
            "Shoulder", "Pistol", "Headgear", "Eyewear", "Mask", 
            "Body", "Gloves", "Vest", "Hips", "Legs", 
            "Feet", "Back", "Knife", "Armband", "Melee",
            // CRITICAL FIX: Add weapon sub-slots so the engine doesn't delete them
            "magazine", "weaponOptics", "weaponMuzzle", "weaponFlashlight", 
            "weaponBipod", "weaponHandguard", "weaponButtstock", "weaponWrap"
        }; // CRITICAL FIX: Added missing closing bracket and semicolon!

        class Cargo
        {
            itemsCargoSize[] = {10,100};
            openable = 0;
            allowOwnedCargoManipulation = 1;
        };

        // Groups the slots visually in the inventory screen
        class GUIInventoryAttachmentsProps
        {
            class Weapons
            {
                name = "Weapons";
                description = "";
                attachmentSlots[] = {"Shoulder", "Pistol", "Knife", "Melee"};
                icon = "shoulderleft";
            };
            class Clothing
            {
                name = "Clothing";
                description = "";
                attachmentSlots[] = {"Headgear", "Eyewear", "Mask", "Body", "Vest", "Gloves", "Armband", "Back"};
                icon = "missing";
            };
            class LowerBody
            {
                name = "Lower Body";
                description = "";
                attachmentSlots[] = {"Hips", "Legs", "Feet"};
                icon = "missing";
            };
        };
    };
};