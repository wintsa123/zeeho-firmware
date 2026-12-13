// 功能：功能未能确认；可见对 QObject::connect、Connection 的调用。
// rea decompile_all
// name: FUN_00120d30
// address: 0x120d30
// body: available
// range: 0x120d30-0x120e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00120d30(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  Connection aCStack_8 [8];
  
  FUN_00120998(param_1,param_2,1);
  *param_1 = &PTR_LAB_0014e6c8;
  param_1[9] = 0;
  QObject::connect(aCStack_8,param_1,"2__textChanged()",param_1,"2textChanged()",0);
  QMetaObject::Connection::~Connection(aCStack_8);
  lVar1 = param_1[9];
  if (lVar1 == 0) {
    lVar1 = param_1[8];
  }
  QObject::connect(aCStack_8,lVar1,"2shortcutChanged(QVariant)",param_1,"1updateShortcut()",0);
  QMetaObject::Connection::~Connection(aCStack_8);
  lVar1 = param_1[9];
  if (lVar1 == 0) {
    lVar1 = param_1[8];
  }
  QObject::connect(aCStack_8,lVar1,"2triggered()",param_1,"2triggered()",0);
  QMetaObject::Connection::~Connection(aCStack_8);
  lVar1 = param_1[9];
  if (lVar1 == 0) {
    lVar1 = param_1[8];
  }
  QObject::connect(aCStack_8,lVar1,"2checkableChanged()",param_1,"1updateCheckable()",0);
  QMetaObject::Connection::~Connection(aCStack_8);
  lVar1 = param_1[9];
  if (lVar1 == 0) {
    lVar1 = param_1[8];
  }
  QObject::connect(aCStack_8,lVar1,"2toggled(bool)",param_1,"1updateChecked()",0);
  QMetaObject::Connection::~Connection(aCStack_8);
  if (param_1[5] != 0) {
    QObject::connect(aCStack_8,param_1[5],"2activated()",param_1,"1trigger()",2);
    QMetaObject::Connection::~Connection(aCStack_8);
  }
  return;
}

