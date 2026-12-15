// 功能：QQuickWindowPrivate：处理 MouseEvent。
// rea decompile_all
// name: QQuickWindowPrivate::handleMouseEvent
// address: 0x2cdafc
// body: available
// range: 0x2cdafc-0x2cdddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::handleMouseEvent(QMouseEvent*) */

void __thiscall
QQuickWindowPrivate::handleMouseEvent(QQuickWindowPrivate *this,QMouseEvent *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  QQuickPointerEvent *pQVar6;
  long *plVar7;
  QQuickEventPoint *this_00;
  QDebug aQStack_58 [8];
  QDebug aQStack_50 [8];
  QDebug aQStack_48 [8];
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug local_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  iVar3 = QMouseEvent::source();
  if (iVar3 == 1) {
    param_1[0x12] = (QMouseEvent)((byte)param_1[0x12] | 4);
  }
  else {
    lVar4 = FUN_002c3d00();
    cVar2 = FUN_0026c2a4(lVar4 + 0x10);
    if (cVar2 != '\0') {
      lVar4 = FUN_002c3d00();
      uStack_8 = *(undefined8 *)(lVar4 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      uVar5 = FUN_00229d88(aQStack_30,"QQuickWindow::handleMouseEvent()");
      FUN_00229d3c(aQStack_38,uVar5);
      qt_QMetaEnum_debugOperator
                (aQStack_38,(uint)*(ushort *)(param_1 + 0x10),
                 (QMetaObject *)&QEvent::staticMetaObject,"Type");
      ::operator<<(aQStack_48,aQStack_40,param_1 + 0x20);
      qt_QMetaEnum_debugOperator
                (aQStack_48,*(int *)(param_1 + 0x50),(QMetaObject *)&QObject::staticQtMetaObject,
                 "MouseButtons");
      uVar1 = *(uint *)(param_1 + 0x54);
      FUN_00229d3c(local_28,aQStack_50);
      qt_QMetaEnum_flagDebugOperator
                (local_28,(ulong)uVar1,(QMetaObject *)&QObject::staticQtMetaObject,"MouseButtons");
      QDebug::~QDebug(local_28);
      QDebug::~QDebug(aQStack_58);
      QDebug::~QDebug(aQStack_50);
      QDebug::~QDebug(aQStack_48);
      QDebug::~QDebug(aQStack_40);
      QDebug::~QDebug(aQStack_38);
      QDebug::~QDebug(aQStack_30);
    }
    switch(*(undefined2 *)(param_1 + 0x10)) {
    case 2:
    case 3:
      break;
    case 4:
      if (((byte)this[600] >> 6 & 1) == 0) {
        return;
      }
      break;
    case 5:
      lVar4 = FUN_002c3f00();
      cVar2 = FUN_0026c2a4(lVar4 + 0x10);
      if (cVar2 != '\0') {
        lVar4 = FUN_002c3f00();
        uStack_8 = *(undefined8 *)(lVar4 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug();
        FUN_002611a4(local_28,this);
        QDebug::~QDebug(local_28);
      }
      updateCursor((QPointF *)this);
      uVar5 = QQuickPointerDevice::genericMouseDevice();
      plVar7 = (long *)pointerEventInstance(this,uVar5,0);
      this_00 = (QQuickEventPoint *)(**(code **)(*plVar7 + 0xf0))(plVar7,0);
      lVar4 = QQuickEventPoint::exclusiveGrabber(this_00);
      if (lVar4 == 0) {
        cVar2 = FUN_002cebd4(this + 0x1a0);
        uVar5 = *(undefined8 *)(param_1 + 0x38);
        if (cVar2 == '\0') {
          local_20 = *(undefined8 *)(this + 0x1a0);
          uStack_18 = *(undefined8 *)(this + 0x1a8);
        }
        else {
          local_20 = *(undefined8 *)(param_1 + 0x30);
          uStack_18 = uVar5;
        }
        *(undefined8 *)(this + 0x1a0) = *(undefined8 *)(param_1 + 0x30);
        *(undefined8 *)(this + 0x1a8) = uVar5;
        local_28[0] = (QDebug)((byte)param_1[0x12] >> 2 & 1);
        cVar2 = deliverHoverEvent(this,*(undefined8 *)(this + 0x158),param_1 + 0x30,&local_20,
                                  *(undefined4 *)(param_1 + 0x14),*(undefined8 *)(param_1 + 0x18));
        if (cVar2 == '\0') {
          local_28[0] = (QDebug)clearHover(this,*(ulong *)(param_1 + 0x18));
        }
        param_1[0x12] =
             (QMouseEvent)
             ((byte)param_1[0x12] & 0xf8 | (byte)param_1[0x12] & 3 | ((byte)local_28[0] & 1) << 2);
      }
      break;
    default:
      goto switchD_002cdcb0_default;
    }
    pQVar6 = (QQuickPointerEvent *)pointerEventInstance(this,(QEvent *)param_1);
    deliverPointerEvent(this,pQVar6);
  }
switchD_002cdcb0_default:
  return;
}

