// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_leave 的调用。
// rea decompile_all
// name: FUN_00129594
// address: 0x129594
// body: available
// range: 0x129594-0x129693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00129594(int param_1)

{
  undefined4 uVar1;
  long *plVar2;
  long lVar3;
  
  lVar3 = (long)param_1;
  if (param_1 <= DAT_001cde0c) {
    sqlite3_mutex_enter(DAT_001cde28);
    plVar2 = DAT_001cde30;
    if (DAT_001cde30 != (long *)0x0) {
      DAT_001cde30 = (long *)*DAT_001cde30;
      DAT_001cde38 = DAT_001cde38 + -1;
      DAT_001cde3c = (uint)(DAT_001cde38 < DAT_001cde14);
      if (DAT_001cdd30 < param_1) {
        DAT_001cdd30 = (long)param_1;
      }
      FUN_00112aac(1);
    }
    sqlite3_mutex_leave(DAT_001cde28);
    if (plVar2 != (long *)0x0) {
      return plVar2;
    }
  }
  plVar2 = (long *)FUN_00124b0c(lVar3);
  if (plVar2 != (long *)0x0) {
    uVar1 = FUN_00112d60();
    sqlite3_mutex_enter(DAT_001cde28);
    if (DAT_001cdd30 < lVar3) {
      DAT_001cdd30 = lVar3;
    }
    FUN_00112aac(2,uVar1);
    sqlite3_mutex_leave(DAT_001cde28);
  }
  return plVar2;
}

