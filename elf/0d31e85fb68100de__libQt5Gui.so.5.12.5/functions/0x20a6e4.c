// 功能：功能未能确认；可见对 QGuiApplication::topLevelAt、QWindow::mapFromGlobal 的调用。
// rea decompile_all
// name: QGuiApplicationPrivate::processWheelEvent
// address: 0x20a6e4
// body: available
// range: 0x20a6e4-0x20a85b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGuiApplicationPrivate::processWheelEvent(QWindowSystemInterfacePrivate::WheelEvent*) */

void QGuiApplicationPrivate::processWheelEvent(WheelEvent *param_1)

{
  QWindow *this;
  undefined8 in_d1;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70 [2];
  undefined8 local_60 [3];
  undefined8 local_48;
  
  this = (QWindow *)FUN_001ffe30(param_1 + 0x18);
  local_90 = *(undefined8 *)(param_1 + 0x60);
  uStack_88 = *(undefined8 *)(param_1 + 0x68);
  local_80 = *(undefined8 *)(param_1 + 0x50);
  uStack_78 = *(undefined8 *)(param_1 + 0x58);
  if ((*(uint *)(param_1 + 0xc) >> 1 & 1) == 0) {
    if (this == (QWindow *)0x0) {
      return;
    }
  }
  else {
    local_60[0] = FUN_001fa22c(&local_90);
    this = (QWindow *)QGuiApplication::topLevelAt((QPoint *)local_60);
    if (this == (QWindow *)0x0) {
      return;
    }
    local_98 = FUN_001fa22c(&local_90);
    FUN_0020da68((QPoint *)local_60,&local_98);
    local_70[0] = FUN_0020da94(&local_90,(QPoint *)local_60);
    local_a0 = FUN_001fa22c(&local_90);
    local_98 = QWindow::mapFromGlobal(this,(QPoint *)&local_a0);
    FUN_0020da68((QPoint *)local_60,&local_98);
    local_80 = FUN_0020da80((QPoint *)local_60,local_70);
    uStack_78 = in_d1;
  }
  modifier_buttons = *(undefined4 *)(param_1 + 0x30);
  lastCursorPosition = local_90;
  DAT_0049dae8 = uStack_88;
  if (*(char *)(*(long *)(this + 8) + 0x10c) == '\0') {
    QWheelEvent::QWheelEvent
              ((QWheelEvent *)local_60,&local_80,&local_90,*(undefined8 *)(param_1 + 0x34),
               *(undefined8 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x44),
               *(undefined4 *)(param_1 + 0x48),mouse_buttons,modifier_buttons,
               *(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74),param_1[0x78]);
    local_48 = *(undefined8 *)(param_1 + 0x28);
    QCoreApplication::sendSpontaneousEvent((QObject *)this,(QEvent *)local_60);
    QWheelEvent::~QWheelEvent((QWheelEvent *)local_60);
  }
  return;
}

