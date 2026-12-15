// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_00418320
// address: 0x418320
// body: available
// range: 0x418320-0x418507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00418320(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 auStack_1c0 [32];
  undefined1 auStack_1a0 [32];
  undefined1 auStack_180 [32];
  undefined1 auStack_160 [32];
  undefined1 auStack_140 [160];
  undefined1 auStack_a0 [160];
  
  FUN_00417ecc(auStack_a0,"effect2d");
                    /* try { // try from 0041835c to 0041835f has its CatchHandler @ 00418508 */
  FUN_004293ac(param_1,param_2,auStack_a0);
  std::__cxx11::string::_M_dispose();
  *param_1 = &PTR_FUN_00447d70;
                    /* try { // try from 0041837c to 0041837f has its CatchHandler @ 004185b0 */
  FUN_00441cdc(param_1 + 0x10);
                    /* try { // try from 00418388 to 0041838b has its CatchHandler @ 004185a8 */
  FUN_0042bc80(param_1 + 0x1f);
                    /* try { // try from 0041839c to 0041839f has its CatchHandler @ 004185a0 */
  FUN_00417ecc(auStack_1c0,"kernel");
                    /* try { // try from 004183a8 to 004183bb has its CatchHandler @ 0041857c */
  uVar1 = FUN_00410654(param_1 + 6,auStack_1c0);
  FUN_00417ecc(auStack_1a0,"kernel");
                    /* try { // try from 004183c8 to 004183cb has its CatchHandler @ 00418574 */
  FUN_00417ecc(auStack_180,"0,0,0;0,1,0;0,0,0");
                    /* try { // try from 004183d8 to 004183db has its CatchHandler @ 0041856c */
  FUN_00417ecc(auStack_160,"The convolution kernel matrix to use [format: \"a,b,c...;d,e,f...\"");
                    /* try { // try from 004183e8 to 004183eb has its CatchHandler @ 00418564 */
  FUN_00417ecc(auStack_a0,"");
                    /* try { // try from 00418400 to 00418403 has its CatchHandler @ 0041851c */
  FUN_00429268(auStack_140,auStack_1a0,auStack_180,auStack_160,auStack_a0);
  FUN_0040fa1c(uVar1,auStack_140);
  FUN_0040f9dc(auStack_140);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 0041844c to 0041844f has its CatchHandler @ 004185a0 */
  FUN_00417ecc(auStack_1c0,"normalize");
                    /* try { // try from 00418458 to 0041846b has its CatchHandler @ 0041859c */
  uVar1 = FUN_00410654(param_1 + 6,auStack_1c0);
  FUN_00417ecc(auStack_1a0,"normalize");
                    /* try { // try from 00418478 to 0041847b has its CatchHandler @ 00418598 */
  FUN_00417ecc(auStack_180,"true");
                    /* try { // try from 00418488 to 0041848b has its CatchHandler @ 00418594 */
  FUN_00417ecc(auStack_160,"Whether to normalize the supplied convolution kernel matrix");
                    /* try { // try from 00418498 to 0041849b has its CatchHandler @ 00418590 */
  FUN_00417ecc(auStack_140,"false,true");
                    /* try { // try from 004184b0 to 004184b3 has its CatchHandler @ 00418584 */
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

