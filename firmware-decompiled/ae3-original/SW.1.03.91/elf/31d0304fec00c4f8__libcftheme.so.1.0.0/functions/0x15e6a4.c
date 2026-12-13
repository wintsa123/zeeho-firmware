// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: FUN_0015e6a4
// address: 0x15e6a4
// body: available
// range: 0x15e6a4-0x15edcf inclusive
// range: 0x15ee84-0x15ee9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015e6a4(int param_1,int param_2)

{
  pair<UpgradeFailedCode_const,std::__cxx11::string> *this;
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_6a0 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_678 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_650 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_628 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_600 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_5d8 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_5b0 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_588 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_560 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_538 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_510 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_4e8 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_4c0 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_498 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_470 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_448 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_420 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_3f8 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_3d0 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_3a8 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_380 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_358 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_330 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_308 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_2e0 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_2b8 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_290 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_268 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_240 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_218 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_1f0 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_1c8 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_1a0 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_178 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_150 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_128 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_100 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_d8 [4];
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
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
  undefined1 auStack_40 [8];
  allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>> aaStack_38 [8];
  allocator aaStack_30 [8];
  allocator aaStack_28 [8];
  allocator<unsigned_int> aaStack_20 [8];
  allocator aaStack_18 [8];
  allocator aaStack_10 [8];
  allocator aaStack_8 [8];
  
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_00197330);
    __cxa_atexit(std::ios_base::Init::~Init,&DAT_00197330,&PTR_LOOP_00197248);
    local_d4 = 0xff00;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[22],true>
              (apStack_6a0,(UpgradeFailedCode *)&local_d4,"Operation Successful.");
    local_d0 = 0xff01;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[21],true>
              (apStack_678,(UpgradeFailedCode *)&local_d0,"Network no response.");
    local_cc = 0xff02;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[24],true>
              (apStack_650,(UpgradeFailedCode *)&local_cc,"Network Response Error.");
    local_c8 = 0xff03;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[16],true>
              (apStack_628,(UpgradeFailedCode *)&local_c8,"Upgrade Failed.");
    local_c4 = 0xff04;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[24],true>
              (apStack_600,(UpgradeFailedCode *)&local_c4,"File Extraction Failed.");
    local_c0 = 0xff05;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[21],true>
              (apStack_5d8,(UpgradeFailedCode *)&local_c0,"Not in Upgrade Mode.");
    local_bc = 0xff06;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[32],true>
              (apStack_5b0,(UpgradeFailedCode *)&local_bc,"Failed to Get File Information.");
    local_b8 = 0xff07;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[27],true>
              (apStack_588,(UpgradeFailedCode *)&local_b8,"Upgrade Conditions Not Met");
    local_b4 = 0xff08;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[17],true>
              (apStack_560,(UpgradeFailedCode *)&local_b4,"Download Failed.");
    local_b0 = 0xff09;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[26],true>
              (apStack_538,(UpgradeFailedCode *)&local_b0,"File Verification Failed.");
    local_ac = 0xff0a;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[21],true>
              (apStack_510,(UpgradeFailedCode *)&local_ac,"Failed to Open File.");
    local_a8 = 0xff0b;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[27],true>
              (apStack_4e8,(UpgradeFailedCode *)&local_a8,"User Confirmation Timeout.");
    local_a4 = 0xff0c;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[29],true>
              (apStack_4c0,(UpgradeFailedCode *)&local_a4,"Upgrade Configuration Error.");
    local_a0 = 0xff0d;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[23],true>
              (apStack_498,(UpgradeFailedCode *)&local_a0,"Upgrade Version Error.");
    local_9c = 0xff0e;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[24],true>
              (apStack_470,(UpgradeFailedCode *)&local_9c,"Module Data Link Error.");
    local_98 = 0xff0f;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[19],true>
              (apStack_448,(UpgradeFailedCode *)&local_98,"Module No Response");
    local_94 = 0xff10;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[22],true>
              (apStack_420,(UpgradeFailedCode *)&local_94,"Module Response Error");
    local_90 = 0xff11;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[23],true>
              (apStack_3f8,(UpgradeFailedCode *)&local_90,"Module Upgrade Failed.");
    local_8c = 0xff12;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[22],true>
              (apStack_3d0,(UpgradeFailedCode *)&local_8c,"Module Upgrade retry.");
    local_88 = 0xff13;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[22],true>
              (apStack_3a8,(UpgradeFailedCode *)&local_88,"Upgrade No Component.");
    local_84 = 0xff14;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[25],true>
              (apStack_380,(UpgradeFailedCode *)&local_84,"Vehicle Into Ota Failed.");
    local_80 = 0xff15;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[32],true>
              (apStack_358,(UpgradeFailedCode *)&local_80,"Vehicle and Dashboard Mismatch.");
    local_7c = 0xff16;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[18],true>
              (apStack_330,(UpgradeFailedCode *)&local_7c,"Boot Jump Failed.");
    local_78 = 0xff17;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[24],true>
              (apStack_308,(UpgradeFailedCode *)&local_78,"Upgrade Cancelled Task.");
    local_74 = 0xff18;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[16],true>
              (apStack_2e0,(UpgradeFailedCode *)&local_74,"Get BMS Failed.");
    local_70 = 0xff19;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[18],true>
              (apStack_2b8,(UpgradeFailedCode *)&local_70,"Get Speed Failed.");
    local_6c = 0xff1a;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[23],true>
              (apStack_290,(UpgradeFailedCode *)&local_6c,"Get Controller Failed.");
    local_68 = 0xff1b;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[26],true>
              (apStack_268,(UpgradeFailedCode *)&local_68,"Battery SoC is not enough");
    local_64 = 0xff1c;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[42],true>
              (apStack_240,(UpgradeFailedCode *)&local_64,
               "Vehicle is not meet the speed requirement");
    local_60 = 0xff1d;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[33],true>
              (apStack_218,(UpgradeFailedCode *)&local_60,"Gear is not meet the requirement");
    local_5c = 0xff1e;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[18],true>
              (apStack_1f0,(UpgradeFailedCode *)&local_5c,"Get Power Failed.");
    local_58 = 0xff1f;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[19],true>
              (apStack_1c8,(UpgradeFailedCode *)&local_58,"Get Charge Failed.");
    local_54 = 0xff20;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[18],true>
              (apStack_1a0,(UpgradeFailedCode *)&local_54,"In Charge Failed.");
    local_50 = 0xff21;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[27],true>
              (apStack_178,(UpgradeFailedCode *)&local_50,"Vehicle is not in off mode");
    local_4c = 0xff22;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[33],true>
              (apStack_150,(UpgradeFailedCode *)&local_4c,"Time is not meet the requirement");
    local_48 = 0xff23;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[21],true>
              (apStack_128,(UpgradeFailedCode *)&local_48,"HTTP Request Failed.");
    local_44 = 0xff24;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[54],true>
              (apStack_100,(UpgradeFailedCode *)&local_44,
               "SOC Upgrade Failed,Recovery or env Environment Error.");
    std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>::allocator();
                    /* try { // try from 0015ebd8 to 0015ebdb has its CatchHandler @ 0015edd0 */
    std::
    map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
    ::map((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
           *)&DAT_00197338,apStack_6a0,0x25,auStack_40,aaStack_38);
    std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>::~allocator(aaStack_38);
    this = apStack_d8;
    while (this != apStack_6a0) {
      this = this + -0x28;
      std::pair<UpgradeFailedCode_const,std::__cxx11::string>::~pair(this);
    }
    __cxa_atexit(std::
                 map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                 ::~map,&DAT_00197338,&PTR_LOOP_00197248);
    std::allocator<char>::allocator();
                    /* try { // try from 0015ec40 to 0015ec43 has its CatchHandler @ 0015ee0c */
    std::__cxx11::string::string((string *)&DAT_00197368,"THEME_WALLPAPER_BG_KEY",aaStack_30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_00197368,&PTR_LOOP_00197248);
    std::allocator<char>::allocator();
                    /* try { // try from 0015ec84 to 0015ec87 has its CatchHandler @ 0015ee20 */
    std::__cxx11::string::string((string *)&DAT_00197388,"THEME_WALLPAPER_CARD_KEY",aaStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_00197388,&PTR_LOOP_00197248);
    std::allocator<unsigned_int>::allocator();
                    /* try { // try from 0015ecd8 to 0015ecdb has its CatchHandler @ 0015ee34 */
    std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
              (&DAT_001973a8,&LAB_001701b8,5,aaStack_20);
    std::allocator<unsigned_int>::~allocator(aaStack_20);
    __cxa_atexit(std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector,&DAT_001973a8,
                 &PTR_LOOP_00197248);
    std::allocator<char>::allocator();
                    /* try { // try from 0015ed1c to 0015ed1f has its CatchHandler @ 0015ee48 */
    std::__cxx11::string::string((string *)mmi::theme::rootPaht_abi_cxx11_,"/userdata/",aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    __cxa_atexit(std::__cxx11::string::~string,mmi::theme::rootPaht_abi_cxx11_,&PTR_LOOP_00197248);
    std::allocator<char>::allocator();
                    /* try { // try from 0015ed60 to 0015ed63 has its CatchHandler @ 0015ee5c */
    std::__cxx11::string::string((string *)mmi::theme::themeDir1_abi_cxx11_,"theme1/",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    __cxa_atexit(std::__cxx11::string::~string,mmi::theme::themeDir1_abi_cxx11_,&PTR_LOOP_00197248);
    std::allocator<char>::allocator();
                    /* try { // try from 0015eda4 to 0015eda7 has its CatchHandler @ 0015ee70 */
    std::__cxx11::string::string((string *)mmi::theme::themeDir2_abi_cxx11_,"theme2/",aaStack_8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
    __cxa_atexit(std::__cxx11::string::~string,mmi::theme::themeDir2_abi_cxx11_,&PTR_LOOP_00197248);
  }
  return;
}

