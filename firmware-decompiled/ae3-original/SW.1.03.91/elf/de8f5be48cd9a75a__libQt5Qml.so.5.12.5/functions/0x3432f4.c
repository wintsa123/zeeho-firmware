// 功能：QQmlListModel：移除 Elements。
// rea decompile_all
// name: QQmlListModel::removeElements
// address: 0x3432f4
// body: available
// range: 0x3432f4-0x343477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlListModel::removeElements(int, int) */

void __thiscall QQmlListModel::removeElements(QQmlListModel *this,int param_1,int param_2)

{
  function<void()> *pfVar1;
  function<void()> *this_00;
  int iVar2;
  undefined8 *local_30;
  undefined8 *puStack_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined1 *local_10;
  undefined1 *puStack_8;
  
  if (param_2 == 0) {
    return;
  }
  if (this[0x28] != (QQmlListModel)0x0) {
    local_20 = (undefined8 *)0xffffffffffffffff;
    uStack_18 = 0;
    local_10 = (undefined1 *)0x0;
    QAbstractItemModel::beginRemoveRows(this,(int)&local_20,param_1);
  }
  local_30 = &QArrayData::shared_null;
  if (this[0x2a] == (QQmlListModel)0x0) {
    FUN_0034062c(&puStack_28,*(undefined8 *)(this + 0x38),param_1,param_2);
    local_20 = local_30;
    local_30 = puStack_28;
    puStack_28 = &QArrayData::shared_null;
    FUN_00346b9c();
    FUN_00346b9c(&puStack_28);
  }
  else {
    for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
      local_20 = (undefined8 *)FUN_00348584(this + 0x40,iVar2 + param_1);
      local_20 = (undefined8 *)*local_20;
      local_10 = &LAB_0033ec94;
      puStack_8 = &LAB_0033ec7c;
      FUN_003475dc(&local_30,&local_20);
      FUN_001ebc74(&local_20);
    }
    FUN_003484e4(this + 0x40,param_1,param_2);
  }
  if (this[0x28] != (QQmlListModel)0x0) {
    QAbstractItemModel::endRemoveRows();
    countChanged(this);
  }
  FUN_0034756c(&local_30);
  this_00 = (function<void()> *)((long)local_30 + local_30[2]);
  FUN_0034756c(&local_30);
  pfVar1 = (function<void()> *)
           ((long)local_30 + local_30[2] + (long)*(int *)((long)local_30 + 4) * 0x20);
  for (; this_00 != pfVar1; this_00 = this_00 + 0x20) {
    std::function<void()>::operator()(this_00);
  }
  FUN_00346b9c(&local_30);
  return;
}

