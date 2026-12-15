// 功能：QGuiApplicationPrivate：显示 ModalWindow。
// rea decompile_all
// name: QGuiApplicationPrivate::showModalWindow
// address: 0x2098a8
// body: available
// range: 0x2098a8-0x2099d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGuiApplicationPrivate::showModalWindow(QWindow*) */

void QGuiApplicationPrivate::showModalWindow(QWindow *param_1)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  QWindow *this;
  QWindow *local_28 [2];
  QEvent aQStack_18 [24];
  
  local_28[0] = param_1;
  FUN_0020e288(self + 0x17,local_28);
  if (((currentMouseWindow != (QObject *)0x0) &&
      (*(char *)(*(long *)(currentMouseWindow + 8) + 0x74) != '\t')) &&
     (cVar1 = (**(code **)(*self + 0x40))(self,currentMouseWindow,0), cVar1 != '\0')) {
    FUN_0020ef24(self + 0x17);
    QEvent::QEvent(aQStack_18,0xb);
    QCoreApplication::sendEvent(currentMouseWindow,aQStack_18);
    currentMouseWindow = (QObject *)0x0;
    FUN_0020e288(self + 0x17,local_28);
    QEvent::~QEvent(aQStack_18);
  }
  puVar3 = (undefined8 *)FUN_001f3330(&window_list);
  puVar4 = (undefined8 *)FUN_001f3344(&window_list);
  for (; puVar4 != puVar3; puVar3 = puVar3 + 1) {
    this = (QWindow *)*puVar3;
    cVar1 = QWindow::isTopLevel(this);
    if (((cVar1 != '\0') && (iVar2 = QWindow::type(this), iVar2 != 0x11)) &&
       (*(char *)(*(long *)(this + 8) + 0x10c) == '\0')) {
      updateBlockedStatus(this);
    }
  }
  updateBlockedStatus(local_28[0]);
  return;
}

