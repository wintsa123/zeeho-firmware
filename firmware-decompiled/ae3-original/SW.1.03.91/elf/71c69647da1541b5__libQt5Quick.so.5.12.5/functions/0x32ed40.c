// 功能：功能未能确认；可见对 NAN、QQuickItem::x 的调用。
// rea decompile_all
// name: FUN_0032ed40
// address: 0x32ed40
// body: available
// range: 0x32ed40-0x32f223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032ed40(double param_1,double param_2,long param_3)

{
  Data *pDVar1;
  double *pdVar2;
  int iVar3;
  Data *pDVar4;
  bool bVar5;
  char cVar6;
  QPointF *pQVar7;
  Data *pDVar8;
  QQuickItem *this;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double local_38;
  Data *local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  double dStack_8;
  
  local_38 = param_1;
  local_20 = 0.0;
  pQVar7 = (QPointF *)&local_38;
  if (param_1 < 0.0) {
    pQVar7 = (QPointF *)&local_20;
  }
  local_10 = 1.0;
  if (1.0 <= *(double *)pQVar7) {
    pQVar7 = (QPointF *)&local_10;
  }
  local_38 = *(double *)pQVar7;
  cVar6 = *(char *)(param_3 + 0x98);
  if (*(char *)(param_3 + 0xb8) == '\0') {
    if (cVar6 == '\0') {
      dVar9 = 1.0;
    }
    else {
      local_38 = 1.0 - local_38;
      dVar9 = 0.0;
    }
    param_2 = *(double *)(param_3 + 0xc0);
    local_38 = param_2 + local_38 * (dVar9 - param_2);
  }
  dVar9 = local_38;
  *(double *)(param_3 + 0xb0) = local_38;
  if (cVar6 == '\0') {
    bVar5 = local_38 == 0.0;
  }
  else {
    bVar5 = false;
    if (!NAN(local_38)) {
      bVar5 = local_38 == 1.0;
    }
  }
  if ((*(char *)(param_3 + 0x99) == '\0') &&
     ((*(char *)(param_3 + 0x9a) == '\0' || (*(char *)(param_3 + 0x9b) == '\0')))) {
    if (cVar6 == '\0') {
      dVar10 = (double)QQuickItem::x(*(QQuickItem **)(param_3 + 0x90));
      dVar15 = *(double *)(param_3 + 0xd0);
    }
    else {
      dVar15 = *(double *)(param_3 + 0xa0);
      dVar10 = *(double *)(param_3 + 0xd0);
    }
    if (*(char *)(param_3 + 0x98) == '\0') {
      dVar11 = (double)QQuickItem::y(*(QQuickItem **)(param_3 + 0x90));
      dVar14 = *(double *)(param_3 + 0xd8);
    }
    else {
      dVar14 = *(double *)(param_3 + 0xa8);
      dVar11 = *(double *)(param_3 + 0xd8);
    }
    if (*(char *)(param_3 + 0x98) == '\0') {
      dVar13 = *(double *)(param_3 + 0xa0);
      dVar12 = *(double *)(param_3 + 0xd0);
    }
    else {
      dVar12 = (double)QQuickItem::x(*(QQuickItem **)(param_3 + 0x90));
      dVar13 = *(double *)(param_3 + 0xd0);
    }
    if (*(char *)(param_3 + 0x98) == '\0') {
      dStack_8 = *(double *)(param_3 + 0xa8);
    }
    else {
      dStack_8 = (double)QQuickItem::y(*(QQuickItem **)(param_3 + 0x90));
    }
    param_2 = *(double *)(param_3 + 0xd8);
    *(undefined1 *)(param_3 + 0x78) = 0;
    dStack_8 = dStack_8 + param_2;
    local_30 = (Data *)&QListData::shared_null;
    local_20 = dVar10 + dVar15;
    local_18 = dVar11 + dVar14;
    local_10 = dVar13 + dVar12;
    QQuickPath::createPath
              (*(QPointF **)(param_3 + 8),(QPointF *)&local_20,(QStringList *)&local_10,
               (double *)&local_30,(QList *)(param_3 + 0x80),(bool *)(param_3 + 0x88));
    dVar10 = *(double *)(param_3 + 0x10);
    *(double *)(param_3 + 0x10) = local_28;
    local_28 = dVar10;
    QPainterPath::~QPainterPath((QPainterPath *)&local_28);
    cVar6 = FUN_00217750(local_30);
    pDVar4 = local_30;
    if (cVar6 == '\0') {
      pDVar1 = local_30 + (long)*(int *)(local_30 + 8) * 8 + 0x10;
      pDVar8 = local_30 + (long)*(int *)(local_30 + 0xc) * 8 + 0x10;
      while (pDVar1 != pDVar8) {
        pDVar8 = pDVar8 + -8;
        FUN_0021a56c(pDVar8);
      }
      QListData::dispose(pDVar4);
    }
    *(undefined1 *)(param_3 + 0x99) = 1;
  }
  iVar3 = *(int *)(param_3 + 200);
  cVar6 = QPainterPath::isEmpty();
  if (cVar6 == '\0') {
    pdVar2 = &local_28;
    if (iVar3 == 0) {
      pdVar2 = (double *)0x0;
    }
    local_20 = (double)QQuickPath::sequentialPointAt
                                 ((QPainterPath *)(param_3 + 0x10),(double *)(param_3 + 0x80),
                                  (QList *)(param_3 + 0x88),(QQuickCachedBezier *)(param_3 + 0x18),
                                  dVar9,pdVar2);
  }
  else {
    pdVar2 = &local_28;
    if (iVar3 == 0) {
      pdVar2 = (double *)0x0;
    }
    local_20 = (double)QQuickPath::sequentialPointAt(*(QQuickPath **)(param_3 + 8),dVar9,pdVar2);
  }
  pQVar7 = (QPointF *)(param_3 + 0xd0);
  local_18 = param_2;
  cVar6 = FUN_002cebd4(pQVar7);
  if (cVar6 == '\0') {
    this = *(QQuickItem **)(param_3 + 0x90);
    local_20 = local_20 - *(double *)(param_3 + 0xd0);
    local_18 = local_18 - *(double *)(param_3 + 0xd8);
    if ((bVar5) && (cVar6 = FUN_002cebd4(pQVar7), cVar6 == '\0')) {
      if (iVar3 == 0) {
        QQuickItem::setPosition(this,(QPointF *)&local_20);
        goto LAB_0032f134;
      }
      QQuickItem::setTransformOriginPoint(this,pQVar7);
    }
  }
  QQuickItem::setPosition(*(QQuickItem **)(param_3 + 0x90),(QPointF *)&local_20);
  if (iVar3 == 0) goto LAB_0032f134;
  switch(*(undefined4 *)(param_3 + 200)) {
  case 1:
    local_28 = -local_28;
    goto LAB_0032f030;
  case 2:
    dVar10 = 180.0;
    break;
  case 3:
    dVar10 = 270.0;
    break;
  case 4:
    dVar10 = 90.0;
    break;
  default:
    local_28 = 0.0;
    goto LAB_0032f030;
  }
  local_28 = dVar10 - local_28;
LAB_0032f030:
  if ((bVar5) && (*(char *)(param_3 + 0x98) == '\0')) {
    dVar10 = (double)QQuickItem::rotation(*(QQuickItem **)(param_3 + 0x90));
    *(double *)(param_3 + 0x108) = dVar10;
    dVar10 = local_28 - dVar10;
    *(undefined1 *)(param_3 + 0x100) = 0;
    for (; 180.0 < dVar10; dVar10 = dVar10 - 360.0) {
      *(double *)(param_3 + 0x108) = *(double *)(param_3 + 0x108) + 360.0;
    }
    for (; dVar10 < -180.0; dVar10 = dVar10 + 360.0) {
      *(double *)(param_3 + 0x108) = *(double *)(param_3 + 0x108) - 360.0;
    }
  }
  if (*(char *)(param_3 + 0x100) == '\0') {
    if ((*(char *)(param_3 + 0x98) == '\0') || (dVar9 != 0.0)) {
      dVar10 = *(double *)(param_3 + 0xe0);
      if (dVar9 < dVar10) {
        local_28 = ((dVar10 - dVar9) * *(double *)(param_3 + 0x108)) / dVar10 +
                   (dVar9 * local_28) / dVar10;
      }
    }
    else {
      local_28 = *(double *)(param_3 + 0x108);
    }
  }
  if (*(char *)(param_3 + 0xf0) == '\0') {
    dVar10 = 1.0 - *(double *)(param_3 + 0xe0);
    if ((*(char *)(param_3 + 0x98) == '\0') && (dVar9 == 1.0)) {
      local_28 = *(double *)(param_3 + 0xf8);
    }
    else if (dVar10 < dVar9) {
      dVar10 = dVar9 - dVar10;
      dVar15 = *(double *)(param_3 + 0xe8);
      local_28 = ((dVar15 - dVar10) * local_28) / dVar15 +
                 (dVar10 * *(double *)(param_3 + 0xf8)) / dVar15;
    }
  }
  QQuickItem::setRotation(*(QQuickItem **)(param_3 + 0x90),local_28);
LAB_0032f134:
  if (*(char *)(param_3 + 0x98) == '\0') {
    bVar5 = dVar9 == 1.0;
  }
  else {
    bVar5 = false;
    if (!NAN(dVar9)) {
      bVar5 = dVar9 == 0.0;
    }
  }
  if (((bVar5) && (cVar6 = FUN_002cebd4(pQVar7), cVar6 == '\0')) && (iVar3 != 0)) {
    dVar9 = local_28;
    if (local_28 < 0.0) {
      dVar9 = -local_28;
    }
    if (dVar9 <= 1e-12) {
      local_10 = 0.0;
      dStack_8 = 0.0;
      QQuickItem::setTransformOriginPoint(*(QQuickItem **)(param_3 + 0x90),(QPointF *)&local_10);
    }
  }
  return;
}

