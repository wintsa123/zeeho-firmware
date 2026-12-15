// 功能：功能未能确认；可见对 QInputMethodQueryEvent::QInputMethodQueryEvent、QCoreApplication::sendEvent 的调用。
// rea decompile_all
// name: FUN_0021d0b8
// address: 0x21d0b8
// body: available
// range: 0x21d0b8-0x21d1e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0021d0b8(QObject *param_1)

{
  byte bVar1;
  int iVar2;
  long *plVar3;
  undefined4 uVar4;
  QVariant aQStack_30 [16];
  QEvent aQStack_20 [32];
  
  if (param_1 == (QObject *)0x0) {
    bVar1 = 0;
  }
  else {
    if (((DAT_0049dbc0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
      plVar3 = (long *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x80))();
      if (plVar3 == (long *)0x0) {
        DAT_0049dbc8 = '\0';
      }
      else {
        DAT_0049dbc8 = (**(code **)(*plVar3 + 0x68))(plVar3,1);
      }
      __cxa_guard_release();
    }
    uVar4 = 0x101;
    if (DAT_0049dbc8 != '\0') {
      uVar4 = 1;
    }
    QInputMethodQueryEvent::QInputMethodQueryEvent((QInputMethodQueryEvent *)aQStack_20,uVar4);
    QCoreApplication::sendEvent(param_1,aQStack_20);
    QInputMethodQueryEvent::value(aQStack_30,aQStack_20,1);
    bVar1 = QVariant::toBool();
    QVariant::~QVariant(aQStack_30);
    if ((bVar1 != 0) && (DAT_0049dbc8 == '\0')) {
      QInputMethodQueryEvent::value(aQStack_30,aQStack_20,0x100);
      bVar1 = QVariant::toInt((bool *)aQStack_30);
      bVar1 = ~bVar1 & 1;
      QVariant::~QVariant(aQStack_30);
    }
    QInputMethodQueryEvent::~QInputMethodQueryEvent((QInputMethodQueryEvent *)aQStack_20);
  }
  return bVar1;
}

