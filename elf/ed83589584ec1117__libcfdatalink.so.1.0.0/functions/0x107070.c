// 功能：功能未能确认；可见对 std::thread::_M_start_thread、std::thread::detach 的调用。
// rea decompile_all
// name: mmi::utils::CFDefaultTaskRunner::execute
// address: 0x107070
// body: available
// range: 0x107070-0x107143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 84329782b9671f0dd1c867146a6b0e2a552bcdf153af0a278543aa5e304b0966
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x107140 to 0x106800 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CFDefaultTaskRunner::execute(std::function<void ()>) */

undefined8 __thiscall mmi::utils::CFDefaultTaskRunner::execute(undefined8 param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_30;
  long *local_28;
  long local_20;
  long lStack_18;
  code *local_10;
  long local_8;
  
  local_10 = (code *)param_2[2];
  lVar2 = param_2[3];
  local_30 = 0;
  lVar1 = *param_2;
  lVar3 = param_2[1];
  *param_2 = local_20;
  param_2[1] = lStack_18;
  param_2[2] = 0;
  param_2[3] = local_8;
  local_20 = lVar1;
  lStack_18 = lVar3;
  local_8 = lVar2;
                    /* try { // try from 001070a4 to 001070a7 has its CatchHandler @ 0010718c */
  local_28 = operator_new(0x28);
  lVar3 = local_28[4];
  lVar1 = local_28[1];
  lVar2 = local_28[2];
  *local_28 = (long)&PTR___State_impl_00120b08;
  local_28[1] = local_20;
  local_28[2] = lStack_18;
  local_28[3] = (long)local_10;
  local_28[4] = local_8;
  local_10 = (code *)0x0;
  local_20 = lVar1;
  lStack_18 = lVar2;
  local_8 = lVar3;
                    /* try { // try from 001070f0 to 001070f3 has its CatchHandler @ 00107150 */
  std::thread::_M_start_thread(&local_30,&local_28,&pthread_create);
  if (local_28 != (long *)0x0) {
    (**(code **)(*local_28 + 8))();
  }
  if (local_10 != (code *)0x0) {
    (*local_10)(&local_20,&local_20,3);
  }
                    /* try { // try from 00107124 to 00107127 has its CatchHandler @ 00107144 */
  std::thread::detach();
  if (local_30 != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  return 1;
}

