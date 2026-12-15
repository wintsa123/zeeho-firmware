// 功能：功能未能确认；可见对 pthread_self、dbgprintf 的调用。
// rea decompile_all
// name: FUN_0012a614
// address: 0x12a614
// body: available
// range: 0x12a614-0x12a71f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12a708 to 0x115640 dbgprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012a614(undefined8 param_1,long param_2,undefined4 param_3)

{
  pthread_t pVar1;
  long lVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0016dd10);
  FUN_00129d80(param_1,1,param_2);
  FUN_00129e98();
  FUN_00129cf8(param_1,2,param_2,param_3);
  lVar2 = 0;
  do {
    if (*(int *)(param_2 + lVar2 * 0x20 + 0x30) == -1) {
      if (param_2 + (long)(int)lVar2 * 0x20 != -0x28) {
        lVar2 = param_2 + (long)(int)lVar2 * 0x20;
        *(undefined8 *)(lVar2 + 0x28) = param_1;
        *(undefined4 *)(lVar2 + 0x30) = param_3;
        *(undefined8 *)(lVar2 + 0x40) = *(undefined8 *)(param_2 + 8);
        pVar1 = pthread_self();
        *(pthread_t *)(lVar2 + 0x38) = pVar1;
      }
      goto LAB_0012a6d0;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 5);
  dbgprintf("%s:%d:%s: INFO: out of space in FuncDB for mutex info (max %d entries) - ignoring\n",
            *(undefined8 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x20),
            *(undefined8 *)(param_2 + 0x10));
LAB_0012a6d0:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0016dd10);
  if (DAT_0016dd40 == 0) {
    return;
  }
  dbgprintf("%s:%d:%s: mutex %p aquired\n",*(undefined8 *)(param_2 + 0x18),param_3,
            *(undefined8 *)(param_2 + 0x10),param_1);
  return;
}

