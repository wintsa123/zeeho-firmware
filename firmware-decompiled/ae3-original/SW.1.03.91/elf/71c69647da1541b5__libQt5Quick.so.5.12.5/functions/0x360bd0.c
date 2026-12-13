// 功能：功能未能确认；可见对 QQuickFlickable::viewportMoved、QQuickFlickable::yflick 的调用。
// rea decompile_all
// name: QQuickListView::viewportMoved
// address: 0x360bd0
// body: available
// range: 0x360bd0-0x361263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickListView::viewportMoved(QFlags<Qt::Orientation>) */

void QQuickListView::viewportMoved(QQuickFlickable *param_1)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  QQuickItemPrivate *pQVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 *local_10;
  undefined8 *puStack_8;
  
  plVar6 = *(long **)(param_1 + 8);
  QQuickFlickable::viewportMoved();
  if ((int)plVar6[0xae] == 0) {
    cVar4 = (**(code **)(*plVar6 + 0x128))(plVar6);
    if (cVar4 != '\0') {
      (**(code **)(*plVar6 + 0x118))(plVar6);
    }
    cVar4 = (**(code **)(*plVar6 + 0x130))(plVar6);
    if (cVar4 == '\0') {
      return;
    }
    (**(code **)(*plVar6 + 0x120))(plVar6);
    return;
  }
  if ((*(byte *)(plVar6 + 0xe3) >> 5 & 1) != 0) {
    return;
  }
  *(byte *)(plVar6 + 0xe3) = *(byte *)(plVar6 + 0xe3) | 0x20;
  cVar4 = QQuickFlickable::yflick(param_1);
  if (cVar4 == '\0') {
    cVar4 = FUN_0035a508(plVar6);
    dVar9 = (double)plVar6[0x47];
  }
  else {
    cVar4 = FUN_0035a53c();
    dVar9 = (double)plVar6[0x69];
  }
  if (cVar4 == '\0') {
    bVar3 = 0.0 <= dVar9;
  }
  else {
    bVar3 = dVar9 < 0.0;
  }
  *(uint *)(plVar6 + 0xaf) = bVar3 + 1;
  cVar4 = FUN_0034f610(plVar6 + 0xb8);
  if (((cVar4 == '\0') && (cVar4 = FUN_0034f610(plVar6 + 0xbf), cVar4 == '\0')) &&
     ((*(byte *)((long)plVar6 + 0x719) >> 6 & 1) == 0)) {
    FUN_00353368(plVar6);
  }
  else {
    FUN_00353858(plVar6);
  }
  cVar4 = (**(code **)(*plVar6 + 0xd0))(plVar6);
  if (cVar4 == '\0') {
    dVar9 = (double)FUN_0034ff8c(plVar6);
    dVar9 = dVar9 - (double)*(int *)((long)plVar6 + 0x57c);
  }
  else {
    dVar10 = (double)FUN_0034ff8c(plVar6);
    iVar1 = *(int *)((long)plVar6 + 0x57c);
    dVar9 = (double)FUN_0034ffcc(plVar6);
    dVar9 = (-dVar10 - (double)iVar1) - dVar9;
  }
  cVar4 = (**(code **)(*plVar6 + 0xd0))(plVar6);
  if (cVar4 == '\0') {
    dVar10 = (double)FUN_0034ff8c(plVar6);
    dVar11 = (double)FUN_0034ffcc(plVar6);
    dVar10 = (double)(int)plVar6[0xb0] + dVar10 + dVar11;
  }
  else {
    lVar5 = plVar6[0xb0];
    dVar10 = (double)FUN_0034ff8c(plVar6);
    dVar10 = (double)(int)lVar5 - dVar10;
  }
  FUN_003571b8(&local_10,plVar6 + 0xb2);
  FUN_003571e0(&puStack_8,plVar6 + 0xb2);
  for (; puStack_8 != local_10; local_10 = local_10 + 1) {
    plVar7 = (long *)*local_10;
    lVar5 = FUN_002375c8(plVar7 + 3);
    if (lVar5 != 0) {
      lVar5 = FUN_002375c8(plVar7 + 3);
      pQVar8 = *(QQuickItemPrivate **)(lVar5 + 8);
      dVar11 = (double)(**(code **)(*plVar7 + 0x18))(plVar7);
      if (dVar11 < dVar9) {
        bVar3 = true;
      }
      else {
        dVar11 = (double)(**(code **)(*plVar7 + 0x10))(plVar7);
        bVar3 = dVar10 < dVar11;
      }
      QQuickItemPrivate::setCulled(pQVar8,bVar3);
    }
  }
  if (plVar6[0xb4] != 0) {
    lVar5 = FUN_002375c8(plVar6[0xb4] + 0x18);
    pQVar8 = *(QQuickItemPrivate **)(lVar5 + 8);
    dVar11 = (double)(**(code **)(*(long *)plVar6[0xb4] + 0x18))();
    if (dVar11 < dVar9) {
      bVar3 = true;
    }
    else {
      dVar9 = (double)(**(code **)(*(long *)plVar6[0xb4] + 0x10))();
      bVar3 = dVar10 < dVar9;
    }
    QQuickItemPrivate::setCulled(pQVar8,bVar3);
  }
  if ((((char)*(byte *)(plVar6 + 0x4b) < '\0') || ((char)*(byte *)(plVar6 + 0x6d) < '\0')) ||
     (((*(byte *)(plVar6 + 0x4b) >> 6 & 1) != 0 || ((*(byte *)(plVar6 + 0x6d) >> 6 & 1) != 0)))) {
    *(undefined4 *)((long)plVar6 + 0x58c) = 2;
  }
  if (((*(int *)((long)plVar6 + 0x58c) != 1) && ((*(byte *)((long)plVar6 + 0x719) & 1) != 0)) &&
     (((int)plVar6[0xd7] == 2 && ((long *)plVar6[0xd6] != (long *)0x0)))) {
    dVar9 = (double)(**(code **)(*(long *)plVar6[0xd6] + 0x10))();
    cVar4 = (**(code **)(*plVar6 + 0xd0))(plVar6);
    if (cVar4 == '\0') {
      dVar10 = (double)FUN_0034ff8c(plVar6);
    }
    else {
      dVar11 = (double)FUN_0034ff8c(plVar6);
      dVar10 = (double)FUN_0034ffcc(plVar6);
      dVar10 = -dVar11 - dVar10;
    }
    dVar12 = (double)plVar6[0xd9];
    dVar11 = (double)(**(code **)(*(long *)plVar6[0xd6] + 0x20))();
    if ((dVar10 + dVar12) - dVar11 < dVar9) {
      dVar11 = (double)plVar6[0xd9];
      dVar9 = (double)(**(code **)(*(long *)plVar6[0xd6] + 0x20))();
      dVar9 = (dVar10 + dVar11) - dVar9;
    }
    dVar11 = dVar10 + (double)plVar6[0xd8];
    if (dVar10 + (double)plVar6[0xd8] <= dVar9) {
      dVar11 = dVar9;
    }
    dVar9 = (double)(**(code **)(*(long *)plVar6[0xd6] + 0x10))();
    if (dVar9 == dVar11) {
      (**(code **)(*plVar6 + 0x140))(plVar6);
    }
    else {
      QAbstractAnimationJob::stop();
      FUN_00362204(dVar11,plVar6[0xd6],0);
    }
    (**(code **)(*(long *)plVar6[0xd6] + 0x10))();
    lVar5 = FUN_0035b120(plVar6);
    if (((lVar5 != 0) && (-1 < *(int *)(lVar5 + 0x10))) &&
       (*(int *)(lVar5 + 0x10) != *(int *)((long)plVar6 + 0x59c))) {
      FUN_003545d4(plVar6);
    }
  }
  if (((-1 < (char)plVar6[0x4b]) && (-1 < (char)plVar6[0x6d])) ||
     ((bVar2 = *(byte *)(plVar6 + 0xfd), (bVar2 & 1) == 0 || ((bVar2 >> 1 & 1) != 0))))
  goto LAB_003611a4;
  *(byte *)(plVar6 + 0xfd) = bVar2 | 2;
  cVar4 = QQuickFlickable::yflick(param_1);
  if ((cVar4 != '\0') && ((*(byte *)(plVar6 + 0x6d) >> 4 & 1) == 0)) {
    if ((double)plVar6[0x5c] <= 0.0) {
      if (0.0 <= (double)plVar6[0x5c]) goto LAB_003610b4;
      dVar9 = (double)(**(code **)(*(long *)param_1 + 0x1a0))(param_1);
      dVar11 = (double)plVar6[0x4e];
      dVar10 = (double)QQuickItem::height((QQuickItem *)param_1);
      if (dVar10 * 0.5 <= dVar11 - dVar9) {
        dVar10 = (double)plVar6[0x5d];
        dVar11 = (double)plVar6[0x4e];
        goto LAB_0036109c;
      }
    }
    else {
      dVar9 = (double)(**(code **)(*(long *)param_1 + 400))(param_1);
      dVar11 = (double)plVar6[0x4e];
      dVar10 = (double)QQuickItem::height((QQuickItem *)param_1);
      if (dVar10 * 0.5 <= dVar9 - dVar11) {
        dVar11 = (double)plVar6[0x5d];
        dVar10 = (double)plVar6[0x4e];
LAB_0036109c:
        dVar12 = (double)QQuickItem::height((QQuickItem *)param_1);
        if (dVar12 * 0.5 <= dVar11 - dVar10) goto LAB_003610b4;
      }
    }
    if ((double)plVar6[0x5d] != dVar9) {
      FUN_003245f4(-(double)plVar6[0x69],plVar6);
    }
  }
LAB_003610b4:
  cVar4 = QQuickFlickable::xflick(param_1);
  if ((cVar4 != '\0') && ((*(byte *)(plVar6 + 0x4b) >> 4 & 1) == 0)) {
    if ((double)plVar6[0x3a] <= 0.0) {
      if (0.0 <= (double)plVar6[0x3a]) goto LAB_00361198;
      dVar9 = (double)(**(code **)(*(long *)param_1 + 0x198))(param_1);
      dVar11 = (double)plVar6[0x2c];
      dVar10 = (double)QQuickItem::width((QQuickItem *)param_1);
      if (dVar10 * 0.5 <= dVar11 - dVar9) {
        dVar10 = (double)plVar6[0x3b];
        dVar11 = (double)plVar6[0x2c];
        goto LAB_00361180;
      }
    }
    else {
      dVar9 = (double)(**(code **)(*(long *)param_1 + 0x188))(param_1);
      dVar11 = (double)plVar6[0x2c];
      dVar10 = (double)QQuickItem::width((QQuickItem *)param_1);
      if (dVar10 * 0.5 <= dVar9 - dVar11) {
        dVar11 = (double)plVar6[0x3b];
        dVar10 = (double)plVar6[0x2c];
LAB_00361180:
        dVar12 = (double)QQuickItem::width((QQuickItem *)param_1);
        if (dVar12 * 0.5 <= dVar11 - dVar10) goto LAB_00361198;
      }
    }
    if ((double)plVar6[0x3b] != dVar9) {
      FUN_00324560(-(double)plVar6[0x47],plVar6);
    }
  }
LAB_00361198:
  *(byte *)(plVar6 + 0xfd) = *(byte *)(plVar6 + 0xfd) & 0xfd;
LAB_003611a4:
  cVar4 = (**(code **)(*plVar6 + 0x128))(plVar6);
  if (cVar4 != '\0') {
    (**(code **)(*plVar6 + 0x118))(plVar6);
  }
  cVar4 = (**(code **)(*plVar6 + 0x130))(plVar6);
  if (cVar4 != '\0') {
    (**(code **)(*plVar6 + 0x120))(plVar6);
  }
  if (plVar6[0xef] != 0) {
    FUN_0035e148(plVar6);
    FUN_0035da70(plVar6);
  }
  *(byte *)(plVar6 + 0xe3) = *(byte *)(plVar6 + 0xe3) & 0xdf;
  return;
}

