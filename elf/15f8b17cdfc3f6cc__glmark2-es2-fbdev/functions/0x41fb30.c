// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_0041fb30
// address: 0x41fb30
// body: available
// range: 0x41fb30-0x41fe8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041fb30(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 auStack_2c0 [32];
  undefined1 auStack_2a0 [32];
  undefined1 auStack_280 [160];
  undefined1 auStack_1e0 [160];
  undefined1 auStack_140 [160];
  undefined1 auStack_a0 [160];
  
  FUN_0041fa10(auStack_a0,"pulsar");
                    /* try { // try from 0041fb70 to 0041fb73 has its CatchHandler @ 0041fe8c */
  FUN_004293ac(param_1,param_2,auStack_a0);
  std::__cxx11::string::_M_dispose();
  *param_1 = &PTR_FUN_00448b68;
  *(undefined4 *)(param_1 + 0x10) = 0;
                    /* try { // try from 0041fb94 to 0041fb97 has its CatchHandler @ 0041ffa0 */
  FUN_00441cdc(param_1 + 0x11);
                    /* try { // try from 0041fba0 to 0041fba3 has its CatchHandler @ 0041ff98 */
  FUN_0042bc80(param_1 + 0x20);
  param_1[0x35] = 0;
  *(undefined4 *)(param_1 + 0x36) = 0;
  puVar1 = param_1 + 6;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  *(undefined4 *)(param_1 + 0x3d) = 0;
                    /* try { // try from 0041fbcc to 0041fbcf has its CatchHandler @ 0041ff90 */
  FUN_0041fa10(auStack_2c0,"quads");
                    /* try { // try from 0041fbd8 to 0041fbeb has its CatchHandler @ 0041ff10 */
  uVar2 = FUN_00410654(puVar1,auStack_2c0);
  FUN_0041fa10(auStack_2a0,"quads");
                    /* try { // try from 0041fbf8 to 0041fbfb has its CatchHandler @ 0041ff08 */
  FUN_0041fa10(auStack_1e0,&DAT_00447bdc);
                    /* try { // try from 0041fc08 to 0041fc0b has its CatchHandler @ 0041ff00 */
  FUN_0041fa10(auStack_140,"Number of quads to render");
                    /* try { // try from 0041fc18 to 0041fc1b has its CatchHandler @ 0041fef8 */
  FUN_0041fa10(auStack_a0,"");
                    /* try { // try from 0041fc30 to 0041fc33 has its CatchHandler @ 0041fea0 */
  FUN_00429268(auStack_280,auStack_2a0,auStack_1e0,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar2,auStack_280);
  FUN_0040f9dc(auStack_280);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 0041fc7c to 0041fc7f has its CatchHandler @ 0041ff90 */
  FUN_0041fa10(auStack_2c0,"texture");
                    /* try { // try from 0041fc88 to 0041fc9b has its CatchHandler @ 0041ff48 */
  uVar2 = FUN_00410654(puVar1,auStack_2c0);
  FUN_0041fa10(auStack_2a0,"texture");
                    /* try { // try from 0041fca8 to 0041fcab has its CatchHandler @ 0041ff44 */
  FUN_0041fa10(auStack_280,"false");
                    /* try { // try from 0041fcb8 to 0041fcbb has its CatchHandler @ 0041ff3c */
  FUN_0041fa10(auStack_140,"Enable texturing");
                    /* try { // try from 0041fcc8 to 0041fccb has its CatchHandler @ 0041ff34 */
  FUN_0041fa10(auStack_a0,"false,true");
                    /* try { // try from 0041fce0 to 0041fce3 has its CatchHandler @ 0041ff18 */
  FUN_00429268(auStack_1e0,auStack_2a0,auStack_280,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar2,auStack_1e0);
  FUN_0040f9dc(auStack_1e0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 0041fd2c to 0041fd2f has its CatchHandler @ 0041ff90 */
  FUN_0041fa10(auStack_2c0,"light");
                    /* try { // try from 0041fd38 to 0041fd4b has its CatchHandler @ 0041ff70 */
  uVar2 = FUN_00410654(puVar1,auStack_2c0);
  FUN_0041fa10(auStack_2a0,"light");
                    /* try { // try from 0041fd54 to 0041fd57 has its CatchHandler @ 0041ff6c */
  FUN_0041fa10(auStack_280,"false");
                    /* try { // try from 0041fd64 to 0041fd67 has its CatchHandler @ 0041ff68 */
  FUN_0041fa10(auStack_1e0,"Enable lighting");
                    /* try { // try from 0041fd70 to 0041fd73 has its CatchHandler @ 0041ff60 */
  FUN_0041fa10(auStack_a0,"false,true");
                    /* try { // try from 0041fd88 to 0041fd8b has its CatchHandler @ 0041ff4c */
  FUN_00429268(auStack_140,auStack_2a0,auStack_280,auStack_1e0,auStack_a0);
  FUN_0040fa1c(uVar2,auStack_140);
  FUN_0040f9dc(auStack_140);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 0041fdd4 to 0041fdd7 has its CatchHandler @ 0041ff90 */
  FUN_0041fa10(auStack_2c0,"random");
                    /* try { // try from 0041fde0 to 0041fdf3 has its CatchHandler @ 0041ff8c */
  uVar2 = FUN_00410654(puVar1,auStack_2c0);
  FUN_0041fa10(auStack_2a0,"random");
                    /* try { // try from 0041fdfc to 0041fdff has its CatchHandler @ 0041ff88 */
  FUN_0041fa10(auStack_280,"false");
                    /* try { // try from 0041fe0c to 0041fe0f has its CatchHandler @ 0041ff84 */
  FUN_0041fa10(auStack_1e0,"Enable random rotation speeds");
                    /* try { // try from 0041fe18 to 0041fe1b has its CatchHandler @ 0041ff80 */
  FUN_0041fa10(auStack_140,"false,true");
                    /* try { // try from 0041fe30 to 0041fe33 has its CatchHandler @ 0041ff74 */
  FUN_00429268(auStack_a0,auStack_2a0,auStack_280,auStack_1e0,auStack_140);
  FUN_0040fa1c(uVar2,auStack_a0);
  FUN_0040f9dc(auStack_a0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}

