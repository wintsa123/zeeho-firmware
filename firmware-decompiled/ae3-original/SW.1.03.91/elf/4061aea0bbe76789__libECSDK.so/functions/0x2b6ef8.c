// 功能：功能未能确认；可见对 ecLog、pthread_cond_broadcast 的调用。
// rea decompile_all
// name: handler_stop
// address: 0x2b6ef8
// body: available
// range: 0x2b6ef8-0x2b705f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b700c to 0x1e5ee0 ecLog (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b703c to 0x1ec740 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong handler_stop(long param_1)

{
  pthread_mutex_t *__mutex;
  uint uVar1;
  pthread_t pVar2;
  ulong uVar3;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x50);
  ecLog(1,2,&DAT_003e7610,"+++[IN]+++");
  pthread_mutex_lock(__mutex);
  if (*(char *)(param_1 + 0xa0) == '\0') {
    ecLog(1,3,&DAT_003e7808,"[handler]:handler_stop  not run");
    uVar1 = pthread_mutex_unlock(__mutex);
    return (ulong)uVar1;
  }
  *(undefined1 *)(param_1 + 0xa0) = 0;
  pthread_mutex_unlock(__mutex);
  pthread_cond_broadcast((pthread_cond_t *)(param_1 + 0x20));
  pVar2 = pthread_self();
  if (pVar2 == *(pthread_t *)(param_1 + 0xa8)) {
    ecLog(1,1,"DEBUG","[handler]handler_stop stop thread id == Looper");
  }
  else {
    ecLog(1,1,"DEBUG","[handler]handler_stop thread join begin");
    pthread_join(*(pthread_t *)(param_1 + 0xa8),(void **)0x0);
    ecLog(1,1,"DEBUG","[handler]handler_stop thread join end");
  }
  *(undefined8 *)(param_1 + 0xa8) = 0;
  ecLog(1,1,"DEBUG","[handler]handler_stop flush queue begin");
  ecQueue_flush_complete(*(undefined8 *)(param_1 + 0x80),*(undefined8 *)(param_1 + 0x88));
  ecLog(1,1,"DEBUG","[handler]handler_stop flush queue end");
  uVar3 = ecLog(1,2,&DAT_003e7610,"---[OUT]---");
  return uVar3;
}

