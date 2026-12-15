// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// rea decompile_all
// name: PlybkRequestPcmPts
// address: 0x102d78
// body: available
// range: 0x102d78-0x102e03 inclusive
// range: 0x102e08-0x102e33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b1b70b9a68e159c80d1d961a1b2bb1813bd762e6fac50f4ccba2ecdf4fe8ed3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long PlybkRequestPcmPts(long param_1)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  long lVar2;
  long lVar3;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x38);
  pthread_mutex_lock(__mutex);
  lVar2 = *(long *)(param_1 + 0x20);
  iVar1 = *(int *)(lVar2 + 0x44) * *(int *)(lVar2 + 0x48);
  if (iVar1 == 0) {
    pthread_mutex_unlock(__mutex);
    return 0;
  }
  if (*(int *)(lVar2 + 0x4c) == 1) {
    lVar3 = 0;
    if ((long)iVar1 != 0) {
      lVar3 = ((long)*(int *)(param_1 + 0x9c) * 500000) / (long)iVar1;
    }
    lVar3 = (long)*(int *)(lVar2 + 4) * 1000 - lVar3;
  }
  else if (*(int *)(param_1 + 0x9c) == 0) {
    lVar3 = *(long *)(lVar2 + 0x58);
  }
  else {
    lVar3 = *(long *)(*(long *)(param_1 + 0xa0) + (ulong)*(uint *)(param_1 + 0xa8) * 0x20 + 0x10);
  }
  pthread_mutex_unlock(__mutex);
  if (lVar3 < 0) {
    lVar3 = 0;
  }
  return lVar3;
}

