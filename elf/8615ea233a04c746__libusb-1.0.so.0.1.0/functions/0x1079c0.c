// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// rea decompile_all
// name: FUN_001079c0
// address: 0x1079c0
// body: available
// range: 0x1079c0-0x107a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x107a28 to 0x103f10 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001079c0(long param_1,undefined8 param_2,undefined4 param_3)

{
  pthread_mutex_t *__mutex;
  long *plVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  byte *__ptr;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0xa8);
  pthread_mutex_lock(__mutex);
  plVar1 = (long *)(*(long **)(param_1 + 0x98))[1];
  plVar3 = *(long **)(param_1 + 0x98);
  while (plVar2 = plVar1, __ptr = (byte *)(plVar3 + -4), plVar3 != (long *)(param_1 + 0x90)) {
    if ((*__ptr >> 6 & 1) == 0) {
      pthread_mutex_unlock(__mutex);
      iVar4 = FUN_00107964(param_1,param_2,param_3,__ptr);
      pthread_mutex_lock(__mutex);
      if (iVar4 != 0) {
        plVar1 = (long *)plVar3[1];
        *plVar1 = *plVar3;
        *(long **)(*plVar3 + 8) = plVar1;
        free(__ptr);
      }
    }
    plVar1 = (long *)plVar2[1];
    plVar3 = plVar2;
  }
  iVar4 = pthread_mutex_unlock(__mutex);
  return iVar4;
}

