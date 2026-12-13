// 功能：QSGDefaultPainterNode：更新 RenderTarget。
// rea decompile_all
// name: QSGDefaultPainterNode::updateRenderTarget
// address: 0x28cb20
// body: available
// range: 0x28cb20-0x28ce7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDefaultPainterNode::updateRenderTarget() */

void __thiscall QSGDefaultPainterNode::updateRenderTarget(QSGDefaultPainterNode *this)

{
  QSGDefaultPainterNode QVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  QOpenGLFramebufferObject *pQVar6;
  QSGPainterTexture *this_00;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  if (((byte)this[0x1f8] >> 5 & 1) == 0) {
    QOpenGLContext::currentContext();
    uVar5 = QOpenGLContext::functions();
    cVar2 = QOpenGLExtensions::hasOpenGLExtension(uVar5,0x10);
    bVar3 = 0;
    if (cVar2 != '\0') {
      bVar3 = QOpenGLExtensions::hasOpenGLExtension(uVar5,0x400);
    }
    this[0x1f8] = (QSGDefaultPainterNode)
                  ((byte)this[0x1f8] & 0x80 | (byte)this[0x1f8] & 0x3f | (bVar3 & 1) << 6 | 0x20);
  }
  QVar1 = this[0x1f8];
  this[0x1f8] = (QSGDefaultPainterNode)((byte)QVar1 | 1);
  iVar4 = *(int *)(this + 0x9c);
  if ((*(int *)(this + 0x98) == 0) ||
     ((((byte)QVar1 >> 6 & 1) == 0 && (((byte)QVar1 >> 4 & 1) != 0)))) {
    *(undefined4 *)(this + 0x9c) = 0;
  }
  else {
    *(int *)(this + 0x9c) = *(int *)(this + 0x98);
  }
  if (*(int *)(this + 0x9c) != iVar4) {
    QImage::QImage(aQStack_20);
    uVar5 = *(undefined8 *)(this + 0xd0);
    *(undefined8 *)(this + 0xd0) = local_8;
    local_8 = uVar5;
    QImage::~QImage(aQStack_20);
    if (*(long **)(this + 0xa8) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0xa8) + 8))();
    }
    if (*(long **)(this + 0xb0) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0xb0) + 8))();
    }
    if (*(long **)(this + 0x1b0) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x1b0) + 8))();
    }
    *(undefined8 *)(this + 0xa8) = 0;
    *(undefined8 *)(this + 0xb0) = 0;
    *(undefined8 *)(this + 0x1b0) = 0;
  }
  if (1 < *(int *)(this + 0x9c) - 1U) {
    cVar2 = QImage::isNull();
    if ((cVar2 == '\0') && (((byte)this[0x1f9] & 1) == 0)) {
      return;
    }
    QImage::QImage(aQStack_20,this + 0x1c8,6);
    uVar5 = *(undefined8 *)(this + 0xd0);
    *(undefined8 *)(this + 0xd0) = local_8;
    local_8 = uVar5;
    QImage::~QImage(aQStack_20);
    QImage::fill(this + 0xb8,0x13);
    goto LAB_0028cd78;
  }
  if ((*(long *)(this + 0xa8) != 0) && (((byte)this[0x1f9] & 1) == 0)) {
    QOpenGLContext::format();
    iVar4 = QSurfaceFormat::samples();
    if (iVar4 == 0) {
      bVar3 = 1;
    }
    else {
      bVar3 = (byte)this[0x1f8] >> 6 & 1 ^ 1;
    }
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)aQStack_20);
    if (bVar3 != 0) {
      return;
    }
  }
  if ((*(int *)(this + 0x1c0) < 1) || (*(int *)(this + 0x1c4) < 1)) {
    updateFBOSize(this);
  }
  if (*(long **)(this + 0xa8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0xa8) + 8))();
  }
  if (*(long **)(this + 0xb0) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0xb0) + 8))();
  }
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  if (*(QSize **)(this + 0x1b0) != (QSize *)0x0) {
    QOpenGLPaintDevice::setSize(*(QSize **)(this + 0x1b0));
  }
  if (((byte)this[0x1f8] >> 4 & 1) == 0) {
LAB_0028cdec:
    QOpenGLFramebufferObjectFormat::QOpenGLFramebufferObjectFormat
              ((QOpenGLFramebufferObjectFormat *)aQStack_20);
    uVar5 = 1;
  }
  else {
    QOpenGLContext::format();
    iVar4 = QSurfaceFormat::samples();
    if (iVar4 == 0) {
      bVar3 = 0;
    }
    else {
      bVar3 = (byte)this[0x1f8] >> 6 & 1;
    }
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)aQStack_20);
    if (bVar3 == 0) goto LAB_0028cdec;
    QOpenGLFramebufferObjectFormat::QOpenGLFramebufferObjectFormat
              ((QOpenGLFramebufferObjectFormat *)aQStack_20);
    QOpenGLFramebufferObjectFormat::setAttachment((QSurfaceFormat *)aQStack_20,1);
    QOpenGLFramebufferObjectFormat::setSamples((int)(QSurfaceFormat *)aQStack_20);
    pQVar6 = operator_new(0x10);
    QOpenGLFramebufferObject::QOpenGLFramebufferObject
              (pQVar6,(QSize *)(this + 0x1c0),(QOpenGLFramebufferObjectFormat *)aQStack_20);
    *(QOpenGLFramebufferObject **)(this + 0xb0) = pQVar6;
    QOpenGLFramebufferObjectFormat::~QOpenGLFramebufferObjectFormat
              ((QOpenGLFramebufferObjectFormat *)aQStack_20);
    QOpenGLFramebufferObjectFormat::QOpenGLFramebufferObjectFormat
              ((QOpenGLFramebufferObjectFormat *)aQStack_20);
    uVar5 = 0;
  }
  QOpenGLFramebufferObjectFormat::setAttachment((QSurfaceFormat *)aQStack_20,uVar5);
  pQVar6 = operator_new(0x10);
  QOpenGLFramebufferObject::QOpenGLFramebufferObject
            (pQVar6,(QSize *)(this + 0x1c0),(QOpenGLFramebufferObjectFormat *)aQStack_20);
  *(QOpenGLFramebufferObject **)(this + 0xa8) = pQVar6;
  QOpenGLFramebufferObjectFormat::~QOpenGLFramebufferObjectFormat
            ((QOpenGLFramebufferObjectFormat *)aQStack_20);
LAB_0028cd78:
  this_00 = operator_new(0x78);
  QSGPainterTexture::QSGPainterTexture(this_00);
  if (*(int *)(this + 0x9c) == 0) {
    this_00[0x60] = (QSGPainterTexture)((byte)this_00[0x60] | 8);
    uVar5 = *(undefined8 *)(this + 0x1c8);
  }
  else {
    iVar4 = QOpenGLFramebufferObject::texture();
    QSGPlainTexture::setTextureId((QSGPlainTexture *)this_00,iVar4);
    this_00[0x60] = (QSGPainterTexture)((byte)this_00[0x60] & 0xf7);
    uVar5 = *(undefined8 *)(this + 0x1c0);
  }
  *(undefined8 *)(this_00 + 0x34) = uVar5;
  if (*(long **)(this + 0x1a8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x1a8) + 0x20))();
  }
  *(QSGPainterTexture **)(this + 0x1a8) = this_00;
  return;
}

