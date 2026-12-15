// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_free 的调用。
// rea decompile_all
// name: sqlite3_backup_finish
// address: 0x1630c4
// body: available
// range: 0x1630c4-0x1631bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int sqlite3_backup_finish(long *param_1)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  
  if (param_1 == (long *)0x0) {
    iVar3 = 0;
  }
  else {
    lVar4 = param_1[4];
    sqlite3_mutex_enter(*(undefined8 *)(lVar4 + 0x18));
    FUN_001299f4(param_1[5]);
    if (*param_1 != 0) {
      sqlite3_mutex_enter(*(undefined8 *)(*param_1 + 0x18));
    }
    if (*param_1 != 0) {
      *(int *)(param_1[5] + 0x18) = *(int *)(param_1[5] + 0x18) + -1;
    }
    if (*(int *)((long)param_1 + 0x3c) != 0) {
      plVar2 = (long *)(**(long **)(param_1[5] + 8) + 0x70);
      plVar1 = *(long **)(**(long **)(param_1[5] + 8) + 0x70);
      while (param_1 != plVar1) {
        plVar2 = plVar1 + 8;
        plVar1 = (long *)plVar1[8];
      }
      *plVar2 = plVar1[8];
    }
    FUN_0015ed70(param_1[1],0,0);
    iVar3 = (int)param_1[6];
    if (iVar3 == 0x65) {
      iVar3 = 0;
    }
    if (*param_1 != 0) {
      FUN_0012761c(*param_1,iVar3);
      FUN_00162e78(*param_1);
    }
    FUN_0011d968(param_1[5]);
    if (*param_1 != 0) {
      sqlite3_free(param_1);
    }
    FUN_00162e78(lVar4);
  }
  return iVar3;
}

