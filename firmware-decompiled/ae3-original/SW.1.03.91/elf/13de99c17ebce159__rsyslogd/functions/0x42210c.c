// 功能：功能未能确认；可见对 pthread_self、dbgprintf 的调用。
// rea decompile_all
// name: FUN_0042210c
// address: 0x42210c
// body: available
// range: 0x42210c-0x422217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x422200 to 0x421e70 dbgprintf (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042210c(undefined8 param_1,long param_2,undefined4 param_3)

{
  pthread_t pVar1;
  long lVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0048ad08);
  FUN_00421878(param_1,1,param_2);
  FUN_00421990();
  FUN_004217f0(param_1,2,param_2,param_3);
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
      goto LAB_004221c8;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 5);
  dbgprintf("%s:%d:%s: INFO: out of space in FuncDB for mutex info (max %d entries) - ignoring\n",
            *(undefined8 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x20),
            *(undefined8 *)(param_2 + 0x10));
LAB_004221c8:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048ad08);
  if (DAT_0048ad38 == 0) {
    return;
  }
  dbgprintf("%s:%d:%s: mutex %p aquired\n",*(undefined8 *)(param_2 + 0x18),param_3,
            *(undefined8 *)(param_2 + 0x10),param_1);
  return;
}

