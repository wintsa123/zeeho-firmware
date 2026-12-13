// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_0041a288
// address: 0x41a288
// body: available
// range: 0x41a288-0x41a443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041a288(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined1 auStack_1c0 [32];
  undefined1 auStack_1a0 [32];
  undefined1 auStack_180 [32];
  undefined1 auStack_160 [32];
  undefined1 auStack_140 [160];
  undefined1 auStack_a0 [160];
  
  FUN_004293ac();
  *param_1 = &PTR_FUN_004481f8;
                    /* try { // try from 0041a2bc to 0041a2bf has its CatchHandler @ 0041a4dc */
  FUN_00441cdc(param_1 + 0x10);
                    /* try { // try from 0041a2c8 to 0041a2cb has its CatchHandler @ 0041a4d4 */
  FUN_0042bc80(param_1 + 0x1f);
                    /* try { // try from 0041a2dc to 0041a2df has its CatchHandler @ 0041a4cc */
  FUN_0041a204(auStack_1c0,"grid-size");
                    /* try { // try from 0041a2e8 to 0041a2fb has its CatchHandler @ 0041a4a8 */
  uVar1 = FUN_00410654(param_1 + 6,auStack_1c0);
  FUN_0041a204(auStack_1a0,"grid-size");
                    /* try { // try from 0041a308 to 0041a30b has its CatchHandler @ 0041a4a0 */
  FUN_0041a204(auStack_180,"32");
                    /* try { // try from 0041a318 to 0041a31b has its CatchHandler @ 0041a498 */
  FUN_0041a204(auStack_160,
               "The number of squares per side of the grid (controls the number of vertices)");
                    /* try { // try from 0041a328 to 0041a32b has its CatchHandler @ 0041a490 */
  FUN_0041a204(auStack_a0,"");
                    /* try { // try from 0041a340 to 0041a343 has its CatchHandler @ 0041a444 */
  FUN_00429268(auStack_140,auStack_1a0,auStack_180,auStack_160,auStack_a0);
  FUN_0040fa1c(uVar1,auStack_140);
  FUN_0040f9dc(auStack_140);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 0041a38c to 0041a38f has its CatchHandler @ 0041a4cc */
  FUN_0041a204(auStack_1c0,"grid-length");
                    /* try { // try from 0041a398 to 0041a3ab has its CatchHandler @ 0041a4c8 */
  uVar1 = FUN_00410654(param_1 + 6,auStack_1c0);
  FUN_0041a204(auStack_1a0,"grid-length");
                    /* try { // try from 0041a3b8 to 0041a3bb has its CatchHandler @ 0041a4c4 */
  FUN_0041a204(auStack_180,&DAT_004482bb);
                    /* try { // try from 0041a3c8 to 0041a3cb has its CatchHandler @ 0041a4c0 */
  FUN_0041a204(auStack_160,
               "The length of each side of the grid (normalized) (controls the area drawn to)");
                    /* try { // try from 0041a3d4 to 0041a3d7 has its CatchHandler @ 0041a4bc */
  FUN_0041a204(auStack_140,"");
                    /* try { // try from 0041a3ec to 0041a3ef has its CatchHandler @ 0041a4b0 */
  FUN_00429268(auStack_a0,auStack_1a0,auStack_180,auStack_160,auStack_140);
  FUN_0040fa1c(uVar1,auStack_a0);
  FUN_0040f9dc(auStack_a0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}

