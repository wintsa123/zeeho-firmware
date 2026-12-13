// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: FUN_001dee78
// address: 0x1dee78
// body: available
// range: 0x1dee78-0x1df33b inclusive
// range: 0x1df378-0x1df387 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dee78(int param_1,int param_2)

{
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> *this;
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_570 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_548 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_520 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_4f8 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_4d0 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_4a8 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_480 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_458 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_430 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_408 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_3e0 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_3b8 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_390 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_368 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_340 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_318 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_2f0 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_2c8 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_2a0 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_278 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_250 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_228 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_200 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_1d8 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_1b0 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_188 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_160 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_138 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_110 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_e8 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_c0 [40];
  pair<mmi::audio::AudioEffectType_const,std::__cxx11::string> apStack_98 [4];
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  allocator<std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>> aaStack_8 [8];
  
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_0023ecf0);
    __cxa_atexit(std::ios_base::Init::~Init,&DAT_0023ecf0,&PTR_LOOP_0023ec10);
    local_94 = 0;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[24],true>
              (apStack_570,(AudioEffectType *)&local_94,"AUDIO_EFFECT_01_STARTUP");
    local_90 = 1;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[25],true>
              (apStack_548,(AudioEffectType *)&local_90,"AUDIO_EFFECT_02_SHUTDOWN");
    local_8c = 2;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[30],true>
              (apStack_520,(AudioEffectType *)&local_8c,"AUDIO_EFFECT_03_TURNING_800MS");
    local_88 = 3;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[30],true>
              (apStack_4f8,(AudioEffectType *)&local_88,"AUDIO_EFFECT_03_TURNING_400MS");
    local_84 = 4;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[30],true>
              (apStack_4d0,(AudioEffectType *)&local_84,"AUDIO_EFFECT_03_TURNING_250MS");
    local_80 = 5;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[32],true>
              (apStack_4a8,(AudioEffectType *)&local_80,"AUDIO_EFFECT_04_UNTITHIEF_400MS");
    local_7c = 6;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[27],true>
              (apStack_480,(AudioEffectType *)&local_7c,"AUDIO_EFFECT_05_REVERSE_1S");
    local_78 = 7;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[25],true>
              (apStack_458,(AudioEffectType *)&local_78,"AUDIO_EFFECT_06_CHARGING");
    local_74 = 8;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[23],true>
              (apStack_430,(AudioEffectType *)&local_74,"AUDIO_EFFECT_07_CRUISE");
    local_70 = 9;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[25],true>
              (apStack_408,(AudioEffectType *)&local_70,"AUDIO_EFFECT_08_KEYSOUND");
    local_6c = 10;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[24],true>
              (apStack_3e0,(AudioEffectType *)&local_6c,"AUDIO_EFFECT_09_OP_OK_1");
    local_68 = 0xb;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[23],true>
              (apStack_3b8,(AudioEffectType *)&local_68,"AUDIO_EFFECT_10_SEARCH");
    local_64 = 0xc;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[34],true>
              (apStack_390,(AudioEffectType *)&local_64,"AUDIO_EFFECT_11_SHUTDOWN_COUNT_1S");
    local_60 = 0xd;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[31],true>
              (apStack_368,(AudioEffectType *)&local_60,"AUDIO_EFFECT_12_INCOMMING_CALL");
    local_5c = 0xe;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[30],true>
              (apStack_340,(AudioEffectType *)&local_5c,"AUDIO_EFFECT_13_INVALID_ALARM");
    local_58 = 0xf;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[23],true>
              (apStack_318,(AudioEffectType *)&local_58,"AUDIO_EFFECT_14_GEAR_P");
    local_54 = 0x10;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[22],true>
              (apStack_2f0,(AudioEffectType *)&local_54,"AUDIO_EFFECT_15_ALARM");
    local_50 = 0x11;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[24],true>
              (apStack_2c8,(AudioEffectType *)&local_50,"AUDIO_EFFECT_16_OP_OK_2");
    local_4c = 0x12;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[20],true>
              (apStack_2a0,(AudioEffectType *)&local_4c,"AUDIO_EFFECT_HELLO1");
    local_48 = 0x13;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[20],true>
              (apStack_278,(AudioEffectType *)&local_48,"AUDIO_EFFECT_HELLO2");
    local_44 = 0x14;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[31],true>
              (apStack_250,(AudioEffectType *)&local_44,"AUDIO_EFFECT_17_STEEP_SLOOP_1S");
    local_40 = 0x15;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[32],true>
              (apStack_228,(AudioEffectType *)&local_40,"AUDIO_EFFECT_17_STEEP_SLOOP_3_S");
    local_3c = 0x16;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[32],true>
              (apStack_200,(AudioEffectType *)&local_3c,"AUDIO_EFFECT_17_STEEP_SLOOP_3_F");
    local_38 = 0x17;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[25],true>
              (apStack_1d8,(AudioEffectType *)&local_38,"AUDIO_EFFECT_GUARD_ALARM");
    local_34 = 0x18;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[24],true>
              (apStack_1b0,(AudioEffectType *)&local_34,"AUDIO_EFFECT_OVER_SPEED");
    local_30 = 0x19;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[38],true>
              (apStack_188,(AudioEffectType *)&local_30,"AUDIO_EFFECT_10_SEARCH_OVERTAKE_800MS");
    local_2c = 0x1a;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[34],true>
              (apStack_160,(AudioEffectType *)&local_2c,"AUDIO_EFFECT_SEARCH_VEHICLE_250ms");
    local_28 = 0x1b;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[34],true>
              (apStack_138,(AudioEffectType *)&local_28,"AUDIO_EFFECT_SEARCH_VEHICLE_330ms");
    local_24 = 0x1c;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[34],true>
              (apStack_110,(AudioEffectType *)&local_24,"AUDIO_EFFECT_SEARCH_VEHICLE_400ms");
    local_20 = 0x1d;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[34],true>
              (apStack_e8,(AudioEffectType *)&local_20,"AUDIO_EFFECT_SEARCH_VEHICLE_800ms");
    local_1c = 0x20;
    std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioEffectType,char_const(&)[38],true>
              (apStack_c0,(AudioEffectType *)&local_1c,"AUDIO_EFFECT_10_FRONT_CAR_START_800MS");
    std::allocator<std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>>::allocator();
                    /* try { // try from 001df2ec to 001df2ef has its CatchHandler @ 001df33c */
    std::
    unordered_map<mmi::audio::AudioEffectType,std::__cxx11::string,std::hash<mmi::audio::AudioEffectType>,std::equal_to<mmi::audio::AudioEffectType>,std::allocator<std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>>>
    ::unordered_map(&DAT_0023ecf8,apStack_570,0x1f,0,auStack_18,auStack_10,aaStack_8);
    std::allocator<std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>>::~allocator
              (aaStack_8);
    this = apStack_98;
    while (this != apStack_570) {
      this = this + -0x28;
      std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>::~pair(this);
    }
    __cxa_atexit(std::
                 unordered_map<mmi::audio::AudioEffectType,std::__cxx11::string,std::hash<mmi::audio::AudioEffectType>,std::equal_to<mmi::audio::AudioEffectType>,std::allocator<std::pair<mmi::audio::AudioEffectType_const,std::__cxx11::string>>>
                 ::~unordered_map,&DAT_0023ecf8,&PTR_LOOP_0023ec10);
  }
  return;
}

