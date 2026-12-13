// 功能：功能未能确认；可见对 QQuickItem::isComponentComplete、QQuickItemPrivate::setCulled 的调用。
// rea decompile_all
// name: FUN_0035fad0
// address: 0x35fad0
// body: available
// range: 0x35fad0-0x35fdfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x35fd68 to 0x20f350 QQuickItem::polish (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035fad0(long *param_1,QQuickItem *param_2,uint param_3,double *param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  QQuickItem *pQVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  long *plVar8;
  QQuickItem *this;
  QQuickItemPrivate *this_00;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  this = (QQuickItem *)param_1[1];
  FUN_00351bc4();
  cVar1 = QQuickItem::isComponentComplete(this);
  if (cVar1 == '\0') {
    return;
  }
  if ((param_1[0xb4] != 0) &&
     (pQVar4 = (QQuickItem *)FUN_002375c8(param_1[0xb4] + 0x18), param_2 == pQVar4)) {
    cVar2 = (**(code **)(*param_1 + 0xd0))(param_1);
    dVar9 = (double)FUN_0034ff8c(param_1);
    dVar10 = (double)FUN_0034ffcc(param_1);
    if (cVar2 == '\0') {
      dVar12 = dVar9 - (double)*(int *)((long)param_1 + 0x57c);
      dVar11 = (double)(int)param_1[0xb0] + dVar9 + dVar10;
    }
    else {
      dVar11 = (double)(int)param_1[0xb0] - dVar9;
      dVar12 = (-dVar9 - (double)*(int *)((long)param_1 + 0x57c)) - dVar10;
    }
    lVar5 = FUN_002375c8(param_1[0xb4] + 0x18);
    this_00 = *(QQuickItemPrivate **)(lVar5 + 8);
    dVar9 = (double)(**(code **)(*(long *)param_1[0xb4] + 0x18))();
    if (dVar12 <= dVar9) {
      dVar9 = (double)(**(code **)(*(long *)param_1[0xb4] + 0x10))();
      cVar1 = dVar11 < dVar9;
    }
    QQuickItemPrivate::setCulled(this_00,(bool)cVar1);
  }
  if ((QQuickItem *)param_1[0x29] == param_2) {
    return;
  }
  if ((param_1[0xd6] != 0) &&
     (pQVar4 = (QQuickItem *)FUN_002375c8(param_1[0xd6] + 0x18), param_2 == pQVar4)) {
    return;
  }
  if (*(int *)((long)param_1 + 0x71c) == 2) {
    param_3 = param_3 >> 3;
  }
  else {
    if (*(int *)((long)param_1 + 0x71c) != 1) {
      return;
    }
    param_3 = param_3 >> 2;
  }
  if ((param_3 & 1) == 0) {
    return;
  }
  plVar8 = param_1 + 0xb2;
  iVar3 = FUN_00229c8c(plVar8);
  if (iVar3 == 0) goto LAB_0035fd3c;
  plVar6 = (long *)FUN_0034e354(plVar8);
  pQVar4 = (QQuickItem *)FUN_002375c8(*plVar6 + 0x18);
  if (param_2 != pQVar4) goto LAB_0035fd3c;
  puVar7 = (undefined8 *)FUN_0034e354(plVar8);
  plVar8 = (long *)*puVar7;
  cVar1 = FUN_0034ebfc(plVar8);
  if (cVar1 != '\0') {
    return;
  }
  if (*(int *)((long)param_1 + 0x71c) == 2) {
    if ((int)param_1[0xb1] == 3) {
      dVar9 = -param_4[1];
    }
    else {
      dVar9 = param_4[1] + param_4[3];
    }
    dVar10 = (double)QQuickItem::height(param_2);
    dVar10 = dVar10 - param_4[3];
    if (((int)param_1[0xb1] != 2) ||
       (dVar11 = (double)QQuickFlickable::contentY((QQuickFlickable *)this), dVar11 <= dVar9)) {
      if (((int)param_1[0xb1] != 3) ||
         (dVar11 = (double)QQuickFlickable::contentY((QQuickFlickable *)this), dVar9 <= dVar11))
      goto LAB_0035fd3c;
      dVar9 = (double)(**(code **)(*plVar8 + 0x10))(plVar8);
      goto LAB_0035fca0;
    }
LAB_0035fd1c:
    dVar9 = (double)(**(code **)(*plVar8 + 0x10))(plVar8);
    dVar9 = dVar9 - dVar10;
  }
  else {
    iVar3 = QQuickItemView::effectiveLayoutDirection((QQuickItemView *)this);
    if (iVar3 == 1) {
      dVar9 = -*param_4;
    }
    else {
      dVar9 = *param_4 + param_4[2];
    }
    dVar10 = (double)QQuickItem::width(param_2);
    dVar10 = dVar10 - param_4[2];
    iVar3 = QQuickItemView::effectiveLayoutDirection((QQuickItemView *)this);
    if ((iVar3 == 0) &&
       (dVar11 = (double)QQuickFlickable::contentX((QQuickFlickable *)this), dVar9 < dVar11))
    goto LAB_0035fd1c;
    iVar3 = QQuickItemView::effectiveLayoutDirection((QQuickItemView *)this);
    if ((iVar3 != 1) ||
       (dVar11 = (double)QQuickFlickable::contentX((QQuickFlickable *)this), dVar9 <= dVar11))
    goto LAB_0035fd3c;
    dVar9 = (double)(**(code **)(*plVar8 + 0x10))(plVar8);
LAB_0035fca0:
    dVar9 = dVar9 + dVar10;
  }
  FUN_00362204(dVar9,plVar8,1);
LAB_0035fd3c:
  *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) | 0x40;
  QQuickItem::polish((QQuickItem *)param_1[1]);
  return;
}

