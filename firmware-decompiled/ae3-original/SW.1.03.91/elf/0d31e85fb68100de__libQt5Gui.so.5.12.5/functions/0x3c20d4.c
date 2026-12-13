// 功能：功能未能确认；可见对 QStandardItemModel::indexFromItem、QAbstractItemModelPrivate::invalidatePersistentIndex 的调用。
// rea decompile_all
// name: FUN_003c20d4
// address: 0x3c20d4
// body: available
// range: 0x3c20d4-0x3c21ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c20d4(undefined8 *param_1,undefined8 param_2)

{
  QStandardItem *pQVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  QModelIndex *pQVar5;
  long *plVar6;
  undefined8 *local_20;
  long local_18 [3];
  
  if (*(int *)(param_1[3] + 4) == 0) {
    pQVar1 = (QStandardItem *)*param_1;
    if (pQVar1 != (QStandardItem *)0x0) {
      pQVar5 = *(QModelIndex **)(pQVar1 + 8);
      QStandardItemModel::indexFromItem(pQVar1);
      QAbstractItemModelPrivate::invalidatePersistentIndex(pQVar5);
    }
    *param_1 = param_2;
  }
  else {
    local_20 = &QArrayData::shared_null;
    FUN_003c7aac(&local_20,param_1 + 5);
    while (*(int *)((long)local_20 + 4) != 0) {
      lVar2 = FUN_003c7920(&local_20);
      pQVar1 = (QStandardItem *)**(undefined8 **)(lVar2 + 8);
      if (pQVar1 != (QStandardItem *)0x0) {
        pQVar5 = *(QModelIndex **)(pQVar1 + 8);
        QStandardItemModel::indexFromItem(pQVar1);
        QAbstractItemModelPrivate::invalidatePersistentIndex(pQVar5);
      }
      plVar6 = *(undefined8 **)(lVar2 + 8) + 3;
      **(undefined8 **)(lVar2 + 8) = param_2;
      for (iVar4 = 0; iVar4 < *(int *)(*plVar6 + 4); iVar4 = iVar4 + 1) {
        plVar3 = (long *)FUN_003c6cd0(plVar6,iVar4);
        local_18[0] = *plVar3;
        if (local_18[0] != 0) {
          FUN_003c7aac(&local_20,local_18);
        }
      }
    }
    FUN_003c6c8c(&local_20);
  }
  return;
}

