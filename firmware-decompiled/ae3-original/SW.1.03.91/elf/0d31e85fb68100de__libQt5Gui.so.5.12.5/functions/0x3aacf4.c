// 功能：功能未能确认；可见对 QOpenGLPaintDevice::context、QOpenGLContext::currentContext 的调用。
// rea decompile_all
// name: QOpenGL2PaintEngineEx::begin
// address: 0x3aacf4
// body: available
// range: 0x3aacf4-0x3ab0d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGL2PaintEngineEx::begin(QPaintDevice*) */

undefined8 __thiscall
QOpenGL2PaintEngineEx::begin(QOpenGL2PaintEngineEx *this,QPaintDevice *param_1)

{
  QOpenGLFunctions *this_00;
  QOpenGLVertexArrayObject *this_01;
  QOpenGLBuffer *pQVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  QOpenGLEngineShaderManager *this_02;
  long lVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  lVar9 = *(long *)(this + 0x18);
  *(QPaintDevice **)(lVar9 + 0x218) = param_1;
  if (param_1 == (QPaintDevice *)0x0) {
    return 0;
  }
  (**(code **)(*(long *)param_1 + 0x40))(param_1);
  lVar6 = QOpenGLPaintDevice::context(*(QOpenGLPaintDevice **)(lVar9 + 0x218));
  lVar7 = QOpenGLContext::currentContext();
  if ((lVar6 != lVar7) ||
     (lVar6 = QOpenGLPaintDevice::context(*(QOpenGLPaintDevice **)(lVar9 + 0x218)), lVar6 == 0)) {
    local_20 = 2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,
               "QPainter::begin(): QOpenGLPaintDevice\'s context needs to be current");
    return 0;
  }
  lVar7 = *(long *)(lVar9 + 0x228);
  lVar6 = QOpenGLContext::currentContext();
  if (lVar7 == lVar6) {
    if ((*(long *)(lVar9 + 0x228) == 0) || (lVar6 = QOpenGLContext::currentContext(), lVar6 == 0))
    goto LAB_003aae0c;
    QOpenGLContext::format();
    QOpenGLContext::currentContext();
    QOpenGLContext::format();
    cVar3 = operator!=((QSurfaceFormat *)&local_28,(QSurfaceFormat *)&local_20);
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_28);
    if (cVar3 == '\0') goto LAB_003aae0c;
  }
  QOpenGLBuffer::destroy((QOpenGLBuffer *)(lVar9 + 0x3b0));
  QOpenGLBuffer::destroy((QOpenGLBuffer *)(lVar9 + 0x3b8));
  QOpenGLBuffer::destroy((QOpenGLBuffer *)(lVar9 + 0x3c0));
  QOpenGLBuffer::destroy((QOpenGLBuffer *)(lVar9 + 0x3c8));
  QOpenGLVertexArrayObject::destroy((QOpenGLVertexArrayObject *)(lVar9 + 0x3a0));
LAB_003aae0c:
  lVar6 = QOpenGLContext::currentContext();
  *(long *)(lVar9 + 0x228) = lVar6;
  this_00 = (QOpenGLFunctions *)(lVar9 + 0x200);
  *(QOpenGL2PaintEngineEx **)(*(long *)(lVar6 + 8) + 0xe8) = this;
  (**(code **)(**(long **)(*(long *)(lVar9 + 0x218) + 0x18) + 0x10))();
  QOpenGLFunctions::initializeOpenGLFunctions(this_00);
  QOpenGLContext::format();
  iVar5 = QSurfaceFormat::profile((QSurfaceFormat *)&local_28);
  if (iVar5 == 1) {
    QOpenGLContext::format();
    uVar8 = QSurfaceFormat::version((QSurfaceFormat *)&local_20);
    if (((int)uVar8 < 3) || (((int)uVar8 == 3 && ((int)((ulong)uVar8 >> 0x20) < 2)))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
  }
  else {
    bVar2 = false;
  }
  QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_28);
  if (bVar2) {
    this_01 = (QOpenGLVertexArrayObject *)(lVar9 + 0x3a0);
    cVar3 = QOpenGLVertexArrayObject::isCreated(this_01);
    if ((cVar3 == '\0') && (cVar3 = QOpenGLVertexArrayObject::create(this_01), cVar3 != '\0')) {
      pQVar1 = (QOpenGLBuffer *)(lVar9 + 0x3b0);
      QOpenGLVertexArrayObject::bind(this_01);
      cVar3 = QOpenGLBuffer::isCreated(pQVar1);
      if (cVar3 == '\0') {
        QOpenGLBuffer::create(pQVar1);
        QOpenGLBuffer::setUsagePattern(pQVar1,0x88e0);
      }
      pQVar1 = (QOpenGLBuffer *)(lVar9 + 0x3b8);
      cVar3 = QOpenGLBuffer::isCreated(pQVar1);
      if (cVar3 == '\0') {
        QOpenGLBuffer::create(pQVar1);
        QOpenGLBuffer::setUsagePattern(pQVar1,0x88e0);
      }
      pQVar1 = (QOpenGLBuffer *)(lVar9 + 0x3c0);
      cVar3 = QOpenGLBuffer::isCreated(pQVar1);
      if (cVar3 == '\0') {
        QOpenGLBuffer::create(pQVar1);
        QOpenGLBuffer::setUsagePattern(pQVar1,0x88e0);
      }
      pQVar1 = (QOpenGLBuffer *)(lVar9 + 0x3c8);
      cVar3 = QOpenGLBuffer::isCreated(pQVar1);
      if (cVar3 == '\0') {
        QOpenGLBuffer::create(pQVar1);
        QOpenGLBuffer::setUsagePattern(pQVar1,0x88e0);
      }
    }
  }
  *(undefined1 *)(lVar9 + 0x238) = 0;
  *(undefined1 *)(lVar9 + 0x239) = 0;
  *(undefined1 *)(lVar9 + 0x23a) = 0;
  uVar8 = QOpenGLPaintDevice::size(*(QOpenGLPaintDevice **)(lVar9 + 0x218));
  *(int *)(lVar9 + 0x220) = (int)uVar8;
  *(undefined4 *)(lVar9 + 0x230) = 2;
  *(undefined1 *)(lVar9 + 0x23b) = 1;
  *(int *)(lVar9 + 0x224) = (int)((ulong)uVar8 >> 0x20);
  *(undefined1 *)(lVar9 + 0x23c) = 1;
  *(undefined1 *)(lVar9 + 0x23d) = 1;
  *(undefined1 *)(lVar9 + 0x23e) = 1;
  *(undefined1 *)(lVar9 + 0x23f) = 1;
  *(undefined1 *)(lVar9 + 0x240) = 1;
  *(undefined1 *)(lVar9 + 0x3d0) = 1;
  QPaintEngine::systemClip();
  bVar4 = QRegion::isEmpty((QRegion *)&local_20);
  *(byte *)(lVar9 + 0x242) = bVar4 ^ 1;
  QRegion::~QRegion((QRegion *)&local_20);
  QBrush::QBrush((QBrush *)&local_20);
  uVar8 = *(undefined8 *)(lVar9 + 0x268);
  *(undefined8 *)(lVar9 + 0x268) = local_20;
  local_20 = uVar8;
  QBrush::~QBrush((QBrush *)&local_20);
  local_20 = 0;
  local_18 = CONCAT44(*(int *)(lVar9 + 0x224) + -1,*(int *)(lVar9 + 0x220) + -1);
  QRegion::QRegion((QRegion *)&local_28,(QSurfaceFormat *)&local_20,0);
  uVar8 = *(undefined8 *)(lVar9 + 0x248);
  *(undefined8 *)(lVar9 + 0x248) = local_28;
  local_28 = uVar8;
  QRegion::~QRegion((QRegion *)&local_28);
  *(undefined1 *)(lVar9 + 0x241) = 1;
  this_02 = operator_new(0xa0);
  QOpenGLEngineShaderManager::QOpenGLEngineShaderManager
            (this_02,*(QOpenGLContext **)(lVar9 + 0x228));
  *(QOpenGLEngineShaderManager **)(lVar9 + 0x210) = this_02;
  QOpenGLFunctions::glDisable(this_00,0xb90);
  QOpenGLFunctions::glDisable(this_00,0xb71);
  QOpenGLFunctions::glDisable(this_00,0xc11);
  *(undefined4 *)(lVar9 + 0x234) = 2;
  QOpenGLPaintDevice::context(*(QOpenGLPaintDevice **)(lVar9 + 0x218));
  QOpenGLContext::format();
  iVar5 = QSurfaceFormat::samples((QSurfaceFormat *)&local_20);
  *(bool *)(lVar9 + 0x3d1) = 1 < iVar5;
  QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
  return 1;
}

