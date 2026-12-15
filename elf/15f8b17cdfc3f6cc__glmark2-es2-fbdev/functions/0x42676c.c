// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_0042676c
// address: 0x42676c
// body: available
// range: 0x42676c-0x4269e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042676c(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 auStack_240 [32];
  undefined1 auStack_220 [32];
  undefined1 auStack_200 [32];
  undefined1 auStack_1e0 [160];
  undefined1 auStack_140 [160];
  undefined1 auStack_a0 [160];
  
  FUN_00426678(auStack_a0,"terrain");
                    /* try { // try from 004267a8 to 004267ab has its CatchHandler @ 004269e8 */
  FUN_004293ac(param_1,param_2,auStack_a0);
  std::__cxx11::string::_M_dispose();
  *param_1 = &PTR_FUN_00449470;
  param_1[0x10] = 0;
  param_1 = param_1 + 6;
                    /* try { // try from 004267d4 to 004267d7 has its CatchHandler @ 00426a98 */
  FUN_00426678(auStack_240,"repeat-overlay");
                    /* try { // try from 004267e0 to 004267f3 has its CatchHandler @ 00426a4c */
  uVar1 = FUN_00410654(param_1,auStack_240);
  FUN_00426678(auStack_220,"repeat-overlay");
                    /* try { // try from 00426800 to 00426803 has its CatchHandler @ 00426a44 */
  FUN_00426678(auStack_200,&DAT_00449540);
                    /* try { // try from 00426810 to 00426813 has its CatchHandler @ 00426a3c */
  FUN_00426678(auStack_140,
               "How many times to repeat the terrain texture on the terrain plane (per side)");
                    /* try { // try from 00426820 to 00426823 has its CatchHandler @ 00426a34 */
  FUN_00426678(auStack_a0,"");
                    /* try { // try from 00426838 to 0042683b has its CatchHandler @ 004269fc */
  FUN_00429268(auStack_1e0,auStack_220,auStack_200,auStack_140,auStack_a0);
  FUN_0040fa1c(uVar1,auStack_1e0);
  FUN_0040f9dc(auStack_1e0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00426884 to 00426887 has its CatchHandler @ 00426a98 */
  FUN_00426678(auStack_240,"bloom");
                    /* try { // try from 00426890 to 004268a3 has its CatchHandler @ 00426a78 */
  uVar1 = FUN_00410654(param_1,auStack_240);
  FUN_00426678(auStack_220,"bloom");
                    /* try { // try from 004268b0 to 004268b3 has its CatchHandler @ 00426a74 */
  FUN_00426678(auStack_200,"true");
                    /* try { // try from 004268c0 to 004268c3 has its CatchHandler @ 00426a70 */
  FUN_00426678(auStack_1e0,"Use bloom post-processing effect");
                    /* try { // try from 004268d0 to 004268d3 has its CatchHandler @ 00426a68 */
  FUN_00426678(auStack_a0,"false,true");
                    /* try { // try from 004268e8 to 004268eb has its CatchHandler @ 00426a54 */
  FUN_00429268(auStack_140,auStack_220,auStack_200,auStack_1e0,auStack_a0);
  FUN_0040fa1c(uVar1,auStack_140);
  FUN_0040f9dc(auStack_140);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00426934 to 00426937 has its CatchHandler @ 00426a98 */
  FUN_00426678(auStack_240,"tilt-shift");
                    /* try { // try from 00426940 to 00426953 has its CatchHandler @ 00426a94 */
  uVar1 = FUN_00410654(param_1,auStack_240);
  FUN_00426678(auStack_220,"tilt-shift");
                    /* try { // try from 0042695c to 0042695f has its CatchHandler @ 00426a90 */
  FUN_00426678(auStack_200,"true");
                    /* try { // try from 0042696c to 0042696f has its CatchHandler @ 00426a8c */
  FUN_00426678(auStack_1e0,"Use tilt-shift post-processing effect");
                    /* try { // try from 00426978 to 0042697b has its CatchHandler @ 00426a88 */
  FUN_00426678(auStack_140,"false,true");
                    /* try { // try from 00426990 to 00426993 has its CatchHandler @ 00426a7c */
  FUN_00429268(auStack_a0,auStack_220,auStack_200,auStack_1e0,auStack_140);
  FUN_0040fa1c(uVar1,auStack_a0);
  FUN_0040f9dc(auStack_a0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}

