// 功能：调用 QAbstractItemModel::layoutAboutToBeChanged 处理状态变化。
// rea decompile_all
// name: QStandardItem::sortChildren
// address: 0x3c5ae0
// body: available
// range: 0x3c5ae0-0x3c5bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QStandardItem::sortChildren(int, Qt::SortOrder) */

void __thiscall QStandardItem::sortChildren(QStandardItem *this,int param_1,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  QPersistentModelIndex *this_00;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *local_30;
  QPersistentModelIndex aQStack_28 [8];
  undefined8 local_20;
  QModelIndex aQStack_18 [24];
  
  if (param_1 < 0) {
    return;
  }
  plVar4 = *(long **)(this + 8);
  iVar2 = rowCount(this);
  if (iVar2 != 0) {
    local_30 = &QListData::shared_null;
    if (*plVar4 != 0) {
      index();
      QPersistentModelIndex::QPersistentModelIndex(aQStack_28,aQStack_18);
      cVar1 = FUN_001f4c20(local_30);
      if (cVar1 == '\0') {
        QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)&local_20,aQStack_28);
        puVar3 = (undefined8 *)QListData::append();
        *puVar3 = local_20;
      }
      else {
        this_00 = (QPersistentModelIndex *)FUN_003c8450(&local_30,0x7fffffff,1);
        if (this_00 != (QPersistentModelIndex *)0x0) {
          QPersistentModelIndex::QPersistentModelIndex(this_00,aQStack_28);
        }
      }
      QPersistentModelIndex::~QPersistentModelIndex(aQStack_28);
      QAbstractItemModel::layoutAboutToBeChanged(*plVar4,&local_30,1);
    }
    FUN_003c558c(plVar4,param_1,param_3);
    if (*plVar4 != 0) {
      QAbstractItemModel::layoutChanged(*plVar4,&local_30,1);
    }
    FUN_003c6bc4(&local_30);
  }
  return;
}

