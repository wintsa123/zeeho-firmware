// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_0041ec38
// address: 0x41ec38
// body: available
// range: 0x41ec38-0x41f0bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041ec38(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 auStack_3c0 [160];
  undefined1 auStack_320 [160];
  undefined1 auStack_280 [160];
  undefined1 auStack_1e0 [160];
  undefined1 auStack_140 [160];
  undefined1 auStack_a0 [160];
  
  FUN_0041ebb4(auStack_a0,"loop");
                    /* try { // try from 0041ec7c to 0041ec7f has its CatchHandler @ 0041f0bc */
  FUN_0041a288(param_1,param_2,auStack_a0);
  std::__cxx11::string::_M_dispose();
  puVar2 = param_1 + 6;
  *param_1 = &PTR_FUN_00448900;
                    /* try { // try from 0041eca4 to 0041eca7 has its CatchHandler @ 0041f22c */
  FUN_0041ebb4(auStack_320,"fragment-steps");
                    /* try { // try from 0041ecb0 to 0041ecc3 has its CatchHandler @ 0041f120 */
  uVar1 = FUN_00410654(puVar2,auStack_320);
  FUN_0041ebb4(auStack_280,"fragment-steps");
                    /* try { // try from 0041ecd0 to 0041ecd3 has its CatchHandler @ 0041f118 */
  FUN_0041ebb4(auStack_1e0,&DAT_00444f11);
                    /* try { // try from 0041ece0 to 0041ece3 has its CatchHandler @ 0041f110 */
  FUN_0041ebb4(auStack_140,"The number of computational steps in the fragment shader");
                    /* try { // try from 0041ecf0 to 0041ecf3 has its CatchHandler @ 0041f108 */
  FUN_0041ebb4(auStack_a0,"");
                    /* try { // try from 0041ed08 to 0041ed0b has its CatchHandler @ 0041f0d0 */
  FUN_00429268(auStack_3c0,auStack_280,auStack_1e0,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar1,auStack_3c0);
  FUN_0040f9dc(auStack_3c0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 0041ed54 to 0041ed57 has its CatchHandler @ 0041f22c */
  FUN_0041ebb4(auStack_3c0,"fragment-loop");
                    /* try { // try from 0041ed60 to 0041ed77 has its CatchHandler @ 0041f16c */
  uVar1 = FUN_00410654(puVar2,auStack_3c0);
  FUN_0041ebb4(auStack_280,"fragment-function");
                    /* try { // try from 0041ed84 to 0041ed87 has its CatchHandler @ 0041f164 */
  FUN_0041ebb4(auStack_1e0,"true");
                    /* try { // try from 0041ed94 to 0041ed97 has its CatchHandler @ 0041f15c */
  FUN_0041ebb4(auStack_140,"Whether to execute the steps in the vertex shader using a for loop");
                    /* try { // try from 0041eda4 to 0041eda7 has its CatchHandler @ 0041f154 */
  FUN_0041ebb4(auStack_a0,"false,true");
                    /* try { // try from 0041edbc to 0041edbf has its CatchHandler @ 0041f128 */
  FUN_00429268(auStack_320,auStack_280,auStack_1e0,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar1,auStack_320);
  FUN_0040f9dc(auStack_320);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 0041ee08 to 0041ee0b has its CatchHandler @ 0041f22c */
  FUN_0041ebb4(auStack_3c0,"vertex-steps");
                    /* try { // try from 0041ee14 to 0041ee27 has its CatchHandler @ 0041f1b0 */
  uVar1 = FUN_00410654(puVar2,auStack_3c0);
  FUN_0041ebb4(auStack_320,"vertex-steps");
                    /* try { // try from 0041ee30 to 0041ee33 has its CatchHandler @ 0041f1a4 */
  FUN_0041ebb4(auStack_1e0,&DAT_00444f11);
                    /* try { // try from 0041ee40 to 0041ee43 has its CatchHandler @ 0041f19c */
  FUN_0041ebb4(auStack_140,"The number of computational steps in the vertex shader");
                    /* try { // try from 0041ee4c to 0041ee4f has its CatchHandler @ 0041f194 */
  FUN_0041ebb4(auStack_a0,"");
                    /* try { // try from 0041ee64 to 0041ee67 has its CatchHandler @ 0041f174 */
  FUN_00429268(auStack_280,auStack_320,auStack_1e0,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar1,auStack_280);
  FUN_0040f9dc(auStack_280);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 0041eeb0 to 0041eeb3 has its CatchHandler @ 0041f22c */
  FUN_0041ebb4(auStack_3c0,"vertex-loop");
                    /* try { // try from 0041eebc to 0041eed3 has its CatchHandler @ 0041f1e4 */
  uVar1 = FUN_00410654(puVar2,auStack_3c0);
  FUN_0041ebb4(auStack_320,"vertex-function");
                    /* try { // try from 0041eedc to 0041eedf has its CatchHandler @ 0041f1e0 */
  FUN_0041ebb4(auStack_280,"true");
                    /* try { // try from 0041eee8 to 0041eeeb has its CatchHandler @ 0041f1d8 */
  FUN_0041ebb4(auStack_140,"Whether to execute the steps in the vertex shader using a for loop");
                    /* try { // try from 0041eef4 to 0041eef7 has its CatchHandler @ 0041f1d0 */
  FUN_0041ebb4(auStack_a0,"false,true");
                    /* try { // try from 0041ef0c to 0041ef0f has its CatchHandler @ 0041f1b4 */
  FUN_00429268(auStack_1e0,auStack_320,auStack_280,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar1,auStack_1e0);
  FUN_0040f9dc(auStack_1e0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 0041ef58 to 0041ef5b has its CatchHandler @ 0041f22c */
  FUN_0041ebb4(auStack_3c0,"vertex-uniform");
                    /* try { // try from 0041ef64 to 0041ef77 has its CatchHandler @ 0041f20c */
  uVar1 = FUN_00410654(puVar2,auStack_3c0);
  FUN_0041ebb4(auStack_320,"vertex-uniform");
                    /* try { // try from 0041ef80 to 0041ef83 has its CatchHandler @ 0041f208 */
  FUN_0041ebb4(auStack_280,"true");
                    /* try { // try from 0041ef90 to 0041ef93 has its CatchHandler @ 0041f204 */
  FUN_0041ebb4(auStack_1e0,
               "Whether to use a uniform in the vertex shader for the number of loop iterations to perform (i.e. vertex-steps)"
              );
                    /* try { // try from 0041ef9c to 0041ef9f has its CatchHandler @ 0041f1fc */
  FUN_0041ebb4(auStack_a0,"false,true");
                    /* try { // try from 0041efb4 to 0041efb7 has its CatchHandler @ 0041f1e8 */
  FUN_00429268(auStack_140,auStack_320,auStack_280,auStack_1e0,auStack_a0);
  FUN_0040fa1c(uVar1,auStack_140);
  FUN_0040f9dc(auStack_140);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 0041f000 to 0041f003 has its CatchHandler @ 0041f22c */
  FUN_0041ebb4(auStack_3c0,"fragment-uniform");
                    /* try { // try from 0041f00c to 0041f01f has its CatchHandler @ 0041f228 */
  uVar1 = FUN_00410654(puVar2,auStack_3c0);
  FUN_0041ebb4(auStack_320,"fragment-uniform");
                    /* try { // try from 0041f028 to 0041f02b has its CatchHandler @ 0041f224 */
  FUN_0041ebb4(auStack_280,"true");
                    /* try { // try from 0041f038 to 0041f03b has its CatchHandler @ 0041f220 */
  FUN_0041ebb4(auStack_1e0,
               "Whether to use a uniform in the fragment shader for the number of loop iterations to perform (i.e. fragment-steps)"
              );
                    /* try { // try from 0041f044 to 0041f047 has its CatchHandler @ 0041f21c */
  FUN_0041ebb4(auStack_140,"false,true");
                    /* try { // try from 0041f05c to 0041f05f has its CatchHandler @ 0041f210 */
  FUN_00429268(auStack_a0,auStack_320,auStack_280,auStack_1e0,auStack_140);
  FUN_0040fa1c(uVar1,auStack_a0);
  FUN_0040f9dc(auStack_a0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}

