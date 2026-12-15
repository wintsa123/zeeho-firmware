// 功能：功能未能确认；可见对 pthread_cond_wait、pthread_cond_timedwait 的调用。
// rea decompile_all
// name: FUN_001aa368
// address: 0x1aa368
// body: available
// range: 0x1aa368-0x1aa44f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001aa368(pthread_mutex_t *param_1,long param_2,ulong param_3)

{
  int iVar1;
  int iVar2;
  timespec local_10;
  
  do {
    if (param_2 == 0x7fffffffffffffff) {
      iVar1 = pthread_cond_wait((pthread_cond_t *)((long)param_1 + 0x30),param_1);
    }
    else {
      local_10.tv_sec = param_2;
      local_10.tv_nsec = param_3 & 0xffffffff;
      iVar1 = pthread_cond_timedwait((pthread_cond_t *)((long)param_1 + 0x30),param_1,&local_10);
    }
  } while ((iVar1 == 0) && (*(int *)((long)param_1 + 100) == 0));
  *(int *)((long)param_1 + 0x60) = *(int *)((long)param_1 + 0x60) + -1;
  if (iVar1 == 0) {
    *(int *)((long)param_1 + 100) = *(int *)((long)param_1 + 100) + -1;
  }
  iVar2 = pthread_mutex_unlock(param_1);
  FUN_001a9dd8(iVar2,"QWaitCondition::wait()","mutex unlock");
  if (iVar1 != 0x6e && iVar1 != 0) {
    FUN_001a9dd8(iVar1,"QWaitCondition::wait()","cv wait");
  }
  return iVar1 == 0;
}

