// 功能：功能未能确认；可见对 QAbstractItemModel::beginRemoveRows、QPersistentModelIndex 的调用。
// rea decompile_all
// name: FUN_00127e7c
// address: 0x127e7c
// body: available
// range: 0x127e7c-0x127fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00127e7c(QModelIndex *param_1,int param_2,int param_3,char param_4)

{
  QModelIndex *pQVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  QPersistentModelIndex *this;
  long local_28;
  long local_20;
  long local_18 [3];
  
  if (((param_2 >= 0 && param_3 < 0) != param_2 < 0) || (param_3 < param_2)) {
    return;
  }
  if (param_4 != '\0') {
    local_18[0] = -1;
    local_18[1] = 0;
    local_18[2] = 0;
    QAbstractItemModel::beginRemoveRows(param_1,(int)local_18,param_2);
  }
  pQVar1 = param_1 + 0x28;
  FUN_0012b828(&local_28,pQVar1);
  puVar4 = (undefined8 *)(local_28 + (long)param_2 * 8);
  FUN_0012b828(&local_20,pQVar1);
  puVar5 = (undefined8 *)(local_20 + (long)param_3 * 8 + 8);
  cVar2 = FUN_0011f454(*(undefined8 *)(param_1 + 0x28));
  if (cVar2 != '\0') {
    lVar3 = FUN_0011f48c(pQVar1);
    FUN_0012b828(local_18,pQVar1);
    puVar4 = (undefined8 *)(local_18[0] + (((long)puVar4 - lVar3) * 0x20000000 >> 0x20) * 8);
    puVar5 = (undefined8 *)(local_18[0] + (((long)puVar5 - lVar3) * 0x20000000 >> 0x20) * 8);
  }
  for (puVar6 = puVar4; puVar6 < puVar5; puVar6 = puVar6 + 1) {
    this = (QPersistentModelIndex *)*puVar6;
    if (this != (QPersistentModelIndex *)0x0) {
      QPersistentModelIndex::~QPersistentModelIndex(this);
      operator_delete(this);
    }
  }
  FUN_0012b828(local_18,pQVar1);
  QListData::remove((int)pQVar1,(int)((ulong)((long)puVar4 - local_18[0]) >> 3));
  FUN_0012b828(local_18,pQVar1);
  if (param_4 != '\0') {
    QAbstractItemModel::endRemoveRows();
  }
  return;
}

