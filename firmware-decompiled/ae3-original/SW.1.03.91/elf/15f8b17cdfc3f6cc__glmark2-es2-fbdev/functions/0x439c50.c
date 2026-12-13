// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、stringstream 的调用。
// rea decompile_all
// name: FUN_00439c50
// address: 0x439c50
// body: available
// range: 0x439c50-0x43a36f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00439c50(long param_1)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auStack_3c0 [32];
  undefined4 local_3a0 [8];
  undefined8 local_380;
  undefined8 local_378;
  undefined8 local_370;
  undefined1 auStack_360 [32];
  stringstream asStack_340 [416];
  stringstream asStack_1a0 [416];
  
  FUN_004398c8(asStack_1a0,"/usr/share/glmark2/shaders/terrain.vert");
                    /* try { // try from 00439c84 to 00439c87 has its CatchHandler @ 0043a370 */
  FUN_0040f73c(asStack_340,asStack_1a0,2);
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00439c9c to 00439c9f has its CatchHandler @ 0043a480 */
  FUN_004398c8(auStack_360,"/usr/share/glmark2/shaders/terrain.frag");
                    /* try { // try from 00439cac to 00439caf has its CatchHandler @ 0043a384 */
  FUN_0040f73c(asStack_1a0,auStack_360,2);
  std::__cxx11::string::_M_dispose();
  lVar1 = param_1 + 0xd8;
                    /* try { // try from 00439cc4 to 00439cc7 has its CatchHandler @ 0043a478 */
  FUN_00443ba8(auStack_3c0,asStack_340);
                    /* try { // try from 00439cd0 to 00439cd3 has its CatchHandler @ 0043a3dc */
  FUN_00443ba8(local_3a0,asStack_1a0);
                    /* try { // try from 00439ce0 to 00439ce3 has its CatchHandler @ 0043a3d4 */
  FUN_004398c8(&local_380,&DAT_004453bb);
                    /* try { // try from 00439cec to 00439cef has its CatchHandler @ 0043a3cc */
  FUN_004398c8(auStack_360,&DAT_004453bb);
                    /* try { // try from 00439d04 to 00439d07 has its CatchHandler @ 0043a39c */
  cVar2 = FUN_00429170(lVar1,auStack_3c0,local_3a0,&local_380,auStack_360);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  if (cVar2 != '\0') {
                    /* try { // try from 00439d34 to 00439d47 has its CatchHandler @ 0043a478 */
    FUN_00441e54(lVar1);
    FUN_004398c8(auStack_360,"fogDensity");
                    /* try { // try from 00439d50 to 00439d67 has its CatchHandler @ 0043a3e4 */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380._0_4_ = 0x3983126f;
    FUN_00441fac(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00439d7c to 00439d7f has its CatchHandler @ 0043a478 */
    FUN_004398c8(auStack_360,"fogNear");
                    /* try { // try from 00439d88 to 00439d9b has its CatchHandler @ 0043a3f0 */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380._0_4_ = 0x3f800000;
    FUN_00441fac(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00439db0 to 00439db3 has its CatchHandler @ 0043a478 */
    FUN_004398c8(auStack_360,&DAT_0044adb0);
                    /* try { // try from 00439dbc to 00439dcf has its CatchHandler @ 0043a3f4 */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380 = CONCAT44(local_380._4_4_,0x44fa0000);
    FUN_00441fac(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00439de4 to 00439de7 has its CatchHandler @ 0043a478 */
    FUN_004398c8(auStack_360,"fogColor");
                    /* try { // try from 00439df0 to 00439e1b has its CatchHandler @ 0043a3f8 */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380 = 0x3f3e147b3f533333;
    local_378._0_4_ = 0x3f1e6666;
    FUN_00441f34(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00439e30 to 00439e33 has its CatchHandler @ 0043a478 */
    FUN_004398c8(auStack_360,"ambientLightColor");
                    /* try { // try from 00439e3c to 00439e57 has its CatchHandler @ 0043a3fc */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380 = 0x3f8000003f800000;
    local_378._0_4_ = 0x3f800000;
    FUN_00441f34(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00439e6c to 00439e6f has its CatchHandler @ 0043a478 */
    FUN_004398c8(auStack_360,"pointLightColor[0]");
                    /* try { // try from 00439e78 to 00439e93 has its CatchHandler @ 0043a400 */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380 = 0x3f8000003f800000;
    local_378._0_4_ = 0x3f800000;
    FUN_00441f34(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00439ea8 to 00439eab has its CatchHandler @ 0043a478 */
    FUN_004398c8(auStack_360,"pointLightPosition[0]");
                    /* try { // try from 00439eb4 to 00439ec7 has its CatchHandler @ 0043a404 */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380 = 0;
    local_378 = (ulong)local_378._4_4_ << 0x20;
    FUN_00441f34(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00439edc to 00439edf has its CatchHandler @ 0043a478 */
    FUN_004398c8(auStack_360,"pointLightDistance[0]");
                    /* try { // try from 00439ee8 to 00439ef7 has its CatchHandler @ 0043a408 */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380 = local_380 & 0xffffffff00000000;
    FUN_00441fac(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00439f0c to 00439f0f has its CatchHandler @ 0043a478 */
    FUN_004398c8(auStack_360,"tDiffuse1");
                    /* try { // try from 00439f18 to 00439f27 has its CatchHandler @ 0043a40c */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380 = local_380 & 0xffffffff00000000;
    FUN_00441fe4(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00439f3c to 00439f3f has its CatchHandler @ 0043a478 */
    FUN_004398c8(auStack_360,"tDiffuse2");
                    /* try { // try from 00439f48 to 00439f5b has its CatchHandler @ 0043a410 */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380._0_4_ = 1;
    FUN_00441fe4(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00439f70 to 00439f73 has its CatchHandler @ 0043a478 */
    FUN_004398c8(auStack_360,"tDetail");
                    /* try { // try from 00439f7c to 00439f8f has its CatchHandler @ 0043a414 */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380._0_4_ = 2;
    FUN_00441fe4(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00439fa4 to 00439fa7 has its CatchHandler @ 0043a478 */
    FUN_004398c8(auStack_360,"tNormal");
                    /* try { // try from 00439fb0 to 00439fc3 has its CatchHandler @ 0043a418 */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380._0_4_ = 3;
    FUN_00441fe4(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 00439fd8 to 00439fdb has its CatchHandler @ 0043a478 */
    FUN_004398c8(auStack_360,"tSpecular");
                    /* try { // try from 00439fe4 to 00439ff7 has its CatchHandler @ 0043a41c */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380._0_4_ = 4;
    FUN_00441fe4(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0043a00c to 0043a00f has its CatchHandler @ 0043a478 */
    FUN_004398c8(auStack_360,"tDisplacement");
                    /* try { // try from 0043a018 to 0043a02b has its CatchHandler @ 0043a420 */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380._0_4_ = 5;
    FUN_00441fe4(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0043a040 to 0043a043 has its CatchHandler @ 0043a478 */
    FUN_004398c8(auStack_360,"uNormalScale");
                    /* try { // try from 0043a04c to 0043a05f has its CatchHandler @ 0043a424 */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380._0_4_ = 0x40600000;
    FUN_00441fac(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0043a074 to 0043a077 has its CatchHandler @ 0043a478 */
    FUN_004398c8(auStack_360,"uDisplacementBias");
                    /* try { // try from 0043a080 to 0043a08f has its CatchHandler @ 0043a428 */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380 = (ulong)local_380._4_4_ << 0x20;
    FUN_00441fac(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0043a0a4 to 0043a0a7 has its CatchHandler @ 0043a478 */
    FUN_004398c8(auStack_360,"uDisplacementScale");
                    /* try { // try from 0043a0b0 to 0043a0c7 has its CatchHandler @ 0043a42c */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380 = CONCAT44(local_380._4_4_,0x43bb8000);
    FUN_00441fac(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0043a0dc to 0043a0df has its CatchHandler @ 0043a478 */
    FUN_004398c8(auStack_360,"uDiffuseColor");
                    /* try { // try from 0043a0e8 to 0043a103 has its CatchHandler @ 0043a430 */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380 = 0x3f8000003f800000;
    local_378._0_4_ = 0x3f800000;
    FUN_00441f34(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0043a118 to 0043a11b has its CatchHandler @ 0043a478 */
    FUN_004398c8(auStack_360,"uSpecularColor");
                    /* try { // try from 0043a124 to 0043a13f has its CatchHandler @ 0043a434 */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380 = 0x3f8000003f800000;
    local_378._0_4_ = 0x3f800000;
    FUN_00441f34(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0043a154 to 0043a157 has its CatchHandler @ 0043a478 */
    FUN_004398c8(auStack_360,"uAmbientColor");
                    /* try { // try from 0043a160 to 0043a17b has its CatchHandler @ 0043a438 */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380 = 0x3f0888893f088889;
    local_378 = CONCAT44(local_378._4_4_,0x3f088889);
    FUN_00441f34(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0043a190 to 0043a193 has its CatchHandler @ 0043a478 */
    FUN_004398c8(auStack_360,"uShininess");
                    /* try { // try from 0043a19c to 0043a1af has its CatchHandler @ 0043a43c */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380._0_4_ = 0x41f00000;
    FUN_00441fac(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0043a1c4 to 0043a1c7 has its CatchHandler @ 0043a478 */
    FUN_004398c8(auStack_360,"uOpacity");
                    /* try { // try from 0043a1d0 to 0043a1e3 has its CatchHandler @ 0043a440 */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380 = CONCAT44(local_380._4_4_,0x3f800000);
    FUN_00441fac(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0043a1f8 to 0043a1fb has its CatchHandler @ 0043a478 */
    FUN_004398c8(auStack_360,"uRepeatOverlay");
                    /* try { // try from 0043a204 to 0043a20f has its CatchHandler @ 0043a444 */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    FUN_00441ef8(uVar3,param_1 + 0x168);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0043a224 to 0043a227 has its CatchHandler @ 0043a478 */
    FUN_004398c8(auStack_360,"uOffset");
                    /* try { // try from 0043a230 to 0043a23f has its CatchHandler @ 0043a448 */
    uVar3 = FUN_0044230c(lVar1,auStack_360);
    local_380 = 0;
    FUN_00441ef8(uVar3,&local_380);
    std::__cxx11::string::_M_dispose();
    local_380 = 0;
    local_378 = 0;
    local_370 = 0;
                    /* try { // try from 0043a25c to 0043a25f has its CatchHandler @ 0043a470 */
    FUN_004398c8(auStack_360,"position");
                    /* try { // try from 0043a268 to 0043a27f has its CatchHandler @ 0043a44c */
    lVar4 = FUN_0044230c(lVar1,auStack_360);
    local_3a0[0] = *(undefined4 *)(lVar4 + 4);
    FUN_00410230(&local_380,local_3a0);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0043a294 to 0043a297 has its CatchHandler @ 0043a470 */
    FUN_004398c8(auStack_360,"normal");
                    /* try { // try from 0043a2a0 to 0043a2b7 has its CatchHandler @ 0043a464 */
    lVar4 = FUN_0044230c(lVar1,auStack_360);
    local_3a0[0] = *(undefined4 *)(lVar4 + 4);
    FUN_00410230(&local_380,local_3a0);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0043a2cc to 0043a2cf has its CatchHandler @ 0043a470 */
    FUN_004398c8(auStack_360,"tangent");
                    /* try { // try from 0043a2d8 to 0043a2ef has its CatchHandler @ 0043a468 */
    lVar4 = FUN_0044230c(lVar1,auStack_360);
    local_3a0[0] = *(undefined4 *)(lVar4 + 4);
    FUN_00410230(&local_380,local_3a0);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0043a304 to 0043a307 has its CatchHandler @ 0043a470 */
    FUN_004398c8(auStack_360,&DAT_0044aecd);
                    /* try { // try from 0043a310 to 0043a327 has its CatchHandler @ 0043a46c */
    lVar4 = FUN_0044230c(lVar1,auStack_360);
    local_3a0[0] = *(undefined4 *)(lVar4 + 4);
    FUN_00410230(&local_380,local_3a0);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 0043a338 to 0043a343 has its CatchHandler @ 0043a470 */
    FUN_0042c7b0(param_1 + 0x30,&local_380);
    FUN_00441e70(lVar1);
    FUN_0040fdc0(&local_380);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1a0);
  std::__cxx11::stringstream::~stringstream(asStack_340);
  return;
}

