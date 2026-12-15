// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00144eec
// address: 0x144eec
// body: available
// range: 0x144eec-0x145003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00144eec(long param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,code *param_11)

{
  undefined4 uVar1;
  int *piVar2;
  
  sqlite3_mutex_enter(*(undefined8 *)(param_1 + 0x18));
  if (param_11 == (code *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00124b0c(0x18);
    if (piVar2 == (int *)0x0) {
      uVar1 = 1;
      FUN_0011c490(param_1);
      (*param_11)(param_5);
      goto LAB_00144f60;
    }
    *piVar2 = 0;
    *(code **)(piVar2 + 2) = param_11;
    *(undefined8 *)(piVar2 + 4) = param_5;
  }
  uVar1 = FUN_00144c84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,piVar2);
  if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
    (*param_11)(param_5);
    sqlite3_free(piVar2);
  }
LAB_00144f60:
  uVar1 = FUN_00127654(param_1,uVar1);
  sqlite3_mutex_leave(*(undefined8 *)(param_1 + 0x18));
  return uVar1;
}

