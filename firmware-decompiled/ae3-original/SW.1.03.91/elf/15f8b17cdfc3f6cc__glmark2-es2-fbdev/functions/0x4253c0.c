// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_004253c0
// address: 0x4253c0
// body: available
// range: 0x4253c0-0x42557f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004253c0(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 auStack_1c0 [32];
  undefined1 auStack_1a0 [32];
  undefined1 auStack_180 [32];
  undefined1 auStack_160 [32];
  undefined1 auStack_140 [160];
  undefined1 auStack_a0 [160];
  
  FUN_00424800(auStack_a0,"shadow");
                    /* try { // try from 004253f4 to 004253f7 has its CatchHandler @ 00425580 */
  FUN_004293ac(param_1,param_2,auStack_a0);
  std::__cxx11::string::_M_dispose();
  *param_1 = &PTR_FUN_004492a0;
  param_1[0x10] = 0;
                    /* try { // try from 00425420 to 00425423 has its CatchHandler @ 00425608 */
  FUN_00424800(auStack_1c0,&DAT_00446e6e);
                    /* try { // try from 0042542c to 0042543f has its CatchHandler @ 004255e4 */
  uVar1 = FUN_00410654(param_1 + 6,auStack_1c0);
  FUN_00424800(auStack_1a0,&DAT_00446e6e);
                    /* try { // try from 0042544c to 0042544f has its CatchHandler @ 004255dc */
  FUN_00424800(auStack_180,"true");
                    /* try { // try from 0042545c to 0042545f has its CatchHandler @ 004255d4 */
  FUN_00424800(auStack_160,"Whether to use VBOs for rendering");
                    /* try { // try from 0042546c to 0042546f has its CatchHandler @ 004255cc */
  FUN_00424800(auStack_a0,"false,true");
                    /* try { // try from 00425484 to 00425487 has its CatchHandler @ 00425594 */
  FUN_00429268(auStack_140,auStack_1a0,auStack_180,auStack_160,auStack_a0);
  FUN_0040fa1c(uVar1,auStack_140);
  FUN_0040f9dc(auStack_140);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 004254d0 to 004254d3 has its CatchHandler @ 00425608 */
  FUN_00424800(auStack_1c0,"interleave");
                    /* try { // try from 004254dc to 004254ef has its CatchHandler @ 00425604 */
  uVar1 = FUN_00410654(param_1 + 6,auStack_1c0);
  FUN_00424800(auStack_1a0,"interleave");
                    /* try { // try from 004254fc to 004254ff has its CatchHandler @ 00425600 */
  FUN_00424800(auStack_180,"false");
                    /* try { // try from 0042550c to 0042550f has its CatchHandler @ 004255fc */
  FUN_00424800(auStack_160,"Whether to interleave vertex attribute data");
                    /* try { // try from 00425518 to 0042551b has its CatchHandler @ 004255f8 */
  FUN_00424800(auStack_140,"false,true");
                    /* try { // try from 00425530 to 00425533 has its CatchHandler @ 004255ec */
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

