// 功能：QPainter：绘制 Pixmap。
// rea decompile_all
// name: QPainter::drawPixmap
// address: 0x33cfc4
// body: available
// range: 0x33cfc4-0x33d263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::drawPixmap(QPointF const&, QPixmap const&) */

void QPainter::drawPixmap(QPointF *param_1,QPixmap *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  QPixmap *in_x2;
  long lVar8;
  double in_d1;
  double dVar9;
  double dVar10;
  double local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  undefined1 local_20 [8];
  undefined8 uStack_18;
  double local_10;
  double local_8;
  
  lVar8 = *(long *)param_1;
  if ((*(long *)(lVar8 + 0xa8) != 0) && (cVar1 = QPixmap::isNull(in_x2), cVar1 == '\0')) {
    plVar6 = *(long **)(lVar8 + 0xb8);
    if (plVar6 == (long *)0x0) {
      dVar10 = *(double *)param_2;
      dVar9 = *(double *)(param_2 + 8);
      iVar2 = QPixmap::width(in_x2);
      iVar3 = QPixmap::height(in_x2);
      if (0 < iVar2) {
        if ((*(int *)(*(long *)(lVar8 + 0x10) + 0x1ac) == 1) &&
           (cVar1 = QPixmap::isQBitmap(in_x2), cVar1 != '\0')) {
          local_10 = (double)iVar2;
          local_8 = (double)iVar3;
          local_20 = (undefined1  [8])dVar10;
          uStack_18 = dVar9;
          fillRect((QPainter *)param_1,(QRectF *)local_20,
                   (QColor *)(*(long *)(*(long *)(lVar8 + 0x10) + 0x50) + 8));
        }
        FUN_00338290(lVar8,*(undefined8 *)(lVar8 + 0x10));
        iVar4 = QTransform::type((QTransform *)(*(long *)(lVar8 + 0x10) + 0xd0));
        if ((iVar4 < 2) || ((*(uint *)(*(long *)(lVar8 + 0xa8) + 0x10) >> 2 & 1) != 0)) {
          cVar1 = QTransform::isAffine();
          if ((cVar1 != '\0') || ((*(uint *)(*(long *)(lVar8 + 0xa8) + 0x10) >> 0xe & 1) != 0)) {
            lVar7 = *(long *)(lVar8 + 0x10);
            uVar5 = *(uint *)(*(long *)(lVar8 + 0xa8) + 0x10);
            in_d1 = *(double *)(lVar7 + 0x1a0);
            if ((in_d1 == 1.0) || ((uVar5 >> 0xc & 1) != 0)) {
              if ((uVar5 >> 2 & 1) == 0) {
                dVar10 = dVar10 + *(double *)(lVar7 + 0xf0);
                dVar9 = dVar9 + *(double *)(lVar7 + 0xf8);
              }
              dStack_28 = (double)QPixmap::devicePixelRatio(in_x2);
              local_10 = (double)iVar2;
              local_8 = (double)iVar3;
              local_30 = local_10 / dStack_28;
              dStack_28 = local_8 / dStack_28;
              local_20 = (undefined1  [8])0x0;
              uStack_18 = 0.0;
              local_40 = dVar10;
              dStack_38 = dVar9;
              (**(code **)(**(long **)(lVar8 + 0xa8) + 0x80))
                        (*(long **)(lVar8 + 0xa8),(QBrush *)&local_40);
              return;
            }
          }
        }
        save((QPainter *)param_1);
        iVar2 = QTransform::type((QTransform *)(*(long *)(lVar8 + 0x10) + 0xd0));
        if (iVar2 < 3) {
          local_20 = (undefined1  [8])dVar10;
          uStack_18 = dVar9;
          dVar10 = (double)FUN_00334930((QRectF *)local_20,*(long *)(lVar8 + 0x10) + 0xd0);
          dVar9 = in_d1;
        }
        FUN_003407e4(dVar10,dVar9,param_1);
        setBackgroundMode((QPainter *)param_1,0);
        uVar5 = renderHints((QPainter *)param_1);
        setRenderHint(param_1,1,uVar5 >> 2 & 1);
        QPen::color();
        QBrush::QBrush((QBrush *)&local_40,(QColor *)local_20,in_x2);
        setBrush((QPainter *)param_1,(QBrush *)&local_40);
        setPen(param_1,0);
        local_20 = (undefined1  [8])0x0;
        uStack_18 = 0.0;
        setBrushOrigin((QPainter *)param_1,(QPointF *)local_20);
        _local_20 = QPixmap::rect(in_x2);
        drawRects((QPainter *)param_1,(QRect *)local_20,1);
        restore((QPainter *)param_1);
        QBrush::~QBrush((QBrush *)&local_40);
      }
    }
    else {
      (**(code **)(*plVar6 + 0x148))(plVar6,param_2);
    }
  }
  return;
}

