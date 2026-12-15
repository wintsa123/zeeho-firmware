// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// rea decompile_all
// name: FUN_0012a3a4
// address: 0x12a3a4
// body: available
// range: 0x12a3a4-0x12a513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012a3a4(QModelIndex *param_1,undefined4 param_2)

{
  char cVar1;
  long lVar2;
  QPersistentModelIndex *this;
  ulong uVar3;
  long *plVar4;
  QModelIndex *pQVar5;
  code *pcVar6;
  undefined1 auStack_68 [8];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  QModelIndex aQStack_48 [24];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  QPersistentModelIndex *local_18 [3];
  
  lVar2 = FUN_0011d250(param_1 + 0x10);
  if ((lVar2 != 0) && (cVar1 = FUN_00127a74(param_1,param_2), cVar1 == '\0')) {
    this = (QPersistentModelIndex *)FUN_0012b7f0(param_1 + 0x28,param_2);
    uVar3 = QPersistentModelIndex::flags();
    if ((uVar3 & 0x80) == 0) {
      plVar4 = (long *)FUN_0011d250(param_1 + 0x10);
      pcVar6 = *(code **)(*plVar4 + 0x88);
      pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
      cVar1 = (*pcVar6)(plVar4,pQVar5);
      if (cVar1 != '\0') {
        this[0xc] = (QPersistentModelIndex)0x1;
        FUN_0012bde4((QVector *)local_18,param_1 + 0x30,this);
        local_18[0] = (QPersistentModelIndex *)CONCAT44(local_18[0]._4_4_,0xfc);
        FUN_0012b134(auStack_68,1,(QVector *)local_18);
        local_60 = 0xffffffffffffffff;
        uStack_58 = 0;
        local_50 = 0;
        (**(code **)(*(long *)param_1 + 0x60))(aQStack_48,param_1,param_2,0,&local_60);
        local_30 = 0xffffffffffffffff;
        uStack_28 = 0;
        local_20 = 0;
        (**(code **)(*(long *)param_1 + 0x60))((QVector *)local_18,param_1,param_2,0,&local_30);
        QAbstractItemModel::dataChanged(param_1,aQStack_48,(QVector *)local_18);
        local_18[0] = this;
        FUN_0012b974(param_1 + 0x38,(QVector *)local_18);
        FUN_0012948c(param_1,1);
        FUN_0012af5c(auStack_68);
      }
    }
  }
  return;
}

