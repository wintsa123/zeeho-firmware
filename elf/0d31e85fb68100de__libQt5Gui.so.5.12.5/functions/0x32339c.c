// 功能：QPaintEngine：绘制 Points。
// rea decompile_all
// name: QPaintEngine::drawPoints
// address: 0x32339c
// body: available
// range: 0x32339c-0x32351f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPaintEngine::drawPoints(QPointF const*, int) */

void QPaintEngine::drawPoints(QPointF *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  QPainter *this;
  QPen *pQVar4;
  QTransform *pQVar5;
  int in_w2;
  long lVar6;
  double dVar7;
  double in_d1;
  QTransform aQStack_b0 [88];
  double local_58;
  double dStack_50;
  double local_48;
  double dStack_40;
  
  this = (QPainter *)painter((QPaintEngine *)param_1);
  if (this != (QPainter *)0x0) {
    pQVar4 = (QPen *)QPainter::pen(this);
    dVar7 = (double)QPen::widthF(pQVar4);
    if (dVar7 == 0.0) {
      dVar7 = 1.0;
    }
    pQVar4 = (QPen *)QPainter::pen(this);
    iVar2 = QPen::capStyle(pQVar4);
    QPainter::save(this);
    QTransform::QTransform(aQStack_b0);
    pQVar4 = (QPen *)QPainter::pen(this);
    uVar3 = QPainter::renderHints(this);
    cVar1 = QPen::isCosmetic(pQVar4);
    if ((cVar1 != '\0') ||
       (((*(byte *)(*(long *)pQVar4 + 0x40) >> 1 & 1) != 0 && ((uVar3 >> 5 & 1) != 0)))) {
      pQVar5 = (QTransform *)QPainter::transform();
      QTransform::operator=(aQStack_b0,pQVar5);
      QTransform::QTransform((QTransform *)&local_58);
      QPainter::setTransform(this,(QTransform *)&local_58,false);
    }
    QPainter::pen(this);
    QPen::brush();
    QPainter::setBrush(this,(QBrush *)&local_58);
    QBrush::~QBrush((QBrush *)&local_58);
    QPainter::setPen(this,0);
    for (lVar6 = 0; (int)lVar6 < in_w2; lVar6 = lVar6 + 1) {
      local_58 = (double)QTransform::map(aQStack_b0,(QPointF *)((ulong)(uint)param_2 + lVar6 * 0x10)
                                        );
      local_58 = local_58 - dVar7 * 0.5;
      in_d1 = in_d1 - dVar7 * 0.5;
      dStack_50 = in_d1;
      local_48 = dVar7;
      dStack_40 = dVar7;
      if (iVar2 == 0x20) {
        QPainter::drawEllipse((QRectF *)this);
      }
      else {
        QPainter::drawRects(this,(QRectF *)&local_58,1);
      }
    }
    QPainter::restore(this);
  }
  return;
}

