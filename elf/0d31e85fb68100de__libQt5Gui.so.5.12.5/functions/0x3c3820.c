// 功能：调用 QAbstractItemModel::layoutAboutToBeChanged 处理状态变化。
// rea decompile_all
// name: FUN_003c3820
// address: 0x3c3820
// body: available
// range: 0x3c3820-0x3c3aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c3820(long *param_1,int param_2,int param_3,QStandardItem *param_4,char param_5)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  char *pcVar3;
  QStandardItem *this;
  QStandardItem *pQVar4;
  long *plVar5;
  long lVar6;
  code *pcVar7;
  QModelIndex aQStack_38 [24];
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  this = (QStandardItem *)param_1[5];
  if (this == param_4) {
    pcVar3 = "QStandardItem::setChild: Can\'t make an item a child of itself %p";
    param_4 = this;
LAB_003c386c:
    local_8 = "default";
    local_10 = 0;
    uStack_18 = 0;
    local_20 = (undefined8 *)0x2;
    QMessageLogger::warning((char *)&local_20,pcVar3,param_4);
    return;
  }
  if ((param_2 >= 0 && param_3 < 0) != param_2 < 0) {
    return;
  }
  if ((int)param_1[4] <= param_2) {
    QStandardItem::setRowCount(this,param_2 + 1);
  }
  if (*(int *)((long)param_1 + 0x24) <= param_3) {
    QStandardItem::setColumnCount(this,param_3 + 1);
  }
  plVar5 = param_1 + 3;
  uVar1 = FUN_003c6b90(param_1,param_2,param_3);
  puVar2 = (undefined8 *)FUN_003c6cd0(plVar5,uVar1);
  pQVar4 = (QStandardItem *)*puVar2;
  if (pQVar4 == param_4) {
    return;
  }
  if ((*param_1 != 0) && (param_5 != '\0')) {
    local_20 = &QListData::shared_null;
    QAbstractItemModel::layoutAboutToBeChanged(*param_1,&local_20,0);
    FUN_003c6bc4(&local_20);
  }
  if (param_4 == (QStandardItem *)0x0) {
    if (pQVar4 == (QStandardItem *)0x0) {
      FUN_003c2018(plVar5,uVar1,0);
      goto LAB_003c399c;
    }
LAB_003c3964:
    FUN_003c20d4(*(long *)(pQVar4 + 8),0);
    (**(code **)(*(long *)pQVar4 + 8))(pQVar4);
    FUN_003c2018(plVar5,uVar1,param_4);
    if (param_4 == (QStandardItem *)0x0) goto LAB_003c399c;
  }
  else {
    lVar6 = *(long *)(param_4 + 8);
    if (*(long *)(lVar6 + 8) != 0) {
      pcVar3 = "QStandardItem::setChild: Ignoring duplicate insertion of item %p";
      goto LAB_003c386c;
    }
    FUN_003c20d4(lVar6,*param_1);
    *(QStandardItem **)(lVar6 + 8) = this;
    if (pQVar4 != (QStandardItem *)0x0) goto LAB_003c3964;
    FUN_003c2018(plVar5,uVar1,param_4);
  }
  *(undefined4 *)(*(long *)(param_4 + 8) + 0x30) = uVar1;
LAB_003c399c:
  if (*param_1 == 0) {
    if (param_5 == '\0') {
      return;
    }
  }
  else {
    if (param_5 == '\0') {
      return;
    }
    local_20 = &QListData::shared_null;
    QAbstractItemModel::layoutChanged(*param_1,&local_20,0);
    FUN_003c6bc4(&local_20);
  }
  plVar5 = (long *)*param_1;
  if (plVar5 != (long *)0x0) {
    if (param_4 == (QStandardItem *)0x0) {
      pcVar7 = *(code **)(*plVar5 + 0x60);
      QStandardItem::index();
      (*pcVar7)(aQStack_38,plVar5,param_2,param_3,&local_20);
      local_20 = &QArrayData::shared_null;
      QAbstractItemModel::dataChanged((QModelIndex *)*param_1,aQStack_38,(QVector *)aQStack_38);
    }
    else {
      local_20 = &QArrayData::shared_null;
      FUN_003c1e18(plVar5[1],param_4,&local_20);
    }
    FUN_0027a798(&local_20);
  }
  return;
}

