// 功能：功能未能确认；可见对 std::__throw_system_error、shutdown 的调用。
// rea decompile_all
// name: FUN_00440bf8
// address: 0x440bf8
// body: available
// range: 0x440bf8-0x440d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x440d0c to 0x409100 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x440d10 to 0x4093e0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00440cf0) */

void FUN_00440bf8(long param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 local_10;
  long *local_8;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = param_2;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
  if (-1 < iVar1) {
    _mmi_vlog(6,"DataLinkTcp",0x8c,"close old client fd=%d",iVar1);
    shutdown(iVar1,2);
    close(iVar1);
  }
  if (*(long *)(param_1 + 0x48) != 0) {
    std::thread::join();
  }
  local_10 = 0;
  local_8 = operator_new(0x18);
  *(undefined4 *)(local_8 + 2) = param_2;
  *local_8 = (long)&PTR_LAB_0044d698;
  local_8[1] = param_1;
                    /* try { // try from 00440cb8 to 00440cbb has its CatchHandler @ 00440d14 */
  std::thread::_M_start_thread(&local_10,&local_8,pthread_create);
  if (local_8 != (long *)0x0) {
    (**(code **)(*local_8 + 8))();
  }
  if (*(long *)(param_1 + 0x48) != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  *(undefined8 *)(param_1 + 0x48) = local_10;
  return;
}

