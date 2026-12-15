// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// rea decompile_all
// name: FUN_0012a140
// address: 0x12a140
// body: available
// range: 0x12a140-0x12a3a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012a140(QModelIndex *param_1,undefined8 param_2,int param_3,int param_4,undefined8 param_5
                 ,int param_6)

{
  QModelIndex *pQVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [24];
  QModelIndex aQStack_48 [24];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  cVar2 = FUN_00128728(param_1,param_5);
  if (cVar2 == '\0') {
    return;
  }
  param_3 = (param_6 + param_4) - param_3;
  cVar2 = FUN_00128728(param_1,param_2);
  if (cVar2 == '\0') {
    FUN_00129fb0(param_1,param_5,param_6,param_3);
    return;
  }
  pQVar1 = param_1 + 0x10;
  plVar5 = (long *)FUN_0011d250(pQVar1);
  iVar3 = (**(code **)(*plVar5 + 0x78))(plVar5,param_5);
  if (iVar3 == param_6) {
    plVar5 = (long *)FUN_0011d250(pQVar1);
    (**(code **)(*plVar5 + 0x60))(auStack_78,plVar5,iVar3 + -1,0,param_5);
    iVar3 = FUN_00128a30(param_1,auStack_78);
    iVar3 = iVar3 + 1;
  }
  else {
    plVar5 = (long *)FUN_0011d250(pQVar1);
    (**(code **)(*plVar5 + 0x60))((QVector *)&local_18,plVar5,param_6,0,param_5);
    iVar3 = FUN_001278c0(param_1,(QVector *)&local_18);
  }
  plVar5 = (long *)FUN_0011d250(pQVar1);
  (**(code **)(*plVar5 + 0x60))(auStack_60,plVar5,param_3,0,param_5);
  cVar2 = FUN_001289b0(param_1,auStack_60);
  if (cVar2 != '\0') {
    plVar5 = (long *)FUN_0011d250(pQVar1);
    iVar4 = (**(code **)(*plVar5 + 0x78))(plVar5,auStack_60);
    if (0 < iVar4) {
      plVar5 = (long *)FUN_0011d250(pQVar1);
      (**(code **)(*plVar5 + 0x60))((QVector *)&local_18,plVar5,iVar4 + -1,0,auStack_60);
      iVar4 = FUN_00128a30(param_1,(QVector *)&local_18);
      if (iVar4 != -1) goto LAB_0012a278;
    }
  }
  iVar4 = FUN_001278c0(param_1,auStack_60);
LAB_0012a278:
  local_18 = 0xffffffffffffffff;
  uStack_10 = 0;
  local_8 = 0;
  (**(code **)(*(long *)param_1 + 0x60))(aQStack_48,param_1,iVar3,0,(QVector *)&local_18);
  local_30 = 0xffffffffffffffff;
  uStack_28 = 0;
  local_20 = 0;
  (**(code **)(*(long *)param_1 + 0x60))((QVector *)&local_18,param_1,iVar4,0,&local_30);
  FUN_0012b134(&local_30,1);
  QAbstractItemModel::dataChanged(param_1,aQStack_48,(QVector *)&local_18);
  FUN_0012af5c(&local_30);
  return;
}

