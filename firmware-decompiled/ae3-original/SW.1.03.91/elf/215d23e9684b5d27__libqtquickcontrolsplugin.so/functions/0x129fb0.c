// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// rea decompile_all
// name: FUN_00129fb0
// address: 0x129fb0
// body: available
// range: 0x129fb0-0x12a13f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00129fb0(QModelIndex *param_1,QModelIndex *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  QPersistentModelIndex *pQVar4;
  QModelIndex *pQVar5;
  undefined8 local_40;
  undefined4 local_38;
  QPersistentModelIndex local_34;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  ulong local_10;
  undefined8 local_8;
  
  local_18 = 0xffffffffffffffff;
  local_10 = 0;
  local_8 = 0;
  QPersistentModelIndex::QPersistentModelIndex
            ((QPersistentModelIndex *)&local_40,(QModelIndex *)&local_18);
  local_38 = 0;
  local_34 = (QPersistentModelIndex)0x0;
  iVar3 = FUN_001278c0(param_1,param_2);
  if (iVar3 < 0) {
    pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(param_1 + 0x20));
    cVar2 = FUN_0012ae24(param_2,pQVar5);
    if (cVar2 == '\0') goto LAB_0012a0a4;
    QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)&local_18,param_2);
    uVar1 = local_40;
    local_38 = 0;
    local_40 = local_18;
    local_34 = (QPersistentModelIndex)0x0;
    local_18 = uVar1;
    local_10 = local_10 & 0xffffff0000000000;
    QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_18);
  }
  else {
    local_30 = 0xffffffffffffffff;
    uStack_28 = 0;
    local_20 = 0;
    (**(code **)(*(long *)param_1 + 0x60))((QModelIndex *)&local_18,param_1,iVar3,0,&local_30);
    FUN_0012b134(&local_30,1);
    QAbstractItemModel::dataChanged(param_1,(QModelIndex *)&local_18,(QVector *)&local_18);
    pQVar4 = (QPersistentModelIndex *)FUN_0012b05c(param_1 + 0x28,iVar3);
    QPersistentModelIndex::operator=((QPersistentModelIndex *)&local_40,pQVar4);
    local_38 = *(undefined4 *)(pQVar4 + 8);
    local_34 = pQVar4[0xc];
    if (local_34 == (QPersistentModelIndex)0x0) {
      FUN_0012af5c(&local_30);
      goto LAB_0012a0a4;
    }
    FUN_0012af5c(&local_30);
  }
  FUN_001295f4(param_1,(QPersistentModelIndex *)&local_40,param_3,param_4,1);
LAB_0012a0a4:
  QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_40);
  return;
}

