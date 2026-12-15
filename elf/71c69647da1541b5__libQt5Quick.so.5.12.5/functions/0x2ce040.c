// 功能：功能未能确认；可见对 QQuickItem::mapFromScene、QDropEvent::QDropEvent 的调用。
// rea decompile_all
// name: QQuickWindowPrivate::deliverDragEvent
// address: 0x2ce040
// body: available
// range: 0x2ce040-0x2ce393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::deliverDragEvent(QQuickDragGrabber*, QEvent*) */

void QQuickWindowPrivate::deliverDragEvent(QQuickDragGrabber *param_1,QEvent *param_2)

{
  long *plVar1;
  char cVar2;
  byte bVar3;
  long lVar4;
  long in_x2;
  QPointF *pQVar5;
  undefined8 local_80;
  undefined8 local_78 [2];
  undefined8 local_68 [2];
  QEvent aQStack_58 [18];
  byte local_46;
  undefined4 local_24;
  undefined4 local_20;
  
  *(undefined8 *)(param_2 + 8) = 0;
  if ((*(long *)param_2 != 0) && (lVar4 = *(long *)param_2 + -0x20, lVar4 != 0)) {
    if (*(short *)(in_x2 + 0x10) == 0x3f) {
      *(byte *)(in_x2 + 0x12) = *(byte *)(in_x2 + 0x12) & 0xfb;
      for (; ((*(byte *)(in_x2 + 0x12) >> 2 & 1) == 0 && (lVar4 != 0)); lVar4 = FUN_002c3bc0(lVar4))
      {
        pQVar5 = *(QPointF **)(lVar4 + 8);
        local_68[0] = FUN_002be130(in_x2 + 0x18);
        FUN_002cebbc(aQStack_58,local_68);
        local_78[0] = QQuickItem::mapFromScene(pQVar5);
        local_80 = FUN_002be130(local_78);
        FUN_002cebbc(local_68,&local_80);
        QDropEvent::QDropEvent
                  ((QDropEvent *)aQStack_58,local_68,*(undefined4 *)(in_x2 + 0x30),
                   *(undefined8 *)(in_x2 + 0x40),*(undefined4 *)(in_x2 + 0x28),
                   *(undefined4 *)(in_x2 + 0x2c),0x3f);
        local_20 = *(undefined4 *)(in_x2 + 0x38);
        local_24 = *(undefined4 *)(in_x2 + 0x34);
        QCoreApplication::sendEvent(*(QObject **)(lVar4 + 8),aQStack_58);
        *(byte *)(in_x2 + 0x12) =
             *(byte *)(in_x2 + 0x12) & 0xf8 | *(byte *)(in_x2 + 0x12) & 3 | (local_46 >> 2 & 1) << 2
        ;
        QDropEvent::setDropAction();
        *(undefined8 *)(param_2 + 8) = *(undefined8 *)(lVar4 + 8);
        QDropEvent::~QDropEvent((QDropEvent *)aQStack_58);
      }
    }
    if (*(short *)(in_x2 + 0x10) != 0x3d) {
      QDragLeaveEvent::QDragLeaveEvent((QDragLeaveEvent *)aQStack_58);
      for (; lVar4 != 0; lVar4 = FUN_002c3bc0(lVar4)) {
        QCoreApplication::sendEvent(*(QObject **)(lVar4 + 8),aQStack_58);
      }
      QDragLeaveEvent::~QDragLeaveEvent((QDragLeaveEvent *)aQStack_58);
      return;
    }
    for (; lVar4 != 0; lVar4 = FUN_002c3bc0(lVar4)) {
      cVar2 = deliverDragEvent(param_1,(QQuickItem *)param_2,*(QDragMoveEvent **)(lVar4 + 8));
      if (cVar2 != '\0') {
        if (*(long *)(lVar4 + 0x20) == 0) {
          return;
        }
        lVar4 = *(long *)(lVar4 + 0x20) + -0x20;
        while (lVar4 != 0) {
          pQVar5 = *(QPointF **)(lVar4 + 8);
          local_78[0] = FUN_002be130(in_x2 + 0x18);
          FUN_002cebbc(aQStack_58,local_78);
          local_68[0] = QQuickItem::mapFromScene(pQVar5);
          cVar2 = (**(code **)(**(long **)(lVar4 + 8) + 0x70))(*(long **)(lVar4 + 8),local_68);
          if (cVar2 == '\0') {
            QDragLeaveEvent::QDragLeaveEvent((QDragLeaveEvent *)aQStack_58);
            QCoreApplication::sendEvent(*(QObject **)(lVar4 + 8),aQStack_58);
            lVar4 = FUN_002c3bc0(lVar4);
            QDragLeaveEvent::~QDragLeaveEvent((QDragLeaveEvent *)aQStack_58);
          }
          else {
            local_78[0] = FUN_002be130(local_68);
            QDragMoveEvent::QDragMoveEvent
                      ((QDragMoveEvent *)aQStack_58,local_78,*(undefined4 *)(in_x2 + 0x30),
                       *(undefined8 *)(in_x2 + 0x40),*(undefined4 *)(in_x2 + 0x28),
                       *(undefined4 *)(in_x2 + 0x2c),0x3d);
            local_20 = *(undefined4 *)(in_x2 + 0x38);
            local_24 = *(undefined4 *)(in_x2 + 0x34);
            QCoreApplication::sendEvent(*(QObject **)(lVar4 + 8),aQStack_58);
            plVar1 = (long *)(lVar4 + 0x20);
            lVar4 = *plVar1 + -0x20;
            if (*plVar1 == 0) {
              lVar4 = 0;
            }
            QDragMoveEvent::~QDragMoveEvent((QDragMoveEvent *)aQStack_58);
          }
        }
        return;
      }
      QDragLeaveEvent::QDragLeaveEvent((QDragLeaveEvent *)aQStack_58);
      QCoreApplication::sendEvent(*(QObject **)(lVar4 + 8),aQStack_58);
      QDragLeaveEvent::~QDragLeaveEvent((QDragLeaveEvent *)aQStack_58);
    }
  }
  if ((ushort)(*(short *)(in_x2 + 0x10) - 0x3cU) < 2) {
    local_68[0] = FUN_002be130(in_x2 + 0x18);
    QDragEnterEvent::QDragEnterEvent
              ((QDragEnterEvent *)aQStack_58,local_68,*(undefined4 *)(in_x2 + 0x30),
               *(undefined8 *)(in_x2 + 0x40),*(undefined4 *)(in_x2 + 0x28),
               *(undefined4 *)(in_x2 + 0x2c));
    local_20 = *(undefined4 *)(in_x2 + 0x38);
    local_24 = *(undefined4 *)(in_x2 + 0x34);
    bVar3 = deliverDragEvent(param_1,(QQuickItem *)param_2,*(QDragMoveEvent **)(param_1 + 0x158));
    *(byte *)(in_x2 + 0x12) =
         *(byte *)(in_x2 + 0x12) & 0xf8 | *(byte *)(in_x2 + 0x12) & 3 | (bVar3 & 1) << 2;
    QDragEnterEvent::~QDragEnterEvent((QDragEnterEvent *)aQStack_58);
  }
  return;
}

