// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_00410260
// address: 0x410260
// body: available
// range: 0x410260-0x41040f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00410260(long param_1)

{
  long lVar1;
  long lVar2;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined4 local_20 [8];
  
  local_50 = 0;
  uStack_48 = 0;
  local_20[0] = 3;
  local_40 = 0;
                    /* try { // try from 00410294 to 004102d3 has its CatchHandler @ 0041044c */
  FUN_00410230(&local_50,local_20);
  local_20[0] = 3;
  FUN_00410230(&local_50,local_20);
  local_20[0] = 3;
  FUN_00410230(&local_50,local_20);
  local_20[0] = 3;
  FUN_00410230(&local_50,local_20);
  FUN_0042c0fc(param_1,&local_50);
  lVar2 = param_1 + 0xa8;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
                    /* try { // try from 004102ec to 004102ef has its CatchHandler @ 00410444 */
  FUN_0040e6e0(local_20,"position");
                    /* try { // try from 004102f8 to 00410313 has its CatchHandler @ 00410410 */
  lVar1 = FUN_0044230c(lVar2,local_20);
  local_54 = *(undefined4 *)(lVar1 + 4);
  FUN_00410230(&local_38,&local_54);
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00410328 to 0041032b has its CatchHandler @ 00410444 */
  FUN_0040e6e0(local_20,"tvertex0");
                    /* try { // try from 00410334 to 0041034b has its CatchHandler @ 00410438 */
  lVar1 = FUN_0044230c(lVar2,local_20);
  local_54 = *(undefined4 *)(lVar1 + 4);
  FUN_00410230(&local_38,&local_54);
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00410360 to 00410363 has its CatchHandler @ 00410444 */
  FUN_0040e6e0(local_20,"tvertex1");
                    /* try { // try from 0041036c to 00410383 has its CatchHandler @ 0041043c */
  lVar1 = FUN_0044230c(lVar2,local_20);
  local_54 = *(undefined4 *)(lVar1 + 4);
  FUN_00410230(&local_38,&local_54);
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00410398 to 0041039b has its CatchHandler @ 00410444 */
  FUN_0040e6e0(local_20,"tvertex2");
                    /* try { // try from 004103a4 to 004103bb has its CatchHandler @ 00410440 */
  lVar2 = FUN_0044230c(lVar2,local_20);
  local_54 = *(undefined4 *)(lVar2 + 4);
  FUN_00410230(&local_38,&local_54);
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 004103cc to 004103ef has its CatchHandler @ 00410444 */
  FUN_0042c7b0(param_1,&local_38);
  FUN_0042c3dc(*(undefined8 *)(param_1 + 0x120),*(undefined8 *)(param_1 + 0x128),0,param_1,
               *(undefined4 *)(param_1 + 0x130),*(undefined4 *)(param_1 + 0x138),&LAB_0040f680);
  FUN_0040fdc0(&local_38);
  FUN_0040fdc0(&local_50);
  return;
}

