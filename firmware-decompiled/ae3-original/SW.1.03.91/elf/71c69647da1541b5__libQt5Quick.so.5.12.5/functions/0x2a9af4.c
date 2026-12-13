// 功能：功能未能确认；可见对 touchPointById、QTouchEvent::TouchPoint::state 的调用。
// rea decompile_all
// name: QQuickPointerTouchEvent::syntheticMouseEvent
// address: 0x2a9af4
// body: available
// range: 0x2a9af4-0x2a9c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPointerTouchEvent::syntheticMouseEvent(int, QQuickItem*) const */

QEvent * QQuickPointerTouchEvent::syntheticMouseEvent(int param_1,QQuickItem *param_2)

{
  short sVar1;
  undefined4 uVar2;
  QQuickPointerTouchEvent *this;
  long lVar3;
  QPointF *in_x2;
  QEvent *this_00;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_98 [2];
  undefined8 local_88 [2];
  undefined8 local_78 [2];
  undefined4 local_68 [5];
  undefined4 local_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined8 local_c;
  
  this = (QQuickPointerTouchEvent *)(ulong)(uint)param_1;
  lVar3 = touchPointById(this,(int)param_2);
  if (lVar3 == 0) {
switchD_002a9b40_caseD_3:
    this_00 = (QEvent *)0x0;
  }
  else {
    uVar2 = QTouchEvent::TouchPoint::state();
    switch(uVar2) {
    case 1:
      uVar5 = 1;
      uVar4 = 2;
      break;
    case 2:
    case 4:
      uVar5 = 1;
      uVar4 = 5;
      break;
    default:
      goto switchD_002a9b40_caseD_3;
    case 8:
      uVar5 = 0;
      uVar4 = 3;
    }
    QTouchEvent::TouchPoint::scenePos();
    local_98[0] = QQuickItem::mapFromScene(in_x2);
    local_88[0] = QTouchEvent::TouchPoint::scenePos();
    local_78[0] = QTouchEvent::TouchPoint::screenPos();
    this_00 = (QEvent *)(this + 0x38);
    QMouseEvent::QMouseEvent
              ((QMouseEvent *)local_68,uVar4,local_98,local_88,local_78,1,uVar5,
               *(undefined4 *)(*(long *)(this + 0x18) + 0x14));
    QEvent::operator=(this_00,(QEvent *)local_68);
    *(undefined4 *)(this + 0x4c) = local_54;
    *(undefined8 *)(this + 0x50) = local_50;
    *(undefined8 *)(this + 0x58) = local_48;
    *(undefined8 *)(this + 0x60) = uStack_40;
    *(undefined8 *)(this + 0x68) = local_38;
    *(undefined8 *)(this + 0x70) = uStack_30;
    *(undefined8 *)(this + 0x78) = local_28;
    *(undefined8 *)(this + 0x80) = uStack_20;
    *(undefined4 *)(this + 0x88) = local_18;
    *(undefined4 *)(this + 0x8c) = local_14;
    *(undefined4 *)(this + 0x90) = local_10;
    *(undefined8 *)(this + 0x94) = local_c;
    QMouseEvent::~QMouseEvent((QMouseEvent *)local_68);
    this[0x4a] = (QQuickPointerTouchEvent)((byte)this[0x4a] | 4);
    *(undefined8 *)(this + 0x50) = *(undefined8 *)(*(long *)(this + 0x18) + 0x18);
    if (*(long *)(this + 0x10) != 0) {
      sVar1 = *(short *)(*(long *)(this + 0x10) + 0x14);
      local_68[0] = QTouchEvent::TouchPoint::velocity();
      QGuiApplicationPrivate::setMouseEventCapsAndVelocity
                ((QMouseEvent *)this_00,(int)sVar1,(QVector2D *)local_68);
    }
    QGuiApplicationPrivate::setMouseEventSource(this_00,2);
  }
  return this_00;
}

