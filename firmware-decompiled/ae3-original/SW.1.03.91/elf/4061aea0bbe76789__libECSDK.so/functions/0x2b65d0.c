// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: cancelTimer
// address: 0x2b65d0
// body: available
// range: 0x2b65d0-0x2b66af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b6678 to 0x1ec740 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong cancelTimer(ulong param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  pthread_mutex_t *__mutex;
  
  iVar1 = (int)param_1;
  if (iVar1 < 0) {
    return param_1;
  }
  lVar3 = (long)iVar1;
  lVar4 = lVar3 * 0x88;
  if (*(char *)(&DAT_0053d1b0 + lVar3 * 0x44) == '\0') {
    return param_1;
  }
  __mutex = (pthread_mutex_t *)&DAT_0053d180;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0053d180);
  if (*(char *)(&DAT_0053d1b0 + lVar3 * 0x44) != '\0') {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0053d180);
    __mutex = (pthread_mutex_t *)(&DAT_0053d1b8 + (long)iVar1 * 0x88);
    pthread_mutex_lock(__mutex);
    if (*(char *)((long)&DAT_0053d1b0 + lVar4 + 1) == '\0') {
      *(undefined1 *)((long)&DAT_0053d1b0 + lVar4 + 1) = 1;
      pthread_mutex_unlock(__mutex);
      pthread_cond_signal((pthread_cond_t *)(&DAT_0053d1e8 + (long)iVar1 * 0x88));
      pthread_join((&DAT_0053d218)[lVar3 * 0x11],(void **)0x0);
      *(undefined8 *)(&DAT_0053d220 + lVar4) = 0;
    }
  }
  uVar2 = pthread_mutex_unlock(__mutex);
  return (ulong)uVar2;
}

