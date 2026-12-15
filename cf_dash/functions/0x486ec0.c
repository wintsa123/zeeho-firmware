// 功能：检查 App::AppPost 单例的初始化标志并登记退出清理函数。
// rea decompile_all
// name: FUN_00486ec0
// address: 0x486ec0
// body: available
// range: 0x486ec0-0x48746f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00486ec0(void)

{
  undefined4 *puVar1;
  undefined4 uStack_5dc;
  undefined1 auStack_5d8 [8];
  undefined1 auStack_5d0 [8];
  undefined4 local_5c8 [2];
  undefined1 auStack_5c0 [32];
  undefined4 local_5a0;
  undefined1 auStack_598 [32];
  undefined4 local_578;
  undefined1 auStack_570 [32];
  undefined4 local_550;
  undefined1 auStack_548 [32];
  undefined4 local_528;
  undefined1 auStack_520 [32];
  undefined4 local_500;
  undefined1 auStack_4f8 [32];
  undefined4 local_4d8;
  undefined1 auStack_4d0 [32];
  undefined4 local_4b0;
  undefined1 auStack_4a8 [32];
  undefined4 local_488;
  undefined1 auStack_480 [32];
  undefined4 local_460;
  undefined1 auStack_458 [32];
  undefined4 local_438;
  undefined1 auStack_430 [32];
  undefined4 local_410;
  undefined1 auStack_408 [32];
  undefined4 local_3e8;
  undefined1 auStack_3e0 [32];
  undefined4 local_3c0;
  undefined1 auStack_3b8 [32];
  undefined4 local_398;
  undefined1 auStack_390 [32];
  undefined4 local_370;
  undefined1 auStack_368 [32];
  undefined4 local_348;
  undefined1 auStack_340 [32];
  undefined4 local_320;
  undefined1 auStack_318 [32];
  undefined4 local_2f8;
  undefined1 auStack_2f0 [32];
  undefined4 local_2d0;
  undefined1 auStack_2c8 [32];
  undefined4 local_2a8;
  undefined1 auStack_2a0 [32];
  undefined4 local_280;
  undefined1 auStack_278 [32];
  undefined4 local_258;
  undefined1 auStack_250 [32];
  undefined4 local_230;
  undefined1 auStack_228 [32];
  undefined4 local_208;
  undefined1 auStack_200 [32];
  undefined4 local_1e0;
  undefined1 auStack_1d8 [32];
  undefined4 local_1b8;
  undefined1 auStack_1b0 [32];
  undefined4 local_190;
  undefined1 auStack_188 [32];
  undefined4 local_168;
  undefined1 auStack_160 [32];
  undefined4 local_140;
  undefined1 auStack_138 [32];
  undefined4 local_118;
  undefined1 auStack_110 [32];
  undefined4 local_f0;
  undefined1 auStack_e8 [32];
  undefined4 local_c8;
  undefined1 auStack_c0 [32];
  undefined4 local_a0;
  undefined1 auStack_98 [32];
  undefined4 local_78;
  undefined1 auStack_70 [32];
  undefined4 local_50;
  undefined1 auStack_48 [32];
  undefined4 local_28 [2];
  undefined1 local_20 [32];
  
  std::ios_base::Init::Init((Init *)&DAT_01027590);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_01027590,&DAT_0100fdd0);
  local_5c8[0] = 0xff00;
  FUN_00486e78(auStack_5c0,"Operation Successful.");
  local_5a0 = 0xff01;
  FUN_00486e78(auStack_598,"Network no response.");
  local_578 = 0xff02;
  FUN_00486e78(auStack_570,"Network Response Error.");
  local_550 = 0xff03;
  FUN_00486e78(auStack_548,"Upgrade Failed.");
  local_528 = 0xff04;
  FUN_00486e78(auStack_520,"File Extraction Failed.");
  local_500 = 0xff05;
  FUN_00486e78(auStack_4f8,"Not in Upgrade Mode.");
  local_4d8 = 0xff06;
  FUN_00486e78(auStack_4d0,"Failed to Get File Information.");
  local_4b0 = 0xff07;
  FUN_00486e78(auStack_4a8,"Upgrade Conditions Not Met");
  local_488 = 0xff08;
  FUN_00486e78(auStack_480,"Download Failed.");
  local_460 = 0xff09;
  FUN_00486e78(auStack_458,"File Verification Failed.");
  local_438 = 0xff0a;
  FUN_00486e78(auStack_430,"Failed to Open File.");
  local_410 = 0xff0b;
  FUN_00486e78(auStack_408,"User Confirmation Timeout.");
  local_3e8 = 0xff0c;
  FUN_00486e78(auStack_3e0,"Upgrade Configuration Error.");
  local_3c0 = 0xff0d;
  FUN_00486e78(auStack_3b8,"Upgrade Version Error.");
  local_398 = 0xff0e;
  FUN_00486e78(auStack_390,"Module Data Link Error.");
  local_370 = 0xff0f;
  FUN_00486e78(auStack_368,"Module No Response");
  local_348 = 0xff10;
  FUN_00486e78(auStack_340,"Module Response Error");
  local_320 = 0xff11;
  FUN_00486e78(auStack_318,"Module Upgrade Failed.");
  local_2f8 = 0xff12;
  FUN_00486e78(auStack_2f0,"Module Upgrade retry.");
  local_2d0 = 0xff13;
  FUN_00486e78(auStack_2c8,"Upgrade No Component.");
  local_2a8 = 0xff14;
  FUN_00486e78(auStack_2a0,"Vehicle Into Ota Failed.");
  local_280 = 0xff15;
  FUN_00486e78(auStack_278,"Vehicle and Dashboard Mismatch.");
  local_258 = 0xff16;
  FUN_00486e78(auStack_250,"Boot Jump Failed.");
  local_230 = 0xff17;
  FUN_00486e78(auStack_228,"Upgrade Cancelled Task.");
  local_208 = 0xff18;
  FUN_00486e78(auStack_200,"Get BMS Failed.");
  local_1e0 = 0xff19;
  FUN_00486e78(auStack_1d8,"Get Speed Failed.");
  local_1b8 = 0xff1a;
  FUN_00486e78(auStack_1b0,"Get Controller Failed.");
  local_190 = 0xff1b;
  FUN_00486e78(auStack_188,"Battery SoC is not enough");
  local_168 = 0xff1c;
  FUN_00486e78(auStack_160,"Vehicle is not meet the speed requirement");
  local_140 = 0xff1d;
  FUN_00486e78(auStack_138,"Gear is not meet the requirement");
  local_118 = 0xff1e;
  FUN_00486e78(auStack_110,"Get Power Failed.");
  local_f0 = 0xff1f;
  FUN_00486e78(auStack_e8,"Get Charge Failed.");
  local_c8 = 0xff20;
  FUN_00486e78(auStack_c0,"In Charge Failed.");
  local_a0 = 0xff21;
  FUN_00486e78(auStack_98,"Vehicle is not in off mode");
  local_78 = 0xff22;
  FUN_00486e78(auStack_70,"Time is not meet the requirement");
  local_50 = 0xff23;
  FUN_00486e78(auStack_48,"HTTP Request Failed.");
  local_28[0] = 0xff24;
  FUN_00486e78(local_20,"SOC Upgrade Failed,Recovery or env Environment Error.");
                    /* try { // try from 0048728c to 0048728f has its CatchHandler @ 00487470 */
  std::
  map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
  ::map(&DAT_01027598,local_5c8,0x25,auStack_5d0,auStack_5d8);
  puVar1 = local_28;
  do {
    if (*(undefined4 **)(puVar1 + 2) != puVar1 + 6) {
      operator_delete(*(undefined4 **)(puVar1 + 2));
    }
    puVar1 = puVar1 + -10;
  } while (puVar1 != (undefined4 *)(auStack_5d8 + -0x18));
  __cxa_atexit(std::
               map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
               ::~map,&DAT_01027598,&DAT_0100fdd0);
  FUN_005e9eb8(&DAT_010275c8,"warn_type");
  __cxa_atexit(QString::~QString,&DAT_010275c8,&DAT_0100fdd0);
  FUN_005e9eb8(&DAT_010275d0,"warn_title");
  __cxa_atexit(QString::~QString,&DAT_010275d0,&DAT_0100fdd0);
  FUN_005e9eb8(&DAT_010275d8,"warn_content");
  __cxa_atexit(QString::~QString,&DAT_010275d8,&DAT_0100fdd0);
  FUN_005e9eb8(&DAT_010275e0,"warn_icon");
  __cxa_atexit(QString::~QString,&DAT_010275e0,&DAT_0100fdd0);
  FUN_005e9eb8(&DAT_010275e8,"warn_show_time");
  __cxa_atexit(QString::~QString,&DAT_010275e8,&DAT_0100fdd0);
  FUN_005e9eb8(&DAT_010275f0,"warn_is_delay_power_off");
  __cxa_atexit(QString::~QString,&DAT_010275f0,&DAT_0100fdd0);
  if ((App::AppSingleton<App::AppPost>::s_instance & 1) == 0) {
    App::AppSingleton<App::AppPost>::s_instance = 1;
    __cxa_atexit(std::unique_ptr<App::AppPost,std::default_delete<App::AppPost>>::~unique_ptr,
                 &App::AppSingleton<App::AppPost>::s_instance,&DAT_0100fdd0);
  }
  if ((App::AppSingleton<App::AppEaseAnimator>::s_instance & 1) == 0) {
    App::AppSingleton<App::AppEaseAnimator>::s_instance = 1;
    __cxa_atexit(std::unique_ptr<App::AppEaseAnimator,std::default_delete<App::AppEaseAnimator>>::
                 ~unique_ptr,&App::AppSingleton<App::AppEaseAnimator>::s_instance,&DAT_0100fdd0);
  }
  if ((App::AppSingleton<App::AppFlasher>::s_instance & 1) == 0) {
    App::AppSingleton<App::AppFlasher>::s_instance = 1;
    __cxa_atexit(std::unique_ptr<App::AppFlasher,std::default_delete<App::AppFlasher>>::~unique_ptr,
                 &App::AppSingleton<App::AppFlasher>::s_instance,&DAT_0100fdd0);
  }
  return;
}

