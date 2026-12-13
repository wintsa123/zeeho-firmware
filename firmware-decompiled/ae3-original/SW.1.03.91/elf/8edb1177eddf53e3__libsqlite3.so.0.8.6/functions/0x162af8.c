// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_free 的调用。
// rea decompile_all
// name: sqlite3_backup_init
// address: 0x162af8
// body: available
// range: 0x162af8-0x162c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * sqlite3_backup_init(long param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  
  sqlite3_mutex_enter(*(undefined8 *)(param_3 + 0x18));
  sqlite3_mutex_enter(*(undefined8 *)(param_1 + 0x18));
  if (param_3 == param_1) {
    FUN_00144b9c(param_3,1,"source and destination must be distinct");
  }
  else {
    plVar3 = (long *)FUN_001260a0(0x48);
    if (plVar3 == (long *)0x0) {
      FUN_0012761c(param_1,7);
      goto LAB_00162b6c;
    }
    lVar1 = FUN_00162a18(param_1,param_3,param_4);
    plVar3[5] = lVar1;
    lVar1 = FUN_00162a18(param_1,param_1,param_2);
    *plVar3 = param_1;
    plVar3[1] = lVar1;
    lVar2 = plVar3[5];
    *(undefined4 *)(plVar3 + 3) = 1;
    plVar3[4] = param_3;
    *(undefined4 *)((long)plVar3 + 0x3c) = 0;
    if ((lVar2 != 0) && (lVar1 != 0)) {
      if (*(char *)(lVar1 + 0x10) == '\0') {
        *(int *)(lVar2 + 0x18) = *(int *)(lVar2 + 0x18) + 1;
        goto LAB_00162b6c;
      }
      FUN_00144b9c(param_1,1,"destination database is in use");
    }
    sqlite3_free(plVar3);
  }
  plVar3 = (long *)0x0;
LAB_00162b6c:
  sqlite3_mutex_leave(*(undefined8 *)(param_1 + 0x18));
  sqlite3_mutex_leave(*(undefined8 *)(param_3 + 0x18));
  return plVar3;
}

