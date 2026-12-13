// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// rea decompile_all
// name: FUN_00128d50
// address: 0x128d50
// body: available
// range: 0x128d50-0x1291bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00128d50(QModelIndex *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,int param_6)

{
  QModelIndex *pQVar1;
  QModelIndex *pQVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  QPersistentModelIndex *pQVar13;
  int iVar14;
  ulong uVar15;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [24];
  QModelIndex aQStack_48 [24];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  cVar4 = FUN_00128728();
  if (cVar4 == '\0') {
    return;
  }
  cVar4 = FUN_00128728(param_1,param_5);
  if (cVar4 == '\0') {
    FUN_00128b7c(param_1,param_2,param_3,param_4);
    return;
  }
  pQVar1 = param_1 + 0x28;
  cVar4 = FUN_0012adfc(param_5);
  if (cVar4 == '\0') {
    iVar14 = -1;
  }
  else {
    uVar5 = FUN_001278c0(param_1,param_5);
    lVar11 = FUN_0012b05c(pQVar1,uVar5);
    iVar14 = *(int *)(lVar11 + 8);
  }
  cVar4 = FUN_0012adfc(param_2);
  if (cVar4 == '\0') {
    iVar14 = iVar14 + 1;
  }
  else {
    uVar5 = FUN_001278c0(param_1,param_2);
    lVar11 = FUN_0012b05c(pQVar1,uVar5);
    iVar14 = iVar14 - *(int *)(lVar11 + 8);
  }
  pQVar2 = param_1 + 0x10;
  plVar12 = (long *)FUN_0011d250(pQVar2);
  (**(code **)(*plVar12 + 0x60))((QPersistentModelIndex *)&local_18,plVar12,param_3,0,param_2);
  uVar6 = FUN_001278c0(param_1,(QPersistentModelIndex *)&local_18);
  plVar12 = (long *)FUN_0011d250(pQVar2);
  (**(code **)(*plVar12 + 0x60))(auStack_78,plVar12,param_4,0,param_2);
  cVar4 = FUN_001289b0(param_1,auStack_78);
  if (cVar4 != '\0') {
    plVar12 = (long *)FUN_0011d250(pQVar2);
    iVar8 = (**(code **)(*plVar12 + 0x78))(plVar12,auStack_78);
    if (0 < iVar8) {
      plVar12 = (long *)FUN_0011d250(pQVar2);
      (**(code **)(*plVar12 + 0x60))
                ((QPersistentModelIndex *)&local_18,plVar12,iVar8 + -1,0,auStack_78);
      uVar7 = FUN_00128a30(param_1,(QPersistentModelIndex *)&local_18);
      if (uVar7 != 0xffffffff) goto LAB_00128ec0;
    }
  }
  uVar7 = FUN_001278c0(param_1,auStack_78);
LAB_00128ec0:
  plVar12 = (long *)FUN_0011d250(pQVar2);
  iVar8 = (**(code **)(*plVar12 + 0x78))(plVar12,param_5);
  if (iVar8 == param_6) {
    plVar12 = (long *)FUN_0011d250(pQVar2);
    (**(code **)(*plVar12 + 0x60))(auStack_60,plVar12,param_6 + -1,0,param_5);
    iVar8 = FUN_00128a30(param_1,auStack_60);
    uVar9 = iVar8 + 1;
  }
  else {
    plVar12 = (long *)FUN_0011d250(pQVar2);
    (**(code **)(*plVar12 + 0x60))((QPersistentModelIndex *)&local_18,plVar12,param_6,0,param_5);
    uVar9 = FUN_001278c0(param_1,(QPersistentModelIndex *)&local_18);
  }
  uVar3 = uVar7 - uVar6;
  iVar8 = uVar3 + 1;
  if (uVar9 == uVar6) {
    cVar4 = '\0';
  }
  else {
    local_30 = 0xffffffffffffffff;
    uStack_28 = 0;
    local_20 = 0;
    local_18 = 0xffffffffffffffff;
    local_10 = 0;
    local_8 = 0;
    cVar4 = QAbstractItemModel::beginMoveRows
                      (param_1,(int)&local_30,uVar6,(QModelIndex *)(ulong)uVar7,
                       (int)(QPersistentModelIndex *)&local_18);
  }
  FUN_0012ba58(auStack_80,pQVar1,uVar6,iVar8);
  if ((int)uVar7 < (int)uVar9) {
    while (uVar7 = uVar7 + 1, uVar9 != uVar7) {
      FUN_0012b85c(pQVar1,uVar7,~uVar3 + uVar7);
    }
    uVar9 = uVar9 - iVar8;
  }
  else {
    while (uVar6 = uVar6 - 1, (int)uVar9 <= (int)uVar6) {
      FUN_0012b85c(pQVar1,uVar6,iVar8 + uVar6);
    }
  }
  for (uVar15 = 0; iVar10 = FUN_0011f464(auStack_80), (int)uVar15 < iVar10; uVar15 = uVar15 + 1) {
    pQVar13 = (QPersistentModelIndex *)FUN_0012b05c(auStack_80,uVar15 & 0xffffffff);
    QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)&local_18,pQVar13);
    local_10 = CONCAT44(CONCAT31(local_10._5_3_,pQVar13[0xc]),iVar14 + *(int *)(pQVar13 + 8));
    FUN_0012b7ac(pQVar1);
    pQVar13 = *(QPersistentModelIndex **)
               (*(long *)(param_1 + 0x28) +
                (uVar15 + (long)(int)uVar9 + (long)*(int *)(*(long *)(param_1 + 0x28) + 8)) * 8 +
               0x10);
    QPersistentModelIndex::operator=(pQVar13,(QPersistentModelIndex *)&local_18);
    *(undefined4 *)(pQVar13 + 8) = (undefined4)local_10;
    pQVar13[0xc] = local_10._4_1_;
    QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_18);
  }
  if (cVar4 != '\0') {
    QAbstractItemModel::endMoveRows();
  }
  if (iVar14 != 0) {
    local_18 = 0xffffffffffffffff;
    local_10 = 0;
    local_8 = 0;
    (**(code **)(*(long *)param_1 + 0x60))
              (aQStack_48,param_1,uVar9,0,(QPersistentModelIndex *)&local_18);
    local_30 = 0xffffffffffffffff;
    uStack_28 = 0;
    local_20 = 0;
    (**(code **)(*(long *)param_1 + 0x60))
              ((QPersistentModelIndex *)&local_18,param_1,uVar9 + iVar8 + -1,0,&local_30);
    FUN_0012b134(&local_30,1);
    QAbstractItemModel::dataChanged(param_1,aQStack_48,(QVector *)&local_18);
    FUN_0012af5c(&local_30);
  }
  FUN_0012afa0(auStack_80);
  return;
}

