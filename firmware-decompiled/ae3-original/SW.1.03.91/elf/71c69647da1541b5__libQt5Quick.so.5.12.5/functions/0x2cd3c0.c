// 功能：功能未能确认；可见对 QMessageLogger::debug、qt_QMetaEnum_debugOperator 的调用。
// rea decompile_all
// name: QQuickWindow::wheelEvent
// address: 0x2cd3c0
// body: available
// range: 0x2cd3c0-0x2cd537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindow::wheelEvent(QWheelEvent*) */

void __thiscall QQuickWindow::wheelEvent(QQuickWindow *this,QWheelEvent *param_1)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  QQuickPointerEvent *pQVar4;
  QQuickWindowPrivate *this_00;
  QDebug aQStack_58 [8];
  undefined4 local_50;
  undefined4 uStack_4c;
  QDebug aQStack_48 [8];
  QDebug aQStack_40 [8];
  undefined4 local_38;
  undefined4 uStack_34;
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  this_00 = *(QQuickWindowPrivate **)(this + 8);
  lVar2 = FUN_002c3d00();
  cVar1 = FUN_0026c2a4(lVar2 + 0x10);
  if (cVar1 != '\0') {
    lVar2 = FUN_002c3d00();
    uStack_8 = *(undefined8 *)(lVar2 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar3 = FUN_00229d88(aQStack_58,"QQuickWindow::wheelEvent()");
    FUN_00229d3c(aQStack_48,uVar3);
    local_50 = *(undefined4 *)(param_1 + 0x40);
    uStack_4c = *(undefined4 *)(param_1 + 0x44);
    ::operator<<(aQStack_40,aQStack_48,&local_50);
    local_38 = *(undefined4 *)(param_1 + 0x48);
    uStack_34 = *(undefined4 *)(param_1 + 0x4c);
    ::operator<<(aQStack_30,aQStack_40,&local_38);
    qt_QMetaEnum_debugOperator
              (aQStack_30,(uint)((byte)param_1[0x5c] >> 5),
               (QMetaObject *)&QObject::staticQtMetaObject,"ScrollPhase");
    QDebug::~QDebug(aQStack_28);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug(aQStack_58);
  }
  if ((((((byte)this_00[600] >> 3 & 1) == 0) || (*(int *)(param_1 + 0x48) != 0)) ||
      (*(int *)(param_1 + 0x4c) != 0)) || ((byte)param_1[0x5c] >> 5 != 2)) {
    param_1[0x12] = (QWheelEvent)((byte)param_1[0x12] & 0xfb);
    pQVar4 = (QQuickPointerEvent *)
             QQuickWindowPrivate::pointerEventInstance(this_00,(QEvent *)param_1);
    QQuickWindowPrivate::deliverPointerEvent(this_00,pQVar4);
    this_00[600] = (QQuickWindowPrivate)
                   ((byte)this_00[600] & 0xf0 |
                   (byte)this_00[600] & 7 | ((byte)param_1[0x12] >> 2 & 1) << 3);
  }
  return;
}

