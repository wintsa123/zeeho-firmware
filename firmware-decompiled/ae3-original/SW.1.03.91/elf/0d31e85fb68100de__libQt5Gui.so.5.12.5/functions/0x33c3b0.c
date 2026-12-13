// 功能：QPainter：绘制 TiledPixmap。
// rea decompile_all
// name: QPainter::drawTiledPixmap
// address: 0x33c3b0
// body: available
// range: 0x33c3b0-0x33c723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::drawTiledPixmap(QRectF const&, QPixmap const&, QPointF const&) */

void __thiscall
QPainter::drawTiledPixmap(QPainter *this,QRectF *param_1,QPixmap *param_2,QPointF *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  QColor *pQVar8;
  QBrush *this_00;
  code *pcVar9;
  long lVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double local_30;
  double dStack_28;
  double local_20;
  double dStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar10 = *(long *)this;
  if ((((*(long *)(lVar10 + 0xa8) != 0) && (cVar1 = QPixmap::isNull(param_2), cVar1 == '\0')) &&
      (0.0 < *(double *)(param_1 + 0x10))) && (0.0 < *(double *)(param_1 + 0x18))) {
    iVar2 = QPixmap::width(param_2);
    iVar3 = QPixmap::height(param_2);
    dVar13 = *(double *)param_3;
    if (0.0 <= dVar13) {
      iVar4 = FUN_001fa1e0(dVar13);
      iVar5 = FUN_001fa1e0((double)iVar2);
      iVar2 = 0;
      if (iVar5 != 0) {
        iVar2 = iVar4 / iVar5;
      }
      iVar4 = iVar4 - iVar2 * iVar5;
    }
    else {
      iVar4 = FUN_001fa1e0((double)iVar2);
      iVar5 = FUN_001fa1e0(-dVar13);
      iVar2 = 0;
      if (iVar4 != 0) {
        iVar2 = iVar5 / iVar4;
      }
      iVar4 = iVar4 - (iVar5 - iVar2 * iVar4);
    }
    dVar13 = (double)iVar4;
    dVar14 = *(double *)(param_3 + 8);
    iVar4 = FUN_001fa1e0(dVar14);
    iVar2 = FUN_001fa1e0((double)iVar3);
    if (0.0 <= dVar14) {
      iVar3 = 0;
      if (iVar2 != 0) {
        iVar3 = iVar4 / iVar2;
      }
      iVar2 = iVar4 - iVar3 * iVar2;
    }
    else {
      iVar3 = 0;
      if (iVar2 != 0) {
        iVar3 = -iVar4 / iVar2;
      }
      iVar2 = iVar2 - (-iVar4 - iVar3 * iVar2);
    }
    dVar14 = (double)iVar2;
    plVar7 = *(long **)(lVar10 + 0xb8);
    pQVar8 = (QColor *)&local_20;
    if (plVar7 == (long *)0x0) {
      if ((*(int *)(*(long *)(lVar10 + 0x10) + 0x1ac) == 1) &&
         (cVar1 = QPixmap::isQBitmap(param_2), cVar1 != '\0')) {
        fillRect(this,param_1,(QBrush *)(*(long *)(lVar10 + 0x10) + 0x50));
      }
      this_00 = (QBrush *)&local_30;
      FUN_00338290(lVar10,*(undefined8 *)(lVar10 + 0x10));
      iVar2 = QTransform::type((QTransform *)(*(long *)(lVar10 + 0x10) + 0xd0));
      if (((1 < iVar2) && ((*(uint *)(*(long *)(lVar10 + 0xa8) + 0x10) >> 2 & 1) == 0)) ||
         ((*(double *)(*(long *)(lVar10 + 0x10) + 0x1a0) != 1.0 &&
          ((*(uint *)(*(long *)(lVar10 + 0xa8) + 0x10) >> 0xc & 1) == 0)))) {
        save(this);
        setBackgroundMode(this,0);
        uVar6 = renderHints(this);
        setRenderHint(this,1,uVar6 >> 2 & 1);
        QPen::color();
        QBrush::QBrush(this_00,pQVar8,param_2);
        setBrush(this,this_00);
        QBrush::~QBrush(this_00);
        setPen(this,0);
        iVar2 = QTransform::type((QTransform *)(*(long *)(lVar10 + 0x10) + 0xd0));
        if (iVar2 < 3) {
          dVar12 = *(double *)param_1;
          dStack_18 = *(double *)(param_1 + 8);
          local_20 = dVar12;
          dVar11 = (double)FUN_00334930(pQVar8,*(long *)(lVar10 + 0x10) + 0xd0);
          iVar2 = QTransform::type((QTransform *)(*(long *)(lVar10 + 0x10) + 0xd0));
          if (iVar2 < 2) {
            iVar2 = FUN_001fa1e0(dVar13);
            dVar13 = (double)iVar2;
            iVar2 = FUN_001fa1e0(dVar14);
            dVar14 = (double)iVar2;
          }
          local_20 = *(double *)param_1 - dVar13;
          dStack_18 = *(double *)(param_1 + 8) - dVar14;
          setBrushOrigin(this,(QPointF *)pQVar8);
          local_10 = *(undefined8 *)(param_1 + 0x10);
          uStack_8 = *(undefined8 *)(param_1 + 0x18);
          local_20 = dVar11;
          dStack_18 = dVar12;
        }
        else {
          local_20 = *(double *)param_1 - dVar13;
          dStack_18 = *(double *)(param_1 + 8) - dVar14;
          setBrushOrigin(this,(QPointF *)pQVar8);
          pQVar8 = (QColor *)param_1;
        }
        drawRects(this,(QRectF *)pQVar8,1);
        restore(this);
        return;
      }
      dVar12 = *(double *)param_1;
      dVar11 = *(double *)(param_1 + 8);
      iVar2 = QTransform::type((QTransform *)(*(long *)(lVar10 + 0x10) + 0xd0));
      plVar7 = *(long **)(lVar10 + 0xa8);
      if ((iVar2 == 1) && ((*(uint *)(plVar7 + 2) >> 2 & 1) == 0)) {
        dVar12 = dVar12 + *(double *)(*(long *)(lVar10 + 0x10) + 0xf0);
        dVar11 = dVar11 + *(double *)(*(long *)(lVar10 + 0x10) + 0xf8);
      }
      local_10 = *(undefined8 *)(param_1 + 0x10);
      uStack_8 = *(undefined8 *)(param_1 + 0x18);
      pcVar9 = *(code **)(*plVar7 + 0x90);
      param_1 = (QRectF *)pQVar8;
      local_30 = dVar13;
      dStack_28 = dVar14;
      local_20 = dVar12;
      dStack_18 = dVar11;
    }
    else {
      pcVar9 = *(code **)(*plVar7 + 0x90);
      this_00 = (QBrush *)pQVar8;
      local_20 = dVar13;
      dStack_18 = dVar14;
    }
    (*pcVar9)(plVar7,param_1,param_2,this_00);
  }
  return;
}

