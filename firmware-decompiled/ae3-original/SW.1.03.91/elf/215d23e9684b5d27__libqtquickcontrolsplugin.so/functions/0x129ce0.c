// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// rea decompile_all
// name: FUN_00129ce0
// address: 0x129ce0
// body: available
// range: 0x129ce0-0x129faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00129ce0(QModelIndex *param_1,long *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  QPersistentModelIndex *this;
  QPersistentModelIndex *pQVar5;
  QModelIndex *pQVar6;
  long *plVar7;
  undefined8 uVar8;
  code *pcVar9;
  undefined8 *local_80;
  undefined8 *local_78 [3];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  QModelIndex aQStack_48 [24];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  QVector aQStack_18 [24];
  
  if (*(int *)(*param_2 + 0xc) == *(int *)(*param_2 + 8)) {
    FUN_0012b024(param_1 + 0x28);
    FUN_0012999c(param_1,0);
    local_60 = 0xffffffffffffffff;
    uStack_58 = 0;
    local_50 = 0;
    (**(code **)(*(long *)param_1 + 0x60))(aQStack_48,param_1,0,0,&local_60);
    pcVar9 = *(code **)(*(long *)param_1 + 0x60);
    iVar2 = FUN_0011f464(param_1 + 0x28);
    local_30 = 0xffffffffffffffff;
    uStack_28 = 0;
    local_20 = 0;
    (*pcVar9)(aQStack_18,param_1,iVar2 + -1,0,&local_30);
    local_78[0] = &QArrayData::shared_null;
    QAbstractItemModel::dataChanged(param_1,aQStack_48,aQStack_18);
    FUN_0012af5c(local_78);
  }
  this = (QPersistentModelIndex *)FUN_0011f48c(param_2);
  pQVar5 = (QPersistentModelIndex *)FUN_0011f4a0(param_2);
  for (; pQVar5 != this; this = this + 8) {
    cVar1 = FUN_0012bca4(param_1 + 0x30,this);
    if (cVar1 != '\0') {
      pQVar6 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
      iVar2 = FUN_001278c0(param_1,pQVar6);
      if (iVar2 != -1) {
        plVar7 = (long *)FUN_0011d250(param_1 + 0x10);
        pcVar9 = *(code **)(*plVar7 + 0x78);
        pQVar6 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
        iVar3 = (*pcVar9)(plVar7,pQVar6);
        if (0 < iVar3) {
          plVar7 = (long *)FUN_0011d250(param_1 + 0x10);
          pcVar9 = *(code **)(*plVar7 + 0x60);
          pQVar6 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
          (*pcVar9)(local_78,plVar7,iVar3 + -1,0,pQVar6);
          uVar4 = FUN_00128a30(param_1,local_78);
          FUN_00127e7c(param_1,iVar2 + 1,uVar4,0);
          uVar8 = FUN_0012b05c(param_1 + 0x28,iVar2);
          FUN_001295f4(param_1,uVar8,0,iVar3 + -1,0,1);
          local_60 = 0xffffffffffffffff;
          uStack_58 = 0;
          local_50 = 0;
          (**(code **)(*(long *)param_1 + 0x60))(aQStack_48,param_1,iVar2 + 1,0,&local_60);
          local_30 = 0xffffffffffffffff;
          uStack_28 = 0;
          local_20 = 0;
          (**(code **)(*(long *)param_1 + 0x60))(aQStack_18,param_1,uVar4,0,&local_30);
          local_80 = &QArrayData::shared_null;
          QAbstractItemModel::dataChanged(param_1,aQStack_48,aQStack_18);
          FUN_0012af5c(&local_80);
        }
      }
    }
  }
  return;
}

