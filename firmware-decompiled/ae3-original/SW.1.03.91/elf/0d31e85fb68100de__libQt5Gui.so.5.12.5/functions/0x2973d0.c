// 功能：QTextLayout：绘制 Cursor。
// rea decompile_all
// name: QTextLayout::drawCursor
// address: 0x2973d0
// body: available
// range: 0x2973d0-0x2976b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextLayout::drawCursor(QPainter*, QPointF const&, int, int) const */

void __thiscall
QTextLayout::drawCursor
          (QTextLayout *this,QPainter *param_1,QPointF *param_2,int param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  long lVar7;
  ulong uVar8;
  QTransform *this_00;
  QTextEngine *pQVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  int local_3c;
  QBrush aQStack_38 [8];
  int local_30 [2];
  long *local_28;
  double local_20;
  double dStack_18;
  double local_10;
  double local_8;
  
  pQVar9 = *(QTextEngine **)this;
  if (*(int *)(*(long *)pQVar9 + 4) == 0) {
    return;
  }
  if (*(long *)(pQVar9 + 0x98) == 0) {
    QTextEngine::itemize(pQVar9);
  }
  pQVar9 = *(QTextEngine **)this;
  dVar15 = *(double *)param_2;
  dVar14 = *(double *)(param_2 + 8);
  dVar13 = *(double *)(pQVar9 + 0x80);
  dVar16 = *(double *)(pQVar9 + 0x88);
  iVar11 = *(int *)(*(long *)(*(long *)(pQVar9 + 0x98) + 0x58) + 4);
  if (param_3 < iVar11) {
    iVar11 = param_3;
  }
  if (iVar11 < 0) {
    iVar11 = 0;
  }
  local_30[0] = QTextEngine::lineNumberForTextPosition(pQVar9,iVar11);
  if (local_30[0] < 0) {
    local_30[0] = 0;
  }
  local_28 = *(long **)this;
  if (*(int *)(*local_28 + 4) <= local_30[0]) {
    return;
  }
  piVar6 = (int *)FUN_0029813c();
  local_3c = iVar11;
  dVar12 = (double)QTextLine::cursorToX((QTextLine *)local_30,&local_3c,0);
  pQVar9 = *(QTextEngine **)this;
  dVar12 = dVar15 + dVar13 + dVar12;
  cVar2 = FUN_002980e0(pQVar9);
  if (cVar2 == '\0') {
    iVar11 = iVar11 + -1;
  }
  else {
    iVar11 = iVar11 - (uint)((int)((long)((ulong)(uint)piVar6[10] << 0x24) >> 0x24) + piVar6[8] ==
                            iVar11);
  }
  iVar4 = QTextEngine::findItem(pQVar9,iVar11,0);
  iVar10 = *piVar6;
  iVar11 = piVar6[1];
  bVar3 = QTextEngine::isRightToLeft(*(QTextEngine **)this);
  if (-1 < iVar4) {
    lVar7 = FUN_0029073c(*(undefined8 *)(*(long *)this + 0x98),iVar4);
    if (0 < *(int *)(lVar7 + 0x10)) {
      iVar11 = *(int *)(lVar7 + 0x10);
    }
    bVar3 = *(byte *)(lVar7 + 6) & 1;
    if (0 < *(int *)(lVar7 + 0xc)) {
      iVar10 = *(int *)(lVar7 + 0xc);
    }
  }
  dVar13 = dVar14 + dVar16 + (double)((piVar6[4] + piVar6[1]) - iVar11) * 0.015625;
  uVar8 = QPainter::renderHints(param_1);
  if ((uVar8 & 1) == 0) {
    this_00 = (QTransform *)QPainter::transform();
    iVar4 = QTransform::type(this_00);
    if (1 < iVar4) {
      bVar1 = true;
      QPainter::setRenderHint(param_1,1,1);
      goto LAB_00297580;
    }
  }
  bVar1 = false;
LAB_00297580:
  uVar5 = QPainter::compositionMode(param_1);
  lVar7 = QPainter::paintEngine(param_1);
  if ((*(uint *)(lVar7 + 0x10) >> 0x11 & 1) != 0) {
    QPainter::setCompositionMode(param_1,0x25);
  }
  local_10 = (double)param_4;
  local_8 = (double)(iVar10 + iVar11) * 0.015625;
  local_20 = dVar12;
  dStack_18 = dVar13;
  QPainter::pen(param_1);
  QPen::brush();
  QPainter::fillRect(param_1,(QRectF *)&local_20,aQStack_38);
  QBrush::~QBrush(aQStack_38);
  QPainter::setCompositionMode(param_1,uVar5);
  if (bVar1) {
    QPainter::setRenderHint(param_1,1,0);
  }
  if ((*(byte *)(*(long *)(*(long *)this + 0x98) + 0x54) & 1) != 0) {
    iVar11 = -1;
    if (bVar3 == 0) {
      iVar11 = 1;
    }
    dVar14 = (double)(iVar11 << 1) + dVar12;
    local_20 = dVar12;
    dStack_18 = dVar13;
    local_10 = dVar14;
    local_8 = dVar13 + 2.0;
    QPainter::drawLines(param_1,(QLineF *)&local_20,1);
    dStack_18 = dVar13 + 4.0;
    local_20 = dVar12;
    local_10 = dVar14;
    local_8 = dVar13 + 2.0;
    QPainter::drawLines(param_1,(QLineF *)&local_20,1);
  }
  return;
}

