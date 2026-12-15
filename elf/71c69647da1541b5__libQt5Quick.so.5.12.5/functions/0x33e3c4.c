// 功能：功能未能确认；可见对 QQuickItem::window、QQuickWindow::mouseGrabberItem 的调用。
// rea decompile_all
// name: FUN_0033e3c4
// address: 0x33e3c4
// body: available
// range: 0x33e3c4-0x33e52f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0033e3c4(undefined1 param_1 [16],undefined8 param_2,QQuickItem *param_3,long param_4)

{
  QQuickItem QVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  QQuickWindow *this;
  QQuickItem *this_00;
  long lVar6;
  long lVar7;
  code *pcVar8;
  undefined8 local_10;
  undefined8 uStack_8;
  
  this = (QQuickWindow *)QQuickItem::window(param_3);
  if (this == (QQuickWindow *)0x0) {
    this_00 = (QQuickItem *)0x0;
LAB_0033e48c:
    bVar3 = 0;
  }
  else {
    this_00 = (QQuickItem *)QQuickWindow::mouseGrabberItem(this);
    if (this_00 == (QQuickItem *)0x0) goto LAB_0033e48c;
    bVar3 = QQuickItem::isEnabled(this_00);
    bVar3 = bVar3 ^ 1;
  }
  QVar1 = param_3[0x78];
  if (QVar1 == (QQuickItem)0x0) {
    uVar2 = *(ushort *)(param_4 + 0x10);
    if (uVar2 == 5) {
LAB_0033e42c:
      pcVar8 = *(code **)(*(long *)param_3 + 0x70);
      local_10 = QQuickItem::mapFromScene((QPointF *)param_3);
      uStack_8 = param_2;
      bVar4 = (*pcVar8)(param_3,&local_10);
      goto LAB_0033e454;
    }
    if (uVar2 < 6) {
      if (uVar2 - 2 < 2) goto LAB_0033e42c;
    }
    else if (uVar2 - 0xc2 < 3) {
      lVar6 = FUN_00229d14(param_4 + 0x40);
      lVar7 = FUN_00229d28(param_4 + 0x40);
      do {
        if (lVar6 == lVar7) goto LAB_0033e4a0;
        pcVar8 = *(code **)(*(long *)param_3 + 0x70);
        QTouchEvent::TouchPoint::scenePos();
        local_10 = QQuickItem::mapFromScene((QPointF *)param_3);
        lVar6 = lVar6 + 8;
        uStack_8 = param_2;
        bVar4 = (*pcVar8)(param_3,&local_10);
      } while (bVar4 == 0);
      goto LAB_0033e454;
    }
  }
LAB_0033e4a0:
  bVar4 = 0;
LAB_0033e454:
  bVar4 = bVar4 | (byte)QVar1;
  if ((bVar4 == 0) ||
     (((this_00 != (QQuickItem *)0x0 && (cVar5 = QQuickItem::keepMouseGrab(this_00), cVar5 != '\0'))
      && (bVar3 == 0)))) {
    bVar4 = 0;
    FUN_0033e278(param_3);
  }
  return bVar4;
}

