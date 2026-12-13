// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: FUN_0024347c
// address: 0x24347c
// body: available
// range: 0x24347c-0x243b03 inclusive
// range: 0x243b7c-0x243b9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024347c(int param_1,int param_2)

{
  pair<UpgradeFailedCode_const,std::__cxx11::string> *this;
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_688 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_660 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_638 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_610 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_5e8 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_5c0 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_598 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_570 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_548 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_520 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_4f8 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_4d0 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_4a8 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_480 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_458 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_430 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_408 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_3e0 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_3b8 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_390 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_368 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_340 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_318 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_2f0 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_2c8 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_2a0 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_278 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_250 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_228 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_200 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_1d8 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_1b0 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_188 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_160 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_138 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_110 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_e8 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_c0 [4];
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
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [8];
  allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>> aaStack_20 [8];
  allocator<unsigned_int> aaStack_18 [8];
  allocator<unsigned_int> aaStack_10 [8];
  allocator<unsigned_int> aaStack_8 [8];
  
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_0035db78);
    __cxa_atexit(std::ios_base::Init::~Init,&DAT_0035db78,&PTR_LOOP_0035dae0);
    local_bc = 0xff00;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[22],true>
              (apStack_688,(UpgradeFailedCode *)&local_bc,"Operation Successful.");
    local_b8 = 0xff01;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[21],true>
              (apStack_660,(UpgradeFailedCode *)&local_b8,"Network no response.");
    local_b4 = 0xff02;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[24],true>
              (apStack_638,(UpgradeFailedCode *)&local_b4,"Network Response Error.");
    local_b0 = 0xff03;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[16],true>
              (apStack_610,(UpgradeFailedCode *)&local_b0,"Upgrade Failed.");
    local_ac = 0xff04;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[24],true>
              (apStack_5e8,(UpgradeFailedCode *)&local_ac,"File Extraction Failed.");
    local_a8 = 0xff05;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[21],true>
              (apStack_5c0,(UpgradeFailedCode *)&local_a8,"Not in Upgrade Mode.");
    local_a4 = 0xff06;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[32],true>
              (apStack_598,(UpgradeFailedCode *)&local_a4,"Failed to Get File Information.");
    local_a0 = 0xff07;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[27],true>
              (apStack_570,(UpgradeFailedCode *)&local_a0,"Upgrade Conditions Not Met");
    local_9c = 0xff08;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[17],true>
              (apStack_548,(UpgradeFailedCode *)&local_9c,"Download Failed.");
    local_98 = 0xff09;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[26],true>
              (apStack_520,(UpgradeFailedCode *)&local_98,"File Verification Failed.");
    local_94 = 0xff0a;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[21],true>
              (apStack_4f8,(UpgradeFailedCode *)&local_94,"Failed to Open File.");
    local_90 = 0xff0b;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[27],true>
              (apStack_4d0,(UpgradeFailedCode *)&local_90,"User Confirmation Timeout.");
    local_8c = 0xff0c;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[29],true>
              (apStack_4a8,(UpgradeFailedCode *)&local_8c,"Upgrade Configuration Error.");
    local_88 = 0xff0d;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[23],true>
              (apStack_480,(UpgradeFailedCode *)&local_88,"Upgrade Version Error.");
    local_84 = 0xff0e;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[24],true>
              (apStack_458,(UpgradeFailedCode *)&local_84,"Module Data Link Error.");
    local_80 = 0xff0f;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[19],true>
              (apStack_430,(UpgradeFailedCode *)&local_80,"Module No Response");
    local_7c = 0xff10;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[22],true>
              (apStack_408,(UpgradeFailedCode *)&local_7c,"Module Response Error");
    local_78 = 0xff11;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[23],true>
              (apStack_3e0,(UpgradeFailedCode *)&local_78,"Module Upgrade Failed.");
    local_74 = 0xff12;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[22],true>
              (apStack_3b8,(UpgradeFailedCode *)&local_74,"Module Upgrade retry.");
    local_70 = 0xff13;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[22],true>
              (apStack_390,(UpgradeFailedCode *)&local_70,"Upgrade No Component.");
    local_6c = 0xff14;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[25],true>
              (apStack_368,(UpgradeFailedCode *)&local_6c,"Vehicle Into Ota Failed.");
    local_68 = 0xff15;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[32],true>
              (apStack_340,(UpgradeFailedCode *)&local_68,"Vehicle and Dashboard Mismatch.");
    local_64 = 0xff16;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[18],true>
              (apStack_318,(UpgradeFailedCode *)&local_64,"Boot Jump Failed.");
    local_60 = 0xff17;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[24],true>
              (apStack_2f0,(UpgradeFailedCode *)&local_60,"Upgrade Cancelled Task.");
    local_5c = 0xff18;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[16],true>
              (apStack_2c8,(UpgradeFailedCode *)&local_5c,"Get BMS Failed.");
    local_58 = 0xff19;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[18],true>
              (apStack_2a0,(UpgradeFailedCode *)&local_58,"Get Speed Failed.");
    local_54 = 0xff1a;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[23],true>
              (apStack_278,(UpgradeFailedCode *)&local_54,"Get Controller Failed.");
    local_50 = 0xff1b;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[26],true>
              (apStack_250,(UpgradeFailedCode *)&local_50,"Battery SoC is not enough");
    local_4c = 0xff1c;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[42],true>
              (apStack_228,(UpgradeFailedCode *)&local_4c,
               "Vehicle is not meet the speed requirement");
    local_48 = 0xff1d;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[33],true>
              (apStack_200,(UpgradeFailedCode *)&local_48,"Gear is not meet the requirement");
    local_44 = 0xff1e;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[18],true>
              (apStack_1d8,(UpgradeFailedCode *)&local_44,"Get Power Failed.");
    local_40 = 0xff1f;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[19],true>
              (apStack_1b0,(UpgradeFailedCode *)&local_40,"Get Charge Failed.");
    local_3c = 0xff20;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[18],true>
              (apStack_188,(UpgradeFailedCode *)&local_3c,"In Charge Failed.");
    local_38 = 0xff21;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[27],true>
              (apStack_160,(UpgradeFailedCode *)&local_38,"Vehicle is not in off mode");
    local_34 = 0xff22;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[33],true>
              (apStack_138,(UpgradeFailedCode *)&local_34,"Time is not meet the requirement");
    local_30 = 0xff23;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[21],true>
              (apStack_110,(UpgradeFailedCode *)&local_30,"HTTP Request Failed.");
    local_2c = 0xff24;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[54],true>
              (apStack_e8,(UpgradeFailedCode *)&local_2c,
               "SOC Upgrade Failed,Recovery or env Environment Error.");
    std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>::allocator();
                    /* try { // try from 002439b8 to 002439bb has its CatchHandler @ 00243b04 */
    std::
    map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
    ::map((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
           *)&DAT_0035db80,apStack_688,0x25,auStack_28,aaStack_20);
    std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>::~allocator(aaStack_20);
    this = apStack_c0;
    while (this != apStack_688) {
      this = this + -0x28;
      std::pair<UpgradeFailedCode_const,std::__cxx11::string>::~pair(this);
    }
    __cxa_atexit(std::
                 map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                 ::~map,&DAT_0035db80,&PTR_LOOP_0035dae0);
    std::allocator<unsigned_int>::allocator();
                    /* try { // try from 00243a30 to 00243a33 has its CatchHandler @ 00243b40 */
    std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
              (&DAT_0035dbb0,&DAT_002ddb00,0x2a,aaStack_18);
    std::allocator<unsigned_int>::~allocator(aaStack_18);
    __cxa_atexit(std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector,&DAT_0035dbb0,
                 &PTR_LOOP_0035dae0);
    std::allocator<unsigned_int>::allocator();
                    /* try { // try from 00243a84 to 00243a87 has its CatchHandler @ 00243b54 */
    std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
              (&DAT_0035dbc8,&DAT_002ddba8,0x3c,aaStack_10);
    std::allocator<unsigned_int>::~allocator(aaStack_10);
    __cxa_atexit(std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector,&DAT_0035dbc8,
                 &PTR_LOOP_0035dae0);
    std::allocator<unsigned_int>::allocator();
                    /* try { // try from 00243ad8 to 00243adb has its CatchHandler @ 00243b68 */
    std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
              (&DAT_0035dbe0,&DAT_002ddc98,2,aaStack_8);
    std::allocator<unsigned_int>::~allocator(aaStack_8);
    __cxa_atexit(std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector,&DAT_0035dbe0,
                 &PTR_LOOP_0035dae0);
  }
  return;
}

