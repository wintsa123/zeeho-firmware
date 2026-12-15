// 功能：功能未能确认；可见对 QQuickItem::setKeepMouseGrab、QGuiApplicationPrivate::mouseEventCaps 的调用。
// rea decompile_all
// name: FUN_00327418
// address: 0x327418
// body: available
// range: 0x327418-0x327847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3277fc to 0x206030 QQuickFlickable::movementEnding (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00327418(undefined1 param_1 [16],float param_2,long param_3,QMouseEvent *param_4)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  double *pdVar9;
  QQuickItem *this;
  long lVar10;
  float fVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double local_18 [3];
  
  this = *(QQuickItem **)(param_3 + 8);
  *(byte *)(param_3 + 0x400) = *(byte *)(param_3 + 0x400) & 0xfb;
  QQuickItem::setKeepMouseGrab(this,false);
  *(byte *)(param_3 + 0x400) = *(byte *)(param_3 + 0x400) & 0xf7;
  lVar7 = FUN_00324cb4(param_3,param_4);
  lVar10 = *(long *)(param_3 + 0x418);
  FUN_0032451c(param_3 + 0x260);
  FUN_0032451c(param_3 + 0x150);
  FUN_00325d14(param_3);
  if (*(long *)(param_3 + 0x418) == -1) {
    return;
  }
  uVar6 = FUN_0023ac08(param_3 + 0x370);
  *(undefined4 *)(param_3 + 0x220) = uVar6;
  lVar7 = lVar7 - lVar10;
  *(undefined4 *)(param_3 + 0x330) = uVar6;
  if ((lVar7 < 100) && (*(double *)(param_3 + 0x2e0) != 0.0)) {
    uVar8 = QGuiApplicationPrivate::mouseEventCaps(param_4);
    if ((uVar8 & 8) == 0) {
      dVar13 = *(double *)(param_3 + 0x2e0);
    }
    else {
      QGuiApplicationPrivate::mouseEventVelocity(param_4);
      dVar13 = (double)param_2;
    }
  }
  else {
    dVar13 = 0.0;
  }
  if ((((*(byte *)(param_3 + 0x368) >> 1 & 1) != 0) && (0.0 < dVar13)) ||
     (((*(byte *)(param_3 + 0x368) & 1) != 0 && (dVar13 < 0.0)))) {
    dVar13 = dVar13 * 0.5;
LAB_00327504:
    bVar1 = false;
  }
  else {
    if (((*(double *)(param_3 + 0x318) == 0.0) ||
        (dVar14 = *(double *)(param_3 + 0x2a8), dVar12 = (double)QQuickItem::height(this),
        dVar14 / dVar12 <= 10.0)) || (0.0 < dVar13 != 0.0 < *(double *)(param_3 + 0x318)))
    goto LAB_00327504;
    dVar12 = -dVar13;
    if (0.0 <= dVar13) {
      dVar12 = dVar13;
    }
    bVar1 = 1250.0 < dVar12;
  }
  if ((lVar7 < 100) && (*(double *)(param_3 + 0x1d0) != 0.0)) {
    uVar8 = QGuiApplicationPrivate::mouseEventCaps(param_4);
    if ((uVar8 & 8) == 0) {
      dVar12 = *(double *)(param_3 + 0x1d0);
    }
    else {
      fVar11 = (float)QGuiApplicationPrivate::mouseEventVelocity(param_4);
      dVar12 = (double)fVar11;
    }
  }
  else {
    dVar12 = 0.0;
  }
  if ((((*(byte *)(param_3 + 600) >> 1 & 1) != 0) && (0.0 < dVar12)) ||
     (((*(byte *)(param_3 + 600) & 1) != 0 && (dVar12 < 0.0)))) {
    dVar12 = dVar12 * 0.5;
LAB_003275e4:
    if (bVar1) goto LAB_00327664;
    dVar14 = 1.0;
  }
  else {
    if (((*(double *)(param_3 + 0x208) == 0.0) ||
        (dVar15 = *(double *)(param_3 + 0x198), dVar14 = (double)QQuickItem::width(this),
        dVar15 / dVar14 <= 10.0)) || (0.0 < dVar12 != 0.0 < *(double *)(param_3 + 0x208)))
    goto LAB_003275e4;
    dVar14 = -dVar12;
    if (0.0 <= dVar12) {
      dVar14 = dVar12;
    }
    if (dVar14 <= 1250.0) goto LAB_003275e4;
LAB_00327664:
    local_18[1] = *(double *)(param_3 + 0x480) + 0.25;
    local_18[2] = 3.0;
    local_18[0] = 1.0;
    if (3.0 < local_18[1]) {
      pdVar9 = local_18 + 2;
    }
    else {
      pdVar9 = local_18 + 1;
      if (local_18[1] <= 1.0) {
        pdVar9 = local_18;
      }
    }
    dVar14 = *pdVar9;
  }
  *(double *)(param_3 + 0x480) = dVar14;
  cVar2 = QQuickFlickable::yflick((QQuickFlickable *)this);
  if (cVar2 == '\0') {
LAB_0032780c:
    uVar3 = 0;
  }
  else {
    dVar14 = dVar14 * dVar13;
    dVar13 = -dVar14;
    if (0.0 <= dVar14) {
      dVar13 = dVar14;
    }
    if (dVar13 <= 75.0) {
LAB_00327808:
      cVar2 = '\0';
      goto LAB_0032780c;
    }
    dVar13 = *(double *)(param_4 + 0x28) - *(double *)(param_3 + 0x440);
    if (dVar13 < 0.0) {
      dVar13 = -dVar13;
    }
    if (dVar13 <= 15.0) goto LAB_00327808;
    FUN_0023aff8(param_3 + 0x490,param_3 + 0x338);
    FUN_003298c0(-dVar14,param_3 + 0x338);
    uVar3 = FUN_003245f4(dVar14,param_3);
  }
  dVar13 = *(double *)(param_3 + 0x480);
  cVar4 = QQuickFlickable::xflick((QQuickFlickable *)this);
  if (cVar4 == '\0') {
LAB_0032781c:
    if (cVar2 == '\0') {
      cVar4 = '\0';
      uVar5 = 0;
      goto LAB_003277ac;
    }
    uVar5 = 0;
  }
  else {
    dVar13 = dVar13 * dVar12;
    dVar12 = -dVar13;
    if (0.0 <= dVar13) {
      dVar12 = dVar13;
    }
    if (dVar12 <= 75.0) goto LAB_0032781c;
    dVar12 = *(double *)(param_4 + 0x20) - *(double *)(param_3 + 0x438);
    if (dVar12 < 0.0) {
      dVar12 = -dVar12;
    }
    if (dVar12 <= 15.0) goto LAB_0032781c;
    FUN_0023aff8(param_3 + 0x490,param_3 + 0x228);
    FUN_003298c0(-dVar13,param_3 + 0x228);
    uVar5 = FUN_00324560(dVar13,param_3);
    if (cVar2 != '\0') goto LAB_003277c0;
LAB_003277ac:
    FUN_00324720(param_3);
    if (cVar4 != '\0') goto LAB_003277c0;
  }
  FUN_00324688(param_3);
LAB_003277c0:
  FUN_0032506c(param_3,uVar5,uVar3);
  cVar2 = FUN_00325db8(param_3);
  if (cVar2 == '\0') {
    QQuickFlickable::movementEnding((QQuickFlickable *)this);
    return;
  }
  return;
}

