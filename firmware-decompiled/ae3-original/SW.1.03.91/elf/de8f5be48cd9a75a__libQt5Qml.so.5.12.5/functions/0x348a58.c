// 功能：调用 QQmlListModel::countChanged 处理状态变化。
// rea decompile_all
// name: FUN_00348a58
// address: 0x348a58
// body: available
// range: 0x348a58-0x348b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00348a58(QEvent *param_1,long param_2)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  QQmlListModel *pQVar5;
  QEvent *local_8;
  
  if (*(short *)(param_2 + 0x10) == 1000) {
    local_8 = param_1 + 0x28;
    QMutex::lock();
    local_8 = (QEvent *)((ulong)local_8 | 1);
    if (*(QQmlListModel **)(param_1 + 0x18) == (QQmlListModel *)0x0) {
      bVar1 = false;
    }
    else {
      iVar3 = QQmlListModel::count(*(QQmlListModel **)(param_1 + 0x18));
      iVar4 = QQmlListModel::count(*(QQmlListModel **)(param_2 + 0x18));
      bVar1 = iVar3 != iVar4;
      pQVar5 = *(QQmlListModel **)(param_1 + 0x18);
      if (pQVar5[0x2a] == (QQmlListModel)0x0) {
        FUN_00343a60(*(undefined8 *)(*(long *)(param_2 + 0x18) + 0x38),
                     *(undefined8 *)(pQVar5 + 0x38));
      }
      else {
        QQmlListModel::sync(*(QQmlListModel **)(param_2 + 0x18),pQVar5);
      }
    }
    QWaitCondition::wakeAll();
    FUN_002a4078(&local_8);
    if (bVar1) {
      QQmlListModel::countChanged(*(QQmlListModel **)(param_1 + 0x18));
    }
    FUN_002a4078(&local_8);
    uVar2 = 1;
  }
  else {
    uVar2 = QObject::event(param_1);
  }
  return uVar2;
}

