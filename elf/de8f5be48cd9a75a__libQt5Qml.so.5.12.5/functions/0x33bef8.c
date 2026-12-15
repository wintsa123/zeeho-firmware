// 功能：功能未能确认；可见对 QQmlAdaptorModel::rowCount、QListData::realloc 的调用。
// rea decompile_all
// name: QQmlTableInstanceModel::dataChangedCallback
// address: 0x33bef8
// body: available
// range: 0x33bef8-0x33c02b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTableInstanceModel::dataChangedCallback(QModelIndex const&, QModelIndex const&, QVector<int>
   const&) */

void __thiscall
QQmlTableInstanceModel::dataChangedCallback
          (QQmlTableInstanceModel *this,QModelIndex *param_1,QModelIndex *param_2,QVector *param_3)

{
  QQmlTableInstanceModel *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  int iVar10;
  Node *pNVar11;
  int iVar12;
  undefined8 *local_8;
  
  iVar2 = *(int *)param_2;
  iVar4 = *(int *)(param_2 + 4);
  iVar6 = *(int *)param_1;
  pQVar1 = this + 0x90;
  iVar7 = *(int *)(param_1 + 4);
  for (iVar12 = 0; iVar12 <= iVar4 - iVar7; iVar12 = iVar12 + 1) {
    iVar3 = *(int *)param_1;
    iVar5 = *(int *)(param_1 + 4);
    iVar10 = QQmlAdaptorModel::rowCount((QQmlAdaptorModel *)(this + 0x10));
    local_8 = &QListData::shared_null;
    iVar8 = *(int *)(*(long *)pQVar1 + 0x14);
    if (QListData::shared_null._4_4_ < iVar8) {
      cVar9 = FUN_001bd1f8(&QListData::shared_null);
      if (cVar9 == '\0') {
        QListData::realloc((int)&local_8);
      }
      else {
        FUN_0033cd24(&local_8,iVar8);
      }
    }
    for (pNVar11 = (Node *)QHashData::firstNode(*(QHashData **)pQVar1); *(Node **)pQVar1 != pNVar11;
        pNVar11 = (Node *)QHashData::nextNode(pNVar11)) {
      FUN_0033c9d8(&local_8,pNVar11 + 0x10);
    }
    FUN_0033c490((QQmlAdaptorModel *)(this + 0x10),&local_8,iVar3 + iVar10 * (iVar12 + iVar5),
                 (iVar2 - iVar6) + 1,param_3);
    FUN_0033c4ec(&local_8);
  }
  return;
}

