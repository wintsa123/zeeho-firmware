// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: FUN_004043b4
// address: 0x4043b4
// body: available
// range: 0x4043b4-0x40453f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1eb0561057cc503513f800eb6882aa820031207a5efe2e35fde4ce5e278ff1a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004043b4(void)

{
  int iVar1;
  void *pvVar2;
  void *local_10;
  void *local_8;
  
  DAT_004af3f8 = 0;
  pthread_cond_signal((pthread_cond_t *)&DAT_004af3c0);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004af390);
  local_8 = DAT_004af388;
  while (local_8 != (void *)0x0) {
    pvVar2 = *(void **)((long)local_8 + 0x110);
    free(local_8);
    local_8 = pvVar2;
  }
  DAT_004af388 = (void *)0x0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004af390);
  pthread_mutex_destroy((pthread_mutex_t *)&DAT_004af390);
  pthread_cond_destroy((pthread_cond_t *)&DAT_004af3c0);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004af358);
  local_10 = DAT_0041c340;
  while (local_10 != (void *)0x0) {
    FUN_00407688(local_10);
    pvVar2 = *(void **)((long)local_10 + 0x8938);
    free(local_10);
    local_10 = pvVar2;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004af358);
  if (0 < DAT_004af350) {
    close(DAT_004af350);
    unlink("/var/run/cfem/ctl.sock");
  }
  if (0 < DAT_004af354) {
    close(DAT_004af354);
    unlink("/var/run/cfem/notify.sock");
  }
  iVar1 = pthread_mutex_destroy((pthread_mutex_t *)&DAT_004af358);
  return iVar1;
}

