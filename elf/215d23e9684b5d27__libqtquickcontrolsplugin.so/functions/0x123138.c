// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// rea decompile_all
// name: FUN_00123138
// address: 0x123138
// body: available
// range: 0x123138-0x123423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00123138(QModelIndex *param_1,undefined8 param_2,char param_3)

{
  QModelIndex *pQVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  uint *puVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  code *pcVar14;
  QDate aQStack_90 [8];
  undefined8 local_88;
  QArrayData *local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  QModelIndex aQStack_60 [24];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (param_3 == '\0') {
    iVar3 = QDate::year();
    iVar4 = QDate::year();
    if (iVar3 == iVar4) {
      iVar3 = QDate::month();
      iVar4 = QDate::month();
      if (iVar3 == iVar4) {
        return;
      }
    }
  }
  pQVar1 = param_1 + 0x28;
  iVar3 = *(int *)(*(long *)(param_1 + 0x28) + 4);
  if (iVar3 == 0) {
    QAbstractItemModel::beginResetModel();
    uVar10 = *(uint *)(*(long *)(param_1 + 0x28) + 8) & 0x7fffffff;
    if (uVar10 < 0x2a) {
      uVar12 = 8;
      uVar10 = 0x2a;
    }
    else {
      uVar12 = 0;
    }
    FUN_00123704(pQVar1,0x2a,uVar10,uVar12);
    lVar9 = *(long *)(param_1 + 0x28);
    if (*(int *)(lVar9 + 4) != 0) {
      lVar11 = *(long *)(lVar9 + 0x10);
      puVar7 = (undefined8 *)(lVar9 + lVar11 + (long)*(int *)(lVar9 + 4) * 8);
      while ((undefined8 *)(lVar9 + lVar11) != puVar7) {
        puVar7 = puVar7 + -1;
        *puVar7 = 0x8000000000000000;
      }
    }
  }
  iVar4 = QDate::year();
  iVar5 = QDate::month();
  QDate::QDate(aQStack_90,iVar4,iVar5,1);
  QDate::dayOfWeek();
  QLocale::firstDayOfWeek();
  lVar9 = 0;
  local_88 = QDate::addDays((longlong)aQStack_90);
  do {
    puVar8 = *(uint **)pQVar1;
    if (1 < *puVar8) {
      if ((puVar8[2] & 0x7fffffff) == 0) {
        uVar12 = QArrayData::allocate(8,8,0,2);
        *(undefined8 *)pQVar1 = uVar12;
      }
      else {
        FUN_00123704(pQVar1,puVar8[1],puVar8[2] & 0x7fffffff,0);
      }
    }
    lVar13 = *(long *)pQVar1;
    uVar12 = QDate::addDays((longlong)&local_88);
    lVar11 = lVar9 * 8;
    lVar9 = lVar9 + 1;
    *(undefined8 *)(lVar13 + lVar11 + *(long *)(lVar13 + 0x10)) = uVar12;
  } while (lVar9 != 0x2a);
  lVar9 = *(long *)pQVar1;
  lVar11 = *(long *)(lVar9 + 0x10);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(lVar9 + lVar11);
  *(undefined8 *)(param_1 + 0x20) =
       *(undefined8 *)(lVar9 + lVar11 + (long)(*(int *)(lVar9 + 4) + -1) * 8);
  if (iVar3 == 0) {
    QAbstractItemModel::endResetModel();
    local_18 = 0xffffffffffffffff;
    uStack_10 = 0;
    local_8 = 0;
    uVar6 = (**(code **)(*(long *)param_1 + 0x78))(param_1,(QVector *)&local_18);
    FUN_0012fed4(param_1,uVar6);
  }
  else {
    local_78 = 0xffffffffffffffff;
    uStack_70 = 0;
    local_68 = 0;
    (**(code **)(*(long *)param_1 + 0x60))(aQStack_60,param_1,0,0,&local_78);
    local_48 = 0xffffffffffffffff;
    uStack_40 = 0;
    local_38 = 0;
    pcVar14 = *(code **)(*(long *)param_1 + 0x60);
    iVar3 = (**(code **)(*(long *)param_1 + 0x78))(param_1,&local_48);
    local_30 = 0xffffffffffffffff;
    uStack_28 = 0;
    local_20 = 0;
    (*pcVar14)((QVector *)&local_18,param_1,iVar3 + -1,0,&local_30);
    local_80 = (QArrayData *)&QArrayData::shared_null;
    QAbstractItemModel::dataChanged(param_1,aQStack_60,(QVector *)&local_18);
    cVar2 = FUN_001177c4(local_80);
    if (cVar2 == '\0') {
      QArrayData::deallocate(local_80,4,8);
    }
  }
  return;
}

