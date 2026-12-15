// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// rea decompile_all
// name: FUN_00107c70
// address: 0x107c70
// body: available
// range: 0x107c70-0x107db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2198709629f8107297bcc45cc7e47b7da841be233b35f80a76566c2eb721ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00107c70(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  QModelIndex *pQVar4;
  undefined8 *puVar5;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  QModelIndex *pQStack_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined8 local_10;
  QModelIndex *pQStack_8;
  
  puVar5 = param_1 + 0x10;
  pQVar4 = (QModelIndex *)*param_1;
  local_48 = 0xffffffffffffffff;
  uStack_40 = 0;
  local_38 = 0;
  iVar2 = FUN_001086c4(puVar5);
  iVar3 = FUN_001086c4(param_3);
  if (iVar2 == iVar3) {
    uStack_2c = 0;
    local_28 = 0;
    uStack_14 = 0;
    local_10 = 0;
    local_30 = param_4;
    pQStack_20 = pQVar4;
    local_18 = param_5;
    pQStack_8 = pQVar4;
    FUN_00108ca8(puVar5,param_3);
    QAbstractItemModel::dataChanged(pQVar4,(QModelIndex *)&local_30,(QVector *)&local_18);
    cVar1 = FUN_001085e8(&QArrayData::shared_null);
    if (cVar1 == '\0') {
      QArrayData::deallocate((QArrayData *)&QArrayData::shared_null,4,8);
    }
  }
  else {
    if (0 < iVar2) {
      QAbstractItemModel::beginRemoveRows(pQVar4,(int)&local_48,0);
      QAbstractItemModel::endRemoveRows();
    }
    FUN_00108ca8(puVar5,param_3);
    iVar2 = FUN_001086c4(param_3);
    if (0 < iVar2) {
      FUN_001086c4(puVar5);
      QAbstractItemModel::beginInsertRows(pQVar4,(int)&local_48,0);
      QAbstractItemModel::endInsertRows();
    }
    FUN_001069bc(pQVar4);
  }
  return;
}

