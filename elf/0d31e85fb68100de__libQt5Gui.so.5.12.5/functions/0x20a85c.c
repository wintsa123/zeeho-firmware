// 功能：功能未能确认；可见对 QGuiApplication::focusWindow、QWindowSystemInterface::handleShortcutEvent 的调用。
// rea decompile_all
// name: QGuiApplicationPrivate::processKeyEvent
// address: 0x20a85c
// body: available
// range: 0x20a85c-0x20a967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGuiApplicationPrivate::processKeyEvent(QWindowSystemInterfacePrivate::KeyEvent*) */

void QGuiApplicationPrivate::processKeyEvent(KeyEvent *param_1)

{
  char cVar1;
  QObject *pQVar2;
  QKeyEvent aQStack_40 [18];
  byte local_2e;
  undefined8 local_28;
  
  pQVar2 = (QObject *)FUN_001ffe30(param_1 + 0x18);
  modifier_buttons = *(undefined4 *)(param_1 + 0x30);
  if ((*(uint *)(param_1 + 0xc) >> 1 & 1) != 0) {
    pQVar2 = (QObject *)QGuiApplication::focusWindow();
  }
  if (((*(int *)(param_1 + 0x44) == 6) && (pQVar2 != (QObject *)0x0)) &&
     (cVar1 = QWindowSystemInterface::handleShortcutEvent
                        (pQVar2,*(undefined8 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x34),
                         *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x48),
                         *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50),
                         param_1 + 0x38,param_1[0x40],*(undefined2 *)(param_1 + 0x42)),
     cVar1 != '\0')) {
    return;
  }
  QKeyEvent::QKeyEvent
            (aQStack_40,*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x34),
             *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x48),
             *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50),param_1 + 0x38,
             param_1[0x40],*(undefined2 *)(param_1 + 0x42));
  local_28 = *(undefined8 *)(param_1 + 0x28);
  if ((pQVar2 != (QObject *)0x0) && (*(char *)(*(long *)(pQVar2 + 8) + 0x10c) == '\0')) {
    QCoreApplication::sendSpontaneousEvent(pQVar2,(QEvent *)aQStack_40);
  }
  param_1[0x10] = (KeyEvent)(local_2e >> 2 & 1);
  QKeyEvent::~QKeyEvent(aQStack_40);
  return;
}

