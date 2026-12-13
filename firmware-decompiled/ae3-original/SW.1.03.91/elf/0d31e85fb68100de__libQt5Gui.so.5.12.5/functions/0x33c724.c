// 功能：QPainter：绘制 Pixmap。
// rea decompile_all
// name: QPainter::drawPixmap
// address: 0x33c724
// body: available
// range: 0x33c724-0x33cbff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::drawPixmap(QRectF const&, QPixmap const&, QRectF const&) */

void __thiscall
QPainter::drawPixmap(QPainter *this,QRectF *param_1,QPixmap *param_2,QRectF *param_3)

{
  undefined8 uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined8 local_58;
  QColor aQStack_50 [16];
  undefined8 local_40;
  undefined8 local_38;
  double local_30;
  double dStack_28;
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  lVar8 = *(long *)this;
  if (*(long *)(lVar8 + 0xa8) == 0) {
    return;
  }
  cVar3 = QPixmap::isNull(param_2);
  if (cVar3 != '\0') {
    return;
  }
  dVar14 = *(double *)param_3;
  dVar13 = *(double *)(param_3 + 8);
  dVar12 = *(double *)(param_3 + 0x10);
  dVar11 = *(double *)(param_3 + 0x18);
  dVar18 = *(double *)param_1;
  dVar17 = *(double *)(param_1 + 8);
  dVar16 = *(double *)(param_1 + 0x10);
  dVar15 = *(double *)(param_1 + 0x18);
  dVar9 = (double)QPixmap::devicePixelRatio(param_2);
  if (dVar12 <= 0.0) {
    iVar4 = QPixmap::width(param_2);
    dVar12 = (double)iVar4 - dVar14;
  }
  if (dVar11 <= 0.0) {
    iVar4 = QPixmap::height(param_2);
    dVar11 = (double)iVar4 - dVar13;
  }
  if (dVar16 < 0.0) {
    dVar16 = dVar12 / dVar9;
  }
  if (dVar15 < 0.0) {
    dVar15 = dVar11 / dVar9;
  }
  if (dVar14 < 0.0) {
    dVar9 = (dVar16 * dVar14) / dVar12;
    dVar12 = dVar12 + dVar14;
    dVar14 = 0.0;
    dVar18 = dVar18 - dVar9;
    dVar16 = dVar16 + dVar9;
  }
  if (dVar13 < 0.0) {
    dVar9 = (dVar15 * dVar13) / dVar11;
    dVar11 = dVar11 + dVar13;
    dVar13 = 0.0;
    dVar17 = dVar17 - dVar9;
    dVar15 = dVar15 + dVar9;
  }
  iVar4 = QPixmap::width(param_2);
  if ((double)iVar4 < dVar14 + dVar12) {
    iVar4 = QPixmap::width(param_2);
    dVar9 = dVar12 - ((double)iVar4 - dVar14);
    dVar10 = (dVar16 * dVar9) / dVar12;
    dVar12 = dVar12 - dVar9;
    dVar16 = dVar16 - dVar10;
  }
  iVar4 = QPixmap::height(param_2);
  dVar9 = (double)iVar4;
  if (dVar9 < dVar13 + dVar11) {
    iVar4 = QPixmap::height(param_2);
    dVar10 = dVar11 - ((double)iVar4 - dVar13);
    dVar9 = (dVar15 * dVar10) / dVar11;
    dVar11 = dVar11 - dVar10;
    dVar15 = dVar15 - dVar9;
  }
  bVar2 = true;
  if ((dVar16 != 0.0) && (bVar2 = false, !NAN(dVar15))) {
    bVar2 = dVar15 == 0.0;
  }
  if (bVar2) {
    return;
  }
  if (dVar12 <= 0.0) {
    return;
  }
  if (dVar11 <= 0.0) {
    return;
  }
  plVar6 = *(long **)(lVar8 + 0xb8);
  if (plVar6 != (long *)0x0) goto LAB_0033c8dc;
  if ((*(int *)(*(long *)(lVar8 + 0x10) + 0x1ac) == 1) &&
     (cVar3 = QPixmap::isQBitmap(param_2), cVar3 != '\0')) {
    local_20 = dVar18;
    dStack_18 = dVar17;
    local_10 = dVar16;
    dStack_8 = dVar15;
    fillRect(this,(QRectF *)&local_20,(QColor *)(*(long *)(*(long *)(lVar8 + 0x10) + 0x50) + 8));
  }
  FUN_00338290(lVar8,*(undefined8 *)(lVar8 + 0x10));
  iVar4 = QTransform::type((QTransform *)(*(long *)(lVar8 + 0x10) + 0xd0));
  if ((iVar4 < 2) || ((*(uint *)(*(long *)(lVar8 + 0xa8) + 0x10) >> 2 & 1) != 0)) {
    cVar3 = QTransform::isAffine();
    plVar6 = *(long **)(lVar8 + 0xa8);
    if ((cVar3 != '\0') || ((*(uint *)(plVar6 + 2) >> 0xe & 1) != 0)) {
      lVar7 = *(long *)(lVar8 + 0x10);
      dVar9 = *(double *)(lVar7 + 0x1a0);
      if ((dVar9 == 1.0) || ((*(uint *)(plVar6 + 2) >> 0xc & 1) != 0)) {
        uVar5 = *(uint *)(plVar6 + 2) & 4;
        bVar2 = false;
        if ((dVar16 == dVar12) && (bVar2 = false, !NAN(dVar15) && !NAN(dVar11))) {
          bVar2 = dVar15 == dVar11;
        }
        if (bVar2) {
          if (uVar5 == 0) {
            dVar18 = dVar18 + *(double *)(lVar7 + 0xf0);
            dVar17 = dVar17 + *(double *)(lVar7 + 0xf8);
          }
        }
        else if (uVar5 == 0) goto LAB_0033c974;
LAB_0033c8dc:
        local_40 = dVar18;
        local_38 = dVar17;
        local_30 = dVar16;
        dStack_28 = dVar15;
        local_20 = dVar14;
        dStack_18 = dVar13;
        local_10 = dVar12;
        dStack_8 = dVar11;
        (**(code **)(*plVar6 + 0x80))(plVar6,(QBrush *)&local_40,param_2,(QRectF *)&local_20);
        return;
      }
    }
  }
LAB_0033c974:
  save(this);
  iVar4 = QTransform::type((QTransform *)(*(long *)(lVar8 + 0x10) + 0xd0));
  if (iVar4 < 3) {
    local_20 = dVar18;
    dStack_18 = dVar17;
    dVar18 = (double)FUN_00334930((QRectF *)&local_20,*(long *)(lVar8 + 0x10) + 0xd0);
    dVar17 = dVar9;
  }
  iVar4 = QTransform::type((QTransform *)(*(long *)(lVar8 + 0x10) + 0xd0));
  if (iVar4 < 2) {
    bVar2 = false;
    if ((dVar16 == dVar12) && (bVar2 = false, !NAN(dVar15) && !NAN(dVar11))) {
      bVar2 = dVar15 == dVar11;
    }
    if (bVar2) {
      iVar4 = FUN_001fa1e0(dVar14);
      dVar14 = (double)iVar4;
      iVar4 = FUN_001fa1e0(dVar13);
      dVar13 = (double)iVar4;
      iVar4 = FUN_001fa1e0(dVar12);
      dVar12 = (double)iVar4;
      iVar4 = FUN_001fa1e0(dVar11);
      dVar11 = (double)iVar4;
    }
  }
  FUN_003407e4(dVar18,dVar17,this);
  scale(this,dVar16 / dVar12,dVar15 / dVar11);
  setBackgroundMode(this,0);
  uVar5 = renderHints(this);
  setRenderHint(this,1,uVar5 >> 2 & 1);
  QBrush::QBrush((QBrush *)&local_58);
  iVar4 = QPixmap::width(param_2);
  if (((double)iVar4 == dVar12) && (iVar4 = QPixmap::height(param_2), (double)iVar4 == dVar11)) {
    QPen::color();
    QBrush::QBrush((QBrush *)&local_40,(QColor *)&local_20,param_2);
    uVar1 = local_58;
    local_58 = local_40;
    local_40 = (double)uVar1;
    QBrush::~QBrush((QBrush *)&local_40);
  }
  else {
    QPen::color();
    local_40 = (double)CONCAT44((int)dVar13,(int)dVar14);
    local_38 = (double)CONCAT44((int)dVar11 + (int)dVar13 + -1,(int)dVar12 + (int)dVar14 + -1);
    QPixmap::copy((QRect *)param_2);
    QBrush::QBrush((QBrush *)&local_40,aQStack_50,(QPixmap *)&local_20);
    uVar1 = local_58;
    local_58 = local_40;
    local_40 = (double)uVar1;
    QBrush::~QBrush((QBrush *)&local_40);
    QPixmap::~QPixmap((QPixmap *)&local_20);
  }
  setBrush(this,(QBrush *)&local_58);
  setPen(this,0);
  local_20 = 0.0;
  dStack_18 = 0.0;
  local_10 = dVar12;
  dStack_8 = dVar11;
  drawRects(this,(QRectF *)&local_20,1);
  restore(this);
  QBrush::~QBrush((QBrush *)&local_58);
  return;
}

