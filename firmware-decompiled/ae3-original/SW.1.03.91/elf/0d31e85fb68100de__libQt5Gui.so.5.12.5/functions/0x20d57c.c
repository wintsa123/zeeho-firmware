// 功能：功能未能确认；可见对 QDropEvent::QDropEvent、QCoreApplication::sendEvent 的调用。
// rea decompile_all
// name: QGuiApplicationPrivate::processDrop
// address: 0x20d57c
// body: available
// range: 0x20d57c-0x20d65b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGuiApplicationPrivate::processDrop(QWindow*, QMimeData const*, QPoint const&,
   QFlags<Qt::DropAction>, QFlags<Qt::MouseButton>, QFlags<Qt::KeyboardModifier>) */

undefined8
QGuiApplicationPrivate::processDrop
          (QObject *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  undefined8 local_58 [2];
  QEvent aQStack_48 [18];
  byte local_36;
  undefined4 local_14;
  
  modifier_buttons = param_6;
  mouse_buttons = param_5;
  FUN_0020e228(&currentDragWindow,0);
  FUN_0020da68((QPlatformDropQtResponse *)local_58,param_3);
  QDropEvent::QDropEvent
            ((QDropEvent *)aQStack_48,(QPlatformDropQtResponse *)local_58,param_4,param_2,param_5,
             param_6,0x3f);
  QCoreApplication::sendEvent(param_1,aQStack_48);
  if ((local_36 & 4) == 0) {
    local_14 = 0;
  }
  QPlatformDropQtResponse::QPlatformDropQtResponse
            ((QPlatformDropQtResponse *)local_58,(local_36 & 4) != 0,local_14);
  QDropEvent::~QDropEvent((QDropEvent *)aQStack_48);
  return local_58[0];
}

