// 功能：功能未能确认；可见对 QAbstractItemModel::beginResetModel、QStandardItem::QStandardItem 的调用。
// rea decompile_all
// name: QStandardItemModel::clear
// address: 0x3c2b08
// body: available
// range: 0x3c2b08-0x3c2ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c2ba4 to 0x1edab0 <EXTERNAL>::QAbstractItemModel::endResetModel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QStandardItemModel::clear() */

void __thiscall QStandardItemModel::clear(QStandardItemModel *this)

{
  QStandardItem *this_00;
  long lVar1;
  
  lVar1 = *(long *)(this + 8);
  QAbstractItemModel::beginResetModel();
  this_00 = operator_new(0x10);
  QStandardItem::QStandardItem(this_00);
  if (this_00 != *(QStandardItem **)(lVar1 + 0xb0)) {
    *(QStandardItem **)(lVar1 + 0xb0) = this_00;
    FUN_003c75dc();
  }
  QStandardItem::setFlags(*(QStandardItem **)(lVar1 + 0xb0),8);
  FUN_003c20d4(*(undefined8 *)(*(long *)(lVar1 + 0xb0) + 8),this);
  FUN_003c700c(lVar1 + 0xa0);
  FUN_003c7760(lVar1 + 0xa0,0);
  FUN_003c700c(lVar1 + 0xa8);
  FUN_003c7760(lVar1 + 0xa8,0);
  QAbstractItemModel::endResetModel();
  return;
}

