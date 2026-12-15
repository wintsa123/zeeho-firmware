// 功能：功能未能确认；可见对 qt_window_private、destroy 的调用。
// rea decompile_all
// name: QWindowPrivate::destroy
// address: 0x2130a4
// body: available
// range: 0x2130a4-0x2132cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QWindowPrivate::destroy() */

void __thiscall QWindowPrivate::destroy(QWindowPrivate *this)

{
  long lVar1;
  QWindowPrivate QVar2;
  char cVar3;
  int iVar4;
  QWindow *pQVar5;
  QWindowPrivate *this_00;
  undefined8 uVar6;
  long *plVar7;
  QWindow *this_01;
  long lVar8;
  long local_20;
  QEvent aQStack_18 [24];
  
  if (*(long *)(this + 0x80) == 0) {
    return;
  }
  this_01 = *(QWindow **)(this + 8);
  FUN_00214ffc(&local_20,*(long *)(this_01 + 8) + 0x18);
  for (lVar8 = 0; iVar4 = FUN_001fa21c(&local_20), (int)lVar8 < iVar4; lVar8 = lVar8 + 1) {
    pQVar5 = *(QWindow **)(local_20 + (*(int *)(local_20 + 8) + lVar8) * 8 + 0x10);
    if ((*(byte *)(*(long *)(pQVar5 + 8) + 0x20) >> 6 & 1) != 0) {
      this_00 = (QWindowPrivate *)qt_window_private(pQVar5);
      destroy(this_00);
    }
  }
  if (this_01 == QGuiApplicationPrivate::focus_window) {
    QGuiApplicationPrivate::focus_window = (QWindow *)QWindow::parent(this_01);
  }
  if (this_01 == QGuiApplicationPrivate::currentMouseWindow) {
    QGuiApplicationPrivate::currentMouseWindow = (QWindow *)QWindow::parent(this_01);
  }
  if (this_01 == QGuiApplicationPrivate::currentMousePressWindow) {
    QGuiApplicationPrivate::currentMousePressWindow = (QWindow *)QWindow::parent(this_01);
  }
  for (lVar8 = 0; (int)lVar8 < *(int *)(QGuiApplicationPrivate::tabletDevicePoints + 4);
      lVar8 = lVar8 + 1) {
    if (this_01 ==
        *(QWindow **)
         (QGuiApplicationPrivate::tabletDevicePoints + lVar8 * 0x18 +
          *(long *)(QGuiApplicationPrivate::tabletDevicePoints + 0x10) + 0x10)) {
      cVar3 = FUN_001f4c20();
      if (cVar3 != '\0') {
        if ((*(uint *)(QGuiApplicationPrivate::tabletDevicePoints + 8) & 0x7fffffff) == 0) {
          QGuiApplicationPrivate::tabletDevicePoints = QArrayData::allocate(0x18,8,0,2);
        }
        else {
          FUN_0020e3d0(&QGuiApplicationPrivate::tabletDevicePoints,
                       *(undefined4 *)(QGuiApplicationPrivate::tabletDevicePoints + 4),
                       *(uint *)(QGuiApplicationPrivate::tabletDevicePoints + 8) & 0x7fffffff,0);
        }
      }
      lVar1 = QGuiApplicationPrivate::tabletDevicePoints +
              lVar8 * 0x18 + *(long *)(QGuiApplicationPrivate::tabletDevicePoints + 0x10);
      uVar6 = QWindow::parent(this_01);
      *(undefined8 *)(lVar1 + 0x10) = uVar6;
    }
  }
  cVar3 = QWindow::isVisible(this_01);
  QVar2 = (QWindowPrivate)0x0;
  if (cVar3 != '\0') {
    QVar2 = (QWindowPrivate)(*(long *)(this + 0x80) != 0);
  }
  this[0x89] = QVar2;
  QWindow::setVisible(SUB81(this_01,0));
  QPlatformSurfaceEvent::QPlatformSurfaceEvent((QPlatformSurfaceEvent *)aQStack_18,1);
  QCoreApplication::sendEvent((QObject *)this_01,aQStack_18);
  plVar7 = *(long **)(this + 0x80);
  *(undefined8 *)(this + 0x80) = 0;
  if (plVar7 != (long *)0x0) {
    (**(code **)(*plVar7 + 8))();
  }
  this[0x8a] = (QWindowPrivate)0x0;
  this[200] = (QWindowPrivate)0x1;
  this[0xc9] = (QWindowPrivate)0x0;
  QPlatformSurfaceEvent::~QPlatformSurfaceEvent((QPlatformSurfaceEvent *)aQStack_18);
  FUN_001f582c(&local_20);
  return;
}

