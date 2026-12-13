// 功能：功能未能确认；可见对 QPainter::QPainter、QImage::isNull 的调用。
// rea decompile_all
// name: QSGDefaultPainterNode::paint
// address: 0x28c3ac
// body: available
// range: 0x28c3ac-0x28c6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDefaultPainterNode::paint() */

void __thiscall QSGDefaultPainterNode::paint(QSGDefaultPainterNode *this)

{
  char cVar1;
  QOpenGLPaintDevice *this_00;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  QPainter aQStack_48 [8];
  int local_40 [4];
  undefined1 local_30 [16];
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  cVar1 = FUN_0028cf84(this + 0x1d0);
  if (cVar1 == '\0') {
    iVar5 = *(int *)(this + 0x1d0);
    iVar4 = *(int *)(this + 0x1d4);
    iVar3 = *(int *)(this + 0x1d8);
    iVar2 = *(int *)(this + 0x1dc);
  }
  else {
    iVar4 = 0;
    iVar5 = 0;
    iVar3 = *(int *)(this + 0x1b8) + -1;
    iVar2 = *(int *)(this + 0x1bc) + -1;
  }
  QPainter::QPainter(aQStack_48);
  if (*(int *)(this + 0x9c) == 0) {
    cVar1 = QImage::isNull();
    if (cVar1 != '\0') goto LAB_0028c684;
  }
  else {
    if (*(long *)(this + 0x1b0) == 0) {
      this_00 = operator_new(0x20);
      QOpenGLPaintDevice::QOpenGLPaintDevice(this_00,(QSize *)(this + 0x1c0));
      *(QOpenGLPaintDevice **)(this + 0x1b0) = this_00;
      QOpenGLPaintDevice::setPaintFlipped(SUB81(this_00,0));
    }
    QOpenGLFramebufferObject::bind();
  }
  QPainter::begin((QPaintDevice *)aQStack_48);
  if (((byte)this[0x1f8] >> 4 & 1) != 0) {
    QPainter::setRenderHints(aQStack_48,7,1);
  }
  dVar6 = *(double *)(this + 0x1f0);
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = -1;
  local_40[3] = -1;
  local_30._0_8_ = 0;
  local_30._8_8_ = 0xffffffffffffffff;
  dVar8 = (double)((iVar3 - iVar5) + 1);
  dVar7 = (double)((iVar2 - iVar4) + 1);
  if (dVar6 == 1.0) {
    dVar9 = (double)*(int *)(this + 0x1c8) / (double)*(int *)(this + 0x1b8);
    dVar6 = (double)*(int *)(this + 0x1cc) / (double)*(int *)(this + 0x1bc);
    QPainter::scale(dVar9,dVar6);
    local_20 = (double)iVar5 * dVar9;
    dStack_18 = (double)iVar4 * dVar6;
    local_10 = dVar8 * dVar9;
    dStack_8 = dVar7 * dVar6;
    local_40[1] = iVar4;
    local_40[0] = iVar5;
    local_40[3] = iVar2;
    local_40[2] = iVar3;
    local_30 = QRectF::toAlignedRect();
  }
  else {
    QPainter::scale(dVar6,dVar6);
    local_30._4_4_ = iVar4;
    local_30._0_4_ = iVar5;
    dVar6 = *(double *)(this + 0x1f0);
    local_30._12_4_ = iVar2;
    local_30._8_4_ = iVar3;
    dVar10 = (double)iVar5 / dVar6;
    dVar9 = (double)iVar4 / dVar6;
    local_40[0] = (int)dVar10;
    local_40[1] = (int)dVar9;
    local_40[3] = (int)((dVar7 / dVar6 + dVar9) - (double)local_40[1]) + local_40[1] + -1;
    local_40[2] = (int)((dVar8 / dVar6 + dVar10) - (double)local_40[0]) + local_40[0] + -1;
  }
  cVar1 = FUN_0028cf84(this + 0x1d0);
  if (cVar1 == '\0') {
    QPainter::setClipRect(aQStack_48,(QColor *)local_40,1);
  }
  QPainter::setCompositionMode(aQStack_48,3);
  QPainter::fillRect((QRect *)aQStack_48,(QColor *)local_40);
  QPainter::setCompositionMode(aQStack_48,0);
  (**(code **)(**(long **)(this + 0xa0) + 0x168))(*(long **)(this + 0xa0),aQStack_48);
  QPainter::end();
  if (*(int *)(this + 0x9c) == 0) {
    QSGPlainTexture::setImage(*(QSGPlainTexture **)(this + 0x1a8),(QImage *)(this + 0xb8));
    *(undefined1 (*) [16])(*(long *)(this + 0x1a8) + 100) = local_30;
  }
  else if (*(QOpenGLFramebufferObject **)(this + 0xb0) != (QOpenGLFramebufferObject *)0x0) {
    QOpenGLFramebufferObject::blitFramebuffer
              (*(QOpenGLFramebufferObject **)(this + 0xa8),(QRect *)local_30,
               *(QOpenGLFramebufferObject **)(this + 0xb0),(QRect *)local_30,0x4000,0x2600);
  }
  if ((*(long *)(this + 0xb0) != 0) || (*(long *)(this + 0xa8) != 0)) {
    QOpenGLFramebufferObject::release();
  }
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x1d8) = 0xffffffffffffffff;
LAB_0028c684:
  QPainter::~QPainter(aQStack_48);
  return;
}

