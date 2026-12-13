// 功能：功能未能确认；可见对 QMetaObject::indexOfSignal、QMetaObject::indexOfSlot 的调用。
// rea decompile_all
// name: FUN_00344730
// address: 0x344730
// body: available
// range: 0x344730-0x344867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00344730(QObject *param_1,QObject *param_2)

{
  undefined8 uVar1;
  QObject *pQVar2;
  undefined1 auStack_8 [8];
  
  pQVar2 = *(QObject **)(param_1 + 0x20);
  if (pQVar2 != (QObject *)0x0) {
    if (DAT_00450260 < 0) {
      DAT_00450260 = QMetaObject::indexOfSignal(QQuickWindow::staticMetaObject);
    }
    if (DAT_00450264 < 0) {
      DAT_00450264 = QMetaObject::indexOfSlot((char *)&PTR_PTR_004233c0);
    }
    QMetaObject::disconnect(pQVar2,DAT_00450260,param_1,DAT_00450264);
  }
  *(QObject **)(param_1 + 0x20) = param_2;
  if (param_2 == (QObject *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = QWindow::screen();
  }
  FUN_0034467c(param_1,uVar1);
  if (param_2 != (QObject *)0x0) {
    if (DAT_00450268 < 0) {
      DAT_00450268 = QMetaObject::indexOfSignal(QQuickWindow::staticMetaObject);
    }
    if (DAT_0045026c < 0) {
      DAT_0045026c = QMetaObject::indexOfSlot((char *)&PTR_PTR_004233c0);
    }
    QMetaObject::connect(param_2,DAT_00450268,param_1,DAT_0045026c,1,(int *)0x0);
    QMetaObject::Connection::~Connection(auStack_8);
  }
  return;
}

