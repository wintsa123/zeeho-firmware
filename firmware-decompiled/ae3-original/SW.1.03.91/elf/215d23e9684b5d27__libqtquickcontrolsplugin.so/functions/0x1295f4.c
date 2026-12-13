// 功能：功能未能确认；可见对 QPersistentModelIndex::operator_cast_to_QModelIndex_、QAbstractItemModel::beginInsertRows 的调用。
// rea decompile_all
// name: FUN_001295f4
// address: 0x1295f4
// body: available
// range: 0x1295f4-0x12999b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001295f4(QModelIndex *param_1,QPersistentModelIndex *param_2,int param_3,int param_4,
                 char param_5,char param_6)

{
  QModelIndex *pQVar1;
  char cVar2;
  QPersistentModelIndex QVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QModelIndex *pQVar7;
  QModelIndex *pQVar8;
  long *plVar9;
  undefined8 *puVar10;
  QPersistentModelIndex *this;
  int iVar11;
  undefined8 local_58;
  int local_50;
  QPersistentModelIndex local_4c;
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [24];
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  pQVar7 = QPersistentModelIndex::operator_cast_to_QModelIndex_(param_2);
  cVar2 = FUN_0012adfc();
  if (cVar2 == '\0') {
    iVar4 = 0;
  }
  else {
    pQVar8 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(param_1 + 0x20));
    cVar2 = FUN_0012ae24(pQVar7,pQVar8);
    if (cVar2 == '\0') {
      iVar4 = FUN_001278c0(param_1,pQVar7);
      iVar4 = iVar4 + 1;
    }
    else {
      iVar4 = 0;
    }
    cVar2 = FUN_0012adfc(pQVar7);
    if (cVar2 != '\0') {
      pQVar8 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(param_1 + 0x20));
      cVar2 = FUN_0012ae24(pQVar7,pQVar8);
      if (cVar2 == '\0') {
        if (iVar4 == 0) {
          return;
        }
        if (param_2[0xc] == (QPersistentModelIndex)0x0) {
          return;
        }
      }
    }
  }
  pQVar8 = param_1 + 0x10;
  plVar9 = (long *)FUN_0011d250(pQVar8);
  iVar5 = (**(code **)(*plVar9 + 0x78))(plVar9,pQVar7);
  if (iVar5 == 0) {
    plVar9 = (long *)FUN_0011d250(pQVar8);
    cVar2 = (**(code **)(*plVar9 + 0x88))(plVar9,pQVar7);
    if (cVar2 != '\0') {
      plVar9 = (long *)FUN_0011d250(pQVar8);
      cVar2 = (**(code **)(*plVar9 + 0x128))(plVar9,pQVar7);
      if (cVar2 != '\0') {
        plVar9 = (long *)FUN_0011d250(pQVar8);
        (**(code **)(*plVar9 + 0x120))(plVar9,pQVar7);
      }
    }
  }
  else {
    iVar5 = (param_4 - param_3) + 1;
    if (param_3 == 0) {
      iVar6 = iVar4;
    }
    else {
      plVar9 = (long *)FUN_0011d250(pQVar8);
      (**(code **)(*plVar9 + 0x60))(auStack_48,plVar9,param_4 + 1,0,pQVar7);
      cVar2 = FUN_0012adfc(auStack_48);
      if (cVar2 == '\0') {
        plVar9 = (long *)FUN_0011d250(pQVar8);
        (**(code **)(*plVar9 + 0x60))(auStack_30,plVar9,param_3 + -1,0,pQVar7);
        iVar6 = FUN_00128a30(param_1,auStack_30);
        iVar6 = iVar6 + 1;
      }
      else {
        iVar6 = FUN_001278c0(param_1,auStack_48);
      }
    }
    iVar11 = 0;
    if (iVar4 != 0) {
      iVar11 = *(int *)(param_2 + 8) + 1;
    }
    if (param_5 != '\0') {
      local_18 = 0xffffffffffffffff;
      uStack_10 = 0;
      local_8 = 0;
      QAbstractItemModel::beginInsertRows(param_1,(int)&local_18,iVar6);
    }
    pQVar1 = param_1 + 0x28;
    iVar4 = FUN_0011f464(pQVar1);
    FUN_0012b690(pQVar1,iVar5 + iVar4);
    for (iVar4 = 0; iVar4 < iVar5; iVar4 = iVar4 + 1) {
      plVar9 = (long *)FUN_0011d250(pQVar8);
      (**(code **)(*plVar9 + 0x60))((QModelIndex *)&local_18,plVar9,param_3 + iVar4,0,pQVar7);
      QPersistentModelIndex::QPersistentModelIndex
                ((QPersistentModelIndex *)&local_58,(QModelIndex *)&local_18);
      QVar3 = (QPersistentModelIndex)FUN_0012bca4(param_1 + 0x30,(QPersistentModelIndex *)&local_58)
      ;
      QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_58);
      QPersistentModelIndex::QPersistentModelIndex
                ((QPersistentModelIndex *)&local_58,(QModelIndex *)&local_18);
      local_50 = iVar11;
      local_4c = QVar3;
      cVar2 = FUN_0011f454(*(undefined8 *)pQVar1);
      if (cVar2 == '\0') {
        puVar10 = (undefined8 *)QListData::insert((int)pQVar1);
      }
      else {
        puVar10 = (undefined8 *)FUN_0012b6ec(pQVar1,iVar6 + iVar4,1);
      }
      this = operator_new(0x10);
      QPersistentModelIndex::QPersistentModelIndex(this,(QPersistentModelIndex *)&local_58);
      *(int *)(this + 8) = local_50;
      this[0xc] = local_4c;
      *puVar10 = this;
      QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_58);
      if (QVar3 != (QPersistentModelIndex)0x0) {
        local_58 = FUN_0012b7f0(pQVar1,iVar6 + iVar4);
        FUN_0012b974(param_1 + 0x38,(QPersistentModelIndex *)&local_58);
      }
    }
    if (param_5 != '\0') {
      QAbstractItemModel::endInsertRows();
    }
    if (param_6 != '\0') {
      FUN_0012948c(param_1,param_5);
    }
  }
  return;
}

