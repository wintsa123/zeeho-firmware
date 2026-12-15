// 功能：QQuickMouseArea：发送 MouseEvent。
// rea decompile_all
// name: QQuickMouseArea::sendMouseEvent
// address: 0x320d24
// body: available
// range: 0x320d24-0x320f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMouseArea::sendMouseEvent(QMouseEvent*) */

byte QQuickMouseArea::sendMouseEvent(QMouseEvent *param_1)

{
  short sVar1;
  byte bVar2;
  char cVar3;
  QQuickWindow *this;
  QQuickItem *pQVar4;
  QQuickMouseArea *this_00;
  long in_x1;
  code *pcVar5;
  long lVar6;
  byte bVar7;
  undefined8 local_78 [2];
  QMouseEvent aQStack_68 [18];
  byte local_56;
  
  lVar6 = *(long *)(param_1 + 8);
  local_78[0] = QQuickItem::mapFromScene((QPointF *)param_1);
  this = (QQuickWindow *)QQuickItem::window((QQuickItem *)param_1);
  if (this == (QQuickWindow *)0x0) {
    pQVar4 = (QQuickItem *)0x0;
  }
  else {
    pQVar4 = (QQuickItem *)QQuickWindow::mouseGrabberItem(this);
  }
  bVar2 = *(byte *)(lVar6 + 0x140) >> 5;
  bVar7 = bVar2 & 1;
  if ((((bVar2 & 1) == 0) &&
      (cVar3 = (**(code **)(*(long *)param_1 + 0x70))(param_1,local_78), cVar3 == '\0')) ||
     ((pQVar4 != (QQuickItem *)0x0 && (cVar3 = QQuickItem::keepMouseGrab(pQVar4), cVar3 != '\0'))))
  {
    if ((*(short *)(in_x1 + 0x10) == 3) && (*(uint *)(lVar6 + 0x144) != 0)) {
      *(uint *)(lVar6 + 0x144) = *(uint *)(lVar6 + 0x144) & (*(uint *)(in_x1 + 0x50) ^ 0xffffffff);
      pressedButtonsChanged((QQuickMouseArea *)param_1);
      if (*(int *)(lVar6 + 0x144) == 0) {
        *(byte *)(lVar6 + 0x140) = *(byte *)(lVar6 + 0x140) & 0xdf;
        *(byte *)(lVar6 + 0x141) = *(byte *)(lVar6 + 0x141) & 0xfd;
        if ((this != (QQuickWindow *)0x0) &&
           (this_00 = (QQuickMouseArea *)QQuickWindow::mouseGrabberItem(this),
           param_1 == (QMouseEvent *)this_00)) {
          ungrabMouse(this_00);
        }
        canceled((QQuickMouseArea *)param_1);
        pressedChanged((QQuickMouseArea *)param_1);
        containsPressChanged((QQuickMouseArea *)param_1);
        if ((*(byte *)(lVar6 + 0x140) >> 2 & 1) != 0) {
          *(byte *)(lVar6 + 0x140) = *(byte *)(lVar6 + 0x140) & 0xfb;
          hoveredChanged((QQuickMouseArea *)param_1);
        }
      }
    }
    return 0;
  }
  QMouseEvent::QMouseEvent
            (aQStack_68,*(undefined2 *)(in_x1 + 0x10),local_78,in_x1 + 0x30,in_x1 + 0x40,
             *(undefined4 *)(in_x1 + 0x50),*(undefined4 *)(in_x1 + 0x54),
             *(undefined4 *)(in_x1 + 0x14));
  local_56 = local_56 & 0xfb;
  sVar1 = *(short *)(in_x1 + 0x10);
  if (sVar1 == 3) {
    (**(code **)(*(long *)param_1 + 0xd0))(param_1,aQStack_68);
    bVar7 = *(byte *)(lVar6 + 0x140) >> 5 & 1;
  }
  else {
    if (sVar1 == 5) {
      pcVar5 = *(code **)(*(long *)param_1 + 200);
    }
    else {
      if (sVar1 != 2) goto LAB_00320e38;
      pcVar5 = *(code **)(*(long *)param_1 + 0xc0);
    }
    (*pcVar5)(param_1,aQStack_68);
  }
LAB_00320e38:
  if (this == (QQuickWindow *)0x0) {
    pQVar4 = (QQuickItem *)0x0;
  }
  else {
    pQVar4 = (QQuickItem *)QQuickWindow::mouseGrabberItem(this);
  }
  if (((pQVar4 != (QQuickItem *)0x0 && bVar7 != 0) &&
      (cVar3 = QQuickItem::keepMouseGrab(pQVar4), cVar3 == '\0')) &&
     (param_1 != (QMouseEvent *)pQVar4)) {
    QQuickItem::grabMouse((QQuickItem *)param_1);
  }
  QMouseEvent::~QMouseEvent(aQStack_68);
  return bVar7;
}

