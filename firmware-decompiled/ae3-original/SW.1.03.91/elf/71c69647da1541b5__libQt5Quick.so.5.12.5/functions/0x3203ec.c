// 功能：功能未能确认；可见对 QQuickItem::mouseMoveEvent、setHovered 的调用。
// rea decompile_all
// name: QQuickMouseArea::mouseMoveEvent
// address: 0x3203ec
// body: available
// range: 0x3203ec-0x320803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMouseArea::mouseMoveEvent(QMouseEvent*) */

void QQuickMouseArea::mouseMoveEvent(QMouseEvent *param_1)

{
  QQuickMouseEvent *pQVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  long lVar9;
  QQuickItem *pQVar10;
  QPointF *pQVar11;
  ulong uVar12;
  QMouseEvent *in_x1;
  long lVar13;
  undefined8 uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double in_d1;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined8 uVar23;
  double dVar24;
  double local_10;
  double local_8;
  
  lVar13 = *(long *)(param_1 + 8);
  if (((*(byte *)(lVar13 + 0x140) & 1) == 0) && (*(int *)(lVar13 + 0x144) == 0)) {
    QQuickItem::mouseMoveEvent((QQuickItem *)param_1,in_x1);
  }
  else {
    FUN_0031ed90(lVar13);
    bVar3 = (bool)(**(code **)(*(long *)param_1 + 0x70))(param_1,lVar13 + 0x188);
    setHovered((QQuickMouseArea *)param_1,bVar3);
    if ((*(long *)(lVar13 + 0x150) != 0) && (lVar9 = FUN_00338988(), lVar9 != 0)) {
      if ((*(byte *)(lVar13 + 0x140) >> 4 & 1) == 0) {
        pQVar10 = (QQuickItem *)FUN_00338988(*(undefined8 *)(lVar13 + 0x150));
        lVar9 = QQuickItem::parentItem(pQVar10);
        if (lVar9 == 0) {
          pQVar10 = (QQuickItem *)FUN_00338988(*(undefined8 *)(lVar13 + 0x150));
          uVar14 = QQuickItem::position(pQVar10);
        }
        else {
          pQVar10 = (QQuickItem *)FUN_00338988(*(undefined8 *)(lVar13 + 0x150));
          pQVar11 = (QPointF *)QQuickItem::parentItem(pQVar10);
          pQVar10 = (QQuickItem *)FUN_00338988(*(undefined8 *)(lVar13 + 0x150));
          local_10 = (double)QQuickItem::position(pQVar10);
          uVar14 = QQuickItem::mapToScene(pQVar11);
        }
        *(undefined8 *)(lVar13 + 0x178) = uVar14;
        *(double *)(lVar13 + 0x180) = in_d1;
      }
      drag((QQuickMouseArea *)param_1);
      pQVar10 = (QQuickItem *)FUN_00338988();
      lVar9 = QQuickItem::parentItem(pQVar10);
      if (lVar9 == 0) {
        dVar15 = *(double *)(lVar13 + 0x168);
        dVar18 = *(double *)(lVar13 + 0x170);
        dVar16 = *(double *)(in_x1 + 0x30);
        dVar19 = *(double *)(in_x1 + 0x38);
        dVar21 = in_d1;
      }
      else {
        drag((QQuickMouseArea *)param_1);
        pQVar10 = (QQuickItem *)FUN_00338988();
        pQVar11 = (QPointF *)QQuickItem::parentItem(pQVar10);
        dVar15 = (double)QQuickItem::mapFromScene(pQVar11);
        dVar19 = in_d1;
        drag((QQuickMouseArea *)param_1);
        pQVar10 = (QQuickItem *)FUN_00338988();
        pQVar11 = (QPointF *)QQuickItem::parentItem(pQVar10);
        dVar16 = (double)QQuickItem::mapFromScene(pQVar11);
        dVar21 = dVar19;
        dVar18 = in_d1;
      }
      cVar4 = QQuickItem::keepMouseGrab((QQuickItem *)param_1);
      if ((((cVar4 != '\0') && ((*(byte *)(lVar13 + 0x140) >> 5 & 1) != 0)) &&
          ((*(byte *)(lVar13 + 0x141) >> 1 & 1) != 0)) &&
         (cVar4 = FUN_00338ad8(*(undefined8 *)(lVar13 + 0x150)), cVar4 == '\0')) {
        FUN_00338ae4(*(undefined8 *)(lVar13 + 0x150),1);
      }
      pQVar10 = (QQuickItem *)FUN_00338988(*(undefined8 *)(lVar13 + 0x150));
      lVar9 = QQuickItem::parentItem(pQVar10);
      if (lVar9 == 0) {
        dVar17 = *(double *)(lVar13 + 0x178);
        dVar24 = *(double *)(lVar13 + 0x180);
      }
      else {
        pQVar10 = (QQuickItem *)FUN_00338988(*(undefined8 *)(lVar13 + 0x150));
        pQVar11 = (QPointF *)QQuickItem::parentItem(pQVar10);
        dVar17 = (double)QQuickItem::mapFromScene(pQVar11);
        dVar24 = dVar21;
      }
      drag((QQuickMouseArea *)param_1);
      uVar12 = FUN_003389bc();
      drag((QQuickMouseArea *)param_1);
      uVar6 = FUN_003389bc();
      pQVar10 = (QQuickItem *)FUN_00338988(*(undefined8 *)(lVar13 + 0x150));
      local_10 = (double)QQuickItem::position(pQVar10);
      dVar20 = dVar21;
      dVar22 = local_10;
      local_8 = dVar21;
      if ((uVar12 & 1) != 0) {
        dVar22 = (dVar17 + dVar16) - dVar15;
        dVar16 = (double)FUN_003389dc(*(undefined8 *)(lVar13 + 0x150));
        dVar15 = (double)FUN_003389fc(*(undefined8 *)(lVar13 + 0x150));
        if (dVar22 <= dVar15) {
          dVar15 = dVar22;
        }
        local_10 = dVar16;
        if (dVar16 < dVar15) {
          local_10 = dVar15;
        }
      }
      if ((uVar6 & 2) != 0) {
        dVar21 = (dVar24 + dVar19) - dVar18;
        dVar18 = (double)FUN_00338a1c(*(undefined8 *)(lVar13 + 0x150));
        dVar19 = (double)FUN_00338a3c(*(undefined8 *)(lVar13 + 0x150));
        if (dVar21 <= dVar19) {
          dVar19 = dVar21;
        }
        local_8 = dVar18;
        if (dVar18 < dVar19) {
          local_8 = dVar19;
        }
      }
      pQVar10 = (QQuickItem *)FUN_00338988(*(undefined8 *)(lVar13 + 0x150));
      dVar19 = (double)QQuickItem::position(pQVar10);
      cVar4 = FUN_00338ad8(*(undefined8 *)(lVar13 + 0x150));
      if (cVar4 != '\0') {
        pQVar10 = (QQuickItem *)FUN_00338988(*(undefined8 *)(lVar13 + 0x150));
        QQuickItem::setPosition(pQVar10,(QPointF *)&local_10);
      }
      FUN_00338a8c(*(undefined8 *)(lVar13 + 0x150));
      cVar4 = QQuickWindowPrivate::dragOverThreshold(dVar22 - dVar17,0);
      FUN_00338a8c(*(undefined8 *)(lVar13 + 0x150));
      cVar5 = QQuickWindowPrivate::dragOverThreshold(dVar21 - dVar24,1);
      if (((*(byte *)(lVar13 + 0x141) >> 1 & 1) == 0) &&
         (((local_10 != dVar19 && (cVar4 != '\0')) || ((local_8 != dVar20 && (cVar5 != '\0')))))) {
        *(byte *)(lVar13 + 0x141) = *(byte *)(lVar13 + 0x141) | 2;
        cVar4 = FUN_00338a5c(*(undefined8 *)(lVar13 + 0x150));
        if (cVar4 != '\0') {
          uVar14 = *(undefined8 *)(in_x1 + 0x38);
          *(undefined8 *)(lVar13 + 0x168) = *(undefined8 *)(in_x1 + 0x30);
          *(undefined8 *)(lVar13 + 0x170) = uVar14;
        }
      }
      cVar4 = QQuickItem::keepMouseGrab((QQuickItem *)param_1);
      if ((cVar4 == '\0') && ((*(byte *)(lVar13 + 0x141) >> 1 & 1) != 0)) {
        QQuickItem::setKeepMouseGrab((QQuickItem *)param_1,true);
        *(byte *)(lVar13 + 0x140) = *(byte *)(lVar13 + 0x140) | 0x20;
      }
      *(byte *)(lVar13 + 0x140) = *(byte *)(lVar13 + 0x140) | 0x10;
    }
    uVar23 = *(undefined8 *)(lVar13 + 0x188);
    uVar14 = *(undefined8 *)(lVar13 + 400);
    bVar2 = *(byte *)(lVar13 + 0x140);
    pQVar1 = (QQuickMouseEvent *)(lVar13 + 0x1c8);
    uVar8 = *(undefined4 *)(lVar13 + 0x1b0);
    uVar7 = QMouseEvent::flags();
    *(undefined8 *)(lVar13 + 0x1d8) = uVar23;
    *(undefined8 *)(lVar13 + 0x1e0) = uVar14;
    *(undefined4 *)(lVar13 + 0x1e8) = uVar8;
    *(undefined4 *)(lVar13 + 0x1ec) = *(undefined4 *)(lVar13 + 0x1b4);
    *(undefined4 *)(lVar13 + 0x1f0) = *(undefined4 *)(lVar13 + 0x1b8);
    *(undefined4 *)(lVar13 + 500) = 0;
    *(undefined4 *)(lVar13 + 0x1fc) = uVar7;
    *(byte *)(lVar13 + 0x1f8) = *(byte *)(lVar13 + 0x1f8) & 0xfc | bVar2 >> 3 & 1 | 4;
    uVar8 = QMouseEvent::source();
    *(undefined4 *)(lVar13 + 500) = uVar8;
    mouseXChanged((QQuickMouseArea *)param_1,pQVar1);
    *(undefined8 *)(lVar13 + 0x1d8) = *(undefined8 *)(lVar13 + 0x188);
    *(undefined8 *)(lVar13 + 0x1e0) = *(undefined8 *)(lVar13 + 400);
    mouseYChanged((QQuickMouseArea *)param_1,pQVar1);
    *(undefined8 *)(lVar13 + 0x1d8) = *(undefined8 *)(lVar13 + 0x188);
    *(undefined8 *)(lVar13 + 0x1e0) = *(undefined8 *)(lVar13 + 400);
    positionChanged((QQuickMouseArea *)param_1,pQVar1);
  }
  return;
}

