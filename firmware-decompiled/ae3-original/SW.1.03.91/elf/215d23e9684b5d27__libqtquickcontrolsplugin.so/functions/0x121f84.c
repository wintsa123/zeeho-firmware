// 功能：功能未能确认；可见对 QWindow::parent、QWindow::transientParent 的调用。
// rea decompile_all
// name: FUN_00121f84
// address: 0x121f84
// body: available
// range: 0x121f84-0x1220b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00121f84(QWindow *param_1,long param_2,QObject *param_3)

{
  long lVar1;
  undefined8 uVar2;
  QObject *pQVar3;
  char *pcVar4;
  char *pcVar5;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  while ((param_2 != 0 && (lVar1 = QWindow::parent(), lVar1 != 0))) {
    param_2 = QWindow::parent();
  }
  lVar1 = QWindow::transientParent();
  if (param_2 != lVar1) {
    QWindow::setTransientParent(param_1);
  }
  if (param_3 == (QObject *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = QtSharedPointer::ExternalRefCountData::getAndRef(param_3);
  }
  local_10 = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x70) = uVar2;
  uStack_8 = *(undefined8 *)(param_1 + 0x78);
  *(QObject **)(param_1 + 0x78) = param_3;
  local_20 = 0;
  uStack_18 = 0;
  FUN_0011c5a8((Connection *)&local_10);
  FUN_0011c5a8(&local_20);
  if (param_3 != (QObject *)0x0) {
    pQVar3 = (QObject *)QMetaObject::cast((QObject *)&PTR_PTR_0014ea10);
    if (pQVar3 == (QObject *)0x0) {
      pcVar5 = "1deleteLater()";
      pcVar4 = "2destroyed()";
    }
    else {
      QObject::connect((Connection *)&local_10,pQVar3,"2popupDismissed()",param_1,"1dismissPopup()",
                       0);
      QMetaObject::Connection::~Connection((Connection *)&local_10);
      pcVar5 = "1setToBeDeletedLater()";
      pcVar4 = "2willBeDeletedLater()";
      param_3 = pQVar3;
    }
    QObject::connect((Connection *)&local_10,param_3,pcVar4,param_1,pcVar5,0);
    QMetaObject::Connection::~Connection((Connection *)&local_10);
  }
  return;
}

