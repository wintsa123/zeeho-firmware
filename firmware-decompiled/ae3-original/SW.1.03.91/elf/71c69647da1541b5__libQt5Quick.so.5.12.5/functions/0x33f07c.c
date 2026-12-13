// 功能：功能未能确认；可见对 QQuickItem::mapFromScene、QQuickItem::window 的调用。
// rea decompile_all
// name: FUN_0033f07c
// address: 0x33f07c
// body: available
// range: 0x33f07c-0x33f253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QPointF FUN_0033f07c(undefined1 param_1 [16],undefined1 param_2 [16],QPointF *param_3,
                    QMouseEvent *param_4)

{
  QPointF QVar1;
  char cVar2;
  int iVar3;
  QQuickWindow *this;
  QQuickItem *pQVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  QMouseEvent aQStack_68 [16];
  short local_58;
  byte local_56;
  
  uVar7 = param_2._4_4_;
  uVar6 = param_2._0_4_;
  local_78 = QQuickItem::mapFromScene(param_3);
  uStack_70 = CONCAT44(uVar7,uVar6);
  this = (QQuickWindow *)QQuickItem::window((QQuickItem *)param_3);
  if (this == (QQuickWindow *)0x0) {
    pQVar4 = (QQuickItem *)0x0;
  }
  else {
    pQVar4 = (QQuickItem *)QQuickWindow::mouseGrabberItem(this);
  }
  QVar1 = param_3[0x78];
  if (((QVar1 == (QPointF)0x0) &&
      (cVar2 = (**(code **)(*(long *)param_3 + 0x70))(param_3,&local_78), cVar2 == '\0')) ||
     ((pQVar4 != (QQuickItem *)0x0 && (cVar2 = QQuickItem::keepMouseGrab(pQVar4), cVar2 != '\0'))))
  {
    if (*(short *)(param_4 + 0x10) == 3) {
      param_3[0x78] = (QPointF)0x0;
      if ((this != (QQuickWindow *)0x0) &&
         (pQVar4 = (QQuickItem *)QQuickWindow::mouseGrabberItem(this), param_3 == (QPointF *)pQVar4)
         ) {
        QQuickItem::ungrabMouse(pQVar4);
      }
      QQuickItem::setKeepMouseGrab((QQuickItem *)param_3,false);
    }
    return (QPointF)0x0;
  }
  QMouseEvent::QMouseEvent
            (aQStack_68,*(undefined2 *)(param_4 + 0x10),&local_78,param_4 + 0x30,param_4 + 0x40,
             *(undefined4 *)(param_4 + 0x50),*(undefined4 *)(param_4 + 0x54),
             *(undefined4 *)(param_4 + 0x14));
  local_56 = local_56 & 0xfb;
  iVar3 = QGuiApplicationPrivate::mouseEventCaps(param_4);
  local_80 = QGuiApplicationPrivate::mouseEventVelocity(param_4);
  uStack_7c = uVar6;
  QGuiApplicationPrivate::setMouseEventCapsAndVelocity(aQStack_68,iVar3,(QVector2D *)&local_80);
  QGuiApplicationPrivate::setMouseEventSource(aQStack_68,2);
  if (local_58 == 3) {
    pcVar5 = *(code **)(*(long *)param_3 + 0xd0);
  }
  else if (local_58 == 5) {
    pcVar5 = *(code **)(*(long *)param_3 + 200);
  }
  else {
    if (local_58 != 2) goto LAB_0033f1b8;
    pcVar5 = *(code **)(*(long *)param_3 + 0xc0);
  }
  (*pcVar5)(param_3,aQStack_68);
LAB_0033f1b8:
  if (this == (QQuickWindow *)0x0) {
    pQVar4 = (QQuickItem *)0x0;
  }
  else {
    pQVar4 = (QQuickItem *)QQuickWindow::mouseGrabberItem(this);
  }
  if (((pQVar4 != (QQuickItem *)0x0 && QVar1 != (QPointF)0x0) &&
      (cVar2 = QQuickItem::keepMouseGrab(pQVar4), cVar2 == '\0')) && (param_3 != (QPointF *)pQVar4))
  {
    QQuickItem::grabMouse((QQuickItem *)param_3);
  }
  QMouseEvent::~QMouseEvent(aQStack_68);
  return QVar1;
}

