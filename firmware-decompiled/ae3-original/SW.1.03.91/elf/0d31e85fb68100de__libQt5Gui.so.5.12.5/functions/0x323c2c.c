// 功能：QPaintEngine：绘制 TextItem。
// rea decompile_all
// name: QPaintEngine::drawTextItem
// address: 0x323c2c
// body: available
// range: 0x323c2c-0x323f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPaintEngine::drawTextItem(QPointF const&, QTextItem const&) */

void __thiscall QPaintEngine::drawTextItem(QPaintEngine *this,QPointF *param_1,QTextItem *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  QPainter *pQVar5;
  undefined8 uVar6;
  ulong uVar7;
  QFont *pQVar8;
  QPointF *pQVar9;
  QPainter *this_00;
  long lVar10;
  long *plVar11;
  code *pcVar12;
  double dVar13;
  double dVar14;
  QColor aQStack_d00 [16];
  QImage aQStack_cf0 [32];
  undefined1 auStack_cd0 [88];
  double local_c78;
  double dStack_c70;
  undefined8 local_c20;
  undefined1 *local_c18;
  undefined1 local_c10 [1024];
  undefined8 local_810;
  undefined1 *local_808;
  undefined1 local_800 [2048];
  
  if (*(int *)(param_2 + 0x70) == 0) {
    return;
  }
  if ((int)(*(long **)(param_2 + 0x78))[0x10] == 4) {
    local_c18 = local_c10;
    local_808 = local_800;
    local_c20 = 0x100;
    local_810 = 0x100;
    dVar13 = *(double *)param_1;
    dVar14 = *(double *)(param_1 + 8);
    iVar2 = (**(code **)(**(long **)(param_2 + 0x78) + 0xe8))();
    QTransform::fromTranslate((QTransform *)"skyblue4",dVar13,dVar14 - (double)iVar2 * 0.015625);
    QFontEngine::getGlyphPositions
              (*(QFontEngine **)(param_2 + 0x78),param_2 + 0x48,auStack_cd0,
               *(undefined4 *)(param_2 + 0xc),(QPainterPath *)&local_c20,&local_810);
    pQVar5 = (QPainter *)painter(this);
    QPainter::save(pQVar5);
    uVar6 = painter(this);
    pQVar5 = (QPainter *)painter(this);
    uVar7 = QPainter::renderHints(pQVar5);
    if ((uVar7 & 2) == 0) {
      uVar3 = 0;
    }
    else {
      pQVar5 = (QPainter *)painter(this);
      pQVar8 = (QFont *)QPainter::font(pQVar5);
      uVar3 = QFont::styleStrategy(pQVar8);
      uVar3 = (uVar3 ^ 0x100) >> 8 & 1;
    }
    QPainter::setRenderHint(uVar6,4,uVar3);
    for (lVar10 = 0; (int)lVar10 < *(int *)(param_2 + 0x70); lVar10 = lVar10 + 1) {
      plVar11 = *(long **)(param_2 + 0x78);
      pcVar12 = *(code **)(*plVar11 + 0xa8);
      uVar1 = *(undefined4 *)(local_c18 + lVar10 * 4);
      QTransform::QTransform((QTransform *)&local_c78);
      QColor::invalidate(aQStack_d00);
      (*pcVar12)(aQStack_cf0,plVar11,uVar1,0,(QTransform *)&local_c78,aQStack_d00);
      pQVar9 = (QPointF *)painter(this);
      local_c78 = (double)(int)((double)*(int *)(local_808 + lVar10 * 8) * 0.015625);
      dStack_c70 = (double)(int)((double)*(int *)(local_808 + lVar10 * 8 + 4) * 0.015625);
      QPainter::drawImage(pQVar9,(QImage *)&local_c78);
      QImage::~QImage(aQStack_cf0);
    }
    pQVar5 = (QPainter *)painter(this);
    QPainter::restore(pQVar5);
    FUN_00276b9c((QPainterPath *)&local_c20);
    FUN_00276b80(&local_810);
  }
  else {
    QPainterPath::QPainterPath((QPainterPath *)&local_c20);
    QPainterPath::setFillRule((QPainterPath *)&local_c20,1);
    (**(code **)(**(long **)(param_2 + 0x78) + 0x78))
              (0,*(long **)(param_2 + 0x78),param_2 + 0x48,(QPainterPath *)&local_c20,
               *(undefined4 *)(param_2 + 0xc));
    uVar4 = QPainterPath::isEmpty((QPainterPath *)&local_c20);
    uVar3 = uVar4 & 0xff;
    if ((uVar4 & 0xff) == 0) {
      pQVar5 = (QPainter *)painter(this);
      QPainter::save(pQVar5);
      uVar6 = painter(this);
      pQVar5 = (QPainter *)painter(this);
      uVar7 = QPainter::renderHints(pQVar5);
      if ((uVar7 & 2) != 0) {
        pQVar5 = (QPainter *)painter(this);
        pQVar8 = (QFont *)QPainter::font(pQVar5);
        uVar3 = QFont::styleStrategy(pQVar8);
        uVar3 = (uVar3 ^ 0x100) >> 8 & 1;
      }
      QPainter::setRenderHint(uVar6,1,uVar3);
      pQVar5 = (QPainter *)painter(this);
      local_810 = *(undefined8 *)param_1;
      local_808 = *(undefined1 **)(param_1 + 8);
      QPainter::translate(pQVar5,(QPointF *)&local_810);
      pQVar5 = (QPainter *)painter(this);
      this_00 = (QPainter *)painter(this);
      QPainter::pen(this_00);
      QPen::brush();
      QPainter::fillPath(pQVar5,(QPainterPath *)&local_c20,(QBrush *)&local_810);
      QBrush::~QBrush((QBrush *)&local_810);
      pQVar5 = (QPainter *)painter(this);
      QPainter::restore(pQVar5);
    }
    QPainterPath::~QPainterPath((QPainterPath *)&local_c20);
  }
  return;
}

