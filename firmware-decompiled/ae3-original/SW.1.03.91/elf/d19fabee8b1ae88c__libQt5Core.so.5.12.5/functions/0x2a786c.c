// 功能：功能未能确认；可见对 QItemSelection::merge、QPersistentModelIndex::column 的调用。
// rea decompile_all
// name: QItemSelectionModel::columnIntersectsSelection
// address: 0x2a786c
// body: available
// range: 0x2a786c-0x2a79ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QItemSelectionModel::columnIntersectsSelection(int, QModelIndex const&) const */

undefined1 __thiscall
QItemSelectionModel::columnIntersectsSelection
          (QItemSelectionModel *this,int param_1,QModelIndex *param_2)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  QPersistentModelIndex *pQVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  undefined1 uVar14;
  QItemSelection aQStack_20 [8];
  undefined1 auStack_18 [24];
  
  lVar13 = *(long *)(this + 8);
  lVar1 = lVar13 + 0x70;
  lVar8 = FUN_00198614(lVar1);
  if ((lVar8 == 0) ||
     ((cVar2 = FUN_002a03c0(param_2), cVar2 != '\0' &&
      (lVar11 = *(long *)(param_2 + 0x10), lVar8 = FUN_00198614(lVar1), lVar11 != lVar8)))) {
    uVar14 = 0;
  }
  else {
    FUN_002a9f80(aQStack_20,lVar13 + 0x80);
                    /* try { // try from 002a78f4 to 002a79cf has its CatchHandler @ 002a7a00 */
    QItemSelection::merge(aQStack_20,lVar13 + 0x88,*(undefined4 *)(lVar13 + 0x98));
    for (iVar12 = 0; iVar3 = FUN_001943e0(aQStack_20), iVar12 < iVar3; iVar12 = iVar12 + 1) {
      pQVar9 = (QPersistentModelIndex *)FUN_002a9c7c(aQStack_20,iVar12);
      iVar4 = QPersistentModelIndex::column(pQVar9);
      lVar8 = FUN_002a9c7c(aQStack_20,iVar12);
      iVar5 = QPersistentModelIndex::column((QPersistentModelIndex *)(lVar8 + 8));
      pQVar9 = (QPersistentModelIndex *)FUN_002a9c7c(aQStack_20,iVar12);
      iVar3 = QPersistentModelIndex::row(pQVar9);
      lVar8 = FUN_002a9c7c(aQStack_20,iVar12);
      iVar6 = QPersistentModelIndex::row((QPersistentModelIndex *)(lVar8 + 8));
      if (iVar4 <= param_1 && param_1 <= iVar5) {
        for (; iVar3 <= iVar6; iVar3 = iVar3 + 1) {
          plVar10 = (long *)FUN_00198614(lVar1);
          (**(code **)(*plVar10 + 0x60))(auStack_18,plVar10,iVar3,param_1,param_2);
          uVar7 = FUN_002a9670(auStack_18);
          uVar14 = 1;
          if ((uVar7 & 0x21) == 0x21) goto LAB_002a79f4;
        }
      }
    }
    uVar14 = 0;
LAB_002a79f4:
    FUN_002a9a88(aQStack_20);
  }
  return uVar14;
}

