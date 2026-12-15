// 功能：初始化红黄告警图标等字符串资源并登记退出清理函数。
// rea decompile_all
// name: FUN_0043ff48
// address: 0x43ff48
// body: available
// range: 0x43ff48-0x443faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043ff48(void)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  QArrayData *pQVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 *puVar7;
  long *plVar8;
  uint uVar9;
  long *plVar10;
  undefined8 uVar11;
  uint uVar12;
  long lVar13;
  QString *pQVar14;
  uint *puVar15;
  ulong uVar16;
  undefined1 uStack0000000000000000;
  undefined1 auStack_d98 [8];
  undefined1 auStack_d90 [8];
  undefined1 auStack_d88 [8];
  undefined1 auStack_d80 [8];
  undefined1 auStack_d78 [8];
  undefined1 auStack_d70 [8];
  undefined8 *local_d68;
  undefined8 *local_d60;
  undefined8 *local_d58;
  undefined8 *local_d50;
  undefined8 *local_d48;
  undefined8 *local_d40;
  undefined8 *local_d38;
  undefined8 *local_d30;
  undefined8 *local_d28;
  undefined8 *local_d20;
  undefined8 *local_d18;
  undefined8 *local_d10;
  undefined8 *local_d08;
  undefined8 *local_d00;
  undefined8 *local_cf8;
  undefined8 *local_cf0;
  undefined8 *local_ce8;
  undefined8 *local_ce0;
  undefined8 *local_cd8;
  undefined8 *local_cd0;
  undefined8 *local_cc8;
  undefined8 *local_cc0;
  undefined8 *local_cb8;
  undefined8 *local_cb0;
  undefined8 *local_ca8;
  undefined8 *local_ca0;
  undefined8 *local_c98;
  undefined8 *local_c90;
  undefined8 *local_c88;
  undefined8 *local_c80;
  undefined8 *local_c78;
  undefined8 *local_c70;
  undefined8 *local_c68;
  undefined8 *local_c60;
  undefined8 *local_c58;
  undefined8 *local_c50;
  undefined8 *local_c48;
  undefined8 *local_c40;
  undefined8 *local_c38;
  undefined8 *local_c30;
  undefined8 *local_c28;
  undefined8 *local_c20;
  undefined8 *local_c18;
  undefined8 *local_c10;
  undefined8 *local_c08;
  undefined8 *local_c00;
  undefined8 *local_bf8;
  undefined8 *local_bf0;
  undefined8 *local_be8;
  undefined8 *local_be0;
  undefined8 *local_bd8;
  undefined8 *local_bd0;
  undefined8 *local_bc8;
  undefined8 *local_bc0;
  undefined8 *local_bb8;
  undefined8 *local_bb0;
  undefined8 *local_ba8;
  undefined8 *local_ba0;
  undefined8 *local_b98;
  undefined8 *local_b90;
  undefined8 *local_b88;
  undefined8 *local_b80;
  undefined8 *local_b78;
  undefined8 *local_b70;
  undefined8 *local_b68;
  undefined8 *local_b60;
  undefined8 *local_b58;
  undefined8 *local_b50;
  undefined8 *local_b48;
  undefined8 *local_b40;
  undefined8 *local_b38;
  undefined8 *local_b30;
  undefined8 *local_b28;
  undefined8 *local_b20;
  undefined8 *local_b18;
  undefined8 *local_b10;
  undefined8 *local_b08;
  undefined8 *local_b00;
  undefined8 *local_af8;
  undefined8 *local_af0;
  undefined8 *local_ae8;
  undefined8 *local_ae0;
  undefined8 *local_ad8;
  undefined8 *local_ad0;
  undefined8 *local_ac8;
  undefined8 *local_ac0;
  undefined8 *local_ab8;
  undefined8 *local_ab0;
  undefined8 *local_aa8;
  undefined8 *local_aa0;
  undefined8 *local_a98;
  undefined8 *local_a90;
  undefined8 *local_a88;
  undefined8 *local_a80;
  undefined8 *local_a78;
  undefined8 *local_a70;
  undefined8 *local_a68;
  undefined8 *local_a60;
  undefined8 *local_a58;
  undefined8 *local_a50;
  undefined8 *local_a48;
  undefined8 *local_a40;
  undefined8 *local_a38;
  undefined8 *local_a30;
  undefined8 *local_a28;
  undefined8 *local_a20;
  undefined8 *local_a18;
  undefined8 *local_a10;
  undefined8 *local_a08;
  undefined8 *local_a00;
  undefined8 *local_9f8;
  undefined8 *local_9f0;
  undefined8 *local_9e8;
  undefined8 *local_9e0;
  undefined8 *local_9d8;
  undefined8 *local_9d0;
  undefined8 *local_9c8;
  undefined8 *local_9c0;
  undefined8 *local_9b8;
  undefined8 *local_9b0;
  undefined8 *local_9a8;
  undefined8 *local_9a0;
  undefined8 *local_998;
  undefined8 *local_990;
  undefined8 *local_988;
  undefined8 *local_980;
  undefined8 *local_978;
  undefined8 *local_970;
  undefined8 *local_968;
  undefined8 *local_960;
  undefined8 *local_958;
  undefined8 *local_950;
  undefined8 *local_948;
  undefined8 *local_940;
  undefined8 *local_938;
  undefined8 *local_930;
  undefined8 *local_928;
  undefined8 *local_920;
  undefined8 *local_918;
  undefined8 *local_910;
  undefined8 *local_908;
  undefined8 *local_900;
  undefined8 *local_8f8;
  undefined4 local_8f0 [2];
  undefined8 *local_8e8;
  undefined4 local_8e0;
  undefined8 *local_8d8;
  undefined4 local_8d0;
  undefined8 *local_8c8;
  undefined4 local_8c0 [2];
  undefined8 *local_8b8;
  undefined4 local_8b0;
  undefined8 *local_8a8;
  undefined4 local_8a0;
  undefined8 *local_898;
  undefined4 local_890;
  undefined8 *local_888;
  undefined4 local_880;
  undefined8 *local_878;
  undefined4 local_870 [2];
  undefined8 *local_868;
  undefined4 local_860;
  undefined8 *local_858;
  undefined4 local_850;
  undefined8 *local_848;
  undefined4 local_840;
  undefined8 *local_838;
  undefined4 local_830;
  undefined8 *local_828;
  undefined4 local_820 [2];
  undefined8 *local_818;
  undefined4 local_810;
  undefined8 *local_808;
  undefined4 local_800;
  undefined8 *local_7f8;
  undefined4 local_7f0;
  undefined8 *local_7e8;
  undefined4 local_7e0;
  undefined8 *local_7d8;
  undefined4 local_7d0 [2];
  undefined8 *local_7c8;
  undefined4 local_7c0;
  undefined8 *local_7b8;
  undefined4 local_7b0;
  undefined8 *local_7a8;
  undefined4 local_7a0;
  undefined8 *local_798;
  undefined4 local_790;
  undefined8 *local_788;
  undefined4 local_780 [2];
  undefined8 *local_778;
  undefined4 local_770;
  undefined8 *local_768;
  undefined4 local_760;
  undefined8 *local_758;
  undefined4 local_750;
  undefined8 *local_748;
  undefined4 local_740;
  undefined8 *local_738;
  undefined4 local_730 [2];
  undefined8 *local_728;
  undefined4 local_720;
  undefined8 *local_718;
  undefined4 local_710;
  undefined8 *local_708;
  undefined4 local_700;
  undefined8 *local_6f8;
  undefined4 local_6f0;
  undefined8 *local_6e8;
  undefined4 local_6e0 [2];
  undefined8 *local_6d8;
  undefined4 local_6d0;
  undefined8 *local_6c8;
  undefined4 local_6c0;
  undefined8 *local_6b8;
  undefined4 local_6b0;
  undefined8 *local_6a8;
  undefined4 local_6a0;
  undefined8 *local_698;
  undefined4 local_690 [2];
  undefined8 *local_688;
  undefined4 local_680;
  undefined8 *local_678;
  undefined4 local_670;
  undefined8 *local_668;
  undefined4 local_660;
  undefined8 *local_658;
  undefined4 local_650;
  undefined8 *local_648;
  undefined4 local_640 [2];
  undefined8 *local_638;
  undefined4 local_630;
  undefined8 *local_628;
  undefined4 local_620;
  undefined8 *local_618;
  undefined4 local_610;
  undefined8 *local_608;
  undefined4 local_600;
  undefined8 *local_5f8;
  undefined4 local_5f0 [2];
  undefined8 *local_5e8;
  undefined4 local_5e0;
  undefined8 *local_5d8;
  undefined4 local_5d0 [2];
  undefined8 *local_5c8;
  undefined4 local_5c0 [2];
  undefined8 *local_5b8;
  undefined4 local_5b0;
  undefined8 *local_5a8;
  undefined4 local_5a0 [2];
  undefined8 *local_598;
  undefined4 local_590;
  undefined8 *local_588;
  undefined4 local_580;
  undefined8 *local_578;
  undefined4 local_570;
  undefined8 *local_568;
  undefined4 local_560;
  undefined8 *local_558;
  undefined4 local_550 [2];
  undefined8 *local_548;
  undefined4 local_540;
  undefined8 *local_538;
  undefined4 local_530;
  undefined8 *local_528;
  undefined4 local_520;
  undefined8 *local_518;
  undefined4 local_510;
  undefined8 *local_508;
  undefined4 local_500 [2];
  undefined8 *local_4f8;
  undefined4 local_4f0;
  undefined8 *local_4e8;
  undefined4 local_4e0;
  undefined8 *local_4d8;
  undefined4 local_4d0;
  undefined8 *local_4c8;
  undefined4 local_4c0;
  undefined8 *local_4b8;
  undefined4 local_4b0 [2];
  undefined8 *local_4a8;
  undefined4 local_4a0;
  undefined8 *local_498;
  undefined4 local_490;
  undefined8 *local_488;
  undefined4 local_480;
  undefined8 *local_478;
  undefined4 local_470;
  undefined8 *local_468;
  undefined4 local_460 [2];
  undefined8 *local_458;
  undefined4 local_450;
  undefined8 *local_448;
  undefined4 local_440;
  undefined8 *local_438;
  undefined4 local_430;
  undefined8 *local_428;
  undefined4 local_420;
  undefined8 *local_418;
  undefined4 local_410 [2];
  undefined8 *local_408;
  undefined4 local_400;
  undefined8 *local_3f8;
  undefined4 local_3f0;
  undefined8 *local_3e8;
  undefined4 local_3e0;
  undefined8 *local_3d8;
  undefined4 local_3d0;
  undefined8 *local_3c8;
  undefined4 local_3c0 [2];
  undefined8 *local_3b8;
  undefined4 local_3b0;
  undefined8 *local_3a8;
  undefined4 local_3a0;
  undefined8 *local_398;
  undefined4 local_390;
  undefined8 *local_388;
  undefined4 local_380;
  undefined8 *local_378;
  undefined4 local_370 [2];
  undefined8 *local_368;
  undefined4 local_360 [2];
  undefined8 *local_358;
  undefined4 local_350 [2];
  undefined8 local_348;
  undefined4 local_340;
  undefined8 local_338;
  undefined4 local_330;
  undefined8 local_328;
  undefined4 local_320;
  undefined8 local_318;
  undefined4 local_310;
  undefined8 local_308;
  undefined4 local_300;
  undefined8 local_2f8;
  undefined4 local_2f0;
  undefined8 local_2e8;
  undefined4 local_2e0;
  undefined8 local_2d8;
  undefined4 local_2d0;
  undefined8 local_2c8;
  undefined4 local_2c0;
  undefined8 local_2b8;
  undefined4 local_2b0;
  undefined8 local_2a8;
  undefined4 local_2a0;
  undefined8 local_298;
  undefined4 local_290;
  undefined8 local_288;
  undefined4 local_280;
  undefined8 local_278;
  undefined4 local_270;
  undefined8 local_268;
  undefined4 local_260;
  undefined8 local_258;
  undefined4 local_250;
  undefined8 local_248;
  undefined4 local_240;
  undefined8 local_238;
  undefined4 local_230;
  undefined8 local_228;
  undefined4 local_220;
  undefined8 local_218;
  undefined4 local_210;
  undefined8 local_208;
  undefined4 local_200;
  undefined8 local_1f8;
  undefined4 local_1f0;
  undefined8 local_1e8;
  undefined4 local_1e0;
  undefined8 local_1d8;
  undefined4 local_1d0;
  undefined8 local_1c8;
  undefined4 local_1c0;
  undefined8 local_1b8;
  undefined4 local_1b0;
  undefined8 local_1a8;
  undefined4 local_1a0;
  undefined8 local_198;
  undefined4 local_190;
  undefined8 local_188;
  undefined4 local_180;
  undefined8 local_178;
  undefined4 local_170;
  undefined8 local_168;
  undefined4 local_160;
  undefined8 local_158;
  undefined4 local_150;
  undefined8 local_148;
  undefined4 local_140;
  undefined8 local_138;
  undefined4 local_130;
  undefined8 local_128;
  undefined4 local_120;
  undefined8 local_118;
  undefined4 local_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined4 local_10 [2];
  undefined8 local_8;
  
  std::ios_base::Init::Init((Init *)&DAT_01014270);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_01014270,&DAT_0100fdd0);
  local_8f0[0] = 0xff00;
  FUN_0043ff00(&local_8e8,"Operation Successful.");
  local_8c8 = (undefined8 *)CONCAT44(local_8c8._4_4_,0xff01);
  FUN_0043ff00(local_8c0,"Network no response.");
  local_8a0 = 0xff02;
  FUN_0043ff00(&local_898,"Network Response Error.");
  local_878 = (undefined8 *)CONCAT44(local_878._4_4_,0xff03);
  FUN_0043ff00(local_870,"Upgrade Failed.");
  local_850 = 0xff04;
  FUN_0043ff00(&local_848,"File Extraction Failed.");
  local_828 = (undefined8 *)CONCAT44(local_828._4_4_,0xff05);
  FUN_0043ff00(local_820,"Not in Upgrade Mode.");
  local_800 = 0xff06;
  FUN_0043ff00(&local_7f8,"Failed to Get File Information.");
  local_7d8 = (undefined8 *)CONCAT44(local_7d8._4_4_,0xff07);
  FUN_0043ff00(local_7d0,"Upgrade Conditions Not Met");
  local_7b0 = 0xff08;
  FUN_0043ff00(&local_7a8,"Download Failed.");
  local_788 = (undefined8 *)CONCAT44(local_788._4_4_,0xff09);
  FUN_0043ff00(local_780,"File Verification Failed.");
  local_760 = 0xff0a;
  FUN_0043ff00(&local_758,"Failed to Open File.");
  local_738 = (undefined8 *)CONCAT44(local_738._4_4_,0xff0b);
  FUN_0043ff00(local_730,"User Confirmation Timeout.");
  local_710 = 0xff0c;
  FUN_0043ff00(&local_708,"Upgrade Configuration Error.");
  local_6e8 = (undefined8 *)CONCAT44(local_6e8._4_4_,0xff0d);
  FUN_0043ff00(local_6e0,"Upgrade Version Error.");
  local_6c0 = 0xff0e;
  FUN_0043ff00(&local_6b8,"Module Data Link Error.");
  local_698 = (undefined8 *)CONCAT44(local_698._4_4_,0xff0f);
  FUN_0043ff00(local_690,"Module No Response");
  local_670 = 0xff10;
  FUN_0043ff00(&local_668,"Module Response Error");
  local_648 = (undefined8 *)CONCAT44(local_648._4_4_,0xff11);
  FUN_0043ff00(local_640,"Module Upgrade Failed.");
  local_620 = 0xff12;
  FUN_0043ff00(&local_618,"Module Upgrade retry.");
  local_5f8 = (undefined8 *)CONCAT44(local_5f8._4_4_,0xff13);
  FUN_0043ff00(local_5f0,"Upgrade No Component.");
  local_5d0[0] = 0xff14;
  FUN_0043ff00(&local_5c8,"Vehicle Into Ota Failed.");
  local_5a8 = (undefined8 *)CONCAT44(local_5a8._4_4_,0xff15);
  FUN_0043ff00(local_5a0,"Vehicle and Dashboard Mismatch.");
  local_580 = 0xff16;
  FUN_0043ff00(&local_578,"Boot Jump Failed.");
  local_558 = (undefined8 *)CONCAT44(local_558._4_4_,0xff17);
  FUN_0043ff00(local_550,"Upgrade Cancelled Task.");
  local_530 = 0xff18;
  FUN_0043ff00(&local_528,"Get BMS Failed.");
  local_508 = (undefined8 *)CONCAT44(local_508._4_4_,0xff19);
  FUN_0043ff00(local_500,"Get Speed Failed.");
  local_4e0 = 0xff1a;
  FUN_0043ff00(&local_4d8,"Get Controller Failed.");
  local_4b8 = (undefined8 *)CONCAT44(local_4b8._4_4_,0xff1b);
  FUN_0043ff00(local_4b0,"Battery SoC is not enough");
  local_490 = 0xff1c;
  FUN_0043ff00(&local_488,"Vehicle is not meet the speed requirement");
  local_468 = (undefined8 *)CONCAT44(local_468._4_4_,0xff1d);
  FUN_0043ff00(local_460,"Gear is not meet the requirement");
  local_440 = 0xff1e;
  FUN_0043ff00(&local_438,"Get Power Failed.");
  local_418 = (undefined8 *)CONCAT44(local_418._4_4_,0xff1f);
  FUN_0043ff00(local_410,"Get Charge Failed.");
  local_3f0 = 0xff20;
  FUN_0043ff00(&local_3e8,"In Charge Failed.");
  local_3c8 = (undefined8 *)CONCAT44(local_3c8._4_4_,0xff21);
  FUN_0043ff00(local_3c0,"Vehicle is not in off mode");
  local_3a0 = 0xff22;
  FUN_0043ff00(&local_398,"Time is not meet the requirement");
  local_378 = (undefined8 *)CONCAT44(local_378._4_4_,0xff23);
  FUN_0043ff00(local_370,"HTTP Request Failed.");
  local_350[0] = 0xff24;
  FUN_0043ff00(&local_348,"SOC Upgrade Failed,Recovery or env Environment Error.");
                    /* try { // try from 0044032c to 0044032f has its CatchHandler @ 00443fb0 */
  std::
  map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
  ::map(&DAT_01014278,local_8f0,0x25,(QString *)&local_8f8,(QString *)&local_900);
  pQVar14 = (QString *)local_350;
  do {
    if (*(QString **)(pQVar14 + 8) != pQVar14 + 0x18) {
      operator_delete(*(QString **)(pQVar14 + 8));
    }
    pQVar14 = pQVar14 + -0x28;
  } while (pQVar14 != (QString *)&local_918);
  __cxa_atexit(std::
               map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
               ::~map,&DAT_01014278,&DAT_0100fdd0);
  FUN_005e9eb8(&DAT_010142a8,"warn_type");
  __cxa_atexit(QString::~QString,&DAT_010142a8,&DAT_0100fdd0);
  FUN_005e9eb8(&DAT_010142b0,"warn_title");
  __cxa_atexit(QString::~QString,&DAT_010142b0,&DAT_0100fdd0);
  FUN_005e9eb8(&DAT_010142b8,"warn_content");
  __cxa_atexit(QString::~QString,&DAT_010142b8,&DAT_0100fdd0);
  FUN_005e9eb8(&DAT_010142c0,"warn_icon");
  __cxa_atexit(QString::~QString,&DAT_010142c0,&DAT_0100fdd0);
  FUN_005e9eb8(&DAT_010142c8,"warn_show_time");
  __cxa_atexit(QString::~QString,&DAT_010142c8,&DAT_0100fdd0);
  FUN_005e9eb8(&DAT_010142d0,"warn_is_delay_power_off");
  __cxa_atexit(QString::~QString,&DAT_010142d0,&DAT_0100fdd0);
  FUN_005e9eb8((QString *)&local_8f8,&DAT_006dc870);
  local_8e8 = local_8f8;
  local_8f8 = &QArrayData::shared_null;
  local_8f0[0] = 0x82;
                    /* try { // try from 004404a8 to 004404ab has its CatchHandler @ 00444b98 */
  FUN_005e9eb8((QString *)&local_900,&DAT_006dc8a8);
  local_8d8 = local_900;
  local_900 = &QArrayData::shared_null;
  local_8e0 = 0x83;
                    /* try { // try from 004404d8 to 004404db has its CatchHandler @ 00444b94 */
  FUN_005e9eb8((QString *)&local_908,&DAT_006dc8d0);
  local_8c8 = local_908;
  local_908 = &QArrayData::shared_null;
  local_8d0 = 0x84;
                    /* try { // try from 00440508 to 0044050b has its CatchHandler @ 00444b90 */
  FUN_005e9eb8((QString *)&local_910,&DAT_006dc8e8);
  local_8b8 = local_910;
  local_910 = &QArrayData::shared_null;
  local_8c0[0] = 0x85;
                    /* try { // try from 00440530 to 00440533 has its CatchHandler @ 00444b8c */
  FUN_005e9eb8((QString *)&local_918,&DAT_006dc928);
  local_8a8 = local_918;
  local_918 = &QArrayData::shared_null;
  local_8b0 = 0x86;
                    /* try { // try from 00440560 to 00440563 has its CatchHandler @ 00444b88 */
  FUN_005e9eb8((QString *)&local_920,&DAT_006dc968);
  local_898 = local_920;
  local_920 = &QArrayData::shared_null;
  local_8a0 = 0x87;
                    /* try { // try from 00440590 to 00440593 has its CatchHandler @ 00444b84 */
  FUN_005e9eb8((QString *)&local_928,&DAT_006dc998);
  local_888 = local_928;
  local_928 = &QArrayData::shared_null;
  local_890 = 0x88;
                    /* try { // try from 004405c0 to 004405c3 has its CatchHandler @ 00444b80 */
  FUN_005e9eb8((QString *)&local_930,&DAT_006dc9d0);
  local_878 = local_930;
  local_930 = &QArrayData::shared_null;
  local_880 = 0x89;
                    /* try { // try from 004405f0 to 004405f3 has its CatchHandler @ 00444b7c */
  FUN_005e9eb8((QString *)&local_938,&DAT_006dca10);
  local_868 = local_938;
  local_938 = &QArrayData::shared_null;
  local_870[0] = 0x8a;
                    /* try { // try from 00440620 to 00440623 has its CatchHandler @ 00444b78 */
  FUN_005e9eb8((QString *)&local_940,&DAT_006dca30);
  local_858 = local_940;
  local_940 = &QArrayData::shared_null;
  local_860 = 0x8b;
                    /* try { // try from 00440650 to 00440653 has its CatchHandler @ 00444b74 */
  FUN_005e9eb8((QString *)&local_948,&DAT_006dca60);
  local_848 = local_948;
  local_948 = &QArrayData::shared_null;
  local_850 = 0x8c;
                    /* try { // try from 00440680 to 00440683 has its CatchHandler @ 00444b70 */
  FUN_005e9eb8((QString *)&local_950,&DAT_006dca80);
  local_840 = 0x8d;
  local_838 = local_950;
  local_950 = &QArrayData::shared_null;
                    /* try { // try from 004406ac to 004406af has its CatchHandler @ 00444b6c */
  FUN_005e9eb8((QString *)&local_958,&DAT_006dcad8);
  local_828 = local_958;
  local_958 = &QArrayData::shared_null;
  local_830 = 0x8e;
                    /* try { // try from 004406dc to 004406df has its CatchHandler @ 00444b68 */
  FUN_005e9eb8((QString *)&local_960,&DAT_006dcb10);
  local_818 = local_960;
  local_960 = &QArrayData::shared_null;
  local_820[0] = 0x8f;
                    /* try { // try from 0044070c to 0044070f has its CatchHandler @ 00444b64 */
  FUN_005e9eb8((QString *)&local_968,&DAT_006dcb38);
  local_808 = local_968;
  local_968 = &QArrayData::shared_null;
  local_810 = 0x90;
                    /* try { // try from 0044073c to 0044073f has its CatchHandler @ 00444b60 */
  FUN_005e9eb8((QString *)&local_970,&DAT_006dcb58);
  local_7f8 = local_970;
  local_970 = &QArrayData::shared_null;
  local_800 = 0x91;
                    /* try { // try from 0044076c to 0044076f has its CatchHandler @ 00444b5c */
  FUN_005e9eb8((QString *)&local_978,&DAT_006dcb78);
  local_7e8 = local_978;
  local_978 = &QArrayData::shared_null;
  local_7f0 = 0x92;
                    /* try { // try from 0044079c to 0044079f has its CatchHandler @ 00444b58 */
  FUN_005e9eb8((QString *)&local_980,&DAT_006dcb98);
  local_7d8 = local_980;
  local_980 = &QArrayData::shared_null;
  local_7e0 = 0x93;
                    /* try { // try from 004407cc to 004407cf has its CatchHandler @ 00444b54 */
  FUN_005e9eb8((QString *)&local_988,&DAT_006dcbc8);
  local_7c8 = local_988;
  local_988 = &QArrayData::shared_null;
  local_7d0[0] = 0x94;
                    /* try { // try from 004407fc to 004407ff has its CatchHandler @ 00444b50 */
  FUN_005e9eb8((QString *)&local_990,&DAT_006dcbe8);
  local_7b8 = local_990;
  local_990 = &QArrayData::shared_null;
  local_7c0 = 0x95;
                    /* try { // try from 0044082c to 0044082f has its CatchHandler @ 00444b4c */
  FUN_005e9eb8((QString *)&local_998,&DAT_006dcc08);
  local_7a8 = local_998;
  local_998 = &QArrayData::shared_null;
  local_7b0 = 0x96;
                    /* try { // try from 0044085c to 0044085f has its CatchHandler @ 00444b48 */
  FUN_005e9eb8((QString *)&local_9a0,&DAT_006dcc28);
  local_798 = local_9a0;
  local_9a0 = &QArrayData::shared_null;
  local_7a0 = 0x97;
                    /* try { // try from 0044088c to 0044088f has its CatchHandler @ 00444b44 */
  FUN_005e9eb8((QString *)&local_9a8,&DAT_006dc998);
  local_788 = local_9a8;
  local_9a8 = &QArrayData::shared_null;
  local_790 = 0x98;
                    /* try { // try from 004408bc to 004408bf has its CatchHandler @ 00444b40 */
  FUN_005e9eb8((QString *)&local_9b0,&DAT_006dcc58);
  local_778 = local_9b0;
  local_9b0 = &QArrayData::shared_null;
  local_780[0] = 0x99;
                    /* try { // try from 004408f0 to 004408f3 has its CatchHandler @ 00444b3c */
  FUN_005e9eb8((QString *)&local_9b8,&DAT_006dccb0);
  local_768 = local_9b8;
  local_9b8 = &QArrayData::shared_null;
  local_770 = 0x9a;
                    /* try { // try from 00440924 to 00440927 has its CatchHandler @ 00444b38 */
  FUN_005e9eb8((QString *)&local_9c0,&DAT_006dccd8);
  local_758 = local_9c0;
  local_9c0 = &QArrayData::shared_null;
  local_760 = 0x9b;
                    /* try { // try from 00440958 to 0044095b has its CatchHandler @ 00444b34 */
  FUN_005e9eb8((QString *)&local_9c8,&DAT_006dcd18);
  local_748 = local_9c8;
  local_9c8 = &QArrayData::shared_null;
  local_750 = 0x9c;
                    /* try { // try from 00440988 to 0044098b has its CatchHandler @ 00444b30 */
  FUN_005e9eb8((QString *)&local_9d0,&DAT_006dccd8);
  local_738 = local_9d0;
  local_9d0 = &QArrayData::shared_null;
  local_740 = 0x9d;
                    /* try { // try from 004409b8 to 004409bb has its CatchHandler @ 00444b2c */
  FUN_005e9eb8((QString *)&local_9d8,&DAT_006dcc58);
  local_728 = local_9d8;
  local_9d8 = &QArrayData::shared_null;
  local_730[0] = 0x9e;
                    /* try { // try from 004409ec to 004409ef has its CatchHandler @ 00444b28 */
  FUN_005e9eb8((QString *)&local_9e0,&DAT_006dcd50);
  local_718 = local_9e0;
  local_9e0 = &QArrayData::shared_null;
  local_720 = 0x9f;
                    /* try { // try from 00440a1c to 00440a1f has its CatchHandler @ 00444b24 */
  FUN_005e9eb8((QString *)&local_9e8,&DAT_006dccb0);
  local_708 = local_9e8;
  local_9e8 = &QArrayData::shared_null;
  local_710 = 0xa0;
                    /* try { // try from 00440a50 to 00440a53 has its CatchHandler @ 00444b20 */
  FUN_005e9eb8((QString *)&local_9f0,&DAT_006dcd70);
  local_6f8 = local_9f0;
  local_9f0 = &QArrayData::shared_null;
  local_700 = 0xa2;
                    /* try { // try from 00440a80 to 00440a83 has its CatchHandler @ 00444b1c */
  FUN_005e9eb8((QString *)&local_9f8,&DAT_006dca80);
  local_6e8 = local_9f8;
  local_9f8 = &QArrayData::shared_null;
  local_6f0 = 0xa3;
                    /* try { // try from 00440ab0 to 00440ab3 has its CatchHandler @ 00444b18 */
  FUN_005e9eb8((QString *)&local_a00,&DAT_006dca80);
  local_6d8 = local_a00;
  local_a00 = &QArrayData::shared_null;
  local_6e0[0] = 0xa4;
                    /* try { // try from 00440ae4 to 00440ae7 has its CatchHandler @ 00444b14 */
  FUN_005e9eb8((QString *)&local_a08,&DAT_006dcd88);
  local_6c8 = local_a08;
  local_a08 = &QArrayData::shared_null;
  local_6d0 = 0xa5;
                    /* try { // try from 00440b14 to 00440b17 has its CatchHandler @ 00444b10 */
  FUN_005e9eb8((QString *)&local_a10,&DAT_006dca80);
  local_6b8 = local_a10;
  local_a10 = &QArrayData::shared_null;
  local_6c0 = 0xa6;
                    /* try { // try from 00440b44 to 00440b47 has its CatchHandler @ 00444b0c */
  FUN_005e9eb8((QString *)&local_a18,&DAT_006dca80);
  local_6a8 = local_a18;
  local_a18 = &QArrayData::shared_null;
  local_6b0 = 0xa7;
                    /* try { // try from 00440b78 to 00440b7b has its CatchHandler @ 00444b08 */
  FUN_005e9eb8((QString *)&local_a20,&DAT_006dcdb8);
  local_698 = local_a20;
  local_a20 = &QArrayData::shared_null;
  local_6a0 = 0xa8;
                    /* try { // try from 00440ba8 to 00440bab has its CatchHandler @ 00444b04 */
  FUN_005e9eb8((QString *)&local_a28,&DAT_006dcdb8);
  local_688 = local_a28;
  local_a28 = &QArrayData::shared_null;
  local_690[0] = 0xa9;
                    /* try { // try from 00440bdc to 00440bdf has its CatchHandler @ 00444b00 */
  FUN_005e9eb8((QString *)&local_a30,&DAT_006dcde8);
  local_678 = local_a30;
  local_a30 = &QArrayData::shared_null;
  local_680 = 0xaa;
                    /* try { // try from 00440c10 to 00440c13 has its CatchHandler @ 00444afc */
  FUN_005e9eb8((QString *)&local_a38,&DAT_006dce10);
  local_668 = local_a38;
  local_a38 = &QArrayData::shared_null;
  local_670 = 0xab;
                    /* try { // try from 00440c40 to 00440c43 has its CatchHandler @ 00444af8 */
  FUN_005e9eb8((QString *)&local_a40,&DAT_006dce10);
  local_658 = local_a40;
  local_a40 = &QArrayData::shared_null;
  local_660 = 0xac;
                    /* try { // try from 00440c74 to 00440c77 has its CatchHandler @ 00444af4 */
  FUN_005e9eb8((QString *)&local_a48,&DAT_006dce48);
  local_648 = local_a48;
  local_a48 = &QArrayData::shared_null;
  local_650 = 0xad;
                    /* try { // try from 00440ca4 to 00440ca7 has its CatchHandler @ 00444af0 */
  FUN_005e9eb8((QString *)&local_a50,&DAT_006dce48);
  local_638 = local_a50;
  local_a50 = &QArrayData::shared_null;
  local_640[0] = 0xae;
                    /* try { // try from 00440cd4 to 00440cd7 has its CatchHandler @ 00444aec */
  FUN_005e9eb8((QString *)&local_a58,&DAT_006dce48);
  local_628 = local_a58;
  local_a58 = &QArrayData::shared_null;
  local_630 = 0xaf;
                    /* try { // try from 00440d08 to 00440d0b has its CatchHandler @ 00444ae8 */
  FUN_005e9eb8((QString *)&local_a60,&DAT_006dce88);
  local_618 = local_a60;
  local_a60 = &QArrayData::shared_null;
  local_620 = 0xb0;
                    /* try { // try from 00440d38 to 00440d3b has its CatchHandler @ 00444ae4 */
  FUN_005e9eb8((QString *)&local_a68,&DAT_006dcbc8);
  local_608 = local_a68;
  local_a68 = &QArrayData::shared_null;
  local_610 = 0xb1;
                    /* try { // try from 00440d6c to 00440d6f has its CatchHandler @ 00444ae0 */
  FUN_005e9eb8((QString *)&local_a70,&DAT_006dcec0);
  local_5f8 = local_a70;
  local_a70 = &QArrayData::shared_null;
  local_600 = 0xb2;
                    /* try { // try from 00440d9c to 00440d9f has its CatchHandler @ 00444adc */
  FUN_005e9eb8((QString *)&local_a78,&DAT_006dc928);
  local_5e8 = local_a78;
  local_a78 = &QArrayData::shared_null;
  local_5f0[0] = 0xb3;
                    /* try { // try from 00440dc8 to 00440dcb has its CatchHandler @ 00444ad8 */
  FUN_005e9eb8((QString *)&local_a80,&DAT_006dcd18);
  local_5d8 = local_a80;
  local_a80 = &QArrayData::shared_null;
  local_5e0 = 0xb4;
                    /* try { // try from 00440df4 to 00440df7 has its CatchHandler @ 00444ad4 */
  FUN_005e9eb8((QString *)&local_a88,&DAT_006dcd18);
  local_5c8 = local_a88;
  local_a88 = &QArrayData::shared_null;
  local_5d0[0] = 0xa1;
                    /* try { // try from 00440e58 to 00440e5b has its CatchHandler @ 00444aa8 */
  FUN_005ece48(&DAT_010142d8,local_8f0,local_5c0,0);
  pQVar14 = (QString *)local_5d0;
  do {
    while( true ) {
      pQVar4 = *(QArrayData **)(pQVar14 + 8);
      if (*(int *)pQVar4 != 0) break;
      QArrayData::deallocate(pQVar4,2,8);
LAB_00440ea4:
      pQVar14 = pQVar14 + -0x10;
      if ((QString *)&local_900 == pQVar14) goto LAB_00440eb0;
    }
    if (*(int *)pQVar4 != -1) {
      do {
        iVar1 = *(int *)pQVar4;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
        if (bVar3) {
          *(int *)pQVar4 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 == 0) {
        QArrayData::deallocate(*(QArrayData **)(pQVar14 + 8),2,8);
        goto LAB_00440ea4;
      }
    }
    pQVar14 = pQVar14 + -0x10;
  } while ((QString *)&local_900 != pQVar14);
LAB_00440eb0:
  QString::~QString((QString *)&local_a88);
  QString::~QString((QString *)&local_a80);
  QString::~QString((QString *)&local_a78);
  QString::~QString((QString *)&local_a70);
  QString::~QString((QString *)&local_a68);
  QString::~QString((QString *)&local_a60);
  QString::~QString((QString *)&local_a58);
  QString::~QString((QString *)&local_a50);
  QString::~QString((QString *)&local_a48);
  QString::~QString((QString *)&local_a40);
  QString::~QString((QString *)&local_a38);
  QString::~QString((QString *)&local_a30);
  QString::~QString((QString *)&local_a28);
  QString::~QString((QString *)&local_a20);
  QString::~QString((QString *)&local_a18);
  QString::~QString((QString *)&local_a10);
  QString::~QString((QString *)&local_a08);
  QString::~QString((QString *)&local_a00);
  QString::~QString((QString *)&local_9f8);
  QString::~QString((QString *)&local_9f0);
  QString::~QString((QString *)&local_9e8);
  QString::~QString((QString *)&local_9e0);
  QString::~QString((QString *)&local_9d8);
  QString::~QString((QString *)&local_9d0);
  QString::~QString((QString *)&local_9c8);
  QString::~QString((QString *)&local_9c0);
  QString::~QString((QString *)&local_9b8);
  QString::~QString((QString *)&local_9b0);
  QString::~QString((QString *)&local_9a8);
  QString::~QString((QString *)&local_9a0);
  QString::~QString((QString *)&local_998);
  QString::~QString((QString *)&local_990);
  QString::~QString((QString *)&local_988);
  QString::~QString((QString *)&local_980);
  QString::~QString((QString *)&local_978);
  QString::~QString((QString *)&local_970);
  QString::~QString((QString *)&local_968);
  QString::~QString((QString *)&local_960);
  QString::~QString((QString *)&local_958);
  QString::~QString((QString *)&local_950);
  QString::~QString((QString *)&local_948);
  QString::~QString((QString *)&local_940);
  QString::~QString((QString *)&local_938);
  QString::~QString((QString *)&local_930);
  QString::~QString((QString *)&local_928);
  QString::~QString((QString *)&local_920);
  QString::~QString((QString *)&local_918);
  QString::~QString((QString *)&local_910);
  QString::~QString((QString *)&local_908);
  QString::~QString((QString *)&local_900);
  QString::~QString((QString *)&local_8f8);
  __cxa_atexit(std::
               unordered_map<mmi::notification::NotificationID2,QString,std::hash<mmi::notification::NotificationID2>,std::equal_to<mmi::notification::NotificationID2>,std::allocator<std::pair<mmi::notification::NotificationID2_const,QString>>>
               ::~unordered_map,&DAT_010142d8,&DAT_0100fdd0);
  FUN_005e9eb8((QString *)&local_8f8,"qrc:/icon/ic_error_red.png");
  local_8e8 = local_8f8;
  local_8f8 = &QArrayData::shared_null;
  local_8f0[0] = 1;
                    /* try { // try from 00441098 to 0044109b has its CatchHandler @ 00444aa4 */
  FUN_005e9eb8((QString *)&local_900,"qrc:/icon/ic_error_red.png");
  local_8d8 = local_900;
  local_900 = &QArrayData::shared_null;
  local_8e0 = 2;
                    /* try { // try from 004410bc to 004410bf has its CatchHandler @ 00444aa0 */
  FUN_005e9eb8((QString *)&local_908,"qrc:/icon/ic_error_red.png");
  local_8c8 = local_908;
  local_908 = &QArrayData::shared_null;
  local_8d0 = 3;
                    /* try { // try from 004410e0 to 004410e3 has its CatchHandler @ 00444a9c */
  FUN_005e9eb8((QString *)&local_910,"qrc:/icon/ic_error_red.png");
  local_8b8 = local_910;
  local_910 = &QArrayData::shared_null;
  local_8c0[0] = 4;
                    /* try { // try from 00441104 to 00441107 has its CatchHandler @ 00444a98 */
  FUN_005e9eb8((QString *)&local_918,"qrc:/icon/ic_error_red.png");
  local_8a8 = local_918;
  local_918 = &QArrayData::shared_null;
  local_8b0 = 5;
                    /* try { // try from 00441128 to 0044112b has its CatchHandler @ 00444a94 */
  FUN_005e9eb8((QString *)&local_920,"qrc:/icon/ic_error_red.png");
  local_898 = local_920;
  local_920 = &QArrayData::shared_null;
  local_8a0 = 6;
                    /* try { // try from 0044114c to 0044114f has its CatchHandler @ 00444a90 */
  FUN_005e9eb8((QString *)&local_928,"qrc:/icon/ic_error_red.png");
  local_888 = local_928;
  local_928 = &QArrayData::shared_null;
  local_890 = 7;
                    /* try { // try from 00441170 to 00441173 has its CatchHandler @ 00444a8c */
  FUN_005e9eb8((QString *)&local_930,"qrc:/icon/ic_error_red.png");
  local_878 = local_930;
  local_930 = &QArrayData::shared_null;
  local_880 = 8;
                    /* try { // try from 00441194 to 00441197 has its CatchHandler @ 00444a88 */
  FUN_005e9eb8((QString *)&local_938,"qrc:/icon/ic_error_red.png");
  local_868 = local_938;
  local_938 = &QArrayData::shared_null;
  local_870[0] = 9;
                    /* try { // try from 004411b8 to 004411bb has its CatchHandler @ 00444a84 */
  FUN_005e9eb8((QString *)&local_940,"qrc:/icon/ic_error_red.png");
  local_858 = local_940;
  local_940 = &QArrayData::shared_null;
  local_860 = 10;
                    /* try { // try from 004411dc to 004411df has its CatchHandler @ 00444a80 */
  FUN_005e9eb8((QString *)&local_948,"qrc:/icon/ic_error_red.png");
  local_848 = local_948;
  local_948 = &QArrayData::shared_null;
  local_850 = 0xb;
                    /* try { // try from 00441200 to 00441203 has its CatchHandler @ 00444a7c */
  FUN_005e9eb8((QString *)&local_950,"qrc:/icon/ic_error_red.png");
  local_838 = local_950;
  local_950 = &QArrayData::shared_null;
  local_840 = 0xc;
                    /* try { // try from 00441228 to 0044122b has its CatchHandler @ 00444a78 */
  FUN_005e9eb8((QString *)&local_958,"qrc:/icon/ic_error_yellow.png");
  local_828 = local_958;
  local_958 = &QArrayData::shared_null;
  local_830 = 0xd;
                    /* try { // try from 0044124c to 0044124f has its CatchHandler @ 00444a74 */
  FUN_005e9eb8((QString *)&local_960,"qrc:/icon/ic_error_yellow.png");
  local_818 = local_960;
  local_960 = &QArrayData::shared_null;
  local_820[0] = 0xe;
                    /* try { // try from 00441270 to 00441273 has its CatchHandler @ 00444a70 */
  FUN_005e9eb8((QString *)&local_968,"qrc:/icon/ic_error_red.png");
  local_808 = local_968;
  local_968 = &QArrayData::shared_null;
  local_810 = 0xf;
                    /* try { // try from 00441294 to 00441297 has its CatchHandler @ 00444a6c */
  FUN_005e9eb8((QString *)&local_970,"qrc:/icon/ic_error_red.png");
  local_7f8 = local_970;
  local_970 = &QArrayData::shared_null;
  local_800 = 0x10;
                    /* try { // try from 004412b8 to 004412bb has its CatchHandler @ 00444a68 */
  FUN_005e9eb8((QString *)&local_978,"qrc:/icon/ic_error_red.png");
  local_7e8 = local_978;
  local_978 = &QArrayData::shared_null;
  local_7f0 = 0x11;
                    /* try { // try from 004412dc to 004412df has its CatchHandler @ 00444a64 */
  FUN_005e9eb8((QString *)&local_980,"qrc:/icon/ic_error_red.png");
  local_7d8 = local_980;
  local_980 = &QArrayData::shared_null;
  local_7e0 = 0x12;
                    /* try { // try from 00441300 to 00441303 has its CatchHandler @ 00444a60 */
  FUN_005e9eb8((QString *)&local_988,"qrc:/icon/ic_error_red.png");
  local_7c8 = local_988;
  local_988 = &QArrayData::shared_null;
  local_7d0[0] = 0x13;
                    /* try { // try from 00441324 to 00441327 has its CatchHandler @ 00444a5c */
  FUN_005e9eb8((QString *)&local_990,"qrc:/icon/ic_error_red.png");
  local_7b8 = local_990;
  local_990 = &QArrayData::shared_null;
  local_7c0 = 0x14;
                    /* try { // try from 00441348 to 0044134b has its CatchHandler @ 00444a58 */
  FUN_005e9eb8((QString *)&local_998,"qrc:/icon/ic_error_red.png");
  local_7a8 = local_998;
  local_998 = &QArrayData::shared_null;
  local_7b0 = 0x15;
                    /* try { // try from 0044136c to 0044136f has its CatchHandler @ 00444a54 */
  FUN_005e9eb8((QString *)&local_9a0,"qrc:/icon/ic_error_red.png");
  local_798 = local_9a0;
  local_9a0 = &QArrayData::shared_null;
  local_7a0 = 0x16;
                    /* try { // try from 00441390 to 00441393 has its CatchHandler @ 00444a50 */
  FUN_005e9eb8((QString *)&local_9a8,"qrc:/icon/ic_error_red.png");
  local_788 = local_9a8;
  local_9a8 = &QArrayData::shared_null;
  local_790 = 0x17;
                    /* try { // try from 004413b4 to 004413b7 has its CatchHandler @ 00444a4c */
  FUN_005e9eb8((QString *)&local_9b0,"qrc:/icon/ic_error_red.png");
  local_778 = local_9b0;
  local_9b0 = &QArrayData::shared_null;
  local_780[0] = 0x18;
                    /* try { // try from 004413d8 to 004413db has its CatchHandler @ 00444a48 */
  FUN_005e9eb8((QString *)&local_9b8,"qrc:/icon/ic_error_red.png");
  local_768 = local_9b8;
  local_9b8 = &QArrayData::shared_null;
  local_770 = 0x1b;
                    /* try { // try from 004413fc to 004413ff has its CatchHandler @ 00444a44 */
  FUN_005e9eb8((QString *)&local_9c0,"qrc:/icon/ic_error_red.png");
  local_758 = local_9c0;
  local_9c0 = &QArrayData::shared_null;
  local_760 = 0x1c;
                    /* try { // try from 00441420 to 00441423 has its CatchHandler @ 00444a40 */
  FUN_005e9eb8((QString *)&local_9c8,"qrc:/icon/ic_error_red.png");
  local_748 = local_9c8;
  local_9c8 = &QArrayData::shared_null;
  local_750 = 0x1d;
                    /* try { // try from 00441444 to 00441447 has its CatchHandler @ 00444a3c */
  FUN_005e9eb8((QString *)&local_9d0,"qrc:/icon/ic_error_red.png");
  local_738 = local_9d0;
  local_9d0 = &QArrayData::shared_null;
  local_740 = 0x1e;
                    /* try { // try from 00441468 to 0044146b has its CatchHandler @ 00444a38 */
  FUN_005e9eb8((QString *)&local_9d8,"qrc:/icon/ic_error_red.png");
  local_728 = local_9d8;
  local_9d8 = &QArrayData::shared_null;
  local_730[0] = 0x22;
                    /* try { // try from 0044148c to 0044148f has its CatchHandler @ 00444a34 */
  FUN_005e9eb8((QString *)&local_9e0,"qrc:/icon/ic_error_red.png");
  local_718 = local_9e0;
  local_9e0 = &QArrayData::shared_null;
  local_720 = 0xb5;
                    /* try { // try from 004414b0 to 004414b3 has its CatchHandler @ 00444a30 */
  FUN_005e9eb8((QString *)&local_9e8,"qrc:/icon/ic_error_red.png");
  local_708 = local_9e8;
  local_9e8 = &QArrayData::shared_null;
  local_710 = 0xb6;
                    /* try { // try from 004414d4 to 004414d7 has its CatchHandler @ 00444a2c */
  FUN_005e9eb8((QString *)&local_9f0,"qrc:/icon/ic_error_red.png");
  local_6f8 = local_9f0;
  local_9f0 = &QArrayData::shared_null;
  local_700 = 0xb7;
                    /* try { // try from 004414f8 to 004414fb has its CatchHandler @ 00444a28 */
  FUN_005e9eb8((QString *)&local_9f8,"qrc:/icon/ic_error_red.png");
  local_6e8 = local_9f8;
  local_9f8 = &QArrayData::shared_null;
  local_6f0 = 0xb8;
                    /* try { // try from 0044151c to 0044151f has its CatchHandler @ 00444a24 */
  FUN_005e9eb8((QString *)&local_a00,"qrc:/icon/ic_error_red.png");
  local_6d8 = local_a00;
  local_a00 = &QArrayData::shared_null;
  local_6e0[0] = 0xb9;
                    /* try { // try from 00441540 to 00441543 has its CatchHandler @ 00444a20 */
  FUN_005e9eb8((QString *)&local_a08,"qrc:/icon/ic_error_red.png");
  local_6c8 = local_a08;
  local_a08 = &QArrayData::shared_null;
  local_6d0 = 0xba;
                    /* try { // try from 00441564 to 00441567 has its CatchHandler @ 00444a1c */
  FUN_005e9eb8((QString *)&local_a10,"qrc:/icon/ic_error_red.png");
  local_6b8 = local_a10;
  local_a10 = &QArrayData::shared_null;
  local_6c0 = 0xbb;
                    /* try { // try from 00441588 to 0044158b has its CatchHandler @ 00444a18 */
  FUN_005e9eb8((QString *)&local_a18,"qrc:/icon/ic_error_red.png");
  local_6a8 = local_a18;
  local_a18 = &QArrayData::shared_null;
  local_6b0 = 0xbc;
                    /* try { // try from 004415ac to 004415af has its CatchHandler @ 00444a14 */
  FUN_005e9eb8((QString *)&local_a20,"qrc:/icon/ic_error_red.png");
  local_698 = local_a20;
  local_a20 = &QArrayData::shared_null;
  local_6a0 = 0xbd;
                    /* try { // try from 004415d0 to 004415d3 has its CatchHandler @ 00444a10 */
  FUN_005e9eb8((QString *)&local_a28,"qrc:/icon/ic_error_red.png");
  local_688 = local_a28;
  local_a28 = &QArrayData::shared_null;
  local_690[0] = 0xbe;
                    /* try { // try from 004415f4 to 004415f7 has its CatchHandler @ 00444a0c */
  FUN_005e9eb8((QString *)&local_a30,"qrc:/icon/ic_error_red.png");
  local_678 = local_a30;
  local_a30 = &QArrayData::shared_null;
  local_680 = 0xbf;
                    /* try { // try from 00441618 to 0044161b has its CatchHandler @ 00444a08 */
  FUN_005e9eb8((QString *)&local_a38,"qrc:/icon/ic_error_red.png");
  local_668 = local_a38;
  local_a38 = &QArrayData::shared_null;
  local_670 = 0xc0;
                    /* try { // try from 0044163c to 0044163f has its CatchHandler @ 00444a04 */
  FUN_005e9eb8((QString *)&local_a40,"qrc:/icon/ic_error_red.png");
  local_658 = local_a40;
  local_a40 = &QArrayData::shared_null;
  local_660 = 0xc1;
                    /* try { // try from 00441660 to 00441663 has its CatchHandler @ 00444a00 */
  FUN_005e9eb8((QString *)&local_a48,"qrc:/icon/ic_error_red.png");
  local_648 = local_a48;
  local_a48 = &QArrayData::shared_null;
  local_650 = 0xc2;
                    /* try { // try from 00441684 to 00441687 has its CatchHandler @ 004449fc */
  FUN_005e9eb8((QString *)&local_a50,"qrc:/icon/ic_error_red.png");
  local_638 = local_a50;
  local_a50 = &QArrayData::shared_null;
  local_640[0] = 0xc3;
                    /* try { // try from 004416a8 to 004416ab has its CatchHandler @ 004449f8 */
  FUN_005e9eb8((QString *)&local_a58,"qrc:/icon/ic_error_red.png");
  local_628 = local_a58;
  local_a58 = &QArrayData::shared_null;
  local_630 = 0xc4;
                    /* try { // try from 004416cc to 004416cf has its CatchHandler @ 004449f4 */
  FUN_005e9eb8((QString *)&local_a60,"qrc:/icon/ic_error_red.png");
  local_618 = local_a60;
  local_a60 = &QArrayData::shared_null;
  local_620 = 0xc5;
                    /* try { // try from 004416f0 to 004416f3 has its CatchHandler @ 004449f0 */
  FUN_005e9eb8((QString *)&local_a68,"qrc:/icon/ic_error_red.png");
  local_608 = local_a68;
  local_a68 = &QArrayData::shared_null;
  local_610 = 0xc6;
                    /* try { // try from 00441714 to 00441717 has its CatchHandler @ 004449ec */
  FUN_005e9eb8((QString *)&local_a70,"qrc:/icon/ic_error_yellow.png");
  local_5f8 = local_a70;
  local_a70 = &QArrayData::shared_null;
  local_600 = 0x19;
                    /* try { // try from 00441738 to 0044173b has its CatchHandler @ 004449e8 */
  FUN_005e9eb8((QString *)&local_a78,"qrc:/icon/ic_error_yellow.png");
  local_5e8 = local_a78;
  local_a78 = &QArrayData::shared_null;
  local_5f0[0] = 0x1a;
                    /* try { // try from 0044175c to 0044175f has its CatchHandler @ 004449e4 */
  FUN_005e9eb8((QString *)&local_a80,"qrc:/icon/ic_error_red.png");
  local_5d8 = local_a80;
  local_a80 = &QArrayData::shared_null;
  local_5e0 = 0x1f;
                    /* try { // try from 00441780 to 00441783 has its CatchHandler @ 004449e0 */
  FUN_005e9eb8((QString *)&local_a88,"qrc:/icon/ic_error_red.png");
  local_5c8 = local_a88;
  local_a88 = &QArrayData::shared_null;
  local_5d0[0] = 0x20;
                    /* try { // try from 004417a4 to 004417a7 has its CatchHandler @ 004449dc */
  FUN_005e9eb8((QString *)&local_a90,"qrc:/icon/ic_error_yellow.png");
  local_5b8 = local_a90;
  local_a90 = &QArrayData::shared_null;
  local_5c0[0] = 0x21;
                    /* try { // try from 004417c8 to 004417cb has its CatchHandler @ 004449d8 */
  FUN_005e9eb8((QString *)&local_a98,"qrc:/icon/ic_error_yellow.png");
  local_5a8 = local_a98;
  local_a98 = &QArrayData::shared_null;
  local_5b0 = 0x25;
                    /* try { // try from 004417ec to 004417ef has its CatchHandler @ 004449d4 */
  FUN_005e9eb8((QString *)&local_aa0,"qrc:/icon/ic_error_yellow.png");
  local_598 = local_aa0;
  local_aa0 = &QArrayData::shared_null;
  local_5a0[0] = 0x26;
                    /* try { // try from 00441810 to 00441813 has its CatchHandler @ 004449d0 */
  FUN_005e9eb8((QString *)&local_aa8,"qrc:/icon/ic_error_yellow.png");
  local_588 = local_aa8;
  local_aa8 = &QArrayData::shared_null;
  local_590 = 0x27;
                    /* try { // try from 00441834 to 00441837 has its CatchHandler @ 004449cc */
  FUN_005e9eb8((QString *)&local_ab0,"qrc:/icon/ic_error_red.png");
  local_578 = local_ab0;
  local_ab0 = &QArrayData::shared_null;
  local_580 = 0x28;
                    /* try { // try from 00441858 to 0044185b has its CatchHandler @ 004449c8 */
  FUN_005e9eb8((QString *)&local_ab8,"qrc:/icon/ic_error_yellow.png");
  local_568 = local_ab8;
  local_ab8 = &QArrayData::shared_null;
  local_570 = 0x29;
                    /* try { // try from 00441888 to 0044188b has its CatchHandler @ 004449c4 */
  FUN_005e9eb8((QString *)&local_ac0,"qrc:/icon/ic_error_yellow.png");
  local_558 = local_ac0;
  local_ac0 = &QArrayData::shared_null;
  local_560 = 0x2a;
                    /* try { // try from 004418b8 to 004418bb has its CatchHandler @ 004449c0 */
  FUN_005e9eb8((QString *)&local_ac8,"qrc:/icon/ic_error_yellow.png");
  local_548 = local_ac8;
  local_ac8 = &QArrayData::shared_null;
  local_550[0] = 0x2b;
                    /* try { // try from 004418e8 to 004418eb has its CatchHandler @ 004449bc */
  FUN_005e9eb8((QString *)&local_ad0,"qrc:/icon/ic_error_yellow.png");
  local_538 = local_ad0;
  local_ad0 = &QArrayData::shared_null;
  local_540 = 0x2c;
                    /* try { // try from 00441918 to 0044191b has its CatchHandler @ 004449b8 */
  FUN_005e9eb8((QString *)&local_ad8,"qrc:/icon/ic_error_yellow.png");
  local_528 = local_ad8;
  local_ad8 = &QArrayData::shared_null;
  local_530 = 0x2e;
                    /* try { // try from 00441948 to 0044194b has its CatchHandler @ 004449b4 */
  FUN_005e9eb8((QString *)&local_ae0,"qrc:/icon/ic_error_yellow.png");
  local_518 = local_ae0;
  local_ae0 = &QArrayData::shared_null;
  local_520 = 0x2f;
                    /* try { // try from 00441978 to 0044197b has its CatchHandler @ 004449b0 */
  FUN_005e9eb8((QString *)&local_ae8,"qrc:/icon/ic_error_yellow.png");
  local_508 = local_ae8;
  local_ae8 = &QArrayData::shared_null;
  local_510 = 0x30;
                    /* try { // try from 004419a8 to 004419ab has its CatchHandler @ 004449ac */
  FUN_005e9eb8((QString *)&local_af0,"qrc:/icon/ic_error_yellow.png");
  local_4f8 = local_af0;
  local_af0 = &QArrayData::shared_null;
  local_500[0] = 0x33;
                    /* try { // try from 004419d8 to 004419db has its CatchHandler @ 004449a8 */
  FUN_005e9eb8((QString *)&local_af8,"qrc:/icon/ic_error_yellow.png");
  local_4e8 = local_af8;
  local_af8 = &QArrayData::shared_null;
  local_4f0 = 0x34;
                    /* try { // try from 00441a08 to 00441a0b has its CatchHandler @ 004449a4 */
  FUN_005e9eb8((QString *)&local_b00,"qrc:/icon/ic_error_yellow.png");
  local_4d8 = local_b00;
  local_b00 = &QArrayData::shared_null;
  local_4e0 = 0x35;
                    /* try { // try from 00441a38 to 00441a3b has its CatchHandler @ 004449a0 */
  FUN_005e9eb8((QString *)&local_b08,"qrc:/icon/ic_error_yellow.png");
  local_4c8 = local_b08;
  local_b08 = &QArrayData::shared_null;
  local_4d0 = 0x36;
                    /* try { // try from 00441a68 to 00441a6b has its CatchHandler @ 0044499c */
  FUN_005e9eb8((QString *)&local_b10,"qrc:/icon/ic_error_yellow.png");
  local_4b8 = local_b10;
  local_b10 = &QArrayData::shared_null;
  local_4c0 = 0x37;
                    /* try { // try from 00441a98 to 00441a9b has its CatchHandler @ 00444998 */
  FUN_005e9eb8((QString *)&local_b18,"qrc:/icon/ic_error_yellow.png");
  local_4a8 = local_b18;
  local_b18 = &QArrayData::shared_null;
  local_4b0[0] = 0x38;
                    /* try { // try from 00441ac8 to 00441acb has its CatchHandler @ 00444994 */
  FUN_005e9eb8((QString *)&local_b20,"qrc:/icon/ic_error_yellow.png");
  local_498 = local_b20;
  local_b20 = &QArrayData::shared_null;
  local_4a0 = 0x39;
                    /* try { // try from 00441af8 to 00441afb has its CatchHandler @ 00444990 */
  FUN_005e9eb8((QString *)&local_b28,"qrc:/icon/ic_error_yellow.png");
  local_488 = local_b28;
  local_b28 = &QArrayData::shared_null;
  local_490 = 0x3a;
                    /* try { // try from 00441b28 to 00441b2b has its CatchHandler @ 0044498c */
  FUN_005e9eb8((QString *)&local_b30,"qrc:/icon/ic_error_yellow.png");
  local_478 = local_b30;
  local_b30 = &QArrayData::shared_null;
  local_480 = 0x3b;
                    /* try { // try from 00441b58 to 00441b5b has its CatchHandler @ 00444988 */
  FUN_005e9eb8((QString *)&local_b38,"");
  local_468 = local_b38;
  local_b38 = &QArrayData::shared_null;
  local_470 = 0x80;
                    /* try { // try from 00441b88 to 00441b8b has its CatchHandler @ 00444984 */
  FUN_005e9eb8((QString *)&local_b40,"");
  local_458 = local_b40;
  local_b40 = &QArrayData::shared_null;
  local_460[0] = 0x81;
                    /* try { // try from 00441bb8 to 00441bbb has its CatchHandler @ 00444980 */
  FUN_005e9eb8((QString *)&local_b48,"qrc:/icon/ic_error_yellow.png");
  local_448 = local_b48;
  local_b48 = &QArrayData::shared_null;
  local_450 = 0x3c;
                    /* try { // try from 00441be8 to 00441beb has its CatchHandler @ 0044497c */
  FUN_005e9eb8((QString *)&local_b50,"qrc:/icon/ic_error_yellow.png");
  local_438 = local_b50;
  local_b50 = &QArrayData::shared_null;
  local_440 = 0x3d;
                    /* try { // try from 00441c18 to 00441c1b has its CatchHandler @ 00444978 */
  FUN_005e9eb8((QString *)&local_b58,"qrc:/icon/ic_error_yellow.png");
  local_428 = local_b58;
  local_b58 = &QArrayData::shared_null;
  local_430 = 0x3e;
                    /* try { // try from 00441c48 to 00441c4b has its CatchHandler @ 00444974 */
  FUN_005e9eb8((QString *)&local_b60,"qrc:/icon/ic_error_yellow.png");
  local_418 = local_b60;
  local_b60 = &QArrayData::shared_null;
  local_420 = 0x3f;
                    /* try { // try from 00441c78 to 00441c7b has its CatchHandler @ 00444970 */
  FUN_005e9eb8((QString *)&local_b68,"qrc:/icon/ic_error_yellow.png");
  local_408 = local_b68;
  local_b68 = &QArrayData::shared_null;
  local_410[0] = 0x42;
                    /* try { // try from 00441ca8 to 00441cab has its CatchHandler @ 0044496c */
  FUN_005e9eb8((QString *)&local_b70,"qrc:/icon/ic_error_yellow.png");
  local_3f8 = local_b70;
  local_b70 = &QArrayData::shared_null;
  local_400 = 0x43;
                    /* try { // try from 00441cd8 to 00441cdb has its CatchHandler @ 00444968 */
  FUN_005e9eb8((QString *)&local_b78,"qrc:/icon/ic_error_yellow.png");
  local_3e8 = local_b78;
  local_b78 = &QArrayData::shared_null;
  local_3f0 = 0x44;
                    /* try { // try from 00441d08 to 00441d0b has its CatchHandler @ 00444964 */
  FUN_005e9eb8((QString *)&local_b80,"qrc:/icon/ic_error_yellow.png");
  local_3d8 = local_b80;
  local_b80 = &QArrayData::shared_null;
  local_3e0 = 0x45;
                    /* try { // try from 00441d38 to 00441d3b has its CatchHandler @ 00444960 */
  FUN_005e9eb8((QString *)&local_b88,"qrc:/icon/ic_error_yellow.png");
  local_3c8 = local_b88;
  local_b88 = &QArrayData::shared_null;
  local_3d0 = 0x46;
                    /* try { // try from 00441d68 to 00441d6b has its CatchHandler @ 0044495c */
  FUN_005e9eb8((QString *)&local_b90,"qrc:/icon/ic_error_yellow.png");
  local_3b8 = local_b90;
  local_b90 = &QArrayData::shared_null;
  local_3c0[0] = 0x47;
                    /* try { // try from 00441d98 to 00441d9b has its CatchHandler @ 00444958 */
  FUN_005e9eb8((QString *)&local_b98,"qrc:/icon/ic_error_yellow.png");
  local_3a8 = local_b98;
  local_b98 = &QArrayData::shared_null;
  local_3b0 = 0x48;
                    /* try { // try from 00441dc8 to 00441dcb has its CatchHandler @ 00444954 */
  FUN_005e9eb8((QString *)&local_ba0,"qrc:/icon/ic_error_yellow.png");
  local_398 = local_ba0;
  local_ba0 = &QArrayData::shared_null;
  local_3a0 = 0x49;
                    /* try { // try from 00441df8 to 00441dfb has its CatchHandler @ 00444950 */
  FUN_005e9eb8((QString *)&local_ba8,"qrc:/icon/ic_error_yellow.png");
  local_388 = local_ba8;
  local_ba8 = &QArrayData::shared_null;
  local_390 = 0x4b;
                    /* try { // try from 00441e28 to 00441e2b has its CatchHandler @ 0044494c */
  FUN_005e9eb8((QString *)&local_bb0,"qrc:/icon/ic_error_yellow.png");
  local_378 = local_bb0;
  local_bb0 = &QArrayData::shared_null;
  local_380 = 0x4c;
                    /* try { // try from 00441e58 to 00441e5b has its CatchHandler @ 00444948 */
  FUN_005e9eb8((QString *)&local_bb8,"qrc:/icon/ic_error_yellow.png");
  local_368 = local_bb8;
  local_bb8 = &QArrayData::shared_null;
  local_370[0] = 0x4d;
                    /* try { // try from 00441e88 to 00441e8b has its CatchHandler @ 00444944 */
  FUN_005e9eb8((QString *)&local_bc0,"qrc:/icon/ic_error_yellow.png");
  local_358 = local_bc0;
  local_bc0 = &QArrayData::shared_null;
  local_360[0] = 0x40;
                    /* try { // try from 00441eb8 to 00441ebb has its CatchHandler @ 0044493c */
  FUN_005e9eb8((QString *)&local_bc8,"qrc:/icon/ic_error_yellow.png");
  local_348 = local_bc8;
  local_bc8 = &QArrayData::shared_null;
  local_350[0] = 0x41;
                    /* try { // try from 00441ee8 to 00441eeb has its CatchHandler @ 00444934 */
  FUN_005e9eb8((QString *)&local_bd0,"qrc:/icon/ic_error_yellow.png");
  local_338 = local_bd0;
  local_bd0 = &QArrayData::shared_null;
  local_340 = 0x4a;
                    /* try { // try from 00441f18 to 00441f1b has its CatchHandler @ 0044492c */
  FUN_005e9eb8((QString *)&local_bd8,&DAT_006dcdb8);
  local_328 = local_bd8;
  local_bd8 = &QArrayData::shared_null;
  local_330 = 0x82;
                    /* try { // try from 00441f48 to 00441f4b has its CatchHandler @ 00444924 */
  FUN_005e9eb8((QString *)&local_be0,&DAT_006dcde8);
  local_318 = local_be0;
  local_be0 = &QArrayData::shared_null;
  local_320 = 0x83;
                    /* try { // try from 00441f78 to 00441f7b has its CatchHandler @ 0044491c */
  FUN_005e9eb8((QString *)&local_be8,&DAT_006dcd70);
  local_308 = local_be8;
  local_be8 = &QArrayData::shared_null;
  local_310 = 0x84;
                    /* try { // try from 00441fa4 to 00441fa7 has its CatchHandler @ 00444914 */
  FUN_005e9eb8((QString *)&local_bf0,&DAT_006dce48);
  local_2f8 = local_bf0;
  local_bf0 = &QArrayData::shared_null;
  local_300 = 0x85;
                    /* try { // try from 00441fd4 to 00441fd7 has its CatchHandler @ 0044490c */
  FUN_005e9eb8((QString *)&local_bf8,&DAT_006dccd8);
  local_2e8 = local_bf8;
  local_bf8 = &QArrayData::shared_null;
  local_2f0 = 0x86;
                    /* try { // try from 00442004 to 00442007 has its CatchHandler @ 00444904 */
  FUN_005e9eb8((QString *)&local_c00,&DAT_006dcec0);
  local_2d8 = local_c00;
  local_c00 = &QArrayData::shared_null;
  local_2e0 = 0x87;
                    /* try { // try from 00442034 to 00442037 has its CatchHandler @ 004448fc */
  FUN_005e9eb8((QString *)&local_c08,&DAT_006dce88);
  local_2c8 = local_c08;
  local_c08 = &QArrayData::shared_null;
  local_2d0 = 0x88;
                    /* try { // try from 00442064 to 00442067 has its CatchHandler @ 004448f4 */
  FUN_005e9eb8((QString *)&local_c10,&DAT_006dce10);
  local_2b8 = local_c10;
  local_c10 = &QArrayData::shared_null;
  local_2c0 = 0x89;
                    /* try { // try from 00442094 to 00442097 has its CatchHandler @ 004448ec */
  FUN_005e9eb8((QString *)&local_c18,&DAT_006dcf30);
  local_2a8 = local_c18;
  local_c18 = &QArrayData::shared_null;
  local_2b0 = 0x8a;
                    /* try { // try from 004420c4 to 004420c7 has its CatchHandler @ 004448e4 */
  FUN_005e9eb8((QString *)&local_c20,&DAT_006dccb0);
  local_298 = local_c20;
  local_c20 = &QArrayData::shared_null;
  local_2a0 = 0x8b;
                    /* try { // try from 004420f4 to 004420f7 has its CatchHandler @ 004448dc */
  FUN_005e9eb8((QString *)&local_c28,&DAT_006dcf50);
  local_288 = local_c28;
  local_c28 = &QArrayData::shared_null;
  local_290 = 0x8c;
                    /* try { // try from 00442124 to 00442127 has its CatchHandler @ 004448d4 */
  FUN_005e9eb8((QString *)&local_c30,&DAT_006dcc58);
  local_278 = local_c30;
  local_c30 = &QArrayData::shared_null;
  local_280 = 0x8d;
                    /* try { // try from 00442154 to 00442157 has its CatchHandler @ 004448cc */
  FUN_005e9eb8((QString *)&local_c38,&DAT_006dcd18);
  local_268 = local_c38;
  local_c38 = &QArrayData::shared_null;
  local_270 = 0x8e;
                    /* try { // try from 00442184 to 00442187 has its CatchHandler @ 004448c4 */
  FUN_005e9eb8((QString *)&local_c40,&DAT_006dcd50);
  local_258 = local_c40;
  local_c40 = &QArrayData::shared_null;
  local_260 = 0x8f;
                    /* try { // try from 004421b4 to 004421b7 has its CatchHandler @ 004448bc */
  FUN_005e9eb8((QString *)&local_c48,&DAT_006dcf68);
  local_248 = local_c48;
  local_c48 = &QArrayData::shared_null;
  local_250 = 0x90;
                    /* try { // try from 004421e4 to 004421e7 has its CatchHandler @ 004448b4 */
  FUN_005e9eb8((QString *)&local_c50,&DAT_006dcf88);
  local_238 = local_c50;
  local_c50 = &QArrayData::shared_null;
  local_240 = 0x91;
                    /* try { // try from 00442214 to 00442217 has its CatchHandler @ 004448ac */
  FUN_005e9eb8((QString *)&local_c58,&DAT_006dcfa8);
  local_228 = local_c58;
  local_c58 = &QArrayData::shared_null;
  local_230 = 0x92;
                    /* try { // try from 00442244 to 00442247 has its CatchHandler @ 004448a4 */
  FUN_005e9eb8((QString *)&local_c60,&DAT_006dcfc0);
  local_218 = local_c60;
  local_c60 = &QArrayData::shared_null;
  local_220 = 0x93;
                    /* try { // try from 00442274 to 00442277 has its CatchHandler @ 0044489c */
  FUN_005e9eb8((QString *)&local_c68,&DAT_006dcfe8);
  local_208 = local_c68;
  local_c68 = &QArrayData::shared_null;
  local_210 = 0x94;
                    /* try { // try from 004422a4 to 004422a7 has its CatchHandler @ 00444894 */
  FUN_005e9eb8((QString *)&local_c70,&DAT_006dd000);
  local_1f8 = local_c70;
  local_c70 = &QArrayData::shared_null;
  local_200 = 0x95;
                    /* try { // try from 004422d4 to 004422d7 has its CatchHandler @ 0044488c */
  FUN_005e9eb8((QString *)&local_c78,&DAT_006dd018);
  local_1e8 = local_c78;
  local_c78 = &QArrayData::shared_null;
  local_1f0 = 0x96;
                    /* try { // try from 00442304 to 00442307 has its CatchHandler @ 00444884 */
  FUN_005e9eb8((QString *)&local_c80,&DAT_006dcd88);
  local_1d8 = local_c80;
  local_c80 = &QArrayData::shared_null;
  local_1e0 = 0x97;
                    /* try { // try from 00442334 to 00442337 has its CatchHandler @ 0044487c */
  FUN_005e9eb8((QString *)&local_c88,&DAT_006dce88);
  local_1c8 = local_c88;
  local_c88 = &QArrayData::shared_null;
  local_1d0 = 0x98;
                    /* try { // try from 00442364 to 00442367 has its CatchHandler @ 00444874 */
  FUN_005e9eb8((QString *)&local_c90,&DAT_006dcc58);
  local_1b8 = local_c90;
  local_c90 = &QArrayData::shared_null;
  local_1c0 = 0x99;
                    /* try { // try from 00442394 to 00442397 has its CatchHandler @ 0044486c */
  FUN_005e9eb8((QString *)&local_c98,&DAT_006dccb0);
  local_1a8 = local_c98;
  local_c98 = &QArrayData::shared_null;
  local_1b0 = 0x9a;
                    /* try { // try from 004423c4 to 004423c7 has its CatchHandler @ 00444864 */
  FUN_005e9eb8((QString *)&local_ca0,&DAT_006dccd8);
  local_198 = local_ca0;
  local_ca0 = &QArrayData::shared_null;
  local_1a0 = 0x9b;
                    /* try { // try from 004423f4 to 004423f7 has its CatchHandler @ 0044485c */
  FUN_005e9eb8((QString *)&local_ca8,&DAT_006dcd18);
  local_188 = local_ca8;
  local_ca8 = &QArrayData::shared_null;
  local_190 = 0x9c;
                    /* try { // try from 00442424 to 00442427 has its CatchHandler @ 00444854 */
  FUN_005e9eb8((QString *)&local_cb0,&DAT_006dccd8);
  local_178 = local_cb0;
  local_cb0 = &QArrayData::shared_null;
  local_180 = 0x9d;
                    /* try { // try from 00442454 to 00442457 has its CatchHandler @ 0044484c */
  FUN_005e9eb8((QString *)&local_cb8,&DAT_006dcc58);
  local_168 = local_cb8;
  local_cb8 = &QArrayData::shared_null;
  local_170 = 0x9e;
                    /* try { // try from 00442488 to 0044248b has its CatchHandler @ 00444844 */
  FUN_005e9eb8((QString *)&local_cc0,&DAT_006dcd50);
  local_158 = local_cc0;
  local_cc0 = &QArrayData::shared_null;
  local_160 = 0x9f;
                    /* try { // try from 004424bc to 004424bf has its CatchHandler @ 0044483c */
  FUN_005e9eb8((QString *)&local_cc8,&DAT_006dccb0);
  local_148 = local_cc8;
  local_cc8 = &QArrayData::shared_null;
  local_150 = 0xa0;
                    /* try { // try from 004424f0 to 004424f3 has its CatchHandler @ 00444834 */
  FUN_005e9eb8((QString *)&local_cd0,&DAT_006dcd70);
  local_138 = local_cd0;
  local_cd0 = &QArrayData::shared_null;
  local_140 = 0xa2;
                    /* try { // try from 00442520 to 00442523 has its CatchHandler @ 0044482c */
  FUN_005e9eb8((QString *)&local_cd8,&DAT_006dcc58);
  local_128 = local_cd8;
  local_cd8 = &QArrayData::shared_null;
  local_130 = 0xa3;
                    /* try { // try from 00442550 to 00442553 has its CatchHandler @ 00444824 */
  FUN_005e9eb8((QString *)&local_ce0,&DAT_006dcc58);
  local_118 = local_ce0;
  local_ce0 = &QArrayData::shared_null;
  local_120 = 0xa4;
                    /* try { // try from 00442584 to 00442587 has its CatchHandler @ 0044481c */
  FUN_005e9eb8((QString *)&local_ce8,&DAT_006dcd88);
  local_108 = local_ce8;
  local_ce8 = &QArrayData::shared_null;
  local_110 = 0xa5;
                    /* try { // try from 004425b4 to 004425b7 has its CatchHandler @ 00444814 */
  FUN_005e9eb8((QString *)&local_cf0,&DAT_006dcc58);
  local_f8 = local_cf0;
  local_cf0 = &QArrayData::shared_null;
  local_100 = 0xa6;
                    /* try { // try from 004425e4 to 004425e7 has its CatchHandler @ 0044480c */
  FUN_005e9eb8((QString *)&local_cf8,&DAT_006dcc58);
  local_e8 = local_cf8;
  local_cf8 = &QArrayData::shared_null;
  local_f0 = 0xa7;
                    /* try { // try from 00442614 to 00442617 has its CatchHandler @ 00444804 */
  FUN_005e9eb8((QString *)&local_d00,&DAT_006dcdb8);
  local_d8 = local_d00;
  local_d00 = &QArrayData::shared_null;
  local_e0 = 0xa8;
                    /* try { // try from 00442648 to 0044264b has its CatchHandler @ 004447fc */
  FUN_005e9eb8((QString *)&local_d08,&DAT_006dcdb8);
  local_c8 = local_d08;
  local_d08 = &QArrayData::shared_null;
  local_d0 = 0xa9;
                    /* try { // try from 0044267c to 0044267f has its CatchHandler @ 004447f4 */
  FUN_005e9eb8((QString *)&local_d10,&DAT_006dcde8);
  local_b8 = local_d10;
  local_d10 = &QArrayData::shared_null;
  local_c0 = 0xaa;
                    /* try { // try from 004426ac to 004426af has its CatchHandler @ 004447ec */
  FUN_005e9eb8((QString *)&local_d18,&DAT_006dce10);
  local_a8 = local_d18;
  local_d18 = &QArrayData::shared_null;
  local_b0 = 0xab;
                    /* try { // try from 004426e0 to 004426e3 has its CatchHandler @ 004447e4 */
  FUN_005e9eb8((QString *)&local_d20,&DAT_006dce10);
  local_98 = local_d20;
  local_d20 = &QArrayData::shared_null;
  local_a0 = 0xac;
                    /* try { // try from 00442710 to 00442713 has its CatchHandler @ 004447dc */
  FUN_005e9eb8((QString *)&local_d28,&DAT_006dce48);
  local_88 = local_d28;
  local_d28 = &QArrayData::shared_null;
  local_90 = 0xad;
                    /* try { // try from 00442740 to 00442743 has its CatchHandler @ 004447d4 */
  FUN_005e9eb8((QString *)&local_d30,&DAT_006dce48);
  local_78 = local_d30;
  local_d30 = &QArrayData::shared_null;
  local_80 = 0xae;
                    /* try { // try from 00442774 to 00442777 has its CatchHandler @ 004447cc */
  FUN_005e9eb8((QString *)&local_d38,&DAT_006dce48);
  local_68 = local_d38;
  local_d38 = &QArrayData::shared_null;
  local_70 = 0xaf;
                    /* try { // try from 004427a8 to 004427ab has its CatchHandler @ 004447c4 */
  FUN_005e9eb8((QString *)&local_d40,&DAT_006dce88);
  local_58 = local_d40;
  local_d40 = &QArrayData::shared_null;
  local_60 = 0xb0;
                    /* try { // try from 004427d8 to 004427db has its CatchHandler @ 004447bc */
  FUN_005e9eb8((QString *)&local_d48,&DAT_006dcfe8);
  local_48 = local_d48;
  local_d48 = &QArrayData::shared_null;
  local_50 = 0xb1;
                    /* try { // try from 0044280c to 0044280f has its CatchHandler @ 004447b4 */
  FUN_005e9eb8((QString *)&local_d50,&DAT_006dcec0);
  local_38 = local_d50;
  local_d50 = &QArrayData::shared_null;
  local_40 = 0xb2;
                    /* try { // try from 00442840 to 00442843 has its CatchHandler @ 004447ac */
  FUN_005e9eb8((QString *)&local_d58,&DAT_006dccd8);
  local_28 = local_d58;
  local_d58 = &QArrayData::shared_null;
  local_30 = 0xb3;
                    /* try { // try from 0044286c to 0044286f has its CatchHandler @ 004447a4 */
  FUN_005e9eb8((QString *)&local_d60,&DAT_006dcd18);
  local_18 = local_d60;
  local_d60 = &QArrayData::shared_null;
  local_20 = 0xb4;
                    /* try { // try from 004428a0 to 004428a3 has its CatchHandler @ 004445f4 */
  FUN_005e9eb8((QString *)&local_d68,&DAT_006dcd18);
  local_8 = local_d68;
  local_d68 = &QArrayData::shared_null;
  local_10[0] = 0xa1;
                    /* try { // try from 004428f4 to 004428f7 has its CatchHandler @ 004445c8 */
  FUN_005ece48(&DAT_01014310,local_8f0,&uStack0000000000000000,0,auStack_d70,auStack_d88,auStack_d90
               ,auStack_d78,auStack_d98,auStack_d80);
  pQVar14 = (QString *)local_10;
  do {
    while( true ) {
      pQVar4 = *(QArrayData **)(pQVar14 + 8);
      if (*(int *)pQVar4 != 0) break;
      QArrayData::deallocate(pQVar4,2,8);
LAB_00442940:
      pQVar14 = pQVar14 + -0x10;
      if ((QString *)&local_900 == pQVar14) goto LAB_0044294c;
    }
    if (*(int *)pQVar4 != -1) {
      do {
        iVar1 = *(int *)pQVar4;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
        if (bVar3) {
          *(int *)pQVar4 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 == 0) {
        QArrayData::deallocate(*(QArrayData **)(pQVar14 + 8),2,8);
        goto LAB_00442940;
      }
    }
    pQVar14 = pQVar14 + -0x10;
  } while ((QString *)&local_900 != pQVar14);
LAB_0044294c:
  QString::~QString((QString *)&local_d68);
  QString::~QString((QString *)&local_d60);
  QString::~QString((QString *)&local_d58);
  QString::~QString((QString *)&local_d50);
  QString::~QString((QString *)&local_d48);
  QString::~QString((QString *)&local_d40);
  QString::~QString((QString *)&local_d38);
  QString::~QString((QString *)&local_d30);
  QString::~QString((QString *)&local_d28);
  QString::~QString((QString *)&local_d20);
  QString::~QString((QString *)&local_d18);
  QString::~QString((QString *)&local_d10);
  QString::~QString((QString *)&local_d08);
  QString::~QString((QString *)&local_d00);
  QString::~QString((QString *)&local_cf8);
  QString::~QString((QString *)&local_cf0);
  QString::~QString((QString *)&local_ce8);
  QString::~QString((QString *)&local_ce0);
  QString::~QString((QString *)&local_cd8);
  QString::~QString((QString *)&local_cd0);
  QString::~QString((QString *)&local_cc8);
  QString::~QString((QString *)&local_cc0);
  QString::~QString((QString *)&local_cb8);
  QString::~QString((QString *)&local_cb0);
  QString::~QString((QString *)&local_ca8);
  QString::~QString((QString *)&local_ca0);
  QString::~QString((QString *)&local_c98);
  QString::~QString((QString *)&local_c90);
  QString::~QString((QString *)&local_c88);
  QString::~QString((QString *)&local_c80);
  QString::~QString((QString *)&local_c78);
  QString::~QString((QString *)&local_c70);
  QString::~QString((QString *)&local_c68);
  QString::~QString((QString *)&local_c60);
  QString::~QString((QString *)&local_c58);
  QString::~QString((QString *)&local_c50);
  QString::~QString((QString *)&local_c48);
  QString::~QString((QString *)&local_c40);
  QString::~QString((QString *)&local_c38);
  QString::~QString((QString *)&local_c30);
  QString::~QString((QString *)&local_c28);
  QString::~QString((QString *)&local_c20);
  QString::~QString((QString *)&local_c18);
  QString::~QString((QString *)&local_c10);
  QString::~QString((QString *)&local_c08);
  QString::~QString((QString *)&local_c00);
  QString::~QString((QString *)&local_bf8);
  QString::~QString((QString *)&local_bf0);
  QString::~QString((QString *)&local_be8);
  QString::~QString((QString *)&local_be0);
  QString::~QString((QString *)&local_bd8);
  QString::~QString((QString *)&local_bd0);
  QString::~QString((QString *)&local_bc8);
  QString::~QString((QString *)&local_bc0);
  QString::~QString((QString *)&local_bb8);
  QString::~QString((QString *)&local_bb0);
  QString::~QString((QString *)&local_ba8);
  QString::~QString((QString *)&local_ba0);
  QString::~QString((QString *)&local_b98);
  QString::~QString((QString *)&local_b90);
  QString::~QString((QString *)&local_b88);
  QString::~QString((QString *)&local_b80);
  QString::~QString((QString *)&local_b78);
  QString::~QString((QString *)&local_b70);
  QString::~QString((QString *)&local_b68);
  QString::~QString((QString *)&local_b60);
  QString::~QString((QString *)&local_b58);
  QString::~QString((QString *)&local_b50);
  QString::~QString((QString *)&local_b48);
  QString::~QString((QString *)&local_b40);
  QString::~QString((QString *)&local_b38);
  QString::~QString((QString *)&local_b30);
  QString::~QString((QString *)&local_b28);
  QString::~QString((QString *)&local_b20);
  QString::~QString((QString *)&local_b18);
  QString::~QString((QString *)&local_b10);
  QString::~QString((QString *)&local_b08);
  QString::~QString((QString *)&local_b00);
  QString::~QString((QString *)&local_af8);
  QString::~QString((QString *)&local_af0);
  QString::~QString((QString *)&local_ae8);
  QString::~QString((QString *)&local_ae0);
  QString::~QString((QString *)&local_ad8);
  QString::~QString((QString *)&local_ad0);
  QString::~QString((QString *)&local_ac8);
  QString::~QString((QString *)&local_ac0);
  QString::~QString((QString *)&local_ab8);
  QString::~QString((QString *)&local_ab0);
  QString::~QString((QString *)&local_aa8);
  QString::~QString((QString *)&local_aa0);
  QString::~QString((QString *)&local_a98);
  QString::~QString((QString *)&local_a90);
  QString::~QString((QString *)&local_a88);
  QString::~QString((QString *)&local_a80);
  QString::~QString((QString *)&local_a78);
  QString::~QString((QString *)&local_a70);
  QString::~QString((QString *)&local_a68);
  QString::~QString((QString *)&local_a60);
  QString::~QString((QString *)&local_a58);
  QString::~QString((QString *)&local_a50);
  QString::~QString((QString *)&local_a48);
  QString::~QString((QString *)&local_a40);
  QString::~QString((QString *)&local_a38);
  QString::~QString((QString *)&local_a30);
  QString::~QString((QString *)&local_a28);
  QString::~QString((QString *)&local_a20);
  QString::~QString((QString *)&local_a18);
  QString::~QString((QString *)&local_a10);
  QString::~QString((QString *)&local_a08);
  QString::~QString((QString *)&local_a00);
  QString::~QString((QString *)&local_9f8);
  QString::~QString((QString *)&local_9f0);
  QString::~QString((QString *)&local_9e8);
  QString::~QString((QString *)&local_9e0);
  QString::~QString((QString *)&local_9d8);
  QString::~QString((QString *)&local_9d0);
  QString::~QString((QString *)&local_9c8);
  QString::~QString((QString *)&local_9c0);
  QString::~QString((QString *)&local_9b8);
  QString::~QString((QString *)&local_9b0);
  QString::~QString((QString *)&local_9a8);
  QString::~QString((QString *)&local_9a0);
  QString::~QString((QString *)&local_998);
  QString::~QString((QString *)&local_990);
  QString::~QString((QString *)&local_988);
  QString::~QString((QString *)&local_980);
  QString::~QString((QString *)&local_978);
  QString::~QString((QString *)&local_970);
  QString::~QString((QString *)&local_968);
  QString::~QString((QString *)&local_960);
  QString::~QString((QString *)&local_958);
  QString::~QString((QString *)&local_950);
  QString::~QString((QString *)&local_948);
  QString::~QString((QString *)&local_940);
  QString::~QString((QString *)&local_938);
  QString::~QString((QString *)&local_930);
  QString::~QString((QString *)&local_928);
  QString::~QString((QString *)&local_920);
  QString::~QString((QString *)&local_918);
  QString::~QString((QString *)&local_910);
  QString::~QString((QString *)&local_908);
  QString::~QString((QString *)&local_900);
  QString::~QString((QString *)&local_8f8);
  __cxa_atexit(std::
               unordered_map<mmi::notification::NotificationID2,QString,std::hash<mmi::notification::NotificationID2>,std::equal_to<mmi::notification::NotificationID2>,std::allocator<std::pair<mmi::notification::NotificationID2_const,QString>>>
               ::~unordered_map,&DAT_01014310,&DAT_0100fdd0);
  FUN_005e9eb8((QString *)&local_8f8,"#FF0000");
  local_8e8 = local_8f8;
  local_8f8 = &QArrayData::shared_null;
  local_8f0[0] = 1;
                    /* try { // try from 00442e14 to 00442e17 has its CatchHandler @ 004445c0 */
  FUN_005e9eb8((QString *)&local_900,"#FF0000");
  local_8d8 = local_900;
  local_900 = &QArrayData::shared_null;
  local_8e0 = 2;
                    /* try { // try from 00442e38 to 00442e3b has its CatchHandler @ 004445b8 */
  FUN_005e9eb8((QString *)&local_908,"#FF0000");
  local_8c8 = local_908;
  local_908 = &QArrayData::shared_null;
  local_8d0 = 3;
                    /* try { // try from 00442e5c to 00442e5f has its CatchHandler @ 004445b0 */
  FUN_005e9eb8((QString *)&local_910,"#FF0000");
  local_8b8 = local_910;
  local_910 = &QArrayData::shared_null;
  local_8c0[0] = 4;
                    /* try { // try from 00442e80 to 00442e83 has its CatchHandler @ 004445a8 */
  FUN_005e9eb8((QString *)&local_918,"#FF0000");
  local_8a8 = local_918;
  local_918 = &QArrayData::shared_null;
  local_8b0 = 5;
                    /* try { // try from 00442ea4 to 00442ea7 has its CatchHandler @ 004445a0 */
  FUN_005e9eb8((QString *)&local_920,"#FF0000");
  local_898 = local_920;
  local_920 = &QArrayData::shared_null;
  local_8a0 = 6;
                    /* try { // try from 00442ec8 to 00442ecb has its CatchHandler @ 00444598 */
  FUN_005e9eb8((QString *)&local_928,"#FF0000");
  local_888 = local_928;
  local_928 = &QArrayData::shared_null;
  local_890 = 7;
                    /* try { // try from 00442eec to 00442eef has its CatchHandler @ 00444590 */
  FUN_005e9eb8((QString *)&local_930,"#FF0000");
  local_878 = local_930;
  local_930 = &QArrayData::shared_null;
  local_880 = 8;
                    /* try { // try from 00442f10 to 00442f13 has its CatchHandler @ 00444588 */
  FUN_005e9eb8((QString *)&local_938,"#FF0000");
  local_868 = local_938;
  local_938 = &QArrayData::shared_null;
  local_870[0] = 9;
                    /* try { // try from 00442f34 to 00442f37 has its CatchHandler @ 00444580 */
  FUN_005e9eb8((QString *)&local_940,"#FF0000");
  local_858 = local_940;
  local_940 = &QArrayData::shared_null;
  local_860 = 10;
                    /* try { // try from 00442f58 to 00442f5b has its CatchHandler @ 00444578 */
  FUN_005e9eb8((QString *)&local_948,"#FF0000");
  local_848 = local_948;
  local_948 = &QArrayData::shared_null;
  local_850 = 0xb;
                    /* try { // try from 00442f7c to 00442f7f has its CatchHandler @ 00444570 */
  FUN_005e9eb8((QString *)&local_950,"#FF0000");
  local_838 = local_950;
  local_950 = &QArrayData::shared_null;
  local_840 = 0xc;
                    /* try { // try from 00442fa0 to 00442fa3 has its CatchHandler @ 00444568 */
  FUN_005e9eb8((QString *)&local_958,"#FF0000");
  local_828 = local_958;
  local_958 = &QArrayData::shared_null;
  local_830 = 0xd;
                    /* try { // try from 00442fc4 to 00442fc7 has its CatchHandler @ 00444560 */
  FUN_005e9eb8((QString *)&local_960,"#FF0000");
  local_818 = local_960;
  local_960 = &QArrayData::shared_null;
  local_820[0] = 0xe;
                    /* try { // try from 00442fe8 to 00442feb has its CatchHandler @ 00444558 */
  FUN_005e9eb8((QString *)&local_968,"#FF0000");
  local_808 = local_968;
  local_968 = &QArrayData::shared_null;
  local_810 = 0xf;
                    /* try { // try from 0044300c to 0044300f has its CatchHandler @ 00444550 */
  FUN_005e9eb8((QString *)&local_970,"#FF0000");
  local_7f8 = local_970;
  local_970 = &QArrayData::shared_null;
  local_800 = 0x10;
                    /* try { // try from 00443030 to 00443033 has its CatchHandler @ 00444548 */
  FUN_005e9eb8((QString *)&local_978,"#FF0000");
  local_7e8 = local_978;
  local_978 = &QArrayData::shared_null;
  local_7f0 = 0x11;
                    /* try { // try from 00443054 to 00443057 has its CatchHandler @ 00444540 */
  FUN_005e9eb8((QString *)&local_980,"#FF0000");
  local_7d8 = local_980;
  local_980 = &QArrayData::shared_null;
  local_7e0 = 0x12;
                    /* try { // try from 00443078 to 0044307b has its CatchHandler @ 00444538 */
  FUN_005e9eb8((QString *)&local_988,"#FF0000");
  local_7c8 = local_988;
  local_988 = &QArrayData::shared_null;
  local_7d0[0] = 0x13;
                    /* try { // try from 0044309c to 0044309f has its CatchHandler @ 00444530 */
  FUN_005e9eb8((QString *)&local_990,"#FF0000");
  local_7b8 = local_990;
  local_990 = &QArrayData::shared_null;
  local_7c0 = 0x14;
                    /* try { // try from 004430c0 to 004430c3 has its CatchHandler @ 00444528 */
  FUN_005e9eb8((QString *)&local_998,"#FF0000");
  local_7a8 = local_998;
  local_998 = &QArrayData::shared_null;
  local_7b0 = 0x15;
                    /* try { // try from 004430e4 to 004430e7 has its CatchHandler @ 00444520 */
  FUN_005e9eb8((QString *)&local_9a0,"#FF0000");
  local_798 = local_9a0;
  local_9a0 = &QArrayData::shared_null;
  local_7a0 = 0x16;
                    /* try { // try from 00443108 to 0044310b has its CatchHandler @ 00444518 */
  FUN_005e9eb8((QString *)&local_9a8,"#FF0000");
  local_788 = local_9a8;
  local_9a8 = &QArrayData::shared_null;
  local_790 = 0x17;
                    /* try { // try from 0044312c to 0044312f has its CatchHandler @ 00444510 */
  FUN_005e9eb8((QString *)&local_9b0,"#FF0000");
  local_778 = local_9b0;
  local_9b0 = &QArrayData::shared_null;
  local_780[0] = 0x18;
                    /* try { // try from 00443150 to 00443153 has its CatchHandler @ 00444508 */
  FUN_005e9eb8((QString *)&local_9b8,"#FF0000");
  local_768 = local_9b8;
  local_9b8 = &QArrayData::shared_null;
  local_770 = 0x1b;
                    /* try { // try from 00443174 to 00443177 has its CatchHandler @ 00444500 */
  FUN_005e9eb8((QString *)&local_9c0,"#FF0000");
  local_758 = local_9c0;
  local_9c0 = &QArrayData::shared_null;
  local_760 = 0x1c;
                    /* try { // try from 00443198 to 0044319b has its CatchHandler @ 004444f8 */
  FUN_005e9eb8((QString *)&local_9c8,"#FF0000");
  local_748 = local_9c8;
  local_9c8 = &QArrayData::shared_null;
  local_750 = 0x1d;
                    /* try { // try from 004431bc to 004431bf has its CatchHandler @ 004444f0 */
  FUN_005e9eb8((QString *)&local_9d0,"#FF0000");
  local_738 = local_9d0;
  local_9d0 = &QArrayData::shared_null;
  local_740 = 0x1e;
                    /* try { // try from 004431e0 to 004431e3 has its CatchHandler @ 004444e8 */
  FUN_005e9eb8((QString *)&local_9d8,"#FF0000");
  local_728 = local_9d8;
  local_9d8 = &QArrayData::shared_null;
  local_730[0] = 0x22;
                    /* try { // try from 00443204 to 00443207 has its CatchHandler @ 004444e0 */
  FUN_005e9eb8((QString *)&local_9e0,"#FF0000");
  local_718 = local_9e0;
  local_9e0 = &QArrayData::shared_null;
  local_720 = 0xb5;
                    /* try { // try from 00443228 to 0044322b has its CatchHandler @ 004444d8 */
  FUN_005e9eb8((QString *)&local_9e8,"#FF0000");
  local_708 = local_9e8;
  local_9e8 = &QArrayData::shared_null;
  local_710 = 0xb6;
                    /* try { // try from 0044324c to 0044324f has its CatchHandler @ 004444d0 */
  FUN_005e9eb8((QString *)&local_9f0,"#FF0000");
  local_6f8 = local_9f0;
  local_9f0 = &QArrayData::shared_null;
  local_700 = 0xb7;
                    /* try { // try from 00443270 to 00443273 has its CatchHandler @ 004444c8 */
  FUN_005e9eb8((QString *)&local_9f8,"#FF0000");
  local_6e8 = local_9f8;
  local_9f8 = &QArrayData::shared_null;
  local_6f0 = 0xb8;
                    /* try { // try from 00443294 to 00443297 has its CatchHandler @ 004444c0 */
  FUN_005e9eb8((QString *)&local_a00,"#FF0000");
  local_6d8 = local_a00;
  local_a00 = &QArrayData::shared_null;
  local_6e0[0] = 0xb9;
                    /* try { // try from 004432b8 to 004432bb has its CatchHandler @ 004444b8 */
  FUN_005e9eb8((QString *)&local_a08,"#FF0000");
  local_6c8 = local_a08;
  local_a08 = &QArrayData::shared_null;
  local_6d0 = 0xba;
                    /* try { // try from 004432dc to 004432df has its CatchHandler @ 004444b0 */
  FUN_005e9eb8((QString *)&local_a10,"#FF0000");
  local_6b8 = local_a10;
  local_a10 = &QArrayData::shared_null;
  local_6c0 = 0xbb;
                    /* try { // try from 00443300 to 00443303 has its CatchHandler @ 004444a8 */
  FUN_005e9eb8((QString *)&local_a18,"#FF0000");
  local_6a8 = local_a18;
  local_a18 = &QArrayData::shared_null;
  local_6b0 = 0xbc;
                    /* try { // try from 00443324 to 00443327 has its CatchHandler @ 004444a0 */
  FUN_005e9eb8((QString *)&local_a20,"#FF0000");
  local_698 = local_a20;
  local_a20 = &QArrayData::shared_null;
  local_6a0 = 0xbd;
                    /* try { // try from 00443348 to 0044334b has its CatchHandler @ 00444498 */
  FUN_005e9eb8((QString *)&local_a28,"#FF0000");
  local_688 = local_a28;
  local_a28 = &QArrayData::shared_null;
  local_690[0] = 0xbe;
                    /* try { // try from 0044336c to 0044336f has its CatchHandler @ 00444490 */
  FUN_005e9eb8((QString *)&local_a30,"#FF0000");
  local_678 = local_a30;
  local_a30 = &QArrayData::shared_null;
  local_680 = 0xbf;
                    /* try { // try from 00443390 to 00443393 has its CatchHandler @ 00444488 */
  FUN_005e9eb8((QString *)&local_a38,"#FF0000");
  local_668 = local_a38;
  local_a38 = &QArrayData::shared_null;
  local_670 = 0xc0;
                    /* try { // try from 004433b4 to 004433b7 has its CatchHandler @ 00444480 */
  FUN_005e9eb8((QString *)&local_a40,"#FF0000");
  local_658 = local_a40;
  local_a40 = &QArrayData::shared_null;
  local_660 = 0xc1;
                    /* try { // try from 004433d8 to 004433db has its CatchHandler @ 00444478 */
  FUN_005e9eb8((QString *)&local_a48,"#FF0000");
  local_648 = local_a48;
  local_a48 = &QArrayData::shared_null;
  local_650 = 0xc2;
                    /* try { // try from 004433fc to 004433ff has its CatchHandler @ 00444470 */
  FUN_005e9eb8((QString *)&local_a50,"#FF0000");
  local_638 = local_a50;
  local_a50 = &QArrayData::shared_null;
  local_640[0] = 0xc3;
                    /* try { // try from 00443420 to 00443423 has its CatchHandler @ 00444468 */
  FUN_005e9eb8((QString *)&local_a58,"#FF0000");
  local_628 = local_a58;
  local_a58 = &QArrayData::shared_null;
  local_630 = 0xc4;
                    /* try { // try from 00443444 to 00443447 has its CatchHandler @ 00444460 */
  FUN_005e9eb8((QString *)&local_a60,"#FF0000");
  local_618 = local_a60;
  local_a60 = &QArrayData::shared_null;
  local_620 = 0xc5;
                    /* try { // try from 00443468 to 0044346b has its CatchHandler @ 00444458 */
  FUN_005e9eb8((QString *)&local_a68,"#FF0000");
  local_608 = local_a68;
  local_a68 = &QArrayData::shared_null;
  local_610 = 0xc6;
                    /* try { // try from 0044348c to 0044348f has its CatchHandler @ 00444450 */
  FUN_005e9eb8((QString *)&local_a70,"#FF0000");
  local_5f8 = local_a70;
  local_a70 = &QArrayData::shared_null;
  local_600 = 0x19;
                    /* try { // try from 004434b0 to 004434b3 has its CatchHandler @ 00444448 */
  FUN_005e9eb8((QString *)&local_a78,"#FF0000");
  local_5e8 = local_a78;
  local_a78 = &QArrayData::shared_null;
  local_5f0[0] = 0x1a;
                    /* try { // try from 004434d4 to 004434d7 has its CatchHandler @ 00444440 */
  FUN_005e9eb8((QString *)&local_a80,"#FF0000");
  local_5d8 = local_a80;
  local_a80 = &QArrayData::shared_null;
  local_5e0 = 0x1f;
                    /* try { // try from 004434f8 to 004434fb has its CatchHandler @ 00444438 */
  FUN_005e9eb8((QString *)&local_a88,"#FF0000");
  local_5c8 = local_a88;
  local_a88 = &QArrayData::shared_null;
  local_5d0[0] = 0x20;
                    /* try { // try from 0044351c to 0044351f has its CatchHandler @ 00444430 */
  FUN_005e9eb8((QString *)&local_a90,"#FF0000");
  local_5b8 = local_a90;
  local_a90 = &QArrayData::shared_null;
  local_5c0[0] = 0x21;
                    /* try { // try from 00443544 to 00443547 has its CatchHandler @ 00444428 */
  FUN_005e9eb8((QString *)&local_a98,"#FFED00");
  local_5a8 = local_a98;
  local_a98 = &QArrayData::shared_null;
  local_5b0 = 0x25;
                    /* try { // try from 00443568 to 0044356b has its CatchHandler @ 00444420 */
  FUN_005e9eb8((QString *)&local_aa0,"#FFED00");
  local_598 = local_aa0;
  local_aa0 = &QArrayData::shared_null;
  local_5a0[0] = 0x26;
                    /* try { // try from 0044358c to 0044358f has its CatchHandler @ 00444418 */
  FUN_005e9eb8((QString *)&local_aa8,"#FFED00");
  local_588 = local_aa8;
  local_aa8 = &QArrayData::shared_null;
  local_590 = 0x27;
                    /* try { // try from 004435b0 to 004435b3 has its CatchHandler @ 00444410 */
  FUN_005e9eb8((QString *)&local_ab0,"#FFED00");
  local_578 = local_ab0;
  local_ab0 = &QArrayData::shared_null;
  local_580 = 0x28;
                    /* try { // try from 004435d4 to 004435d7 has its CatchHandler @ 00444408 */
  FUN_005e9eb8((QString *)&local_ab8,"#FFED00");
  local_568 = local_ab8;
  local_ab8 = &QArrayData::shared_null;
  local_570 = 0x29;
                    /* try { // try from 004435f8 to 004435fb has its CatchHandler @ 00444400 */
  FUN_005e9eb8((QString *)&local_ac0,"#FFED00");
  local_558 = local_ac0;
  local_ac0 = &QArrayData::shared_null;
  local_560 = 0x2a;
                    /* try { // try from 0044361c to 0044361f has its CatchHandler @ 004443f8 */
  FUN_005e9eb8((QString *)&local_ac8,"#FFED00");
  local_548 = local_ac8;
  local_ac8 = &QArrayData::shared_null;
  local_550[0] = 0x2b;
                    /* try { // try from 00443640 to 00443643 has its CatchHandler @ 004443f0 */
  FUN_005e9eb8((QString *)&local_ad0,"#FFED00");
  local_538 = local_ad0;
  local_ad0 = &QArrayData::shared_null;
  local_540 = 0x2c;
                    /* try { // try from 00443664 to 00443667 has its CatchHandler @ 004443e8 */
  FUN_005e9eb8((QString *)&local_ad8,"#FFED00");
  local_528 = local_ad8;
  local_ad8 = &QArrayData::shared_null;
  local_530 = 0x2e;
                    /* try { // try from 00443688 to 0044368b has its CatchHandler @ 004443e0 */
  FUN_005e9eb8((QString *)&local_ae0,"#FFED00");
  local_518 = local_ae0;
  local_ae0 = &QArrayData::shared_null;
  local_520 = 0x2f;
                    /* try { // try from 004436ac to 004436af has its CatchHandler @ 004443d8 */
  FUN_005e9eb8((QString *)&local_ae8,"#FFED00");
  local_508 = local_ae8;
  local_ae8 = &QArrayData::shared_null;
  local_510 = 0x30;
                    /* try { // try from 004436d0 to 004436d3 has its CatchHandler @ 004443d0 */
  FUN_005e9eb8((QString *)&local_af0,"#FFED00");
  local_4f8 = local_af0;
  local_af0 = &QArrayData::shared_null;
  local_500[0] = 0x33;
                    /* try { // try from 004436f4 to 004436f7 has its CatchHandler @ 004443c8 */
  FUN_005e9eb8((QString *)&local_af8,"#FFED00");
  local_4e8 = local_af8;
  local_af8 = &QArrayData::shared_null;
  local_4f0 = 0x34;
                    /* try { // try from 00443718 to 0044371b has its CatchHandler @ 004443c0 */
  FUN_005e9eb8((QString *)&local_b00,"#FFED00");
  local_4d8 = local_b00;
  local_b00 = &QArrayData::shared_null;
  local_4e0 = 0x35;
                    /* try { // try from 0044373c to 0044373f has its CatchHandler @ 004443b8 */
  FUN_005e9eb8((QString *)&local_b08,"#FFED00");
  local_4c8 = local_b08;
  local_b08 = &QArrayData::shared_null;
  local_4d0 = 0x36;
                    /* try { // try from 00443760 to 00443763 has its CatchHandler @ 004443b0 */
  FUN_005e9eb8((QString *)&local_b10,"#FFED00");
  local_4b8 = local_b10;
  local_b10 = &QArrayData::shared_null;
  local_4c0 = 0x37;
                    /* try { // try from 00443784 to 00443787 has its CatchHandler @ 004443a8 */
  FUN_005e9eb8((QString *)&local_b18,"#FFED00");
  local_4a8 = local_b18;
  local_b18 = &QArrayData::shared_null;
  local_4b0[0] = 0x38;
                    /* try { // try from 004437a8 to 004437ab has its CatchHandler @ 004443a0 */
  FUN_005e9eb8((QString *)&local_b20,"#FFED00");
  local_498 = local_b20;
  local_b20 = &QArrayData::shared_null;
  local_4a0 = 0x39;
                    /* try { // try from 004437cc to 004437cf has its CatchHandler @ 00444398 */
  FUN_005e9eb8((QString *)&local_b28,"#FFED00");
  local_488 = local_b28;
  local_b28 = &QArrayData::shared_null;
  local_490 = 0x3a;
                    /* try { // try from 004437f0 to 004437f3 has its CatchHandler @ 00444390 */
  FUN_005e9eb8((QString *)&local_b30,"#FFED00");
  local_478 = local_b30;
  local_b30 = &QArrayData::shared_null;
  local_480 = 0x3b;
                    /* try { // try from 00443814 to 00443817 has its CatchHandler @ 00444388 */
  FUN_005e9eb8((QString *)&local_b38,"#FFED00");
  local_468 = local_b38;
  local_b38 = &QArrayData::shared_null;
  local_470 = 0x3c;
                    /* try { // try from 00443838 to 0044383b has its CatchHandler @ 00444380 */
  FUN_005e9eb8((QString *)&local_b40,"#FFED00");
  local_458 = local_b40;
  local_b40 = &QArrayData::shared_null;
  local_460[0] = 0x3d;
                    /* try { // try from 0044385c to 0044385f has its CatchHandler @ 00444378 */
  FUN_005e9eb8((QString *)&local_b48,"#FFED00");
  local_448 = local_b48;
  local_b48 = &QArrayData::shared_null;
  local_450 = 0x3e;
                    /* try { // try from 00443880 to 00443883 has its CatchHandler @ 00444370 */
  FUN_005e9eb8((QString *)&local_b50,"#FFED00");
  local_438 = local_b50;
  local_b50 = &QArrayData::shared_null;
  local_440 = 0x3f;
                    /* try { // try from 004438a4 to 004438a7 has its CatchHandler @ 00444368 */
  FUN_005e9eb8((QString *)&local_b58,"#FFED00");
  local_428 = local_b58;
  local_b58 = &QArrayData::shared_null;
  local_430 = 0x42;
                    /* try { // try from 004438c8 to 004438cb has its CatchHandler @ 00444360 */
  FUN_005e9eb8((QString *)&local_b60,"#FFED00");
  local_418 = local_b60;
  local_b60 = &QArrayData::shared_null;
  local_420 = 0x43;
                    /* try { // try from 004438ec to 004438ef has its CatchHandler @ 00444358 */
  FUN_005e9eb8((QString *)&local_b68,"#FFED00");
  local_408 = local_b68;
  local_b68 = &QArrayData::shared_null;
  local_410[0] = 0x44;
                    /* try { // try from 00443910 to 00443913 has its CatchHandler @ 00444350 */
  FUN_005e9eb8((QString *)&local_b70,"#FFED00");
  local_3f8 = local_b70;
  local_b70 = &QArrayData::shared_null;
  local_400 = 0x45;
                    /* try { // try from 00443934 to 00443937 has its CatchHandler @ 00444348 */
  FUN_005e9eb8((QString *)&local_b78,"#FFED00");
  local_3e8 = local_b78;
  local_b78 = &QArrayData::shared_null;
  local_3f0 = 0x46;
                    /* try { // try from 00443958 to 0044395b has its CatchHandler @ 00444340 */
  FUN_005e9eb8((QString *)&local_b80,"#FFED00");
  local_3d8 = local_b80;
  local_b80 = &QArrayData::shared_null;
  local_3e0 = 0x47;
                    /* try { // try from 0044397c to 0044397f has its CatchHandler @ 00444338 */
  FUN_005e9eb8((QString *)&local_b88,"#FFED00");
  local_3c8 = local_b88;
  local_b88 = &QArrayData::shared_null;
  local_3d0 = 0x48;
                    /* try { // try from 004439a0 to 004439a3 has its CatchHandler @ 00444330 */
  FUN_005e9eb8((QString *)&local_b90,"#FFED00");
  local_3b8 = local_b90;
  local_b90 = &QArrayData::shared_null;
  local_3c0[0] = 0x49;
                    /* try { // try from 004439c4 to 004439c7 has its CatchHandler @ 00444328 */
  FUN_005e9eb8((QString *)&local_b98,"#FFED00");
  local_3a8 = local_b98;
  local_b98 = &QArrayData::shared_null;
  local_3b0 = 0x4b;
                    /* try { // try from 004439e8 to 004439eb has its CatchHandler @ 00444320 */
  FUN_005e9eb8((QString *)&local_ba0,"#FFED00");
  local_398 = local_ba0;
  local_ba0 = &QArrayData::shared_null;
  local_3a0 = 0x4c;
                    /* try { // try from 00443a0c to 00443a0f has its CatchHandler @ 00444318 */
  FUN_005e9eb8((QString *)&local_ba8,"#FFED00");
  local_388 = local_ba8;
  local_ba8 = &QArrayData::shared_null;
  local_390 = 0x4d;
                    /* try { // try from 00443a30 to 00443a33 has its CatchHandler @ 00444310 */
  FUN_005e9eb8((QString *)&local_bb0,"#FFED00");
  local_378 = local_bb0;
  local_bb0 = &QArrayData::shared_null;
  local_380 = 0x40;
                    /* try { // try from 00443a54 to 00443a57 has its CatchHandler @ 00444308 */
  FUN_005e9eb8((QString *)&local_bb8,"#FFED00");
  local_368 = local_bb8;
  local_bb8 = &QArrayData::shared_null;
  local_370[0] = 0x41;
                    /* try { // try from 00443a78 to 00443a7b has its CatchHandler @ 00444034 */
  FUN_005e9eb8((QString *)&local_bc0,"#FFED00");
  local_358 = local_bc0;
  local_bc0 = &QArrayData::shared_null;
  local_360[0] = 0x4a;
                    /* try { // try from 00443ab8 to 00443abb has its CatchHandler @ 00444008 */
  FUN_005ece48(&DAT_01014348,local_8f0,local_350,0,(QString *)&local_bc8,(QString *)&local_be0,
               (QString *)&local_be8,(QString *)&local_bd0,(QString *)&local_bf0,
               (QString *)&local_bd8);
  pQVar14 = (QString *)local_360;
  do {
    while( true ) {
      pQVar4 = *(QArrayData **)(pQVar14 + 8);
      if (*(int *)pQVar4 != 0) break;
      QArrayData::deallocate(pQVar4,2,8);
LAB_00443b04:
      pQVar14 = pQVar14 + -0x10;
      if ((QString *)&local_900 == pQVar14) goto LAB_00443b10;
    }
    if (*(int *)pQVar4 != -1) {
      do {
        iVar1 = *(int *)pQVar4;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
        if (bVar3) {
          *(int *)pQVar4 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 == 0) {
        QArrayData::deallocate(*(QArrayData **)(pQVar14 + 8),2,8);
        goto LAB_00443b04;
      }
    }
    pQVar14 = pQVar14 + -0x10;
  } while ((QString *)&local_900 != pQVar14);
LAB_00443b10:
  QString::~QString((QString *)&local_bc0);
  QString::~QString((QString *)&local_bb8);
  QString::~QString((QString *)&local_bb0);
  QString::~QString((QString *)&local_ba8);
  QString::~QString((QString *)&local_ba0);
  QString::~QString((QString *)&local_b98);
  QString::~QString((QString *)&local_b90);
  QString::~QString((QString *)&local_b88);
  QString::~QString((QString *)&local_b80);
  QString::~QString((QString *)&local_b78);
  QString::~QString((QString *)&local_b70);
  QString::~QString((QString *)&local_b68);
  QString::~QString((QString *)&local_b60);
  QString::~QString((QString *)&local_b58);
  QString::~QString((QString *)&local_b50);
  QString::~QString((QString *)&local_b48);
  QString::~QString((QString *)&local_b40);
  QString::~QString((QString *)&local_b38);
  QString::~QString((QString *)&local_b30);
  QString::~QString((QString *)&local_b28);
  QString::~QString((QString *)&local_b20);
  QString::~QString((QString *)&local_b18);
  QString::~QString((QString *)&local_b10);
  QString::~QString((QString *)&local_b08);
  QString::~QString((QString *)&local_b00);
  QString::~QString((QString *)&local_af8);
  QString::~QString((QString *)&local_af0);
  QString::~QString((QString *)&local_ae8);
  QString::~QString((QString *)&local_ae0);
  QString::~QString((QString *)&local_ad8);
  QString::~QString((QString *)&local_ad0);
  QString::~QString((QString *)&local_ac8);
  QString::~QString((QString *)&local_ac0);
  QString::~QString((QString *)&local_ab8);
  QString::~QString((QString *)&local_ab0);
  QString::~QString((QString *)&local_aa8);
  QString::~QString((QString *)&local_aa0);
  QString::~QString((QString *)&local_a98);
  QString::~QString((QString *)&local_a90);
  QString::~QString((QString *)&local_a88);
  QString::~QString((QString *)&local_a80);
  QString::~QString((QString *)&local_a78);
  QString::~QString((QString *)&local_a70);
  QString::~QString((QString *)&local_a68);
  QString::~QString((QString *)&local_a60);
  QString::~QString((QString *)&local_a58);
  QString::~QString((QString *)&local_a50);
  QString::~QString((QString *)&local_a48);
  QString::~QString((QString *)&local_a40);
  QString::~QString((QString *)&local_a38);
  QString::~QString((QString *)&local_a30);
  QString::~QString((QString *)&local_a28);
  QString::~QString((QString *)&local_a20);
  QString::~QString((QString *)&local_a18);
  QString::~QString((QString *)&local_a10);
  QString::~QString((QString *)&local_a08);
  QString::~QString((QString *)&local_a00);
  QString::~QString((QString *)&local_9f8);
  QString::~QString((QString *)&local_9f0);
  QString::~QString((QString *)&local_9e8);
  QString::~QString((QString *)&local_9e0);
  QString::~QString((QString *)&local_9d8);
  QString::~QString((QString *)&local_9d0);
  QString::~QString((QString *)&local_9c8);
  QString::~QString((QString *)&local_9c0);
  QString::~QString((QString *)&local_9b8);
  QString::~QString((QString *)&local_9b0);
  QString::~QString((QString *)&local_9a8);
  QString::~QString((QString *)&local_9a0);
  QString::~QString((QString *)&local_998);
  QString::~QString((QString *)&local_990);
  QString::~QString((QString *)&local_988);
  QString::~QString((QString *)&local_980);
  QString::~QString((QString *)&local_978);
  QString::~QString((QString *)&local_970);
  QString::~QString((QString *)&local_968);
  QString::~QString((QString *)&local_960);
  QString::~QString((QString *)&local_958);
  QString::~QString((QString *)&local_950);
  QString::~QString((QString *)&local_948);
  QString::~QString((QString *)&local_940);
  QString::~QString((QString *)&local_938);
  QString::~QString((QString *)&local_930);
  QString::~QString((QString *)&local_928);
  QString::~QString((QString *)&local_920);
  QString::~QString((QString *)&local_918);
  QString::~QString((QString *)&local_910);
  QString::~QString((QString *)&local_908);
  QString::~QString((QString *)&local_900);
  QString::~QString((QString *)&local_8f8);
  __cxa_atexit(std::
               unordered_map<mmi::notification::NotificationID2,QString,std::hash<mmi::notification::NotificationID2>,std::equal_to<mmi::notification::NotificationID2>,std::allocator<std::pair<mmi::notification::NotificationID2_const,QString>>>
               ::~unordered_map,&DAT_01014348,&DAT_0100fdd0);
  DAT_01014248 = 0;
  DAT_01014250 = 0;
  DAT_01014238 = &DAT_01014268;
  DAT_01014240 = 1;
  DAT_01014260 = 0;
  DAT_01014268 = 0;
  DAT_01014258 = 0x3f800000;
                    /* try { // try from 00443e20 to 00443f17 has its CatchHandler @ 00443ff0 */
  uVar5 = std::__detail::_Prime_rehash_policy::_M_next_bkt(0x1014258);
  if (DAT_01014240 < uVar5) {
    if (uVar5 == 1) {
      DAT_01014238 = &DAT_01014268;
      DAT_01014268 = 0;
    }
    else {
      DAT_01014238 = (undefined8 *)FUN_005f8740();
    }
    DAT_01014240 = uVar5;
  }
  uVar12 = 0x40;
  uVar16 = 0x40;
  puVar15 = (uint *)&UNK_006ddea0;
  uVar5 = 0;
  if (DAT_01014240 != 0) {
    uVar5 = 0x40 / DAT_01014240;
  }
  lVar13 = 0x40 - uVar5 * DAT_01014240;
  plVar10 = (long *)DAT_01014238[lVar13];
  if (plVar10 == (long *)0x0) goto LAB_00443ef0;
  do {
    uVar9 = *(uint *)((long *)*plVar10 + 1);
    plVar6 = (long *)*plVar10;
    while (plVar8 = plVar6, uVar9 != uVar12) {
      plVar6 = (long *)*plVar8;
      if (plVar6 == (long *)0x0) goto LAB_00443ef0;
      uVar9 = *(uint *)(plVar6 + 1);
      uVar5 = 0;
      if (DAT_01014240 != 0) {
        uVar5 = uVar9 / DAT_01014240;
      }
      plVar10 = plVar8;
      if (lVar13 != (ulong)uVar9 - uVar5 * DAT_01014240) goto LAB_00443ef0;
    }
    if (*plVar10 == 0) goto LAB_00443ef0;
    while( true ) {
      puVar15 = puVar15 + 2;
      if (puVar15 == (uint *)"enabled %d delayS %d") {
        __cxa_atexit(std::
                     unordered_map<mmi::notification::NotificationID2,mmi::audio::OperateID,std::hash<mmi::notification::NotificationID2>,std::equal_to<mmi::notification::NotificationID2>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::audio::OperateID>>>
                     ::~unordered_map,&DAT_01014238,&DAT_0100fdd0);
        return;
      }
      uVar12 = *puVar15;
      uVar16 = (ulong)uVar12;
      uVar5 = 0;
      if (DAT_01014240 != 0) {
        uVar5 = uVar16 / DAT_01014240;
      }
      lVar13 = uVar16 - uVar5 * DAT_01014240;
      plVar10 = (long *)DAT_01014238[lVar13];
      if (plVar10 != (long *)0x0) break;
LAB_00443ef0:
      puVar7 = operator_new(0x10);
      uVar11 = *(undefined8 *)puVar15;
      *puVar7 = 0;
      puVar7[1] = uVar11;
      FUN_005ed0d8(&DAT_01014238,lVar13,uVar16,puVar7);
    }
  } while( true );
}

