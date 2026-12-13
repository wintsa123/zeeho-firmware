// 功能：功能未能确认；可见对 QPersistentModelIndex::model、QPersistentModelIndex::parent 的调用。
// rea decompile_all
// name: QItemSelectionRange::intersected
// address: 0x2a3650
// body: available
// range: 0x2a3650-0x2a37f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QItemSelectionRange::intersected(QItemSelectionRange const&) const */

void QItemSelectionRange::intersected(QItemSelectionRange *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  QPersistentModelIndex *in_x1;
  QPersistentModelIndex *in_x8;
  code *pcVar8;
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  lVar5 = QPersistentModelIndex::model((QPersistentModelIndex *)param_1);
  lVar6 = QPersistentModelIndex::model(in_x1);
  if (lVar5 == lVar6) {
    QPersistentModelIndex::parent();
    QPersistentModelIndex::parent();
    cVar1 = FUN_002a03e8(auStack_30,auStack_18);
    if (cVar1 != '\0') {
      plVar7 = (long *)QPersistentModelIndex::model((QPersistentModelIndex *)param_1);
      pcVar8 = *(code **)(*plVar7 + 0x60);
      iVar2 = QPersistentModelIndex::row((QPersistentModelIndex *)param_1);
      iVar3 = QPersistentModelIndex::row(in_x1);
      if (iVar2 < iVar3) {
        iVar2 = iVar3;
      }
      iVar3 = QPersistentModelIndex::column((QPersistentModelIndex *)param_1);
      iVar4 = QPersistentModelIndex::column(in_x1);
      if (iVar3 < iVar4) {
        iVar3 = iVar4;
      }
      QPersistentModelIndex::parent();
      (*pcVar8)(auStack_48,plVar7,iVar2,iVar3,auStack_18);
      plVar7 = (long *)QPersistentModelIndex::model((QPersistentModelIndex *)param_1);
      pcVar8 = *(code **)(*plVar7 + 0x60);
      iVar2 = QPersistentModelIndex::row((QPersistentModelIndex *)(param_1 + 8));
      iVar3 = QPersistentModelIndex::row(in_x1 + 8);
      if (iVar3 < iVar2) {
        iVar2 = iVar3;
      }
      iVar3 = QPersistentModelIndex::column((QPersistentModelIndex *)(param_1 + 8));
      iVar4 = QPersistentModelIndex::column(in_x1 + 8);
      if (iVar4 < iVar3) {
        iVar3 = iVar4;
      }
      QPersistentModelIndex::parent();
      (*pcVar8)(auStack_30,plVar7,iVar2,iVar3,auStack_18);
      FUN_002a972c();
      return;
    }
  }
  QPersistentModelIndex::QPersistentModelIndex(in_x8);
                    /* try { // try from 002a37ec to 002a37ef has its CatchHandler @ 002a37f4 */
  QPersistentModelIndex::QPersistentModelIndex(in_x8 + 8);
  return;
}

