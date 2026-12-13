// 功能：功能未能确认；可见对 QGuiApplication::focusObject、QInputMethodQueryEvent::QInputMethodQueryEvent 的调用。
// rea decompile_all
// name: FUN_0021cfa0
// address: 0x21cfa0
// body: available
// range: 0x21cfa0-0x21d06f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0021cfa0(undefined1 param_1 [16],undefined8 param_2,double param_3,double param_4,
            undefined4 param_5,QRectF *param_6)

{
  QObject *pQVar1;
  undefined1 auVar2 [16];
  QVariant aQStack_50 [16];
  ulong local_40;
  undefined8 uStack_38;
  double local_30;
  double local_28;
  QEvent local_20 [32];
  
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0.0;
  local_28 = 0.0;
  pQVar1 = (QObject *)QGuiApplication::focusObject();
  if (pQVar1 != (QObject *)0x0) {
    QInputMethodQueryEvent::QInputMethodQueryEvent((QInputMethodQueryEvent *)local_20,param_5);
    QCoreApplication::sendEvent(pQVar1,local_20);
    QInputMethodQueryEvent::value(aQStack_50,local_20,param_5);
    local_40 = QVariant::toRectF();
    uStack_38 = param_2;
    local_30 = param_3;
    local_28 = param_4;
    QVariant::~QVariant(aQStack_50);
    if ((0.0 < local_30) && (0.0 < local_28)) {
      local_40 = QTransform::mapRect(param_6);
      uStack_38 = param_2;
      local_30 = param_3;
      local_28 = param_4;
    }
    QInputMethodQueryEvent::~QInputMethodQueryEvent((QInputMethodQueryEvent *)local_20);
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = local_40;
  return auVar2;
}

