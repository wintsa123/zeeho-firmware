// 功能：功能未能确认；可见对 QAbstractItemModelPrivate::QAbstractItemModelPrivate、QLocale::QLocale 的调用。
// rea decompile_all
// name: FUN_001129ac
// address: 0x1129ac
// body: available
// range: 0x1129ac-0x112a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f4777b701c588b78bb52a3f1c2fdb8bdcea2371b7ee78336647b50e8503bf95
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001129ac(QAbstractListModel *param_1,QObject *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  QAbstractItemModelPrivate *this;
  
  this = operator_new(200);
  QAbstractItemModelPrivate::QAbstractItemModelPrivate(this);
  *(undefined ***)this = &PTR_FUN_00126d50;
  *(undefined8 *)(this + 0xa0) = 0xffffffffffffffff;
  QLocale::QLocale((QLocale *)(this + 0xa8));
  QDate::currentDate();
  uVar1 = QDate::month();
  uVar2 = QDate::year();
  FUN_0011280c(this,uVar1,uVar2,(QLocale *)(this + 0xa8));
  uVar1 = QDate::month();
  *(undefined4 *)(this + 0xa0) = uVar1;
  uVar1 = QDate::year();
  *(undefined4 *)(this + 0xa4) = uVar1;
  QAbstractListModel::QAbstractListModel(param_1,this,param_2);
  *(undefined ***)param_1 = &PTR_LAB_00128aa8;
  return;
}

