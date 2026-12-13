// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// rea decompile_all
// name: FUN_0010f48c
// address: 0x10f48c
// body: available
// range: 0x10f48c-0x10f5b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f4777b701c588b78bb52a3f1c2fdb8bdcea2371b7ee78336647b50e8503bf95
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010f48c(long param_1,long *param_2,long *param_3,char param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  QModelIndex *pQVar4;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  QModelIndex aQStack_48 [24];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  QVector aQStack_18 [24];
  
  pQVar4 = *(QModelIndex **)(param_1 + 8);
  if (((param_4 != '\0') || (*(long *)(param_1 + 0xa8) != *param_2)) ||
     (*param_3 != *(long *)(param_1 + 0xb0))) {
    iVar3 = FUN_0010f334(param_1 + 0xa8,param_1 + 0xb0);
    iVar1 = *(int *)(param_1 + 0xb8);
    if (iVar1 == iVar3) {
      local_60 = 0xffffffffffffffff;
      uStack_58 = 0;
      local_50 = 0;
      (**(code **)(*(long *)pQVar4 + 0x60))(aQStack_48,pQVar4,0,0,&local_60);
      local_30 = 0xffffffffffffffff;
      uStack_28 = 0;
      local_20 = 0;
      (**(code **)(*(long *)pQVar4 + 0x60))(aQStack_18,pQVar4,iVar1 + -1,0,&local_30);
      QAbstractItemModel::dataChanged(pQVar4,aQStack_48,aQStack_18);
      cVar2 = FUN_0010dfa4(&QArrayData::shared_null);
      if (cVar2 == '\0') {
        QArrayData::deallocate((QArrayData *)&QArrayData::shared_null,4,8);
      }
    }
    else {
      QAbstractItemModel::beginResetModel();
      *(int *)(param_1 + 0xb8) = iVar3;
      QAbstractItemModel::endResetModel();
      FUN_00112e74(pQVar4);
    }
  }
  return;
}

