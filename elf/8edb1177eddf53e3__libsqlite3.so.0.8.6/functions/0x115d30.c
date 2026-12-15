// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_leave 的调用。
// rea decompile_all
// name: sqlite3_cancel_auto_extension
// address: 0x115d30
// body: available
// range: 0x115d30-0x115dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 sqlite3_cancel_auto_extension(long param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 uVar5;
  
  uVar3 = FUN_00112cd4(2);
  sqlite3_mutex_enter();
  uVar1 = DAT_001cdda0 - 1;
  plVar4 = (long *)(DAT_001cdda8 + (long)(int)uVar1 * 8);
  uVar2 = uVar1;
  do {
    if ((int)uVar2 < 0) {
      uVar5 = 0;
LAB_00115d9c:
      sqlite3_mutex_leave(uVar3);
      return uVar5;
    }
    if (*plVar4 == param_1) {
      uVar5 = 1;
      *plVar4 = *(long *)(DAT_001cdda8 + (ulong)uVar1 * 8);
      DAT_001cdda0 = uVar1;
      goto LAB_00115d9c;
    }
    uVar2 = uVar2 - 1;
    plVar4 = plVar4 + -1;
  } while( true );
}

