// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_004141e4
// address: 0x4141e4
// body: available
// range: 0x4141e4-0x41450f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004141e4(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 auStack_2c0 [32];
  undefined1 auStack_2a0 [32];
  undefined1 auStack_280 [160];
  undefined1 auStack_1e0 [160];
  undefined1 auStack_140 [160];
  undefined1 auStack_a0 [160];
  
  FUN_00414160(auStack_a0,"conditionals");
                    /* try { // try from 00414228 to 0041422b has its CatchHandler @ 00414510 */
  FUN_0041a288(param_1,param_2,auStack_a0);
  std::__cxx11::string::_M_dispose();
  puVar2 = param_1 + 6;
  *param_1 = &PTR_FUN_00447360;
                    /* try { // try from 00414250 to 00414253 has its CatchHandler @ 004145f4 */
  FUN_00414160(auStack_2c0,"fragment-steps");
                    /* try { // try from 0041425c to 0041426f has its CatchHandler @ 00414574 */
  uVar1 = FUN_00410654(puVar2,auStack_2c0);
  FUN_00414160(auStack_2a0,"fragment-steps");
                    /* try { // try from 0041427c to 0041427f has its CatchHandler @ 0041456c */
  FUN_00414160(auStack_1e0,&DAT_00444f11);
                    /* try { // try from 0041428c to 0041428f has its CatchHandler @ 00414564 */
  FUN_00414160(auStack_140,"The number of computational steps in the fragment shader");
                    /* try { // try from 0041429c to 0041429f has its CatchHandler @ 0041455c */
  FUN_00414160(auStack_a0,"");
                    /* try { // try from 004142b4 to 004142b7 has its CatchHandler @ 00414524 */
  FUN_00429268(auStack_280,auStack_2a0,auStack_1e0,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar1,auStack_280);
  FUN_0040f9dc(auStack_280);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00414300 to 00414303 has its CatchHandler @ 004145f4 */
  FUN_00414160(auStack_2c0,"fragment-conditionals");
                    /* try { // try from 0041430c to 0041431f has its CatchHandler @ 004145ac */
  uVar1 = FUN_00410654(puVar2,auStack_2c0);
  FUN_00414160(auStack_2a0,"fragment-conditionals");
                    /* try { // try from 0041432c to 0041432f has its CatchHandler @ 004145a8 */
  FUN_00414160(auStack_280,"true");
                    /* try { // try from 0041433c to 0041433f has its CatchHandler @ 004145a0 */
  FUN_00414160(auStack_140,"Whether each computational step includes an if-else clause");
                    /* try { // try from 0041434c to 0041434f has its CatchHandler @ 00414598 */
  FUN_00414160(auStack_a0,"false,true");
                    /* try { // try from 00414364 to 00414367 has its CatchHandler @ 0041457c */
  FUN_00429268(auStack_1e0,auStack_2a0,auStack_280,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar1,auStack_1e0);
  FUN_0040f9dc(auStack_1e0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 004143b0 to 004143b3 has its CatchHandler @ 004145f4 */
  FUN_00414160(auStack_2c0,"vertex-steps");
                    /* try { // try from 004143bc to 004143cf has its CatchHandler @ 004145d4 */
  uVar1 = FUN_00410654(puVar2,auStack_2c0);
  FUN_00414160(auStack_2a0,"vertex-steps");
                    /* try { // try from 004143d8 to 004143db has its CatchHandler @ 004145d0 */
  FUN_00414160(auStack_280,&DAT_00444f11);
                    /* try { // try from 004143e8 to 004143eb has its CatchHandler @ 004145cc */
  FUN_00414160(auStack_1e0,"The number of computational steps in the vertex shader");
                    /* try { // try from 004143f4 to 004143f7 has its CatchHandler @ 004145c4 */
  FUN_00414160(auStack_a0,"");
                    /* try { // try from 0041440c to 0041440f has its CatchHandler @ 004145b0 */
  FUN_00429268(auStack_140,auStack_2a0,auStack_280,auStack_1e0,auStack_a0);
  FUN_0040fa1c(uVar1,auStack_140);
  FUN_0040f9dc(auStack_140);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00414458 to 0041445b has its CatchHandler @ 004145f4 */
  FUN_00414160(auStack_2c0,"vertex-conditionals");
                    /* try { // try from 00414464 to 00414477 has its CatchHandler @ 004145f0 */
  uVar1 = FUN_00410654(puVar2,auStack_2c0);
  FUN_00414160(auStack_2a0,"vertex-conditionals");
                    /* try { // try from 00414480 to 00414483 has its CatchHandler @ 004145ec */
  FUN_00414160(auStack_280,"true");
                    /* try { // try from 0041448c to 0041448f has its CatchHandler @ 004145e8 */
  FUN_00414160(auStack_1e0,"Whether each computational step includes an if-else clause");
                    /* try { // try from 00414498 to 0041449b has its CatchHandler @ 004145e4 */
  FUN_00414160(auStack_140,"false,true");
                    /* try { // try from 004144b0 to 004144b3 has its CatchHandler @ 004145d8 */
  FUN_00429268(auStack_a0,auStack_2a0,auStack_280,auStack_1e0,auStack_140);
  FUN_0040fa1c(uVar1,auStack_a0);
  FUN_0040f9dc(auStack_a0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}

