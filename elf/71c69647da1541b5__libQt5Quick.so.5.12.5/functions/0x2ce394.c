// 功能：功能未能确认；可见对 QCoreApplication::sendEvent、QObject::QObject 的调用。
// rea decompile_all
// name: QQuickWindow::event
// address: 0x2ce394
// body: available
// range: 0x2ce394-0x2ce60b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindow::event(QEvent*) */

char __thiscall QQuickWindow::event(QQuickWindow *this,QEvent *param_1)

{
  undefined8 uVar1;
  ushort uVar2;
  char cVar3;
  undefined4 uVar4;
  QQuickItem *this_00;
  long *plVar5;
  uint uVar6;
  QQuickDragGrabber *this_01;
  long lVar7;
  byte local_29;
  undefined8 local_28;
  undefined8 local_20;
  undefined **local_18 [2];
  byte local_8;
  
  uVar2 = *(ushort *)(param_1 + 0x10);
  this_01 = *(QQuickDragGrabber **)(this + 8);
  if (uVar2 == 0x33) {
    if (*(QObject **)(this_01 + 0x168) != (QObject *)0x0) {
      QCoreApplication::sendEvent(*(QObject **)(this_01 + 0x168),param_1);
    }
    return '\x01';
  }
  uVar6 = (uint)uVar2;
  if (uVar2 < 0x34) {
    if (uVar2 == 0x13) {
      QObject::QObject((QObject *)local_18,(QObject *)0x0);
      local_8 = (byte)param_1[0x12] >> 2 & 1;
      local_18[0] = &PTR_metaObject_00442190;
      closing(this,(QQuickCloseEvent *)local_18);
      local_18[0] = &PTR_metaObject_00442190;
      param_1[0x12] =
           (QEvent)((byte)param_1[0x12] & 0xf8 | (byte)param_1[0x12] & 3 | (local_8 & 1) << 2);
      QObject::~QObject((QObject *)local_18);
    }
    else if (uVar6 < 0x14) {
      if (uVar6 == 10) {
        lVar7 = *(long *)(this_01 + 0x158);
        if (lVar7 == 0) {
          return '\0';
        }
        local_29 = (byte)param_1[0x12] >> 2 & 1;
        uVar4 = QGuiApplication::keyboardModifiers();
        cVar3 = QQuickWindowPrivate::deliverHoverEvent
                          (this_01,lVar7,param_1 + 0x28,this_01 + 0x1a0,uVar4,0,&local_29);
        uVar1 = *(undefined8 *)(param_1 + 0x30);
        *(undefined8 *)(this_01 + 0x1a0) = *(undefined8 *)(param_1 + 0x28);
        *(undefined8 *)(this_01 + 0x1a8) = uVar1;
        param_1[0x12] =
             (QEvent)((byte)param_1[0x12] & 0xf8 | (byte)param_1[0x12] & 3 | (local_29 & 1) << 2);
        local_28 = QCursor::pos();
        local_20 = QWindow::mapFromGlobal((QPoint *)this);
        FUN_002cebbc(local_18);
        QQuickWindowPrivate::updateCursor((QPointF *)this_01);
        return cVar3;
      }
      if (uVar6 == 0xb) {
        QQuickWindowPrivate::clearHover((QQuickWindowPrivate *)this_01,0);
        *(undefined8 *)(this_01 + 0x1a0) = 0;
        *(undefined8 *)(this_01 + 0x1a8) = 0;
      }
    }
    else if (uVar2 == 0x17) {
      lVar7 = mouseGrabberItem(this);
      if (lVar7 != 0) {
        this_00 = (QQuickItem *)mouseGrabberItem(this);
        QQuickItem::ungrabMouse(this_00);
      }
    }
    else if (uVar6 == 0x19) {
      if (*(long **)(this_01 + 0x158) == (long *)0x0) goto LAB_002ce3f4;
      (**(code **)(**(long **)(this_01 + 0x158) + 0x140))();
    }
  }
  else if (uVar2 == 0x4d) {
    plVar5 = *(long **)(this_01 + 0x218);
    if (plVar5 == (long *)0x0) goto LAB_002ce3f4;
    (**(code **)(*plVar5 + 0xa0))(plVar5,this);
  }
  else if (uVar2 < 0x4e) {
    if (uVar6 - 0x3c < 4) {
      QQuickWindowPrivate::deliverDragEvent(this_01,*(QEvent **)(this_01 + 0x178));
    }
  }
  else if (0xc1 < uVar2) {
    if (uVar2 < 0xc5) {
      QQuickWindowPrivate::handleTouchEvent((QTouchEvent *)this_01);
      cVar3 = QCoreApplication::testAttribute(0xc);
      if (cVar3 == '\0') {
        return '\x01';
      }
      param_1[0x12] = (QEvent)((byte)param_1[0x12] | 4);
      return cVar3;
    }
    if (uVar2 == 0xd1) {
      cVar3 = QQuickWindowPrivate::deliverTouchCancelEvent
                        ((QQuickWindowPrivate *)this_01,(QTouchEvent *)param_1);
      return cVar3;
    }
  }
  if (*(short *)(param_1 + 0x10) == 0x3e9) {
    update(this);
  }
LAB_002ce3f4:
  cVar3 = QWindow::event((QEvent *)this);
  return cVar3;
}

