// 功能：功能未能确认；可见对 sqlite3_initialize、sqlite3_mutex_enter 的调用。
// rea decompile_all
// name: sqlite3_soft_heap_limit64
// address: 0x151830
// body: available
// range: 0x151830-0x1518cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long sqlite3_soft_heap_limit64(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  iVar1 = sqlite3_initialize();
  if (iVar1 == 0) {
    sqlite3_mutex_enter(DAT_001cde40);
    lVar3 = DAT_001cde48;
    if (param_1 < 0) {
      sqlite3_mutex_leave(DAT_001cde40);
    }
    else {
      DAT_001cde50._0_4_ = (uint)(0 < param_1 && param_1 <= DAT_001cdca8);
      DAT_001cde48 = param_1;
      sqlite3_mutex_leave(DAT_001cde40);
      lVar2 = sqlite3_memory_used();
      if (0 < lVar2 - param_1) {
        sqlite3_release_memory((uint)(lVar2 - param_1) & 0x7fffffff);
      }
    }
  }
  else {
    lVar3 = -1;
  }
  return lVar3;
}

