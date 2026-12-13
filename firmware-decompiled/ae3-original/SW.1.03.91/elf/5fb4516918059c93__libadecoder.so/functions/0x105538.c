// 功能：功能未能确认；可见对 pthread_mutex_destroy 的调用。
// rea decompile_all
// name: DestroyAudioDecodeLib
// address: 0x105538
// body: available
// range: 0x105538-0x1055f3 inclusive
// range: 0x1055f8-0x1055ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b1b70b9a68e159c80d1d961a1b2bb1813bd762e6fac50f4ccba2ecdf4fe8ed3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 DestroyAudioDecodeLib(pthread_mutex_t *param_1)

{
  undefined8 *__ptr;
  long lVar1;
  
  if (param_1 == (pthread_mutex_t *)0x0) {
    return 0xffffffff;
  }
  __ptr = *(undefined8 **)((long)param_1 + 0xc0);
  if (__ptr != (undefined8 *)0x0) {
    if ((void *)*__ptr != (void *)0x0) {
      free((void *)*__ptr);
      __ptr = *(undefined8 **)((long)param_1 + 0xc0);
      *__ptr = 0;
    }
    free(__ptr);
    *(undefined8 *)((long)param_1 + 0xc0) = 0;
  }
  if (*(void **)((long)param_1 + 0x90) != (void *)0x0) {
    free(*(void **)((long)param_1 + 0x90));
    *(undefined8 *)((long)param_1 + 0x90) = 0;
  }
  lVar1 = *(long *)((long)param_1 + 0x5f8);
  if (lVar1 != 0) {
    if (((*(uint *)(*(long *)((long)param_1 + 0x5e8) + 0x18) >> 8 & 1) != 0) &&
       (*(void **)(lVar1 + 0x40) != (void *)0x0)) {
      free(*(void **)(lVar1 + 0x40));
      lVar1 = *(long *)((long)param_1 + 0x5f8);
      *(undefined8 *)(lVar1 + 0x40) = 0;
    }
    (**(code **)(lVar1 + 0x30))();
    (**(code **)(*(long *)((long)param_1 + 0x5e8) + 0x10))(*(undefined8 *)((long)param_1 + 0x5f8));
    *(undefined8 *)((long)param_1 + 0x5f8) = 0;
  }
  FUN_001042a8(param_1);
  pthread_mutex_destroy(param_1);
  free(param_1);
  return 0;
}

