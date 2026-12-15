// 功能：QItemSelectionModel：检查是否具有 Selection。
// rea decompile_all
// name: QItemSelectionModel::hasSelection
// address: 0x2a7a14
// body: available
// range: 0x2a7a14-0x2a7aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QItemSelectionModel::hasSelection() const */

byte __thiscall QItemSelectionModel::hasSelection(QItemSelectionModel *this)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  QItemSelection aQStack_8 [8];
  
  lVar3 = *(long *)(this + 8);
  if ((*(uint *)(lVar3 + 0x98) & 0xc) == 0) {
    cVar2 = FUN_001943f8();
    if (cVar2 == '\0') {
      bVar1 = 1;
    }
    else {
      bVar1 = FUN_001943f8(lVar3 + 0x88);
      bVar1 = bVar1 ^ 1;
    }
  }
  else {
    FUN_002a9f80(aQStack_8,lVar3 + 0x80);
                    /* try { // try from 002a7a50 to 002a7a53 has its CatchHandler @ 002a7aa4 */
    QItemSelection::merge(aQStack_8,lVar3 + 0x88,*(undefined4 *)(lVar3 + 0x98));
    bVar1 = FUN_001943f8(aQStack_8);
    bVar1 = bVar1 ^ 1;
    FUN_002a9a88(aQStack_8);
  }
  return bVar1;
}

