// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// rea decompile_all
// name: FUN_001287c0
// address: 0x1287c0
// body: available
// range: 0x1287c0-0x1289af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001287c0(QModelIndex *param_1,int *param_2,int *param_3)

{
  QModelIndex *pQVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  QPersistentModelIndex *this;
  QModelIndex *pQVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_78 [24];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  QModelIndex aQStack_48 [24];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  QVector aQStack_18 [24];
  
  FUN_0012ae70(auStack_78,param_2);
  cVar2 = FUN_0012adfc(auStack_78);
  if (((cVar2 == '\0') || (cVar2 = FUN_00128728(param_1,auStack_78), cVar2 != '\0')) &&
     (iVar3 = FUN_001278c0(param_1,param_2), iVar3 != -1)) {
    pQVar1 = param_1 + 0x28;
    for (iVar6 = *param_2; iVar6 <= *param_3; iVar6 = iVar6 + 1) {
      for (iVar7 = iVar3; iVar4 = FUN_0011f464(pQVar1), iVar7 < iVar4; iVar7 = iVar7 + 1) {
        this = (QPersistentModelIndex *)FUN_0012b05c(pQVar1,iVar7);
        pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
        FUN_0012ae70(aQStack_18);
        cVar2 = FUN_0012ae24(aQStack_18,auStack_78);
        if (cVar2 == '\0') {
          iVar7 = iVar7 + -1;
          break;
        }
        if (*(int *)pQVar5 == *param_3) break;
      }
      local_60 = 0xffffffffffffffff;
      uStack_58 = 0;
      local_50 = 0;
      (**(code **)(*(long *)param_1 + 0x60))(aQStack_48,param_1,iVar3,0,&local_60);
      local_20 = 0;
      local_30 = 0xffffffffffffffff;
      uStack_28 = 0;
      (**(code **)(*(long *)param_1 + 0x60))(aQStack_18,param_1,iVar7,0,&local_30);
      QAbstractItemModel::dataChanged(param_1,aQStack_48,aQStack_18);
      iVar6 = (iVar7 - iVar3) + iVar6;
      if (iVar6 == *param_3) {
        return;
      }
      do {
        iVar7 = iVar7 + 1;
        iVar3 = FUN_0011f464(pQVar1);
        if (iVar3 <= iVar7) break;
        FUN_0012b05c(pQVar1,iVar7);
        QPersistentModelIndex::parent();
        cVar2 = FUN_0012ae24(aQStack_18,auStack_78);
      } while (cVar2 == '\0');
      iVar3 = iVar7;
    }
  }
  return;
}

