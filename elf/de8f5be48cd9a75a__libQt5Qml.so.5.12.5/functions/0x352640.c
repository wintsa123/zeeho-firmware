// 功能：功能未能确认；可见对 QPersistentModelIndex::operator_cast_to_QModelIndex_、_q_itemsMoved 的调用。
// rea decompile_all
// name: QQmlDelegateModel::_q_rowsMoved
// address: 0x352640
// body: available
// range: 0x352640-0x352783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3526e0 to 0x1af5f0 QQmlDelegateModel::_q_itemsMoved (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x352720 to 0x1b4d00 QQmlDelegateModel::_q_itemsRemoved (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x352768 to 0x1b2cb0 QQmlDelegateModel::_q_itemsInserted (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDelegateModel::_q_rowsMoved(QModelIndex const&, int, int, QModelIndex const&, int) */

void __thiscall
QQmlDelegateModel::_q_rowsMoved
          (QQmlDelegateModel *this,QModelIndex *param_1,int param_2,int param_3,QModelIndex *param_4
          ,int param_5)

{
  int iVar1;
  QPersistentModelIndex *this_00;
  char cVar2;
  QModelIndex *pQVar3;
  
  iVar1 = (param_3 - param_2) + 1;
  this_00 = (QPersistentModelIndex *)(*(long *)(this + 8) + 0xb8);
  pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
  cVar2 = FUN_00335cac(param_4,pQVar3);
  if (cVar2 != '\0') {
    pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
    cVar2 = FUN_00335cac(param_1,pQVar3);
    if (cVar2 != '\0') {
      if (param_2 <= param_5) {
        param_5 = param_5 - iVar1;
      }
      _q_itemsMoved(this,param_2,param_5,iVar1);
      return;
    }
  }
  pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
  cVar2 = FUN_00335cac(param_1,pQVar3);
  if (cVar2 != '\0') {
    _q_itemsRemoved(this,param_2,iVar1);
    return;
  }
  pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
  cVar2 = FUN_00335cac(param_4,pQVar3);
  if (cVar2 == '\0') {
    return;
  }
  _q_itemsInserted(this,param_5,iVar1);
  return;
}

