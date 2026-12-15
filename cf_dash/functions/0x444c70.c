// 功能：初始化红黄告警图标等字符串资源并登记退出清理函数。
// rea decompile_all
// name: FUN_00444c70
// address: 0x444c70
// body: available
// range: 0x444c70-0x448bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00444c70(void)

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
  
  std::ios_base::Init::Init((Init *)&DAT_01014590);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_01014590,&DAT_0100fdd0);
  local_8f0[0] = 0xff00;
  FUN_00444c28(&local_8e8,"Operation Successful.");
  local_8c8 = (undefined8 *)CONCAT44(local_8c8._4_4_,0xff01);
  FUN_00444c28(local_8c0,"Network no response.");
  local_8a0 = 0xff02;
  FUN_00444c28(&local_898,"Network Response Error.");
  local_878 = (undefined8 *)CONCAT44(local_878._4_4_,0xff03);
  FUN_00444c28(local_870,"Upgrade Failed.");
  local_850 = 0xff04;
  FUN_00444c28(&local_848,"File Extraction Failed.");
  local_828 = (undefined8 *)CONCAT44(local_828._4_4_,0xff05);
  FUN_00444c28(local_820,"Not in Upgrade Mode.");
  local_800 = 0xff06;
  FUN_00444c28(&local_7f8,"Failed to Get File Information.");
  local_7d8 = (undefined8 *)CONCAT44(local_7d8._4_4_,0xff07);
  FUN_00444c28(local_7d0,"Upgrade Conditions Not Met");
  local_7b0 = 0xff08;
  FUN_00444c28(&local_7a8,"Download Failed.");
  local_788 = (undefined8 *)CONCAT44(local_788._4_4_,0xff09);
  FUN_00444c28(local_780,"File Verification Failed.");
  local_760 = 0xff0a;
  FUN_00444c28(&local_758,"Failed to Open File.");
  local_738 = (undefined8 *)CONCAT44(local_738._4_4_,0xff0b);
  FUN_00444c28(local_730,"User Confirmation Timeout.");
  local_710 = 0xff0c;
  FUN_00444c28(&local_708,"Upgrade Configuration Error.");
  local_6e8 = (undefined8 *)CONCAT44(local_6e8._4_4_,0xff0d);
  FUN_00444c28(local_6e0,"Upgrade Version Error.");
  local_6c0 = 0xff0e;
  FUN_00444c28(&local_6b8,"Module Data Link Error.");
  local_698 = (undefined8 *)CONCAT44(local_698._4_4_,0xff0f);
  FUN_00444c28(local_690,"Module No Response");
  local_670 = 0xff10;
  FUN_00444c28(&local_668,"Module Response Error");
  local_648 = (undefined8 *)CONCAT44(local_648._4_4_,0xff11);
  FUN_00444c28(local_640,"Module Upgrade Failed.");
  local_620 = 0xff12;
  FUN_00444c28(&local_618,"Module Upgrade retry.");
  local_5f8 = (undefined8 *)CONCAT44(local_5f8._4_4_,0xff13);
  FUN_00444c28(local_5f0,"Upgrade No Component.");
  local_5d0[0] = 0xff14;
  FUN_00444c28(&local_5c8,"Vehicle Into Ota Failed.");
  local_5a8 = (undefined8 *)CONCAT44(local_5a8._4_4_,0xff15);
  FUN_00444c28(local_5a0,"Vehicle and Dashboard Mismatch.");
  local_580 = 0xff16;
  FUN_00444c28(&local_578,"Boot Jump Failed.");
  local_558 = (undefined8 *)CONCAT44(local_558._4_4_,0xff17);
  FUN_00444c28(local_550,"Upgrade Cancelled Task.");
  local_530 = 0xff18;
  FUN_00444c28(&local_528,"Get BMS Failed.");
  local_508 = (undefined8 *)CONCAT44(local_508._4_4_,0xff19);
  FUN_00444c28(local_500,"Get Speed Failed.");
  local_4e0 = 0xff1a;
  FUN_00444c28(&local_4d8,"Get Controller Failed.");
  local_4b8 = (undefined8 *)CONCAT44(local_4b8._4_4_,0xff1b);
  FUN_00444c28(local_4b0,"Battery SoC is not enough");
  local_490 = 0xff1c;
  FUN_00444c28(&local_488,"Vehicle is not meet the speed requirement");
  local_468 = (undefined8 *)CONCAT44(local_468._4_4_,0xff1d);
  FUN_00444c28(local_460,"Gear is not meet the requirement");
  local_440 = 0xff1e;
  FUN_00444c28(&local_438,"Get Power Failed.");
  local_418 = (undefined8 *)CONCAT44(local_418._4_4_,0xff1f);
  FUN_00444c28(local_410,"Get Charge Failed.");
  local_3f0 = 0xff20;
  FUN_00444c28(&local_3e8,"In Charge Failed.");
  local_3c8 = (undefined8 *)CONCAT44(local_3c8._4_4_,0xff21);
  FUN_00444c28(local_3c0,"Vehicle is not in off mode");
  local_3a0 = 0xff22;
  FUN_00444c28(&local_398,"Time is not meet the requirement");
  local_378 = (undefined8 *)CONCAT44(local_378._4_4_,0xff23);
  FUN_00444c28(local_370,"HTTP Request Failed.");
  local_350[0] = 0xff24;
  FUN_00444c28(&local_348,"SOC Upgrade Failed,Recovery or env Environment Error.");
                    /* try { // try from 00445054 to 00445057 has its CatchHandler @ 00448c00 */
  std::
  map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
  ::map(&DAT_01014598,local_8f0,0x25,(QString *)&local_8f8,(QString *)&local_900);
  pQVar14 = (QString *)local_350;
  do {
    if (*(QString **)(pQVar14 + 8) != pQVar14 + 0x18) {
      operator_delete(*(QString **)(pQVar14 + 8));
    }
    pQVar14 = pQVar14 + -0x28;
  } while (pQVar14 != (QString *)&local_918);
  __cxa_atexit(std::
               map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
               ::~map,&DAT_01014598,&DAT_0100fdd0);
  FUN_005e9eb8((QString *)&local_8f8,&DAT_006dc870);
  local_8e8 = local_8f8;
  local_8f8 = &QArrayData::shared_null;
  local_8f0[0] = 0x82;
                    /* try { // try from 004450dc to 004450df has its CatchHandler @ 00449a64 */
  FUN_005e9eb8((QString *)&local_900,&DAT_006dc8a8);
  local_8d8 = local_900;
  local_900 = &QArrayData::shared_null;
  local_8e0 = 0x83;
                    /* try { // try from 0044510c to 0044510f has its CatchHandler @ 00449a5c */
  FUN_005e9eb8((QString *)&local_908,&DAT_006dc8d0);
  local_8c8 = local_908;
  local_908 = &QArrayData::shared_null;
  local_8d0 = 0x84;
                    /* try { // try from 0044513c to 0044513f has its CatchHandler @ 00449a54 */
  FUN_005e9eb8((QString *)&local_910,&DAT_006dc8e8);
  local_8b8 = local_910;
  local_910 = &QArrayData::shared_null;
  local_8c0[0] = 0x85;
                    /* try { // try from 00445164 to 00445167 has its CatchHandler @ 00449a4c */
  FUN_005e9eb8((QString *)&local_918,&DAT_006dc928);
  local_8a8 = local_918;
  local_918 = &QArrayData::shared_null;
  local_8b0 = 0x86;
                    /* try { // try from 00445194 to 00445197 has its CatchHandler @ 00449a44 */
  FUN_005e9eb8((QString *)&local_920,&DAT_006dc968);
  local_898 = local_920;
  local_920 = &QArrayData::shared_null;
  local_8a0 = 0x87;
                    /* try { // try from 004451c8 to 004451cb has its CatchHandler @ 00449a3c */
  FUN_005e9eb8((QString *)&local_928,&DAT_006dc998);
  local_888 = local_928;
  local_928 = &QArrayData::shared_null;
  local_890 = 0x88;
                    /* try { // try from 004451f8 to 004451fb has its CatchHandler @ 00449a34 */
  FUN_005e9eb8((QString *)&local_930,&DAT_006dc9d0);
  local_878 = local_930;
  local_930 = &QArrayData::shared_null;
  local_880 = 0x89;
                    /* try { // try from 00445228 to 0044522b has its CatchHandler @ 00449a2c */
  FUN_005e9eb8((QString *)&local_938,&DAT_006dca10);
  local_868 = local_938;
  local_938 = &QArrayData::shared_null;
  local_870[0] = 0x8a;
                    /* try { // try from 00445258 to 0044525b has its CatchHandler @ 00449a24 */
  FUN_005e9eb8((QString *)&local_940,&DAT_006dca30);
  local_858 = local_940;
  local_940 = &QArrayData::shared_null;
  local_860 = 0x8b;
                    /* try { // try from 00445288 to 0044528b has its CatchHandler @ 00449a1c */
  FUN_005e9eb8((QString *)&local_948,&DAT_006dca60);
  local_848 = local_948;
  local_948 = &QArrayData::shared_null;
  local_850 = 0x8c;
                    /* try { // try from 004452bc to 004452bf has its CatchHandler @ 00449a14 */
  FUN_005e9eb8((QString *)&local_950,&DAT_006dca80);
  local_840 = 0x8d;
  local_838 = local_950;
  local_950 = &QArrayData::shared_null;
                    /* try { // try from 004452e8 to 004452eb has its CatchHandler @ 00449a0c */
  FUN_005e9eb8((QString *)&local_958,&DAT_006dcad8);
  local_828 = local_958;
  local_958 = &QArrayData::shared_null;
  local_830 = 0x8e;
                    /* try { // try from 00445318 to 0044531b has its CatchHandler @ 00449a04 */
  FUN_005e9eb8((QString *)&local_960,&DAT_006dcb10);
  local_818 = local_960;
  local_960 = &QArrayData::shared_null;
  local_820[0] = 0x8f;
                    /* try { // try from 00445348 to 0044534b has its CatchHandler @ 004499fc */
  FUN_005e9eb8((QString *)&local_968,&DAT_006dcb38);
  local_808 = local_968;
  local_968 = &QArrayData::shared_null;
  local_810 = 0x90;
                    /* try { // try from 00445378 to 0044537b has its CatchHandler @ 004499f4 */
  FUN_005e9eb8((QString *)&local_970,&DAT_006dcb58);
  local_7f8 = local_970;
  local_970 = &QArrayData::shared_null;
  local_800 = 0x91;
                    /* try { // try from 004453a8 to 004453ab has its CatchHandler @ 004499ec */
  FUN_005e9eb8((QString *)&local_978,&DAT_006dcb78);
  local_7e8 = local_978;
  local_978 = &QArrayData::shared_null;
  local_7f0 = 0x92;
                    /* try { // try from 004453d8 to 004453db has its CatchHandler @ 004499e4 */
  FUN_005e9eb8((QString *)&local_980,&DAT_006dcb98);
  local_7d8 = local_980;
  local_980 = &QArrayData::shared_null;
  local_7e0 = 0x93;
                    /* try { // try from 0044540c to 0044540f has its CatchHandler @ 004499dc */
  FUN_005e9eb8((QString *)&local_988,&DAT_006dcbc8);
  local_7c8 = local_988;
  local_988 = &QArrayData::shared_null;
  local_7d0[0] = 0x94;
                    /* try { // try from 0044543c to 0044543f has its CatchHandler @ 004499d4 */
  FUN_005e9eb8((QString *)&local_990,&DAT_006dcbe8);
  local_7b8 = local_990;
  local_990 = &QArrayData::shared_null;
  local_7c0 = 0x95;
                    /* try { // try from 0044546c to 0044546f has its CatchHandler @ 004499cc */
  FUN_005e9eb8((QString *)&local_998,&DAT_006dcc08);
  local_7a8 = local_998;
  local_998 = &QArrayData::shared_null;
  local_7b0 = 0x96;
                    /* try { // try from 0044549c to 0044549f has its CatchHandler @ 004499c4 */
  FUN_005e9eb8((QString *)&local_9a0,&DAT_006dcc28);
  local_798 = local_9a0;
  local_9a0 = &QArrayData::shared_null;
  local_7a0 = 0x97;
                    /* try { // try from 004454cc to 004454cf has its CatchHandler @ 004499bc */
  FUN_005e9eb8((QString *)&local_9a8,&DAT_006dc998);
  local_788 = local_9a8;
  local_9a8 = &QArrayData::shared_null;
  local_790 = 0x98;
                    /* try { // try from 00445500 to 00445503 has its CatchHandler @ 004499b4 */
  FUN_005e9eb8((QString *)&local_9b0,&DAT_006dcc58);
  local_778 = local_9b0;
  local_9b0 = &QArrayData::shared_null;
  local_780[0] = 0x99;
                    /* try { // try from 00445534 to 00445537 has its CatchHandler @ 004499ac */
  FUN_005e9eb8((QString *)&local_9b8,&DAT_006dccb0);
  local_768 = local_9b8;
  local_9b8 = &QArrayData::shared_null;
  local_770 = 0x9a;
                    /* try { // try from 00445568 to 0044556b has its CatchHandler @ 004499a4 */
  FUN_005e9eb8((QString *)&local_9c0,&DAT_006dccd8);
  local_758 = local_9c0;
  local_9c0 = &QArrayData::shared_null;
  local_760 = 0x9b;
                    /* try { // try from 0044559c to 0044559f has its CatchHandler @ 0044999c */
  FUN_005e9eb8((QString *)&local_9c8,&DAT_006dcd18);
  local_748 = local_9c8;
  local_9c8 = &QArrayData::shared_null;
  local_750 = 0x9c;
                    /* try { // try from 004455cc to 004455cf has its CatchHandler @ 00449994 */
  FUN_005e9eb8((QString *)&local_9d0,&DAT_006dccd8);
  local_738 = local_9d0;
  local_9d0 = &QArrayData::shared_null;
  local_740 = 0x9d;
                    /* try { // try from 004455fc to 004455ff has its CatchHandler @ 0044998c */
  FUN_005e9eb8((QString *)&local_9d8,&DAT_006dcc58);
  local_728 = local_9d8;
  local_9d8 = &QArrayData::shared_null;
  local_730[0] = 0x9e;
                    /* try { // try from 00445630 to 00445633 has its CatchHandler @ 00449984 */
  FUN_005e9eb8((QString *)&local_9e0,&DAT_006dcd50);
  local_718 = local_9e0;
  local_9e0 = &QArrayData::shared_null;
  local_720 = 0x9f;
                    /* try { // try from 00445660 to 00445663 has its CatchHandler @ 0044997c */
  FUN_005e9eb8((QString *)&local_9e8,&DAT_006dccb0);
  local_708 = local_9e8;
  local_9e8 = &QArrayData::shared_null;
  local_710 = 0xa0;
                    /* try { // try from 00445694 to 00445697 has its CatchHandler @ 00449974 */
  FUN_005e9eb8((QString *)&local_9f0,&DAT_006dcd70);
  local_6f8 = local_9f0;
  local_9f0 = &QArrayData::shared_null;
  local_700 = 0xa2;
                    /* try { // try from 004456c4 to 004456c7 has its CatchHandler @ 0044996c */
  FUN_005e9eb8((QString *)&local_9f8,&DAT_006dca80);
  local_6e8 = local_9f8;
  local_9f8 = &QArrayData::shared_null;
  local_6f0 = 0xa3;
                    /* try { // try from 004456f4 to 004456f7 has its CatchHandler @ 00449964 */
  FUN_005e9eb8((QString *)&local_a00,&DAT_006dca80);
  local_6d8 = local_a00;
  local_a00 = &QArrayData::shared_null;
  local_6e0[0] = 0xa4;
                    /* try { // try from 00445728 to 0044572b has its CatchHandler @ 0044995c */
  FUN_005e9eb8((QString *)&local_a08,&DAT_006dcd88);
  local_6c8 = local_a08;
  local_a08 = &QArrayData::shared_null;
  local_6d0 = 0xa5;
                    /* try { // try from 00445758 to 0044575b has its CatchHandler @ 00449954 */
  FUN_005e9eb8((QString *)&local_a10,&DAT_006dca80);
  local_6b8 = local_a10;
  local_a10 = &QArrayData::shared_null;
  local_6c0 = 0xa6;
                    /* try { // try from 00445788 to 0044578b has its CatchHandler @ 0044994c */
  FUN_005e9eb8((QString *)&local_a18,&DAT_006dca80);
  local_6a8 = local_a18;
  local_a18 = &QArrayData::shared_null;
  local_6b0 = 0xa7;
                    /* try { // try from 004457bc to 004457bf has its CatchHandler @ 00449944 */
  FUN_005e9eb8((QString *)&local_a20,&DAT_006dcdb8);
  local_698 = local_a20;
  local_a20 = &QArrayData::shared_null;
  local_6a0 = 0xa8;
                    /* try { // try from 004457ec to 004457ef has its CatchHandler @ 0044993c */
  FUN_005e9eb8((QString *)&local_a28,&DAT_006dcdb8);
  local_688 = local_a28;
  local_a28 = &QArrayData::shared_null;
  local_690[0] = 0xa9;
                    /* try { // try from 00445820 to 00445823 has its CatchHandler @ 00449934 */
  FUN_005e9eb8((QString *)&local_a30,&DAT_006dcde8);
  local_678 = local_a30;
  local_a30 = &QArrayData::shared_null;
  local_680 = 0xaa;
                    /* try { // try from 00445854 to 00445857 has its CatchHandler @ 0044992c */
  FUN_005e9eb8((QString *)&local_a38,&DAT_006dce10);
  local_668 = local_a38;
  local_a38 = &QArrayData::shared_null;
  local_670 = 0xab;
                    /* try { // try from 00445884 to 00445887 has its CatchHandler @ 00449924 */
  FUN_005e9eb8((QString *)&local_a40,&DAT_006dce10);
  local_658 = local_a40;
  local_a40 = &QArrayData::shared_null;
  local_660 = 0xac;
                    /* try { // try from 004458b8 to 004458bb has its CatchHandler @ 0044991c */
  FUN_005e9eb8((QString *)&local_a48,&DAT_006dce48);
  local_648 = local_a48;
  local_a48 = &QArrayData::shared_null;
  local_650 = 0xad;
                    /* try { // try from 004458e8 to 004458eb has its CatchHandler @ 00449914 */
  FUN_005e9eb8((QString *)&local_a50,&DAT_006dce48);
  local_638 = local_a50;
  local_a50 = &QArrayData::shared_null;
  local_640[0] = 0xae;
                    /* try { // try from 00445918 to 0044591b has its CatchHandler @ 0044990c */
  FUN_005e9eb8((QString *)&local_a58,&DAT_006dce48);
  local_628 = local_a58;
  local_a58 = &QArrayData::shared_null;
  local_630 = 0xaf;
                    /* try { // try from 0044594c to 0044594f has its CatchHandler @ 00449904 */
  FUN_005e9eb8((QString *)&local_a60,&DAT_006dce88);
  local_618 = local_a60;
  local_a60 = &QArrayData::shared_null;
  local_620 = 0xb0;
                    /* try { // try from 0044597c to 0044597f has its CatchHandler @ 004498fc */
  FUN_005e9eb8((QString *)&local_a68,&DAT_006dcbc8);
  local_608 = local_a68;
  local_a68 = &QArrayData::shared_null;
  local_610 = 0xb1;
                    /* try { // try from 004459b0 to 004459b3 has its CatchHandler @ 004498f4 */
  FUN_005e9eb8((QString *)&local_a70,&DAT_006dcec0);
  local_5f8 = local_a70;
  local_a70 = &QArrayData::shared_null;
  local_600 = 0xb2;
                    /* try { // try from 004459e4 to 004459e7 has its CatchHandler @ 004498ec */
  FUN_005e9eb8((QString *)&local_a78,&DAT_006dc928);
  local_5e8 = local_a78;
  local_a78 = &QArrayData::shared_null;
  local_5f0[0] = 0xb3;
                    /* try { // try from 00445a14 to 00445a17 has its CatchHandler @ 004498e4 */
  FUN_005e9eb8((QString *)&local_a80,&DAT_006dcd18);
  local_5d8 = local_a80;
  local_a80 = &QArrayData::shared_null;
  local_5e0 = 0xb4;
                    /* try { // try from 00445a40 to 00445a43 has its CatchHandler @ 00449728 */
  FUN_005e9eb8((QString *)&local_a88,&DAT_006dcd18);
  local_5c8 = local_a88;
  local_a88 = &QArrayData::shared_null;
  local_5d0[0] = 0xa1;
                    /* try { // try from 00445aa4 to 00445aa7 has its CatchHandler @ 004496fc */
  FUN_005ece48(&DAT_010145c8,local_8f0,local_5c0,0);
  pQVar14 = (QString *)local_5d0;
  do {
    while( true ) {
      pQVar4 = *(QArrayData **)(pQVar14 + 8);
      if (*(int *)pQVar4 != 0) break;
      QArrayData::deallocate(pQVar4,2,8);
LAB_00445af0:
      pQVar14 = pQVar14 + -0x10;
      if ((QString *)&local_900 == pQVar14) goto LAB_00445afc;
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
        goto LAB_00445af0;
      }
    }
    pQVar14 = pQVar14 + -0x10;
  } while ((QString *)&local_900 != pQVar14);
LAB_00445afc:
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
               ::~unordered_map,&DAT_010145c8,&DAT_0100fdd0);
  FUN_005e9eb8((QString *)&local_8f8,"qrc:/icon/ic_error_red.png");
  local_8e8 = local_8f8;
  local_8f8 = &QArrayData::shared_null;
  local_8f0[0] = 1;
                    /* try { // try from 00445ce4 to 00445ce7 has its CatchHandler @ 004496f8 */
  FUN_005e9eb8((QString *)&local_900,"qrc:/icon/ic_error_red.png");
  local_8d8 = local_900;
  local_900 = &QArrayData::shared_null;
  local_8e0 = 2;
                    /* try { // try from 00445d08 to 00445d0b has its CatchHandler @ 004496f4 */
  FUN_005e9eb8((QString *)&local_908,"qrc:/icon/ic_error_red.png");
  local_8c8 = local_908;
  local_908 = &QArrayData::shared_null;
  local_8d0 = 3;
                    /* try { // try from 00445d2c to 00445d2f has its CatchHandler @ 004496f0 */
  FUN_005e9eb8((QString *)&local_910,"qrc:/icon/ic_error_red.png");
  local_8b8 = local_910;
  local_910 = &QArrayData::shared_null;
  local_8c0[0] = 4;
                    /* try { // try from 00445d50 to 00445d53 has its CatchHandler @ 004496ec */
  FUN_005e9eb8((QString *)&local_918,"qrc:/icon/ic_error_red.png");
  local_8a8 = local_918;
  local_918 = &QArrayData::shared_null;
  local_8b0 = 5;
                    /* try { // try from 00445d74 to 00445d77 has its CatchHandler @ 004496e8 */
  FUN_005e9eb8((QString *)&local_920,"qrc:/icon/ic_error_red.png");
  local_898 = local_920;
  local_920 = &QArrayData::shared_null;
  local_8a0 = 6;
                    /* try { // try from 00445d98 to 00445d9b has its CatchHandler @ 004496e4 */
  FUN_005e9eb8((QString *)&local_928,"qrc:/icon/ic_error_red.png");
  local_888 = local_928;
  local_928 = &QArrayData::shared_null;
  local_890 = 7;
                    /* try { // try from 00445dbc to 00445dbf has its CatchHandler @ 004496e0 */
  FUN_005e9eb8((QString *)&local_930,"qrc:/icon/ic_error_red.png");
  local_878 = local_930;
  local_930 = &QArrayData::shared_null;
  local_880 = 8;
                    /* try { // try from 00445de0 to 00445de3 has its CatchHandler @ 004496dc */
  FUN_005e9eb8((QString *)&local_938,"qrc:/icon/ic_error_red.png");
  local_868 = local_938;
  local_938 = &QArrayData::shared_null;
  local_870[0] = 9;
                    /* try { // try from 00445e04 to 00445e07 has its CatchHandler @ 004496d8 */
  FUN_005e9eb8((QString *)&local_940,"qrc:/icon/ic_error_red.png");
  local_858 = local_940;
  local_940 = &QArrayData::shared_null;
  local_860 = 10;
                    /* try { // try from 00445e28 to 00445e2b has its CatchHandler @ 004496d4 */
  FUN_005e9eb8((QString *)&local_948,"qrc:/icon/ic_error_red.png");
  local_848 = local_948;
  local_948 = &QArrayData::shared_null;
  local_850 = 0xb;
                    /* try { // try from 00445e4c to 00445e4f has its CatchHandler @ 004496d0 */
  FUN_005e9eb8((QString *)&local_950,"qrc:/icon/ic_error_red.png");
  local_838 = local_950;
  local_950 = &QArrayData::shared_null;
  local_840 = 0xc;
                    /* try { // try from 00445e74 to 00445e77 has its CatchHandler @ 004496cc */
  FUN_005e9eb8((QString *)&local_958,"qrc:/icon/ic_error_yellow.png");
  local_828 = local_958;
  local_958 = &QArrayData::shared_null;
  local_830 = 0xd;
                    /* try { // try from 00445e98 to 00445e9b has its CatchHandler @ 004496c8 */
  FUN_005e9eb8((QString *)&local_960,"qrc:/icon/ic_error_yellow.png");
  local_818 = local_960;
  local_960 = &QArrayData::shared_null;
  local_820[0] = 0xe;
                    /* try { // try from 00445ebc to 00445ebf has its CatchHandler @ 004496c4 */
  FUN_005e9eb8((QString *)&local_968,"qrc:/icon/ic_error_red.png");
  local_808 = local_968;
  local_968 = &QArrayData::shared_null;
  local_810 = 0xf;
                    /* try { // try from 00445ee0 to 00445ee3 has its CatchHandler @ 004496c0 */
  FUN_005e9eb8((QString *)&local_970,"qrc:/icon/ic_error_red.png");
  local_7f8 = local_970;
  local_970 = &QArrayData::shared_null;
  local_800 = 0x10;
                    /* try { // try from 00445f04 to 00445f07 has its CatchHandler @ 004496bc */
  FUN_005e9eb8((QString *)&local_978,"qrc:/icon/ic_error_red.png");
  local_7e8 = local_978;
  local_978 = &QArrayData::shared_null;
  local_7f0 = 0x11;
                    /* try { // try from 00445f28 to 00445f2b has its CatchHandler @ 004496b8 */
  FUN_005e9eb8((QString *)&local_980,"qrc:/icon/ic_error_red.png");
  local_7d8 = local_980;
  local_980 = &QArrayData::shared_null;
  local_7e0 = 0x12;
                    /* try { // try from 00445f4c to 00445f4f has its CatchHandler @ 004496b4 */
  FUN_005e9eb8((QString *)&local_988,"qrc:/icon/ic_error_red.png");
  local_7c8 = local_988;
  local_988 = &QArrayData::shared_null;
  local_7d0[0] = 0x13;
                    /* try { // try from 00445f70 to 00445f73 has its CatchHandler @ 004496b0 */
  FUN_005e9eb8((QString *)&local_990,"qrc:/icon/ic_error_red.png");
  local_7b8 = local_990;
  local_990 = &QArrayData::shared_null;
  local_7c0 = 0x14;
                    /* try { // try from 00445f94 to 00445f97 has its CatchHandler @ 004496ac */
  FUN_005e9eb8((QString *)&local_998,"qrc:/icon/ic_error_red.png");
  local_7a8 = local_998;
  local_998 = &QArrayData::shared_null;
  local_7b0 = 0x15;
                    /* try { // try from 00445fb8 to 00445fbb has its CatchHandler @ 004496a8 */
  FUN_005e9eb8((QString *)&local_9a0,"qrc:/icon/ic_error_red.png");
  local_798 = local_9a0;
  local_9a0 = &QArrayData::shared_null;
  local_7a0 = 0x16;
                    /* try { // try from 00445fdc to 00445fdf has its CatchHandler @ 004496a4 */
  FUN_005e9eb8((QString *)&local_9a8,"qrc:/icon/ic_error_red.png");
  local_788 = local_9a8;
  local_9a8 = &QArrayData::shared_null;
  local_790 = 0x17;
                    /* try { // try from 00446000 to 00446003 has its CatchHandler @ 004496a0 */
  FUN_005e9eb8((QString *)&local_9b0,"qrc:/icon/ic_error_red.png");
  local_778 = local_9b0;
  local_9b0 = &QArrayData::shared_null;
  local_780[0] = 0x18;
                    /* try { // try from 00446024 to 00446027 has its CatchHandler @ 0044969c */
  FUN_005e9eb8((QString *)&local_9b8,"qrc:/icon/ic_error_red.png");
  local_768 = local_9b8;
  local_9b8 = &QArrayData::shared_null;
  local_770 = 0x1b;
                    /* try { // try from 00446048 to 0044604b has its CatchHandler @ 00449698 */
  FUN_005e9eb8((QString *)&local_9c0,"qrc:/icon/ic_error_red.png");
  local_758 = local_9c0;
  local_9c0 = &QArrayData::shared_null;
  local_760 = 0x1c;
                    /* try { // try from 0044606c to 0044606f has its CatchHandler @ 00449694 */
  FUN_005e9eb8((QString *)&local_9c8,"qrc:/icon/ic_error_red.png");
  local_748 = local_9c8;
  local_9c8 = &QArrayData::shared_null;
  local_750 = 0x1d;
                    /* try { // try from 00446090 to 00446093 has its CatchHandler @ 00449690 */
  FUN_005e9eb8((QString *)&local_9d0,"qrc:/icon/ic_error_red.png");
  local_738 = local_9d0;
  local_9d0 = &QArrayData::shared_null;
  local_740 = 0x1e;
                    /* try { // try from 004460b4 to 004460b7 has its CatchHandler @ 0044968c */
  FUN_005e9eb8((QString *)&local_9d8,"qrc:/icon/ic_error_red.png");
  local_728 = local_9d8;
  local_9d8 = &QArrayData::shared_null;
  local_730[0] = 0x22;
                    /* try { // try from 004460d8 to 004460db has its CatchHandler @ 00449688 */
  FUN_005e9eb8((QString *)&local_9e0,"qrc:/icon/ic_error_red.png");
  local_718 = local_9e0;
  local_9e0 = &QArrayData::shared_null;
  local_720 = 0xb5;
                    /* try { // try from 004460fc to 004460ff has its CatchHandler @ 00449684 */
  FUN_005e9eb8((QString *)&local_9e8,"qrc:/icon/ic_error_red.png");
  local_708 = local_9e8;
  local_9e8 = &QArrayData::shared_null;
  local_710 = 0xb6;
                    /* try { // try from 00446120 to 00446123 has its CatchHandler @ 00449680 */
  FUN_005e9eb8((QString *)&local_9f0,"qrc:/icon/ic_error_red.png");
  local_6f8 = local_9f0;
  local_9f0 = &QArrayData::shared_null;
  local_700 = 0xb7;
                    /* try { // try from 00446144 to 00446147 has its CatchHandler @ 0044967c */
  FUN_005e9eb8((QString *)&local_9f8,"qrc:/icon/ic_error_red.png");
  local_6e8 = local_9f8;
  local_9f8 = &QArrayData::shared_null;
  local_6f0 = 0xb8;
                    /* try { // try from 00446168 to 0044616b has its CatchHandler @ 00449678 */
  FUN_005e9eb8((QString *)&local_a00,"qrc:/icon/ic_error_red.png");
  local_6d8 = local_a00;
  local_a00 = &QArrayData::shared_null;
  local_6e0[0] = 0xb9;
                    /* try { // try from 0044618c to 0044618f has its CatchHandler @ 00449674 */
  FUN_005e9eb8((QString *)&local_a08,"qrc:/icon/ic_error_red.png");
  local_6c8 = local_a08;
  local_a08 = &QArrayData::shared_null;
  local_6d0 = 0xba;
                    /* try { // try from 004461b0 to 004461b3 has its CatchHandler @ 00449670 */
  FUN_005e9eb8((QString *)&local_a10,"qrc:/icon/ic_error_red.png");
  local_6b8 = local_a10;
  local_a10 = &QArrayData::shared_null;
  local_6c0 = 0xbb;
                    /* try { // try from 004461d4 to 004461d7 has its CatchHandler @ 0044966c */
  FUN_005e9eb8((QString *)&local_a18,"qrc:/icon/ic_error_red.png");
  local_6a8 = local_a18;
  local_a18 = &QArrayData::shared_null;
  local_6b0 = 0xbc;
                    /* try { // try from 004461f8 to 004461fb has its CatchHandler @ 00449668 */
  FUN_005e9eb8((QString *)&local_a20,"qrc:/icon/ic_error_red.png");
  local_698 = local_a20;
  local_a20 = &QArrayData::shared_null;
  local_6a0 = 0xbd;
                    /* try { // try from 0044621c to 0044621f has its CatchHandler @ 00449664 */
  FUN_005e9eb8((QString *)&local_a28,"qrc:/icon/ic_error_red.png");
  local_688 = local_a28;
  local_a28 = &QArrayData::shared_null;
  local_690[0] = 0xbe;
                    /* try { // try from 00446240 to 00446243 has its CatchHandler @ 00449660 */
  FUN_005e9eb8((QString *)&local_a30,"qrc:/icon/ic_error_red.png");
  local_678 = local_a30;
  local_a30 = &QArrayData::shared_null;
  local_680 = 0xbf;
                    /* try { // try from 00446264 to 00446267 has its CatchHandler @ 0044965c */
  FUN_005e9eb8((QString *)&local_a38,"qrc:/icon/ic_error_red.png");
  local_668 = local_a38;
  local_a38 = &QArrayData::shared_null;
  local_670 = 0xc0;
                    /* try { // try from 00446288 to 0044628b has its CatchHandler @ 00449658 */
  FUN_005e9eb8((QString *)&local_a40,"qrc:/icon/ic_error_red.png");
  local_658 = local_a40;
  local_a40 = &QArrayData::shared_null;
  local_660 = 0xc1;
                    /* try { // try from 004462ac to 004462af has its CatchHandler @ 00449654 */
  FUN_005e9eb8((QString *)&local_a48,"qrc:/icon/ic_error_red.png");
  local_648 = local_a48;
  local_a48 = &QArrayData::shared_null;
  local_650 = 0xc2;
                    /* try { // try from 004462d0 to 004462d3 has its CatchHandler @ 00449650 */
  FUN_005e9eb8((QString *)&local_a50,"qrc:/icon/ic_error_red.png");
  local_638 = local_a50;
  local_a50 = &QArrayData::shared_null;
  local_640[0] = 0xc3;
                    /* try { // try from 004462f4 to 004462f7 has its CatchHandler @ 0044964c */
  FUN_005e9eb8((QString *)&local_a58,"qrc:/icon/ic_error_red.png");
  local_628 = local_a58;
  local_a58 = &QArrayData::shared_null;
  local_630 = 0xc4;
                    /* try { // try from 00446318 to 0044631b has its CatchHandler @ 00449648 */
  FUN_005e9eb8((QString *)&local_a60,"qrc:/icon/ic_error_red.png");
  local_618 = local_a60;
  local_a60 = &QArrayData::shared_null;
  local_620 = 0xc5;
                    /* try { // try from 0044633c to 0044633f has its CatchHandler @ 00449644 */
  FUN_005e9eb8((QString *)&local_a68,"qrc:/icon/ic_error_red.png");
  local_608 = local_a68;
  local_a68 = &QArrayData::shared_null;
  local_610 = 0xc6;
                    /* try { // try from 00446360 to 00446363 has its CatchHandler @ 00449640 */
  FUN_005e9eb8((QString *)&local_a70,"qrc:/icon/ic_error_yellow.png");
  local_5f8 = local_a70;
  local_a70 = &QArrayData::shared_null;
  local_600 = 0x19;
                    /* try { // try from 00446384 to 00446387 has its CatchHandler @ 0044963c */
  FUN_005e9eb8((QString *)&local_a78,"qrc:/icon/ic_error_yellow.png");
  local_5e8 = local_a78;
  local_a78 = &QArrayData::shared_null;
  local_5f0[0] = 0x1a;
                    /* try { // try from 004463a8 to 004463ab has its CatchHandler @ 00449638 */
  FUN_005e9eb8((QString *)&local_a80,"qrc:/icon/ic_error_red.png");
  local_5d8 = local_a80;
  local_a80 = &QArrayData::shared_null;
  local_5e0 = 0x1f;
                    /* try { // try from 004463cc to 004463cf has its CatchHandler @ 00449634 */
  FUN_005e9eb8((QString *)&local_a88,"qrc:/icon/ic_error_red.png");
  local_5c8 = local_a88;
  local_a88 = &QArrayData::shared_null;
  local_5d0[0] = 0x20;
                    /* try { // try from 004463f0 to 004463f3 has its CatchHandler @ 00449630 */
  FUN_005e9eb8((QString *)&local_a90,"qrc:/icon/ic_error_yellow.png");
  local_5b8 = local_a90;
  local_a90 = &QArrayData::shared_null;
  local_5c0[0] = 0x21;
                    /* try { // try from 00446414 to 00446417 has its CatchHandler @ 0044962c */
  FUN_005e9eb8((QString *)&local_a98,"qrc:/icon/ic_error_yellow.png");
  local_5a8 = local_a98;
  local_a98 = &QArrayData::shared_null;
  local_5b0 = 0x25;
                    /* try { // try from 00446438 to 0044643b has its CatchHandler @ 00449628 */
  FUN_005e9eb8((QString *)&local_aa0,"qrc:/icon/ic_error_yellow.png");
  local_598 = local_aa0;
  local_aa0 = &QArrayData::shared_null;
  local_5a0[0] = 0x26;
                    /* try { // try from 0044645c to 0044645f has its CatchHandler @ 00449624 */
  FUN_005e9eb8((QString *)&local_aa8,"qrc:/icon/ic_error_yellow.png");
  local_588 = local_aa8;
  local_aa8 = &QArrayData::shared_null;
  local_590 = 0x27;
                    /* try { // try from 00446480 to 00446483 has its CatchHandler @ 00449620 */
  FUN_005e9eb8((QString *)&local_ab0,"qrc:/icon/ic_error_red.png");
  local_578 = local_ab0;
  local_ab0 = &QArrayData::shared_null;
  local_580 = 0x28;
                    /* try { // try from 004464a4 to 004464a7 has its CatchHandler @ 0044961c */
  FUN_005e9eb8((QString *)&local_ab8,"qrc:/icon/ic_error_yellow.png");
  local_568 = local_ab8;
  local_ab8 = &QArrayData::shared_null;
  local_570 = 0x29;
                    /* try { // try from 004464d4 to 004464d7 has its CatchHandler @ 00449618 */
  FUN_005e9eb8((QString *)&local_ac0,"qrc:/icon/ic_error_yellow.png");
  local_558 = local_ac0;
  local_ac0 = &QArrayData::shared_null;
  local_560 = 0x2a;
                    /* try { // try from 00446504 to 00446507 has its CatchHandler @ 00449614 */
  FUN_005e9eb8((QString *)&local_ac8,"qrc:/icon/ic_error_yellow.png");
  local_548 = local_ac8;
  local_ac8 = &QArrayData::shared_null;
  local_550[0] = 0x2b;
                    /* try { // try from 00446534 to 00446537 has its CatchHandler @ 00449610 */
  FUN_005e9eb8((QString *)&local_ad0,"qrc:/icon/ic_error_yellow.png");
  local_538 = local_ad0;
  local_ad0 = &QArrayData::shared_null;
  local_540 = 0x2c;
                    /* try { // try from 00446564 to 00446567 has its CatchHandler @ 0044960c */
  FUN_005e9eb8((QString *)&local_ad8,"qrc:/icon/ic_error_yellow.png");
  local_528 = local_ad8;
  local_ad8 = &QArrayData::shared_null;
  local_530 = 0x2e;
                    /* try { // try from 00446594 to 00446597 has its CatchHandler @ 00449608 */
  FUN_005e9eb8((QString *)&local_ae0,"qrc:/icon/ic_error_yellow.png");
  local_518 = local_ae0;
  local_ae0 = &QArrayData::shared_null;
  local_520 = 0x2f;
                    /* try { // try from 004465c4 to 004465c7 has its CatchHandler @ 00449604 */
  FUN_005e9eb8((QString *)&local_ae8,"qrc:/icon/ic_error_yellow.png");
  local_508 = local_ae8;
  local_ae8 = &QArrayData::shared_null;
  local_510 = 0x30;
                    /* try { // try from 004465f4 to 004465f7 has its CatchHandler @ 00449600 */
  FUN_005e9eb8((QString *)&local_af0,"qrc:/icon/ic_error_yellow.png");
  local_4f8 = local_af0;
  local_af0 = &QArrayData::shared_null;
  local_500[0] = 0x33;
                    /* try { // try from 00446624 to 00446627 has its CatchHandler @ 004495fc */
  FUN_005e9eb8((QString *)&local_af8,"qrc:/icon/ic_error_yellow.png");
  local_4e8 = local_af8;
  local_af8 = &QArrayData::shared_null;
  local_4f0 = 0x34;
                    /* try { // try from 00446654 to 00446657 has its CatchHandler @ 004495f8 */
  FUN_005e9eb8((QString *)&local_b00,"qrc:/icon/ic_error_yellow.png");
  local_4d8 = local_b00;
  local_b00 = &QArrayData::shared_null;
  local_4e0 = 0x35;
                    /* try { // try from 00446684 to 00446687 has its CatchHandler @ 004495f4 */
  FUN_005e9eb8((QString *)&local_b08,"qrc:/icon/ic_error_yellow.png");
  local_4c8 = local_b08;
  local_b08 = &QArrayData::shared_null;
  local_4d0 = 0x36;
                    /* try { // try from 004466b4 to 004466b7 has its CatchHandler @ 004495f0 */
  FUN_005e9eb8((QString *)&local_b10,"qrc:/icon/ic_error_yellow.png");
  local_4b8 = local_b10;
  local_b10 = &QArrayData::shared_null;
  local_4c0 = 0x37;
                    /* try { // try from 004466e4 to 004466e7 has its CatchHandler @ 004495ec */
  FUN_005e9eb8((QString *)&local_b18,"qrc:/icon/ic_error_yellow.png");
  local_4a8 = local_b18;
  local_b18 = &QArrayData::shared_null;
  local_4b0[0] = 0x38;
                    /* try { // try from 00446714 to 00446717 has its CatchHandler @ 004495e8 */
  FUN_005e9eb8((QString *)&local_b20,"qrc:/icon/ic_error_yellow.png");
  local_498 = local_b20;
  local_b20 = &QArrayData::shared_null;
  local_4a0 = 0x39;
                    /* try { // try from 00446744 to 00446747 has its CatchHandler @ 004495e4 */
  FUN_005e9eb8((QString *)&local_b28,"qrc:/icon/ic_error_yellow.png");
  local_488 = local_b28;
  local_b28 = &QArrayData::shared_null;
  local_490 = 0x3a;
                    /* try { // try from 00446774 to 00446777 has its CatchHandler @ 004495e0 */
  FUN_005e9eb8((QString *)&local_b30,"qrc:/icon/ic_error_yellow.png");
  local_478 = local_b30;
  local_b30 = &QArrayData::shared_null;
  local_480 = 0x3b;
                    /* try { // try from 004467a4 to 004467a7 has its CatchHandler @ 004495dc */
  FUN_005e9eb8((QString *)&local_b38,"");
  local_468 = local_b38;
  local_b38 = &QArrayData::shared_null;
  local_470 = 0x80;
                    /* try { // try from 004467d4 to 004467d7 has its CatchHandler @ 004495d8 */
  FUN_005e9eb8((QString *)&local_b40,"");
  local_458 = local_b40;
  local_b40 = &QArrayData::shared_null;
  local_460[0] = 0x81;
                    /* try { // try from 00446804 to 00446807 has its CatchHandler @ 004495d4 */
  FUN_005e9eb8((QString *)&local_b48,"qrc:/icon/ic_error_yellow.png");
  local_448 = local_b48;
  local_b48 = &QArrayData::shared_null;
  local_450 = 0x3c;
                    /* try { // try from 00446834 to 00446837 has its CatchHandler @ 004495d0 */
  FUN_005e9eb8((QString *)&local_b50,"qrc:/icon/ic_error_yellow.png");
  local_438 = local_b50;
  local_b50 = &QArrayData::shared_null;
  local_440 = 0x3d;
                    /* try { // try from 00446864 to 00446867 has its CatchHandler @ 004495cc */
  FUN_005e9eb8((QString *)&local_b58,"qrc:/icon/ic_error_yellow.png");
  local_428 = local_b58;
  local_b58 = &QArrayData::shared_null;
  local_430 = 0x3e;
                    /* try { // try from 00446894 to 00446897 has its CatchHandler @ 004495c8 */
  FUN_005e9eb8((QString *)&local_b60,"qrc:/icon/ic_error_yellow.png");
  local_418 = local_b60;
  local_b60 = &QArrayData::shared_null;
  local_420 = 0x3f;
                    /* try { // try from 004468c4 to 004468c7 has its CatchHandler @ 004495c4 */
  FUN_005e9eb8((QString *)&local_b68,"qrc:/icon/ic_error_yellow.png");
  local_408 = local_b68;
  local_b68 = &QArrayData::shared_null;
  local_410[0] = 0x42;
                    /* try { // try from 004468f4 to 004468f7 has its CatchHandler @ 004495c0 */
  FUN_005e9eb8((QString *)&local_b70,"qrc:/icon/ic_error_yellow.png");
  local_3f8 = local_b70;
  local_b70 = &QArrayData::shared_null;
  local_400 = 0x43;
                    /* try { // try from 00446924 to 00446927 has its CatchHandler @ 004495bc */
  FUN_005e9eb8((QString *)&local_b78,"qrc:/icon/ic_error_yellow.png");
  local_3e8 = local_b78;
  local_b78 = &QArrayData::shared_null;
  local_3f0 = 0x44;
                    /* try { // try from 00446954 to 00446957 has its CatchHandler @ 004495b8 */
  FUN_005e9eb8((QString *)&local_b80,"qrc:/icon/ic_error_yellow.png");
  local_3d8 = local_b80;
  local_b80 = &QArrayData::shared_null;
  local_3e0 = 0x45;
                    /* try { // try from 00446984 to 00446987 has its CatchHandler @ 004495b4 */
  FUN_005e9eb8((QString *)&local_b88,"qrc:/icon/ic_error_yellow.png");
  local_3c8 = local_b88;
  local_b88 = &QArrayData::shared_null;
  local_3d0 = 0x46;
                    /* try { // try from 004469b4 to 004469b7 has its CatchHandler @ 004495b0 */
  FUN_005e9eb8((QString *)&local_b90,"qrc:/icon/ic_error_yellow.png");
  local_3b8 = local_b90;
  local_b90 = &QArrayData::shared_null;
  local_3c0[0] = 0x47;
                    /* try { // try from 004469e4 to 004469e7 has its CatchHandler @ 004495ac */
  FUN_005e9eb8((QString *)&local_b98,"qrc:/icon/ic_error_yellow.png");
  local_3a8 = local_b98;
  local_b98 = &QArrayData::shared_null;
  local_3b0 = 0x48;
                    /* try { // try from 00446a14 to 00446a17 has its CatchHandler @ 004495a8 */
  FUN_005e9eb8((QString *)&local_ba0,"qrc:/icon/ic_error_yellow.png");
  local_398 = local_ba0;
  local_ba0 = &QArrayData::shared_null;
  local_3a0 = 0x49;
                    /* try { // try from 00446a44 to 00446a47 has its CatchHandler @ 004495a4 */
  FUN_005e9eb8((QString *)&local_ba8,"qrc:/icon/ic_error_yellow.png");
  local_388 = local_ba8;
  local_ba8 = &QArrayData::shared_null;
  local_390 = 0x4b;
                    /* try { // try from 00446a74 to 00446a77 has its CatchHandler @ 004495a0 */
  FUN_005e9eb8((QString *)&local_bb0,"qrc:/icon/ic_error_yellow.png");
  local_378 = local_bb0;
  local_bb0 = &QArrayData::shared_null;
  local_380 = 0x4c;
                    /* try { // try from 00446aa4 to 00446aa7 has its CatchHandler @ 0044959c */
  FUN_005e9eb8((QString *)&local_bb8,"qrc:/icon/ic_error_yellow.png");
  local_368 = local_bb8;
  local_bb8 = &QArrayData::shared_null;
  local_370[0] = 0x4d;
                    /* try { // try from 00446ad4 to 00446ad7 has its CatchHandler @ 00449598 */
  FUN_005e9eb8((QString *)&local_bc0,"qrc:/icon/ic_error_yellow.png");
  local_358 = local_bc0;
  local_bc0 = &QArrayData::shared_null;
  local_360[0] = 0x40;
                    /* try { // try from 00446b04 to 00446b07 has its CatchHandler @ 00449590 */
  FUN_005e9eb8((QString *)&local_bc8,"qrc:/icon/ic_error_yellow.png");
  local_348 = local_bc8;
  local_bc8 = &QArrayData::shared_null;
  local_350[0] = 0x41;
                    /* try { // try from 00446b34 to 00446b37 has its CatchHandler @ 00449588 */
  FUN_005e9eb8((QString *)&local_bd0,"qrc:/icon/ic_error_yellow.png");
  local_338 = local_bd0;
  local_bd0 = &QArrayData::shared_null;
  local_340 = 0x4a;
                    /* try { // try from 00446b64 to 00446b67 has its CatchHandler @ 00449580 */
  FUN_005e9eb8((QString *)&local_bd8,&DAT_006dcdb8);
  local_328 = local_bd8;
  local_bd8 = &QArrayData::shared_null;
  local_330 = 0x82;
                    /* try { // try from 00446b94 to 00446b97 has its CatchHandler @ 00449578 */
  FUN_005e9eb8((QString *)&local_be0,&DAT_006dcde8);
  local_318 = local_be0;
  local_be0 = &QArrayData::shared_null;
  local_320 = 0x83;
                    /* try { // try from 00446bc4 to 00446bc7 has its CatchHandler @ 00449570 */
  FUN_005e9eb8((QString *)&local_be8,&DAT_006dcd70);
  local_308 = local_be8;
  local_be8 = &QArrayData::shared_null;
  local_310 = 0x84;
                    /* try { // try from 00446bf0 to 00446bf3 has its CatchHandler @ 00449568 */
  FUN_005e9eb8((QString *)&local_bf0,&DAT_006dce48);
  local_2f8 = local_bf0;
  local_bf0 = &QArrayData::shared_null;
  local_300 = 0x85;
                    /* try { // try from 00446c20 to 00446c23 has its CatchHandler @ 00449560 */
  FUN_005e9eb8((QString *)&local_bf8,&DAT_006dccd8);
  local_2e8 = local_bf8;
  local_bf8 = &QArrayData::shared_null;
  local_2f0 = 0x86;
                    /* try { // try from 00446c50 to 00446c53 has its CatchHandler @ 00449558 */
  FUN_005e9eb8((QString *)&local_c00,&DAT_006dcec0);
  local_2d8 = local_c00;
  local_c00 = &QArrayData::shared_null;
  local_2e0 = 0x87;
                    /* try { // try from 00446c80 to 00446c83 has its CatchHandler @ 00449550 */
  FUN_005e9eb8((QString *)&local_c08,&DAT_006dce88);
  local_2c8 = local_c08;
  local_c08 = &QArrayData::shared_null;
  local_2d0 = 0x88;
                    /* try { // try from 00446cb0 to 00446cb3 has its CatchHandler @ 00449548 */
  FUN_005e9eb8((QString *)&local_c10,&DAT_006dce10);
  local_2b8 = local_c10;
  local_c10 = &QArrayData::shared_null;
  local_2c0 = 0x89;
                    /* try { // try from 00446ce0 to 00446ce3 has its CatchHandler @ 00449540 */
  FUN_005e9eb8((QString *)&local_c18,&DAT_006dcf30);
  local_2a8 = local_c18;
  local_c18 = &QArrayData::shared_null;
  local_2b0 = 0x8a;
                    /* try { // try from 00446d10 to 00446d13 has its CatchHandler @ 00449538 */
  FUN_005e9eb8((QString *)&local_c20,&DAT_006dccb0);
  local_298 = local_c20;
  local_c20 = &QArrayData::shared_null;
  local_2a0 = 0x8b;
                    /* try { // try from 00446d40 to 00446d43 has its CatchHandler @ 00449530 */
  FUN_005e9eb8((QString *)&local_c28,&DAT_006dcf50);
  local_288 = local_c28;
  local_c28 = &QArrayData::shared_null;
  local_290 = 0x8c;
                    /* try { // try from 00446d70 to 00446d73 has its CatchHandler @ 00449528 */
  FUN_005e9eb8((QString *)&local_c30,&DAT_006dcc58);
  local_278 = local_c30;
  local_c30 = &QArrayData::shared_null;
  local_280 = 0x8d;
                    /* try { // try from 00446da0 to 00446da3 has its CatchHandler @ 00449520 */
  FUN_005e9eb8((QString *)&local_c38,&DAT_006dcd18);
  local_268 = local_c38;
  local_c38 = &QArrayData::shared_null;
  local_270 = 0x8e;
                    /* try { // try from 00446dd0 to 00446dd3 has its CatchHandler @ 00449518 */
  FUN_005e9eb8((QString *)&local_c40,&DAT_006dcd50);
  local_258 = local_c40;
  local_c40 = &QArrayData::shared_null;
  local_260 = 0x8f;
                    /* try { // try from 00446e00 to 00446e03 has its CatchHandler @ 00449510 */
  FUN_005e9eb8((QString *)&local_c48,&DAT_006dcf68);
  local_248 = local_c48;
  local_c48 = &QArrayData::shared_null;
  local_250 = 0x90;
                    /* try { // try from 00446e30 to 00446e33 has its CatchHandler @ 00449508 */
  FUN_005e9eb8((QString *)&local_c50,&DAT_006dcf88);
  local_238 = local_c50;
  local_c50 = &QArrayData::shared_null;
  local_240 = 0x91;
                    /* try { // try from 00446e60 to 00446e63 has its CatchHandler @ 00449500 */
  FUN_005e9eb8((QString *)&local_c58,&DAT_006dcfa8);
  local_228 = local_c58;
  local_c58 = &QArrayData::shared_null;
  local_230 = 0x92;
                    /* try { // try from 00446e90 to 00446e93 has its CatchHandler @ 004494f8 */
  FUN_005e9eb8((QString *)&local_c60,&DAT_006dcfc0);
  local_218 = local_c60;
  local_c60 = &QArrayData::shared_null;
  local_220 = 0x93;
                    /* try { // try from 00446ec0 to 00446ec3 has its CatchHandler @ 004494f0 */
  FUN_005e9eb8((QString *)&local_c68,&DAT_006dcfe8);
  local_208 = local_c68;
  local_c68 = &QArrayData::shared_null;
  local_210 = 0x94;
                    /* try { // try from 00446ef0 to 00446ef3 has its CatchHandler @ 004494e8 */
  FUN_005e9eb8((QString *)&local_c70,&DAT_006dd000);
  local_1f8 = local_c70;
  local_c70 = &QArrayData::shared_null;
  local_200 = 0x95;
                    /* try { // try from 00446f20 to 00446f23 has its CatchHandler @ 004494e0 */
  FUN_005e9eb8((QString *)&local_c78,&DAT_006dd018);
  local_1e8 = local_c78;
  local_c78 = &QArrayData::shared_null;
  local_1f0 = 0x96;
                    /* try { // try from 00446f50 to 00446f53 has its CatchHandler @ 004494d8 */
  FUN_005e9eb8((QString *)&local_c80,&DAT_006dcd88);
  local_1d8 = local_c80;
  local_c80 = &QArrayData::shared_null;
  local_1e0 = 0x97;
                    /* try { // try from 00446f80 to 00446f83 has its CatchHandler @ 004494d0 */
  FUN_005e9eb8((QString *)&local_c88,&DAT_006dce88);
  local_1c8 = local_c88;
  local_c88 = &QArrayData::shared_null;
  local_1d0 = 0x98;
                    /* try { // try from 00446fb0 to 00446fb3 has its CatchHandler @ 004494c8 */
  FUN_005e9eb8((QString *)&local_c90,&DAT_006dcc58);
  local_1b8 = local_c90;
  local_c90 = &QArrayData::shared_null;
  local_1c0 = 0x99;
                    /* try { // try from 00446fe0 to 00446fe3 has its CatchHandler @ 004494c0 */
  FUN_005e9eb8((QString *)&local_c98,&DAT_006dccb0);
  local_1a8 = local_c98;
  local_c98 = &QArrayData::shared_null;
  local_1b0 = 0x9a;
                    /* try { // try from 00447010 to 00447013 has its CatchHandler @ 004494b8 */
  FUN_005e9eb8((QString *)&local_ca0,&DAT_006dccd8);
  local_198 = local_ca0;
  local_ca0 = &QArrayData::shared_null;
  local_1a0 = 0x9b;
                    /* try { // try from 00447040 to 00447043 has its CatchHandler @ 004494b0 */
  FUN_005e9eb8((QString *)&local_ca8,&DAT_006dcd18);
  local_188 = local_ca8;
  local_ca8 = &QArrayData::shared_null;
  local_190 = 0x9c;
                    /* try { // try from 00447070 to 00447073 has its CatchHandler @ 004494a8 */
  FUN_005e9eb8((QString *)&local_cb0,&DAT_006dccd8);
  local_178 = local_cb0;
  local_cb0 = &QArrayData::shared_null;
  local_180 = 0x9d;
                    /* try { // try from 004470a0 to 004470a3 has its CatchHandler @ 004494a0 */
  FUN_005e9eb8((QString *)&local_cb8,&DAT_006dcc58);
  local_168 = local_cb8;
  local_cb8 = &QArrayData::shared_null;
  local_170 = 0x9e;
                    /* try { // try from 004470d4 to 004470d7 has its CatchHandler @ 00449498 */
  FUN_005e9eb8((QString *)&local_cc0,&DAT_006dcd50);
  local_158 = local_cc0;
  local_cc0 = &QArrayData::shared_null;
  local_160 = 0x9f;
                    /* try { // try from 00447108 to 0044710b has its CatchHandler @ 00449490 */
  FUN_005e9eb8((QString *)&local_cc8,&DAT_006dccb0);
  local_148 = local_cc8;
  local_cc8 = &QArrayData::shared_null;
  local_150 = 0xa0;
                    /* try { // try from 0044713c to 0044713f has its CatchHandler @ 00449488 */
  FUN_005e9eb8((QString *)&local_cd0,&DAT_006dcd70);
  local_138 = local_cd0;
  local_cd0 = &QArrayData::shared_null;
  local_140 = 0xa2;
                    /* try { // try from 0044716c to 0044716f has its CatchHandler @ 00449480 */
  FUN_005e9eb8((QString *)&local_cd8,&DAT_006dcc58);
  local_128 = local_cd8;
  local_cd8 = &QArrayData::shared_null;
  local_130 = 0xa3;
                    /* try { // try from 0044719c to 0044719f has its CatchHandler @ 00449478 */
  FUN_005e9eb8((QString *)&local_ce0,&DAT_006dcc58);
  local_118 = local_ce0;
  local_ce0 = &QArrayData::shared_null;
  local_120 = 0xa4;
                    /* try { // try from 004471d0 to 004471d3 has its CatchHandler @ 00449470 */
  FUN_005e9eb8((QString *)&local_ce8,&DAT_006dcd88);
  local_108 = local_ce8;
  local_ce8 = &QArrayData::shared_null;
  local_110 = 0xa5;
                    /* try { // try from 00447200 to 00447203 has its CatchHandler @ 00449468 */
  FUN_005e9eb8((QString *)&local_cf0,&DAT_006dcc58);
  local_f8 = local_cf0;
  local_cf0 = &QArrayData::shared_null;
  local_100 = 0xa6;
                    /* try { // try from 00447230 to 00447233 has its CatchHandler @ 00449460 */
  FUN_005e9eb8((QString *)&local_cf8,&DAT_006dcc58);
  local_e8 = local_cf8;
  local_cf8 = &QArrayData::shared_null;
  local_f0 = 0xa7;
                    /* try { // try from 00447260 to 00447263 has its CatchHandler @ 00449458 */
  FUN_005e9eb8((QString *)&local_d00,&DAT_006dcdb8);
  local_d8 = local_d00;
  local_d00 = &QArrayData::shared_null;
  local_e0 = 0xa8;
                    /* try { // try from 00447294 to 00447297 has its CatchHandler @ 00449450 */
  FUN_005e9eb8((QString *)&local_d08,&DAT_006dcdb8);
  local_c8 = local_d08;
  local_d08 = &QArrayData::shared_null;
  local_d0 = 0xa9;
                    /* try { // try from 004472c8 to 004472cb has its CatchHandler @ 00449448 */
  FUN_005e9eb8((QString *)&local_d10,&DAT_006dcde8);
  local_b8 = local_d10;
  local_d10 = &QArrayData::shared_null;
  local_c0 = 0xaa;
                    /* try { // try from 004472f8 to 004472fb has its CatchHandler @ 00449440 */
  FUN_005e9eb8((QString *)&local_d18,&DAT_006dce10);
  local_a8 = local_d18;
  local_d18 = &QArrayData::shared_null;
  local_b0 = 0xab;
                    /* try { // try from 0044732c to 0044732f has its CatchHandler @ 00449438 */
  FUN_005e9eb8((QString *)&local_d20,&DAT_006dce10);
  local_98 = local_d20;
  local_d20 = &QArrayData::shared_null;
  local_a0 = 0xac;
                    /* try { // try from 0044735c to 0044735f has its CatchHandler @ 00449430 */
  FUN_005e9eb8((QString *)&local_d28,&DAT_006dce48);
  local_88 = local_d28;
  local_d28 = &QArrayData::shared_null;
  local_90 = 0xad;
                    /* try { // try from 0044738c to 0044738f has its CatchHandler @ 00449428 */
  FUN_005e9eb8((QString *)&local_d30,&DAT_006dce48);
  local_78 = local_d30;
  local_d30 = &QArrayData::shared_null;
  local_80 = 0xae;
                    /* try { // try from 004473c0 to 004473c3 has its CatchHandler @ 00449420 */
  FUN_005e9eb8((QString *)&local_d38,&DAT_006dce48);
  local_68 = local_d38;
  local_d38 = &QArrayData::shared_null;
  local_70 = 0xaf;
                    /* try { // try from 004473f4 to 004473f7 has its CatchHandler @ 00449418 */
  FUN_005e9eb8((QString *)&local_d40,&DAT_006dce88);
  local_58 = local_d40;
  local_d40 = &QArrayData::shared_null;
  local_60 = 0xb0;
                    /* try { // try from 00447424 to 00447427 has its CatchHandler @ 00449410 */
  FUN_005e9eb8((QString *)&local_d48,&DAT_006dcfe8);
  local_48 = local_d48;
  local_d48 = &QArrayData::shared_null;
  local_50 = 0xb1;
                    /* try { // try from 00447458 to 0044745b has its CatchHandler @ 00449408 */
  FUN_005e9eb8((QString *)&local_d50,&DAT_006dcec0);
  local_38 = local_d50;
  local_d50 = &QArrayData::shared_null;
  local_40 = 0xb2;
                    /* try { // try from 0044748c to 0044748f has its CatchHandler @ 00449400 */
  FUN_005e9eb8((QString *)&local_d58,&DAT_006dccd8);
  local_28 = local_d58;
  local_d58 = &QArrayData::shared_null;
  local_30 = 0xb3;
                    /* try { // try from 004474b8 to 004474bb has its CatchHandler @ 004493f8 */
  FUN_005e9eb8((QString *)&local_d60,&DAT_006dcd18);
  local_18 = local_d60;
  local_d60 = &QArrayData::shared_null;
  local_20 = 0xb4;
                    /* try { // try from 004474ec to 004474ef has its CatchHandler @ 00449248 */
  FUN_005e9eb8((QString *)&local_d68,&DAT_006dcd18);
  local_8 = local_d68;
  local_d68 = &QArrayData::shared_null;
  local_10[0] = 0xa1;
                    /* try { // try from 00447540 to 00447543 has its CatchHandler @ 0044921c */
  FUN_005ece48(&DAT_01014600,local_8f0,&uStack0000000000000000,0,auStack_d70,auStack_d88,auStack_d90
               ,auStack_d78,auStack_d98,auStack_d80);
  pQVar14 = (QString *)local_10;
  do {
    while( true ) {
      pQVar4 = *(QArrayData **)(pQVar14 + 8);
      if (*(int *)pQVar4 != 0) break;
      QArrayData::deallocate(pQVar4,2,8);
LAB_0044758c:
      pQVar14 = pQVar14 + -0x10;
      if ((QString *)&local_900 == pQVar14) goto LAB_00447598;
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
        goto LAB_0044758c;
      }
    }
    pQVar14 = pQVar14 + -0x10;
  } while ((QString *)&local_900 != pQVar14);
LAB_00447598:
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
               ::~unordered_map,&DAT_01014600,&DAT_0100fdd0);
  FUN_005e9eb8((QString *)&local_8f8,"#FF0000");
  local_8e8 = local_8f8;
  local_8f8 = &QArrayData::shared_null;
  local_8f0[0] = 1;
                    /* try { // try from 00447a60 to 00447a63 has its CatchHandler @ 00449214 */
  FUN_005e9eb8((QString *)&local_900,"#FF0000");
  local_8d8 = local_900;
  local_900 = &QArrayData::shared_null;
  local_8e0 = 2;
                    /* try { // try from 00447a84 to 00447a87 has its CatchHandler @ 0044920c */
  FUN_005e9eb8((QString *)&local_908,"#FF0000");
  local_8c8 = local_908;
  local_908 = &QArrayData::shared_null;
  local_8d0 = 3;
                    /* try { // try from 00447aa8 to 00447aab has its CatchHandler @ 00449204 */
  FUN_005e9eb8((QString *)&local_910,"#FF0000");
  local_8b8 = local_910;
  local_910 = &QArrayData::shared_null;
  local_8c0[0] = 4;
                    /* try { // try from 00447acc to 00447acf has its CatchHandler @ 004491fc */
  FUN_005e9eb8((QString *)&local_918,"#FF0000");
  local_8a8 = local_918;
  local_918 = &QArrayData::shared_null;
  local_8b0 = 5;
                    /* try { // try from 00447af0 to 00447af3 has its CatchHandler @ 004491f4 */
  FUN_005e9eb8((QString *)&local_920,"#FF0000");
  local_898 = local_920;
  local_920 = &QArrayData::shared_null;
  local_8a0 = 6;
                    /* try { // try from 00447b14 to 00447b17 has its CatchHandler @ 004491ec */
  FUN_005e9eb8((QString *)&local_928,"#FF0000");
  local_888 = local_928;
  local_928 = &QArrayData::shared_null;
  local_890 = 7;
                    /* try { // try from 00447b38 to 00447b3b has its CatchHandler @ 004491e4 */
  FUN_005e9eb8((QString *)&local_930,"#FF0000");
  local_878 = local_930;
  local_930 = &QArrayData::shared_null;
  local_880 = 8;
                    /* try { // try from 00447b5c to 00447b5f has its CatchHandler @ 004491dc */
  FUN_005e9eb8((QString *)&local_938,"#FF0000");
  local_868 = local_938;
  local_938 = &QArrayData::shared_null;
  local_870[0] = 9;
                    /* try { // try from 00447b80 to 00447b83 has its CatchHandler @ 004491d4 */
  FUN_005e9eb8((QString *)&local_940,"#FF0000");
  local_858 = local_940;
  local_940 = &QArrayData::shared_null;
  local_860 = 10;
                    /* try { // try from 00447ba4 to 00447ba7 has its CatchHandler @ 004491cc */
  FUN_005e9eb8((QString *)&local_948,"#FF0000");
  local_848 = local_948;
  local_948 = &QArrayData::shared_null;
  local_850 = 0xb;
                    /* try { // try from 00447bc8 to 00447bcb has its CatchHandler @ 004491c4 */
  FUN_005e9eb8((QString *)&local_950,"#FF0000");
  local_838 = local_950;
  local_950 = &QArrayData::shared_null;
  local_840 = 0xc;
                    /* try { // try from 00447bec to 00447bef has its CatchHandler @ 004491bc */
  FUN_005e9eb8((QString *)&local_958,"#FF0000");
  local_828 = local_958;
  local_958 = &QArrayData::shared_null;
  local_830 = 0xd;
                    /* try { // try from 00447c10 to 00447c13 has its CatchHandler @ 004491b4 */
  FUN_005e9eb8((QString *)&local_960,"#FF0000");
  local_818 = local_960;
  local_960 = &QArrayData::shared_null;
  local_820[0] = 0xe;
                    /* try { // try from 00447c34 to 00447c37 has its CatchHandler @ 004491ac */
  FUN_005e9eb8((QString *)&local_968,"#FF0000");
  local_808 = local_968;
  local_968 = &QArrayData::shared_null;
  local_810 = 0xf;
                    /* try { // try from 00447c58 to 00447c5b has its CatchHandler @ 004491a4 */
  FUN_005e9eb8((QString *)&local_970,"#FF0000");
  local_7f8 = local_970;
  local_970 = &QArrayData::shared_null;
  local_800 = 0x10;
                    /* try { // try from 00447c7c to 00447c7f has its CatchHandler @ 0044919c */
  FUN_005e9eb8((QString *)&local_978,"#FF0000");
  local_7e8 = local_978;
  local_978 = &QArrayData::shared_null;
  local_7f0 = 0x11;
                    /* try { // try from 00447ca0 to 00447ca3 has its CatchHandler @ 00449194 */
  FUN_005e9eb8((QString *)&local_980,"#FF0000");
  local_7d8 = local_980;
  local_980 = &QArrayData::shared_null;
  local_7e0 = 0x12;
                    /* try { // try from 00447cc4 to 00447cc7 has its CatchHandler @ 0044918c */
  FUN_005e9eb8((QString *)&local_988,"#FF0000");
  local_7c8 = local_988;
  local_988 = &QArrayData::shared_null;
  local_7d0[0] = 0x13;
                    /* try { // try from 00447ce8 to 00447ceb has its CatchHandler @ 00449184 */
  FUN_005e9eb8((QString *)&local_990,"#FF0000");
  local_7b8 = local_990;
  local_990 = &QArrayData::shared_null;
  local_7c0 = 0x14;
                    /* try { // try from 00447d0c to 00447d0f has its CatchHandler @ 0044917c */
  FUN_005e9eb8((QString *)&local_998,"#FF0000");
  local_7a8 = local_998;
  local_998 = &QArrayData::shared_null;
  local_7b0 = 0x15;
                    /* try { // try from 00447d30 to 00447d33 has its CatchHandler @ 00449174 */
  FUN_005e9eb8((QString *)&local_9a0,"#FF0000");
  local_798 = local_9a0;
  local_9a0 = &QArrayData::shared_null;
  local_7a0 = 0x16;
                    /* try { // try from 00447d54 to 00447d57 has its CatchHandler @ 0044916c */
  FUN_005e9eb8((QString *)&local_9a8,"#FF0000");
  local_788 = local_9a8;
  local_9a8 = &QArrayData::shared_null;
  local_790 = 0x17;
                    /* try { // try from 00447d78 to 00447d7b has its CatchHandler @ 00449164 */
  FUN_005e9eb8((QString *)&local_9b0,"#FF0000");
  local_778 = local_9b0;
  local_9b0 = &QArrayData::shared_null;
  local_780[0] = 0x18;
                    /* try { // try from 00447d9c to 00447d9f has its CatchHandler @ 0044915c */
  FUN_005e9eb8((QString *)&local_9b8,"#FF0000");
  local_768 = local_9b8;
  local_9b8 = &QArrayData::shared_null;
  local_770 = 0x1b;
                    /* try { // try from 00447dc0 to 00447dc3 has its CatchHandler @ 00449154 */
  FUN_005e9eb8((QString *)&local_9c0,"#FF0000");
  local_758 = local_9c0;
  local_9c0 = &QArrayData::shared_null;
  local_760 = 0x1c;
                    /* try { // try from 00447de4 to 00447de7 has its CatchHandler @ 0044914c */
  FUN_005e9eb8((QString *)&local_9c8,"#FF0000");
  local_748 = local_9c8;
  local_9c8 = &QArrayData::shared_null;
  local_750 = 0x1d;
                    /* try { // try from 00447e08 to 00447e0b has its CatchHandler @ 00449144 */
  FUN_005e9eb8((QString *)&local_9d0,"#FF0000");
  local_738 = local_9d0;
  local_9d0 = &QArrayData::shared_null;
  local_740 = 0x1e;
                    /* try { // try from 00447e2c to 00447e2f has its CatchHandler @ 0044913c */
  FUN_005e9eb8((QString *)&local_9d8,"#FF0000");
  local_728 = local_9d8;
  local_9d8 = &QArrayData::shared_null;
  local_730[0] = 0x22;
                    /* try { // try from 00447e50 to 00447e53 has its CatchHandler @ 00449134 */
  FUN_005e9eb8((QString *)&local_9e0,"#FF0000");
  local_718 = local_9e0;
  local_9e0 = &QArrayData::shared_null;
  local_720 = 0xb5;
                    /* try { // try from 00447e74 to 00447e77 has its CatchHandler @ 0044912c */
  FUN_005e9eb8((QString *)&local_9e8,"#FF0000");
  local_708 = local_9e8;
  local_9e8 = &QArrayData::shared_null;
  local_710 = 0xb6;
                    /* try { // try from 00447e98 to 00447e9b has its CatchHandler @ 00449124 */
  FUN_005e9eb8((QString *)&local_9f0,"#FF0000");
  local_6f8 = local_9f0;
  local_9f0 = &QArrayData::shared_null;
  local_700 = 0xb7;
                    /* try { // try from 00447ebc to 00447ebf has its CatchHandler @ 0044911c */
  FUN_005e9eb8((QString *)&local_9f8,"#FF0000");
  local_6e8 = local_9f8;
  local_9f8 = &QArrayData::shared_null;
  local_6f0 = 0xb8;
                    /* try { // try from 00447ee0 to 00447ee3 has its CatchHandler @ 00449114 */
  FUN_005e9eb8((QString *)&local_a00,"#FF0000");
  local_6d8 = local_a00;
  local_a00 = &QArrayData::shared_null;
  local_6e0[0] = 0xb9;
                    /* try { // try from 00447f04 to 00447f07 has its CatchHandler @ 0044910c */
  FUN_005e9eb8((QString *)&local_a08,"#FF0000");
  local_6c8 = local_a08;
  local_a08 = &QArrayData::shared_null;
  local_6d0 = 0xba;
                    /* try { // try from 00447f28 to 00447f2b has its CatchHandler @ 00449104 */
  FUN_005e9eb8((QString *)&local_a10,"#FF0000");
  local_6b8 = local_a10;
  local_a10 = &QArrayData::shared_null;
  local_6c0 = 0xbb;
                    /* try { // try from 00447f4c to 00447f4f has its CatchHandler @ 004490fc */
  FUN_005e9eb8((QString *)&local_a18,"#FF0000");
  local_6a8 = local_a18;
  local_a18 = &QArrayData::shared_null;
  local_6b0 = 0xbc;
                    /* try { // try from 00447f70 to 00447f73 has its CatchHandler @ 004490f4 */
  FUN_005e9eb8((QString *)&local_a20,"#FF0000");
  local_698 = local_a20;
  local_a20 = &QArrayData::shared_null;
  local_6a0 = 0xbd;
                    /* try { // try from 00447f94 to 00447f97 has its CatchHandler @ 004490ec */
  FUN_005e9eb8((QString *)&local_a28,"#FF0000");
  local_688 = local_a28;
  local_a28 = &QArrayData::shared_null;
  local_690[0] = 0xbe;
                    /* try { // try from 00447fb8 to 00447fbb has its CatchHandler @ 004490e4 */
  FUN_005e9eb8((QString *)&local_a30,"#FF0000");
  local_678 = local_a30;
  local_a30 = &QArrayData::shared_null;
  local_680 = 0xbf;
                    /* try { // try from 00447fdc to 00447fdf has its CatchHandler @ 004490dc */
  FUN_005e9eb8((QString *)&local_a38,"#FF0000");
  local_668 = local_a38;
  local_a38 = &QArrayData::shared_null;
  local_670 = 0xc0;
                    /* try { // try from 00448000 to 00448003 has its CatchHandler @ 004490d4 */
  FUN_005e9eb8((QString *)&local_a40,"#FF0000");
  local_658 = local_a40;
  local_a40 = &QArrayData::shared_null;
  local_660 = 0xc1;
                    /* try { // try from 00448024 to 00448027 has its CatchHandler @ 004490cc */
  FUN_005e9eb8((QString *)&local_a48,"#FF0000");
  local_648 = local_a48;
  local_a48 = &QArrayData::shared_null;
  local_650 = 0xc2;
                    /* try { // try from 00448048 to 0044804b has its CatchHandler @ 004490c4 */
  FUN_005e9eb8((QString *)&local_a50,"#FF0000");
  local_638 = local_a50;
  local_a50 = &QArrayData::shared_null;
  local_640[0] = 0xc3;
                    /* try { // try from 0044806c to 0044806f has its CatchHandler @ 004490bc */
  FUN_005e9eb8((QString *)&local_a58,"#FF0000");
  local_628 = local_a58;
  local_a58 = &QArrayData::shared_null;
  local_630 = 0xc4;
                    /* try { // try from 00448090 to 00448093 has its CatchHandler @ 004490b4 */
  FUN_005e9eb8((QString *)&local_a60,"#FF0000");
  local_618 = local_a60;
  local_a60 = &QArrayData::shared_null;
  local_620 = 0xc5;
                    /* try { // try from 004480b4 to 004480b7 has its CatchHandler @ 004490ac */
  FUN_005e9eb8((QString *)&local_a68,"#FF0000");
  local_608 = local_a68;
  local_a68 = &QArrayData::shared_null;
  local_610 = 0xc6;
                    /* try { // try from 004480d8 to 004480db has its CatchHandler @ 004490a4 */
  FUN_005e9eb8((QString *)&local_a70,"#FF0000");
  local_5f8 = local_a70;
  local_a70 = &QArrayData::shared_null;
  local_600 = 0x19;
                    /* try { // try from 004480fc to 004480ff has its CatchHandler @ 0044909c */
  FUN_005e9eb8((QString *)&local_a78,"#FF0000");
  local_5e8 = local_a78;
  local_a78 = &QArrayData::shared_null;
  local_5f0[0] = 0x1a;
                    /* try { // try from 00448120 to 00448123 has its CatchHandler @ 00449094 */
  FUN_005e9eb8((QString *)&local_a80,"#FF0000");
  local_5d8 = local_a80;
  local_a80 = &QArrayData::shared_null;
  local_5e0 = 0x1f;
                    /* try { // try from 00448144 to 00448147 has its CatchHandler @ 0044908c */
  FUN_005e9eb8((QString *)&local_a88,"#FF0000");
  local_5c8 = local_a88;
  local_a88 = &QArrayData::shared_null;
  local_5d0[0] = 0x20;
                    /* try { // try from 00448168 to 0044816b has its CatchHandler @ 00449084 */
  FUN_005e9eb8((QString *)&local_a90,"#FF0000");
  local_5b8 = local_a90;
  local_a90 = &QArrayData::shared_null;
  local_5c0[0] = 0x21;
                    /* try { // try from 00448190 to 00448193 has its CatchHandler @ 0044907c */
  FUN_005e9eb8((QString *)&local_a98,"#FFED00");
  local_5a8 = local_a98;
  local_a98 = &QArrayData::shared_null;
  local_5b0 = 0x25;
                    /* try { // try from 004481b4 to 004481b7 has its CatchHandler @ 00449074 */
  FUN_005e9eb8((QString *)&local_aa0,"#FFED00");
  local_598 = local_aa0;
  local_aa0 = &QArrayData::shared_null;
  local_5a0[0] = 0x26;
                    /* try { // try from 004481d8 to 004481db has its CatchHandler @ 0044906c */
  FUN_005e9eb8((QString *)&local_aa8,"#FFED00");
  local_588 = local_aa8;
  local_aa8 = &QArrayData::shared_null;
  local_590 = 0x27;
                    /* try { // try from 004481fc to 004481ff has its CatchHandler @ 00449064 */
  FUN_005e9eb8((QString *)&local_ab0,"#FFED00");
  local_578 = local_ab0;
  local_ab0 = &QArrayData::shared_null;
  local_580 = 0x28;
                    /* try { // try from 00448220 to 00448223 has its CatchHandler @ 0044905c */
  FUN_005e9eb8((QString *)&local_ab8,"#FFED00");
  local_568 = local_ab8;
  local_ab8 = &QArrayData::shared_null;
  local_570 = 0x29;
                    /* try { // try from 00448244 to 00448247 has its CatchHandler @ 00449054 */
  FUN_005e9eb8((QString *)&local_ac0,"#FFED00");
  local_558 = local_ac0;
  local_ac0 = &QArrayData::shared_null;
  local_560 = 0x2a;
                    /* try { // try from 00448268 to 0044826b has its CatchHandler @ 0044904c */
  FUN_005e9eb8((QString *)&local_ac8,"#FFED00");
  local_548 = local_ac8;
  local_ac8 = &QArrayData::shared_null;
  local_550[0] = 0x2b;
                    /* try { // try from 0044828c to 0044828f has its CatchHandler @ 00449044 */
  FUN_005e9eb8((QString *)&local_ad0,"#FFED00");
  local_538 = local_ad0;
  local_ad0 = &QArrayData::shared_null;
  local_540 = 0x2c;
                    /* try { // try from 004482b0 to 004482b3 has its CatchHandler @ 0044903c */
  FUN_005e9eb8((QString *)&local_ad8,"#FFED00");
  local_528 = local_ad8;
  local_ad8 = &QArrayData::shared_null;
  local_530 = 0x2e;
                    /* try { // try from 004482d4 to 004482d7 has its CatchHandler @ 00449034 */
  FUN_005e9eb8((QString *)&local_ae0,"#FFED00");
  local_518 = local_ae0;
  local_ae0 = &QArrayData::shared_null;
  local_520 = 0x2f;
                    /* try { // try from 004482f8 to 004482fb has its CatchHandler @ 0044902c */
  FUN_005e9eb8((QString *)&local_ae8,"#FFED00");
  local_508 = local_ae8;
  local_ae8 = &QArrayData::shared_null;
  local_510 = 0x30;
                    /* try { // try from 0044831c to 0044831f has its CatchHandler @ 00449024 */
  FUN_005e9eb8((QString *)&local_af0,"#FFED00");
  local_4f8 = local_af0;
  local_af0 = &QArrayData::shared_null;
  local_500[0] = 0x33;
                    /* try { // try from 00448340 to 00448343 has its CatchHandler @ 0044901c */
  FUN_005e9eb8((QString *)&local_af8,"#FFED00");
  local_4e8 = local_af8;
  local_af8 = &QArrayData::shared_null;
  local_4f0 = 0x34;
                    /* try { // try from 00448364 to 00448367 has its CatchHandler @ 00449014 */
  FUN_005e9eb8((QString *)&local_b00,"#FFED00");
  local_4d8 = local_b00;
  local_b00 = &QArrayData::shared_null;
  local_4e0 = 0x35;
                    /* try { // try from 00448388 to 0044838b has its CatchHandler @ 0044900c */
  FUN_005e9eb8((QString *)&local_b08,"#FFED00");
  local_4c8 = local_b08;
  local_b08 = &QArrayData::shared_null;
  local_4d0 = 0x36;
                    /* try { // try from 004483ac to 004483af has its CatchHandler @ 00449004 */
  FUN_005e9eb8((QString *)&local_b10,"#FFED00");
  local_4b8 = local_b10;
  local_b10 = &QArrayData::shared_null;
  local_4c0 = 0x37;
                    /* try { // try from 004483d0 to 004483d3 has its CatchHandler @ 00448ffc */
  FUN_005e9eb8((QString *)&local_b18,"#FFED00");
  local_4a8 = local_b18;
  local_b18 = &QArrayData::shared_null;
  local_4b0[0] = 0x38;
                    /* try { // try from 004483f4 to 004483f7 has its CatchHandler @ 00448ff4 */
  FUN_005e9eb8((QString *)&local_b20,"#FFED00");
  local_498 = local_b20;
  local_b20 = &QArrayData::shared_null;
  local_4a0 = 0x39;
                    /* try { // try from 00448418 to 0044841b has its CatchHandler @ 00448fec */
  FUN_005e9eb8((QString *)&local_b28,"#FFED00");
  local_488 = local_b28;
  local_b28 = &QArrayData::shared_null;
  local_490 = 0x3a;
                    /* try { // try from 0044843c to 0044843f has its CatchHandler @ 00448fe4 */
  FUN_005e9eb8((QString *)&local_b30,"#FFED00");
  local_478 = local_b30;
  local_b30 = &QArrayData::shared_null;
  local_480 = 0x3b;
                    /* try { // try from 00448460 to 00448463 has its CatchHandler @ 00448fdc */
  FUN_005e9eb8((QString *)&local_b38,"#FFED00");
  local_468 = local_b38;
  local_b38 = &QArrayData::shared_null;
  local_470 = 0x3c;
                    /* try { // try from 00448484 to 00448487 has its CatchHandler @ 00448fd4 */
  FUN_005e9eb8((QString *)&local_b40,"#FFED00");
  local_458 = local_b40;
  local_b40 = &QArrayData::shared_null;
  local_460[0] = 0x3d;
                    /* try { // try from 004484a8 to 004484ab has its CatchHandler @ 00448fcc */
  FUN_005e9eb8((QString *)&local_b48,"#FFED00");
  local_448 = local_b48;
  local_b48 = &QArrayData::shared_null;
  local_450 = 0x3e;
                    /* try { // try from 004484cc to 004484cf has its CatchHandler @ 00448fc4 */
  FUN_005e9eb8((QString *)&local_b50,"#FFED00");
  local_438 = local_b50;
  local_b50 = &QArrayData::shared_null;
  local_440 = 0x3f;
                    /* try { // try from 004484f0 to 004484f3 has its CatchHandler @ 00448fbc */
  FUN_005e9eb8((QString *)&local_b58,"#FFED00");
  local_428 = local_b58;
  local_b58 = &QArrayData::shared_null;
  local_430 = 0x42;
                    /* try { // try from 00448514 to 00448517 has its CatchHandler @ 00448fb4 */
  FUN_005e9eb8((QString *)&local_b60,"#FFED00");
  local_418 = local_b60;
  local_b60 = &QArrayData::shared_null;
  local_420 = 0x43;
                    /* try { // try from 00448538 to 0044853b has its CatchHandler @ 00448fac */
  FUN_005e9eb8((QString *)&local_b68,"#FFED00");
  local_408 = local_b68;
  local_b68 = &QArrayData::shared_null;
  local_410[0] = 0x44;
                    /* try { // try from 0044855c to 0044855f has its CatchHandler @ 00448fa4 */
  FUN_005e9eb8((QString *)&local_b70,"#FFED00");
  local_3f8 = local_b70;
  local_b70 = &QArrayData::shared_null;
  local_400 = 0x45;
                    /* try { // try from 00448580 to 00448583 has its CatchHandler @ 00448f9c */
  FUN_005e9eb8((QString *)&local_b78,"#FFED00");
  local_3e8 = local_b78;
  local_b78 = &QArrayData::shared_null;
  local_3f0 = 0x46;
                    /* try { // try from 004485a4 to 004485a7 has its CatchHandler @ 00448f94 */
  FUN_005e9eb8((QString *)&local_b80,"#FFED00");
  local_3d8 = local_b80;
  local_b80 = &QArrayData::shared_null;
  local_3e0 = 0x47;
                    /* try { // try from 004485c8 to 004485cb has its CatchHandler @ 00448f8c */
  FUN_005e9eb8((QString *)&local_b88,"#FFED00");
  local_3c8 = local_b88;
  local_b88 = &QArrayData::shared_null;
  local_3d0 = 0x48;
                    /* try { // try from 004485ec to 004485ef has its CatchHandler @ 00448f84 */
  FUN_005e9eb8((QString *)&local_b90,"#FFED00");
  local_3b8 = local_b90;
  local_b90 = &QArrayData::shared_null;
  local_3c0[0] = 0x49;
                    /* try { // try from 00448610 to 00448613 has its CatchHandler @ 00448f7c */
  FUN_005e9eb8((QString *)&local_b98,"#FFED00");
  local_3a8 = local_b98;
  local_b98 = &QArrayData::shared_null;
  local_3b0 = 0x4b;
                    /* try { // try from 00448634 to 00448637 has its CatchHandler @ 00448f74 */
  FUN_005e9eb8((QString *)&local_ba0,"#FFED00");
  local_398 = local_ba0;
  local_ba0 = &QArrayData::shared_null;
  local_3a0 = 0x4c;
                    /* try { // try from 00448658 to 0044865b has its CatchHandler @ 00448f6c */
  FUN_005e9eb8((QString *)&local_ba8,"#FFED00");
  local_388 = local_ba8;
  local_ba8 = &QArrayData::shared_null;
  local_390 = 0x4d;
                    /* try { // try from 0044867c to 0044867f has its CatchHandler @ 00448f64 */
  FUN_005e9eb8((QString *)&local_bb0,"#FFED00");
  local_378 = local_bb0;
  local_bb0 = &QArrayData::shared_null;
  local_380 = 0x40;
                    /* try { // try from 004486a0 to 004486a3 has its CatchHandler @ 00448f5c */
  FUN_005e9eb8((QString *)&local_bb8,"#FFED00");
  local_368 = local_bb8;
  local_bb8 = &QArrayData::shared_null;
  local_370[0] = 0x41;
                    /* try { // try from 004486c4 to 004486c7 has its CatchHandler @ 00448c88 */
  FUN_005e9eb8((QString *)&local_bc0,"#FFED00");
  local_358 = local_bc0;
  local_bc0 = &QArrayData::shared_null;
  local_360[0] = 0x4a;
                    /* try { // try from 00448704 to 00448707 has its CatchHandler @ 00448c5c */
  FUN_005ece48(&DAT_01014638,local_8f0,local_350,0,(QString *)&local_bc8,(QString *)&local_be0,
               (QString *)&local_be8,(QString *)&local_bd0,(QString *)&local_bf0,
               (QString *)&local_bd8);
  pQVar14 = (QString *)local_360;
  do {
    while( true ) {
      pQVar4 = *(QArrayData **)(pQVar14 + 8);
      if (*(int *)pQVar4 != 0) break;
      QArrayData::deallocate(pQVar4,2,8);
LAB_00448750:
      pQVar14 = pQVar14 + -0x10;
      if ((QString *)&local_900 == pQVar14) goto LAB_0044875c;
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
        goto LAB_00448750;
      }
    }
    pQVar14 = pQVar14 + -0x10;
  } while ((QString *)&local_900 != pQVar14);
LAB_0044875c:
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
               ::~unordered_map,&DAT_01014638,&DAT_0100fdd0);
  DAT_01014568 = 0;
  DAT_01014570 = 0;
  DAT_01014558 = &DAT_01014588;
  DAT_01014560 = 1;
  DAT_01014580 = 0;
  DAT_01014588 = 0;
  DAT_01014578 = 0x3f800000;
                    /* try { // try from 00448a6c to 00448b5f has its CatchHandler @ 00448c44 */
  uVar5 = std::__detail::_Prime_rehash_policy::_M_next_bkt(0x1014578);
  if (DAT_01014560 < uVar5) {
    if (uVar5 == 1) {
      DAT_01014558 = &DAT_01014588;
      DAT_01014588 = 0;
    }
    else {
      DAT_01014558 = (undefined8 *)FUN_005ff7f0();
    }
    DAT_01014560 = uVar5;
  }
  uVar12 = 0x40;
  uVar16 = 0x40;
  puVar15 = (uint *)&UNK_006dee88;
  uVar5 = 0;
  if (DAT_01014560 != 0) {
    uVar5 = 0x40 / DAT_01014560;
  }
  lVar13 = 0x40 - uVar5 * DAT_01014560;
  plVar10 = (long *)DAT_01014558[lVar13];
  if (plVar10 == (long *)0x0) goto LAB_00448b38;
  do {
    uVar9 = *(uint *)((long *)*plVar10 + 1);
    plVar6 = (long *)*plVar10;
    while (plVar8 = plVar6, uVar9 != uVar12) {
      plVar6 = (long *)*plVar8;
      if (plVar6 == (long *)0x0) goto LAB_00448b38;
      uVar9 = *(uint *)(plVar6 + 1);
      uVar5 = 0;
      if (DAT_01014560 != 0) {
        uVar5 = uVar9 / DAT_01014560;
      }
      plVar10 = plVar8;
      if (lVar13 != (ulong)uVar9 - uVar5 * DAT_01014560) goto LAB_00448b38;
    }
    if (*plVar10 == 0) goto LAB_00448b38;
    while( true ) {
      puVar15 = puVar15 + 2;
      if (puVar15 == (uint *)"onVehiclePowerStatus:: power_status:%d") {
        __cxa_atexit(std::
                     unordered_map<mmi::notification::NotificationID2,mmi::audio::OperateID,std::hash<mmi::notification::NotificationID2>,std::equal_to<mmi::notification::NotificationID2>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::audio::OperateID>>>
                     ::~unordered_map,&DAT_01014558,&DAT_0100fdd0);
        return;
      }
      uVar12 = *puVar15;
      uVar16 = (ulong)uVar12;
      uVar5 = 0;
      if (DAT_01014560 != 0) {
        uVar5 = uVar16 / DAT_01014560;
      }
      lVar13 = uVar16 - uVar5 * DAT_01014560;
      plVar10 = (long *)DAT_01014558[lVar13];
      if (plVar10 != (long *)0x0) break;
LAB_00448b38:
      puVar7 = operator_new(0x10);
      uVar11 = *(undefined8 *)puVar15;
      *puVar7 = 0;
      puVar7[1] = uVar11;
      FUN_005ed0d8(&DAT_01014558,lVar13,uVar16,puVar7);
    }
  } while( true );
}

