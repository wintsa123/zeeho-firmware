// 功能：功能未能确认；可见对 QPersistentModelIndex::parent、QPersistentModelIndex::row 的调用。
// rea decompile_all
// name: FUN_002a6370
// address: 0x2a6370
// body: available
// range: 0x2a6370-0x2a6647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002a6370(undefined8 *param_1,long param_2,undefined8 param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  QPersistentModelIndex *pQVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  code *pcVar9;
  undefined4 *local_58;
  QItemSelection aQStack_50 [8];
  undefined1 auStack_48 [24];
  QModelIndex aQStack_30 [24];
  QModelIndex aQStack_18 [24];
  
  cVar1 = FUN_001943f8(param_3);
  if ((cVar1 == '\0') || ((param_4 & 0x60) != 0)) {
    local_58 = &QListData::shared_null;
    if ((param_4 >> 5 & 1) != 0) {
      lVar7 = param_2 + 0x70;
      for (iVar8 = 0; iVar2 = FUN_001943e0(param_3), iVar8 < iVar2; iVar8 = iVar8 + 1) {
        FUN_002a9c7c(param_3,iVar8);
                    /* try { // try from 002a643c to 002a64e7 has its CatchHandler @ 002a6668 */
        QPersistentModelIndex::parent();
        plVar4 = (long *)FUN_00198614(lVar7);
        iVar2 = (**(code **)(*plVar4 + 0x80))(plVar4,auStack_48);
        plVar4 = (long *)FUN_00198614(lVar7);
        pcVar9 = *(code **)(*plVar4 + 0x60);
        pQVar5 = (QPersistentModelIndex *)FUN_002a9c7c(param_3,iVar8);
        uVar3 = QPersistentModelIndex::row(pQVar5);
        (*pcVar9)(aQStack_30,plVar4,uVar3,0,auStack_48);
        plVar4 = (long *)FUN_00198614(lVar7);
        pcVar9 = *(code **)(*plVar4 + 0x60);
        lVar6 = FUN_002a9c7c(param_3,iVar8);
        uVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)(lVar6 + 8));
        (*pcVar9)(aQStack_18,plVar4,uVar3,iVar2 + -1,auStack_48);
        QItemSelection::QItemSelection(aQStack_50,aQStack_30,aQStack_18);
                    /* try { // try from 002a64f4 to 002a64f7 has its CatchHandler @ 002a6648 */
        QItemSelection::merge((QItemSelection *)&local_58,aQStack_50,2);
        FUN_002a9a88(aQStack_50);
      }
    }
    if ((param_4 >> 6 & 1) != 0) {
      param_2 = param_2 + 0x70;
      for (iVar8 = 0; iVar2 = FUN_001943e0(param_3), iVar8 < iVar2; iVar8 = iVar8 + 1) {
        FUN_002a9c7c(param_3,iVar8);
                    /* try { // try from 002a654c to 002a6607 has its CatchHandler @ 002a6668 */
        QPersistentModelIndex::parent();
        plVar4 = (long *)FUN_00198614(param_2);
        iVar2 = (**(code **)(*plVar4 + 0x78))(plVar4,auStack_48);
        plVar4 = (long *)FUN_00198614(param_2);
        pcVar9 = *(code **)(*plVar4 + 0x60);
        pQVar5 = (QPersistentModelIndex *)FUN_002a9c7c(param_3,iVar8);
        uVar3 = QPersistentModelIndex::column(pQVar5);
        (*pcVar9)(aQStack_30,plVar4,0,uVar3,auStack_48);
        plVar4 = (long *)FUN_00198614(param_2);
        pcVar9 = *(code **)(*plVar4 + 0x60);
        lVar7 = FUN_002a9c7c(param_3,iVar8);
        uVar3 = QPersistentModelIndex::column((QPersistentModelIndex *)(lVar7 + 8));
        (*pcVar9)(aQStack_18,plVar4,iVar2 + -1,uVar3,auStack_48);
        QItemSelection::QItemSelection(aQStack_50,aQStack_30,aQStack_18);
                    /* try { // try from 002a6614 to 002a6617 has its CatchHandler @ 002a6664 */
        QItemSelection::merge((QItemSelection *)&local_58,aQStack_50,2);
        FUN_002a9a88(aQStack_50);
      }
    }
    *param_1 = local_58;
    local_58 = &QListData::shared_null;
    FUN_002a9a88((QItemSelection *)&local_58);
  }
  else {
    FUN_002a9f80(param_1,param_3);
  }
  return param_1;
}

