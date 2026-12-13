// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: FUN_002a8d14
// address: 0x2a8d14
// body: available
// range: 0x2a8d14-0x2a92b7 inclusive
// range: 0x2a92f4-0x2a9303 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a8d14(int param_1,int param_2)

{
  pair<UpgradeFailedCode_const,std::__cxx11::string> *this;
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_670 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_648 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_620 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_5f8 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_5d0 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_5a8 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_580 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_558 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_530 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_508 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_4e0 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_4b8 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_490 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_468 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_440 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_418 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_3f0 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_3c8 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_3a0 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_378 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_350 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_328 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_300 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_2d8 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_2b0 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_288 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_260 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_238 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_210 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_1e8 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_1c0 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_198 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_170 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_148 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_120 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_f8 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_d0 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_a8 [4];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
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
  undefined4 local_18;
  undefined4 local_14;
  undefined1 auStack_10 [8];
  allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>> aaStack_8 [8];
  
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    local_a4 = 0xff00;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[22],true>
              (apStack_670,(UpgradeFailedCode *)&local_a4,"Operation Successful.");
    local_a0 = 0xff01;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[21],true>
              (apStack_648,(UpgradeFailedCode *)&local_a0,"Network no response.");
    local_9c = 0xff02;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[24],true>
              (apStack_620,(UpgradeFailedCode *)&local_9c,"Network Response Error.");
    local_98 = 0xff03;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[16],true>
              (apStack_5f8,(UpgradeFailedCode *)&local_98,"Upgrade Failed.");
    local_94 = 0xff04;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[24],true>
              (apStack_5d0,(UpgradeFailedCode *)&local_94,"File Extraction Failed.");
    local_90 = 0xff05;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[21],true>
              (apStack_5a8,(UpgradeFailedCode *)&local_90,"Not in Upgrade Mode.");
    local_8c = 0xff06;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[32],true>
              (apStack_580,(UpgradeFailedCode *)&local_8c,"Failed to Get File Information.");
    local_88 = 0xff07;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[27],true>
              (apStack_558,(UpgradeFailedCode *)&local_88,"Upgrade Conditions Not Met");
    local_84 = 0xff08;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[17],true>
              (apStack_530,(UpgradeFailedCode *)&local_84,"Download Failed.");
    local_80 = 0xff09;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[26],true>
              (apStack_508,(UpgradeFailedCode *)&local_80,"File Verification Failed.");
    local_7c = 0xff0a;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[21],true>
              (apStack_4e0,(UpgradeFailedCode *)&local_7c,"Failed to Open File.");
    local_78 = 0xff0b;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[27],true>
              (apStack_4b8,(UpgradeFailedCode *)&local_78,"User Confirmation Timeout.");
    local_74 = 0xff0c;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[29],true>
              (apStack_490,(UpgradeFailedCode *)&local_74,"Upgrade Configuration Error.");
    local_70 = 0xff0d;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[23],true>
              (apStack_468,(UpgradeFailedCode *)&local_70,"Upgrade Version Error.");
    local_6c = 0xff0e;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[24],true>
              (apStack_440,(UpgradeFailedCode *)&local_6c,"Module Data Link Error.");
    local_68 = 0xff0f;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[19],true>
              (apStack_418,(UpgradeFailedCode *)&local_68,"Module No Response");
    local_64 = 0xff10;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[22],true>
              (apStack_3f0,(UpgradeFailedCode *)&local_64,"Module Response Error");
    local_60 = 0xff11;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[23],true>
              (apStack_3c8,(UpgradeFailedCode *)&local_60,"Module Upgrade Failed.");
    local_5c = 0xff12;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[22],true>
              (apStack_3a0,(UpgradeFailedCode *)&local_5c,"Module Upgrade retry.");
    local_58 = 0xff13;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[22],true>
              (apStack_378,(UpgradeFailedCode *)&local_58,"Upgrade No Component.");
    local_54 = 0xff14;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[25],true>
              (apStack_350,(UpgradeFailedCode *)&local_54,"Vehicle Into Ota Failed.");
    local_50 = 0xff15;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[32],true>
              (apStack_328,(UpgradeFailedCode *)&local_50,"Vehicle and Dashboard Mismatch.");
    local_4c = 0xff16;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[18],true>
              (apStack_300,(UpgradeFailedCode *)&local_4c,"Boot Jump Failed.");
    local_48 = 0xff17;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[24],true>
              (apStack_2d8,(UpgradeFailedCode *)&local_48,"Upgrade Cancelled Task.");
    local_44 = 0xff18;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[16],true>
              (apStack_2b0,(UpgradeFailedCode *)&local_44,"Get BMS Failed.");
    local_40 = 0xff19;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[18],true>
              (apStack_288,(UpgradeFailedCode *)&local_40,"Get Speed Failed.");
    local_3c = 0xff1a;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[23],true>
              (apStack_260,(UpgradeFailedCode *)&local_3c,"Get Controller Failed.");
    local_38 = 0xff1b;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[26],true>
              (apStack_238,(UpgradeFailedCode *)&local_38,"Battery SoC is not enough");
    local_34 = 0xff1c;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[42],true>
              (apStack_210,(UpgradeFailedCode *)&local_34,
               "Vehicle is not meet the speed requirement");
    local_30 = 0xff1d;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[33],true>
              (apStack_1e8,(UpgradeFailedCode *)&local_30,"Gear is not meet the requirement");
    local_2c = 0xff1e;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[18],true>
              (apStack_1c0,(UpgradeFailedCode *)&local_2c,"Get Power Failed.");
    local_28 = 0xff1f;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[19],true>
              (apStack_198,(UpgradeFailedCode *)&local_28,"Get Charge Failed.");
    local_24 = 0xff20;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[18],true>
              (apStack_170,(UpgradeFailedCode *)&local_24,"In Charge Failed.");
    local_20 = 0xff21;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[27],true>
              (apStack_148,(UpgradeFailedCode *)&local_20,"Vehicle is not in off mode");
    local_1c = 0xff22;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[33],true>
              (apStack_120,(UpgradeFailedCode *)&local_1c,"Time is not meet the requirement");
    local_18 = 0xff23;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[21],true>
              (apStack_f8,(UpgradeFailedCode *)&local_18,"HTTP Request Failed.");
    local_14 = 0xff24;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[54],true>
              (apStack_d0,(UpgradeFailedCode *)&local_14,
               "SOC Upgrade Failed,Recovery or env Environment Error.");
    std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>::allocator();
                    /* try { // try from 002a9218 to 002a921b has its CatchHandler @ 002a92b8 */
    std::
    map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
    ::map((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
           *)&DAT_0035dd90,apStack_670,0x25,auStack_10,aaStack_8);
    std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>::~allocator(aaStack_8);
    this = apStack_a8;
    while (this != apStack_670) {
      this = this + -0x28;
      std::pair<UpgradeFailedCode_const,std::__cxx11::string>::~pair(this);
    }
    __cxa_atexit(std::
                 map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                 ::~map,&DAT_0035dd90,&PTR_LOOP_0035dae0);
    std::ios_base::Init::Init((Init *)&DAT_0035ddc0);
    __cxa_atexit(std::ios_base::Init::~Init,&DAT_0035ddc0,&PTR_LOOP_0035dae0);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_0035ddd8);
    __cxa_atexit(std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector,&DAT_0035ddd8,
                 &PTR_LOOP_0035dae0);
  }
  return;
}

