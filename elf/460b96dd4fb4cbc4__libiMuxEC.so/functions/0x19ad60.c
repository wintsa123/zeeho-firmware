// 功能：功能未能确认；可见对 std::__throw_system_error、std::condition_variable::notify_all 的调用。
// rea decompile_all
// name: tihmstar::cancelTimer
// address: 0x19ad60
// body: available
// range: 0x19ad60-0x19aecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x19ade4 to 0x196a20 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x19aebc to 0x199610 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19aec0 to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19aec4 to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19aecc to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0019adec) */
/* WARNING: Removing unreachable block (ram,0x0019adf8) */
/* WARNING: Removing unreachable block (ram,0x0019ae00) */
/* tihmstar::cancelTimer(int) */

undefined * tihmstar::cancelTimer(int param_1)

{
  int iVar1;
  uint uVar2;
  pthread_mutex_t *__mutex;
  long *plVar3;
  long lVar4;
  
  if (param_1 < 0) {
    return (undefined *)(ulong)(uint)param_1;
  }
  lVar4 = (long)param_1;
  if (*(char *)(&DAT_0035c638 + lVar4 * 0x1c) == '\0') {
    return (undefined *)0x0;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0035c608);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(char *)(&DAT_0035c638 + lVar4 * 0x1c) == '\0') {
    __mutex = (pthread_mutex_t *)&DAT_0035c608;
  }
  else {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0035c608);
    __mutex = (pthread_mutex_t *)(&DAT_0035c640)[lVar4 * 7];
    if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    iVar1 = pthread_mutex_lock(__mutex);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar1);
    }
    if (*(char *)((long)&DAT_0035c638 + lVar4 * 0x38 + 1) == '\0') {
      *(undefined1 *)((long)&DAT_0035c638 + lVar4 * 0x38 + 1) = 1;
      pthread_mutex_unlock(__mutex);
      std::condition_variable::notify_all();
      plVar3 = (long *)(&DAT_0035c650)[lVar4 * 7];
      if (plVar3 != (long *)0x0) {
        if (*plVar3 != 0) {
          std::thread::join();
          plVar3 = (long *)(&DAT_0035c650)[lVar4 * 7];
          if (plVar3 == (long *)0x0) goto LAB_0019ae88;
          if (*plVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            std::terminate();
          }
        }
        operator_delete(plVar3);
        (&DAT_0035c650)[lVar4 * 7] = 0;
      }
LAB_0019ae88:
      *(undefined8 *)(&DAT_0035c658 + lVar4 * 0x38) = 0;
      return &DAT_0035c608 + lVar4 * 0x38;
    }
  }
  uVar2 = pthread_mutex_unlock(__mutex);
  return (undefined *)(ulong)uVar2;
}

