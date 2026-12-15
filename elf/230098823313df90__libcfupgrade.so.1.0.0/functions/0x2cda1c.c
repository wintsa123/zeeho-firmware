// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: FUN_002cda1c
// address: 0x2cda1c
// body: available
// range: 0x2cda1c-0x2ce00f inclusive
// range: 0x2ce060-0x2ce077 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002cda1c(int param_1,int param_2)

{
  pair<UpgradeFailedCode_const,std::__cxx11::string> *this;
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
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_d8 [40];
  pair<UpgradeFailedCode_const,std::__cxx11::string> apStack_b0 [4];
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
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [8];
  allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>> aaStack_10 [8];
  allocator<unsigned_int> aaStack_8 [8];
  
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_0035df80);
    __cxa_atexit(std::ios_base::Init::~Init,&DAT_0035df80,&PTR_LOOP_0035dae0);
    local_ac = 0xff00;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[22],true>
              (apStack_678,(UpgradeFailedCode *)&local_ac,"Operation Successful.");
    local_a8 = 0xff01;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[21],true>
              (apStack_650,(UpgradeFailedCode *)&local_a8,"Network no response.");
    local_a4 = 0xff02;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[24],true>
              (apStack_628,(UpgradeFailedCode *)&local_a4,"Network Response Error.");
    local_a0 = 0xff03;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[16],true>
              (apStack_600,(UpgradeFailedCode *)&local_a0,"Upgrade Failed.");
    local_9c = 0xff04;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[24],true>
              (apStack_5d8,(UpgradeFailedCode *)&local_9c,"File Extraction Failed.");
    local_98 = 0xff05;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[21],true>
              (apStack_5b0,(UpgradeFailedCode *)&local_98,"Not in Upgrade Mode.");
    local_94 = 0xff06;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[32],true>
              (apStack_588,(UpgradeFailedCode *)&local_94,"Failed to Get File Information.");
    local_90 = 0xff07;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[27],true>
              (apStack_560,(UpgradeFailedCode *)&local_90,"Upgrade Conditions Not Met");
    local_8c = 0xff08;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[17],true>
              (apStack_538,(UpgradeFailedCode *)&local_8c,"Download Failed.");
    local_88 = 0xff09;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[26],true>
              (apStack_510,(UpgradeFailedCode *)&local_88,"File Verification Failed.");
    local_84 = 0xff0a;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[21],true>
              (apStack_4e8,(UpgradeFailedCode *)&local_84,"Failed to Open File.");
    local_80 = 0xff0b;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[27],true>
              (apStack_4c0,(UpgradeFailedCode *)&local_80,"User Confirmation Timeout.");
    local_7c = 0xff0c;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[29],true>
              (apStack_498,(UpgradeFailedCode *)&local_7c,"Upgrade Configuration Error.");
    local_78 = 0xff0d;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[23],true>
              (apStack_470,(UpgradeFailedCode *)&local_78,"Upgrade Version Error.");
    local_74 = 0xff0e;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[24],true>
              (apStack_448,(UpgradeFailedCode *)&local_74,"Module Data Link Error.");
    local_70 = 0xff0f;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[19],true>
              (apStack_420,(UpgradeFailedCode *)&local_70,"Module No Response");
    local_6c = 0xff10;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[22],true>
              (apStack_3f8,(UpgradeFailedCode *)&local_6c,"Module Response Error");
    local_68 = 0xff11;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[23],true>
              (apStack_3d0,(UpgradeFailedCode *)&local_68,"Module Upgrade Failed.");
    local_64 = 0xff12;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[22],true>
              (apStack_3a8,(UpgradeFailedCode *)&local_64,"Module Upgrade retry.");
    local_60 = 0xff13;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[22],true>
              (apStack_380,(UpgradeFailedCode *)&local_60,"Upgrade No Component.");
    local_5c = 0xff14;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[25],true>
              (apStack_358,(UpgradeFailedCode *)&local_5c,"Vehicle Into Ota Failed.");
    local_58 = 0xff15;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[32],true>
              (apStack_330,(UpgradeFailedCode *)&local_58,"Vehicle and Dashboard Mismatch.");
    local_54 = 0xff16;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[18],true>
              (apStack_308,(UpgradeFailedCode *)&local_54,"Boot Jump Failed.");
    local_50 = 0xff17;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[24],true>
              (apStack_2e0,(UpgradeFailedCode *)&local_50,"Upgrade Cancelled Task.");
    local_4c = 0xff18;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[16],true>
              (apStack_2b8,(UpgradeFailedCode *)&local_4c,"Get BMS Failed.");
    local_48 = 0xff19;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[18],true>
              (apStack_290,(UpgradeFailedCode *)&local_48,"Get Speed Failed.");
    local_44 = 0xff1a;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[23],true>
              (apStack_268,(UpgradeFailedCode *)&local_44,"Get Controller Failed.");
    local_40 = 0xff1b;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[26],true>
              (apStack_240,(UpgradeFailedCode *)&local_40,"Battery SoC is not enough");
    local_3c = 0xff1c;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[42],true>
              (apStack_218,(UpgradeFailedCode *)&local_3c,
               "Vehicle is not meet the speed requirement");
    local_38 = 0xff1d;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[33],true>
              (apStack_1f0,(UpgradeFailedCode *)&local_38,"Gear is not meet the requirement");
    local_34 = 0xff1e;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[18],true>
              (apStack_1c8,(UpgradeFailedCode *)&local_34,"Get Power Failed.");
    local_30 = 0xff1f;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[19],true>
              (apStack_1a0,(UpgradeFailedCode *)&local_30,"Get Charge Failed.");
    local_2c = 0xff20;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[18],true>
              (apStack_178,(UpgradeFailedCode *)&local_2c,"In Charge Failed.");
    local_28 = 0xff21;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[27],true>
              (apStack_150,(UpgradeFailedCode *)&local_28,"Vehicle is not in off mode");
    local_24 = 0xff22;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[33],true>
              (apStack_128,(UpgradeFailedCode *)&local_24,"Time is not meet the requirement");
    local_20 = 0xff23;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[21],true>
              (apStack_100,(UpgradeFailedCode *)&local_20,"HTTP Request Failed.");
    local_1c = 0xff24;
    std::pair<UpgradeFailedCode_const,std::__cxx11::string>::
    pair<UpgradeFailedCode,char_const(&)[54],true>
              (apStack_d8,(UpgradeFailedCode *)&local_1c,
               "SOC Upgrade Failed,Recovery or env Environment Error.");
    std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>::allocator();
                    /* try { // try from 002cdf50 to 002cdf53 has its CatchHandler @ 002ce010 */
    std::
    map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
    ::map((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
           *)&DAT_0035df88,apStack_678,0x25,auStack_18,aaStack_10);
    std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>::~allocator(aaStack_10);
    this = apStack_b0;
    while (this != apStack_678) {
      this = this + -0x28;
      std::pair<UpgradeFailedCode_const,std::__cxx11::string>::~pair(this);
    }
    __cxa_atexit(std::
                 map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                 ::~map,&DAT_0035df88,&PTR_LOOP_0035dae0);
    std::allocator<unsigned_int>::allocator();
                    /* try { // try from 002cdfc8 to 002cdfcb has its CatchHandler @ 002ce04c */
    std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
              (mmi::upgrade::gRpcCmds,&DAT_002ef3d8,4,aaStack_8);
    std::allocator<unsigned_int>::~allocator(aaStack_8);
    __cxa_atexit(std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector,
                 mmi::upgrade::gRpcCmds,&PTR_LOOP_0035dae0);
    __cxa_atexit(std::weak_ptr<mmi::upgrade::IUpgradeManager>::~weak_ptr,&DAT_0035dfe8,
                 &PTR_LOOP_0035dae0);
  }
  return;
}

