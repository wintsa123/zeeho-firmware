// 功能：功能未能确认；可见对 std::condition_variable::condition_variable、std::thread::_M_start_thread 的调用。
// rea decompile_all
// name: FUN_0041c358
// address: 0x41c358
// body: available
// range: 0x41c358-0x41c45f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41c45c to 0x409100 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041c358(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
                 undefined8 param_5,undefined4 param_6)

{
  undefined8 local_10;
  long *local_8;
  
  *param_1 = param_2;
  param_1[1] = 0;
                    /* try { // try from 0041c38c to 0041c38f has its CatchHandler @ 0041c460 */
  FUN_0041baf8(param_1 + 2,param_3);
  *(undefined1 *)(param_1 + 0x73) = param_4;
  param_1[0x74] = param_5;
  *(undefined4 *)(param_1 + 0x75) = param_6;
  *(undefined4 *)((long)param_1 + 0x3ac) = 0;
  *(undefined1 *)(param_1 + 0x76) = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  std::condition_variable::condition_variable((condition_variable *)(param_1 + 0x84));
  if (param_1[0x74] == 0) {
    return;
  }
  local_10 = 0;
                    /* try { // try from 0041c3f8 to 0041c3fb has its CatchHandler @ 0041c480 */
  local_8 = operator_new(0x10);
  *local_8 = (long)&PTR_LAB_00449608;
  local_8[1] = (long)param_1;
                    /* try { // try from 0041c420 to 0041c423 has its CatchHandler @ 0041c4a0 */
  std::thread::_M_start_thread(&local_10,&local_8,pthread_create);
  if (local_8 != (long *)0x0) {
    (**(code **)(*local_8 + 8))();
  }
  if (param_1[0x7d] != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  param_1[0x7d] = local_10;
  return;
}

