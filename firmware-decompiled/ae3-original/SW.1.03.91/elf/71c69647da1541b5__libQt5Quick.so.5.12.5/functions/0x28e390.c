// 功能：功能未能确认；可见对 QObject::connect、Connection 的调用。
// rea decompile_all
// name: QSGDefaultLayer::grab
// address: 0x28e390
// body: available
// range: 0x28e390-0x28ec53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDefaultLayer::grab() */

void __thiscall QSGDefaultLayer::grab(QSGDefaultLayer *this)

{
  QSize *pQVar1;
  QSGDefaultLayer *pQVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  byte bVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  QSGAbstractRenderer *pQVar14;
  QOpenGLFunctions *this_00;
  QOpenGLFramebufferObject *pQVar15;
  QSGSimpleRectNode *pQVar16;
  QSGRenderer *this_01;
  code *pcVar17;
  QSGRootNode *this_02;
  undefined8 local_40;
  undefined **local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  this_02 = *(QSGRootNode **)(this + 0x10);
  if ((this_02 == (QSGRootNode *)0x0) ||
     ((*(int *)(this + 0x38) == 0 && (*(int *)(this + 0x3c) == 0)))) {
    if (*(long **)(this + 0x58) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x58) + 8))();
    }
    if (*(long **)(this + 0x60) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x60) + 8))();
    }
    *(undefined8 *)(this + 0x58) = 0;
    *(undefined8 *)(this + 0x60) = 0;
    FUN_0028ed70(this + 0x68);
    this[0x94] = (QSGDefaultLayer)((byte)this[0x94] & 0xf7);
  }
  else {
    while( true ) {
      if (*(QSGRootNode **)(this_02 + 0x18) == (QSGRootNode *)0x0) break;
      if (*(int *)(this_02 + 0x10) == 5) goto LAB_0028e43c;
      this_02 = *(QSGRootNode **)(this_02 + 0x18);
    }
    if (*(int *)(this_02 + 0x10) == 5) {
LAB_0028e43c:
      if (*(long *)(this + 0x50) == 0) {
        uVar13 = (**(code **)(**(long **)(this + 0x88) + 0x98))();
        *(undefined8 *)(this + 0x50) = uVar13;
        QObject::connect((QSurfaceFormat *)&local_20,uVar13,"2sceneGraphChanged()",this,
                         "1markDirtyTexture()",0);
        QMetaObject::Connection::~Connection((QSurfaceFormat *)&local_20);
      }
      pQVar14 = *(QSGAbstractRenderer **)(this + 0x50);
      *(undefined8 *)(pQVar14 + 0xa8) = *(undefined8 *)(this + 0x40);
      QSGAbstractRenderer::setRootNode(pQVar14,this_02);
      QOpenGLContext::currentContext();
      this_00 = (QOpenGLFunctions *)QOpenGLContext::functions();
      iVar9 = *(int *)(this + 0x90);
      if (iVar9 == 0) {
        QOpenGLContext::format();
        iVar9 = QSurfaceFormat::samples();
        QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
      }
      if (((*(long *)(this + 0x58) == 0) ||
          (uVar13 = QOpenGLFramebufferObject::size(), *(int *)(this + 0x38) != (int)uVar13)) ||
         (*(int *)(this + 0x3c) != (int)((ulong)uVar13 >> 0x20))) {
        bVar4 = true;
      }
      else {
        QOpenGLFramebufferObject::format();
        iVar10 = QOpenGLFramebufferObjectFormat::internalTextureFormat();
        bVar4 = *(int *)(this + 0x48) != iVar10;
        QOpenGLFramebufferObjectFormat::~QOpenGLFramebufferObjectFormat
                  ((QOpenGLFramebufferObjectFormat *)&local_20);
      }
      if (*(long *)(this + 0x58) == 0) {
        bVar7 = 0;
      }
      else {
        QOpenGLFramebufferObject::format();
        cVar6 = QOpenGLFramebufferObjectFormat::mipmap();
        if (cVar6 == '\0') {
          bVar7 = (byte)this[0x94] & 1;
        }
        else {
          bVar7 = 0;
        }
        QOpenGLFramebufferObjectFormat::~QOpenGLFramebufferObjectFormat
                  ((QOpenGLFramebufferObjectFormat *)&local_20);
      }
      if (iVar9 < 2) {
        bVar5 = *(long *)(this + 0x60) != 0;
        bVar3 = false;
      }
      else {
        if (*(long *)(this + 0x60) == 0) {
          bVar3 = true;
        }
        else {
          QOpenGLFramebufferObject::format();
          iVar10 = QOpenGLFramebufferObjectFormat::samples();
          bVar3 = iVar10 != iVar9;
          QOpenGLFramebufferObjectFormat::~QOpenGLFramebufferObjectFormat
                    ((QOpenGLFramebufferObjectFormat *)&local_20);
        }
        bVar5 = false;
      }
      pQVar1 = (QSize *)(this + 0x38);
      uVar12 = (uint)(QOpenGLFramebufferObjectFormat *)&local_38;
      bVar8 = SUB81((QOpenGLFramebufferObjectFormat *)&local_38,0);
      if ((bVar7 != 0 || bVar4) || (bVar4 = false, (bool)(bVar5 | bVar3))) {
        if (((byte)this[0x94] >> 4 & 1) == 0) {
          if (iVar9 < 2) {
            this[0x94] = (QSGDefaultLayer)((byte)this[0x94] & 0xdf);
          }
          else {
            cVar6 = QOpenGLExtensions::hasOpenGLExtension(this_00,0x10);
            bVar7 = 0;
            if (cVar6 != '\0') {
              bVar7 = QOpenGLExtensions::hasOpenGLExtension(this_00,0x400);
            }
            this[0x94] = (QSGDefaultLayer)
                         ((byte)this[0x94] & 0xc0 | (byte)this[0x94] & 0x1f | (bVar7 & 1) << 5);
          }
          this[0x94] = (QSGDefaultLayer)((byte)this[0x94] | 0x10);
        }
        pQVar2 = this + 0x68;
        if (((byte)this[0x94] >> 5 & 1) == 0) {
          QOpenGLFramebufferObjectFormat::QOpenGLFramebufferObjectFormat
                    ((QOpenGLFramebufferObjectFormat *)&local_38);
          QOpenGLFramebufferObjectFormat::setInternalTextureFormat(uVar12);
          QOpenGLFramebufferObjectFormat::setMipmap(bVar8);
          if (((byte)this[0x94] >> 2 & 1) == 0) {
            if (*(long **)(this + 0x58) != (long *)0x0) {
              (**(code **)(**(long **)(this + 0x58) + 8))();
            }
            if (*(long **)(this + 0x60) != (long *)0x0) {
              (**(code **)(**(long **)(this + 0x60) + 8))();
            }
            pQVar15 = operator_new(0x10);
            QOpenGLFramebufferObject::QOpenGLFramebufferObject
                      (pQVar15,pQVar1,(QOpenGLFramebufferObjectFormat *)&local_38);
            *(QOpenGLFramebufferObject **)(this + 0x58) = pQVar15;
            *(undefined8 *)(this + 0x60) = 0;
            uVar11 = QOpenGLFramebufferObject::texture();
            QOpenGLFunctions::glBindTexture(this_00,0xde1,uVar11);
            QSGTexture::updateBindOptions((QSGTexture *)this,true);
            (**(code **)(**(long **)(this + 0x88) + 0xb8))
                      ((QSurfaceFormat *)&local_20,*(long **)(this + 0x88),
                       *(undefined8 *)(this + 0x58));
            FUN_0028eda0(pQVar2,(QSurfaceFormat *)&local_20);
            bVar4 = false;
            FUN_0028ed08((QSurfaceFormat *)&local_20);
          }
          else {
            if (*(long **)(this + 0x60) != (long *)0x0) {
              (**(code **)(**(long **)(this + 0x60) + 8))();
            }
            pQVar15 = operator_new(0x10);
            QOpenGLFramebufferObject::QOpenGLFramebufferObject
                      (pQVar15,pQVar1,(QOpenGLFramebufferObjectFormat *)&local_38);
            *(QOpenGLFramebufferObject **)(this + 0x60) = pQVar15;
            uVar11 = QOpenGLFramebufferObject::texture();
            QOpenGLFunctions::glBindTexture(this_00,0xde1,uVar11);
            QSGTexture::updateBindOptions((QSGTexture *)this,true);
            (**(code **)(**(long **)(this + 0x88) + 0xb8))
                      ((QSurfaceFormat *)&local_20,*(long **)(this + 0x88),
                       *(undefined8 *)(this + 0x60));
            bVar4 = true;
            FUN_0028eda0(pQVar2,(QSurfaceFormat *)&local_20);
            FUN_0028ed08((QSurfaceFormat *)&local_20);
          }
          QOpenGLFramebufferObjectFormat::~QOpenGLFramebufferObjectFormat
                    ((QOpenGLFramebufferObjectFormat *)&local_38);
        }
        else {
          if (*(long **)(this + 0x60) != (long *)0x0) {
            (**(code **)(**(long **)(this + 0x60) + 8))();
          }
          QOpenGLFramebufferObjectFormat::QOpenGLFramebufferObjectFormat
                    ((QOpenGLFramebufferObjectFormat *)&local_38);
          QOpenGLFramebufferObjectFormat::setInternalTextureFormat(uVar12);
          QOpenGLFramebufferObjectFormat::setSamples(uVar12);
          pQVar15 = operator_new(0x10);
          QOpenGLFramebufferObject::QOpenGLFramebufferObject
                    (pQVar15,pQVar1,(QOpenGLFramebufferObjectFormat *)&local_38);
          pcVar17 = *(code **)(**(long **)(this + 0x88) + 0xb8);
          *(QOpenGLFramebufferObject **)(this + 0x60) = pQVar15;
          (*pcVar17)((QSurfaceFormat *)&local_20,*(long **)(this + 0x88),pQVar15);
          bVar4 = true;
          FUN_0028eda0(pQVar2,(QSurfaceFormat *)&local_20);
          FUN_0028ed08((QSurfaceFormat *)&local_20);
          QOpenGLFramebufferObjectFormat::~QOpenGLFramebufferObjectFormat
                    ((QOpenGLFramebufferObjectFormat *)&local_38);
        }
      }
      if ((((byte)this[0x94] >> 2 & 1) != 0) && (*(long *)(this + 0x60) == 0)) {
        QOpenGLFramebufferObject::format();
        pQVar15 = operator_new(0x10);
        QOpenGLFramebufferObject::QOpenGLFramebufferObject
                  (pQVar15,pQVar1,(QOpenGLFramebufferObjectFormat *)&local_20);
        *(QOpenGLFramebufferObject **)(this + 0x60) = pQVar15;
        QOpenGLFramebufferObjectFormat::~QOpenGLFramebufferObjectFormat
                  ((QOpenGLFramebufferObjectFormat *)&local_20);
        uVar11 = QOpenGLFramebufferObject::texture();
        QOpenGLFunctions::glBindTexture(this_00,0xde1,uVar11);
        QSGTexture::updateBindOptions((QSGTexture *)this,true);
      }
      QSGNode::markDirty((QSGNode *)this_02,0x8000);
      (**(code **)(**(long **)(this + 0x50) + 0x68))(*(long **)(this + 0x50),this_02,0x8000);
      cVar6 = FUN_0028df40();
      if (cVar6 != '\0') {
        if (*(long *)(this + 0x80) == 0) {
          pQVar16 = operator_new(0x140);
          QSGSimpleRectNode::QSGSimpleRectNode(pQVar16);
          *(QSGSimpleRectNode **)(this + 0x80) = pQVar16;
        }
        local_20 = 0.0;
        dStack_18 = 0.0;
        local_10 = (double)*(int *)(this + 0x38);
        dStack_8 = (double)*(int *)(this + 0x3c);
        QSGSimpleRectNode::setRect(*(QSGSimpleRectNode **)(this + 0x80),(QRectF *)&local_20);
        pQVar16 = *(QSGSimpleRectNode **)(this + 0x80);
        QColor::setRgb((int)(QSurfaceFormat *)&local_20,0xff,0,0x80);
        QSGSimpleRectNode::setColor(pQVar16,(QColor *)&local_20);
        QSGNode::appendChildNode((QSGNode *)this_02,*(QSGNode **)(this + 0x80));
      }
      pQVar14 = *(QSGAbstractRenderer **)(this + 0x50);
      this[0x94] = (QSGDefaultLayer)((byte)this[0x94] & 0xf7);
      local_38 = (undefined **)0x0;
      FUN_0028eccc((QSurfaceFormat *)&local_20,(QOpenGLFramebufferObjectFormat *)&local_38,pQVar1);
      QSGAbstractRenderer::setDeviceRect(pQVar14,(QRect *)&local_20);
      pQVar14 = *(QSGAbstractRenderer **)(this + 0x50);
      local_38 = (undefined **)0x0;
      FUN_0028eccc((QSurfaceFormat *)&local_20,(QOpenGLFramebufferObjectFormat *)&local_38,pQVar1);
      QSGAbstractRenderer::setViewportRect(pQVar14,(QRect *)&local_20);
      local_20 = *(double *)(this + 0x18);
      if ((char)this[0x94] < '\0') {
        local_20 = local_20 + *(double *)(this + 0x28);
      }
      dStack_8 = *(double *)(this + 0x30);
      dStack_18 = *(double *)(this + 0x20);
      if (((byte)this[0x95] & 1) != 0) {
        dStack_18 = dStack_18 + dStack_8;
      }
      local_10 = *(double *)(this + 0x28);
      if ((char)this[0x94] < '\0') {
        local_10 = -local_10;
      }
      if (((byte)this[0x95] & 1) != 0) {
        dStack_8 = -dStack_8;
      }
      QSGAbstractRenderer::setProjectionMatrixToRect
                (*(QSGAbstractRenderer **)(this + 0x50),(QRectF *)&local_20);
      pQVar14 = *(QSGAbstractRenderer **)(this + 0x50);
      QColor::QColor((QColor *)&local_38,0x13);
      QSGAbstractRenderer::setClearColor(pQVar14,(QColor *)&local_38);
      this_01 = *(QSGRenderer **)(this + 0x50);
      local_28 = *(undefined8 *)(this + 0x68);
      if (((byte)this[0x94] >> 5 & 1) == 0) {
        if (((byte)this[0x94] >> 2 & 1) == 0) {
          uStack_30 = *(undefined8 *)(this + 0x58);
          local_38 = &PTR_FUN_0042e1c0;
          QSGRenderer::renderScene(this_01,(QSGBindable *)&local_38);
          FUN_0028de4c((QOpenGLFramebufferObjectFormat *)&local_38);
        }
        else {
          uStack_30 = *(undefined8 *)(this + 0x60);
          local_38 = &PTR_FUN_0042e1c0;
          QSGRenderer::renderScene(this_01,(QSGBindable *)&local_38);
          FUN_0028de4c((QOpenGLFramebufferObjectFormat *)&local_38);
          if (bVar4) {
            if (*(long **)(this + 0x58) != (long *)0x0) {
              (**(code **)(**(long **)(this + 0x58) + 8))();
            }
            QOpenGLFramebufferObjectFormat::QOpenGLFramebufferObjectFormat
                      ((QOpenGLFramebufferObjectFormat *)&local_38);
            QOpenGLFramebufferObjectFormat::setAttachment
                      ((QOpenGLFramebufferObjectFormat *)&local_38,1);
            QOpenGLFramebufferObjectFormat::setInternalTextureFormat(uVar12);
            QOpenGLFramebufferObjectFormat::setMipmap(bVar8);
            pQVar15 = operator_new(0x10);
            QOpenGLFramebufferObject::QOpenGLFramebufferObject
                      (pQVar15,pQVar1,(QOpenGLFramebufferObjectFormat *)&local_38);
            *(QOpenGLFramebufferObject **)(this + 0x58) = pQVar15;
            uVar12 = QOpenGLFramebufferObject::texture();
            QOpenGLFunctions::glBindTexture(this_00,0xde1,uVar12);
            QSGTexture::updateBindOptions((QSGTexture *)this,true);
            QOpenGLFramebufferObjectFormat::~QOpenGLFramebufferObjectFormat
                      ((QOpenGLFramebufferObjectFormat *)&local_38);
          }
          uVar13 = *(undefined8 *)(this + 0x58);
          *(undefined8 *)(this + 0x58) = *(undefined8 *)(this + 0x60);
          *(undefined8 *)(this + 0x60) = uVar13;
        }
      }
      else {
        uStack_30 = *(undefined8 *)(this + 0x60);
        local_38 = &PTR_FUN_0042e1c0;
        QSGRenderer::renderScene(this_01,(QSGBindable *)&local_38);
        FUN_0028de4c((QOpenGLFramebufferObjectFormat *)&local_38);
        if (bVar4) {
          if (*(long **)(this + 0x58) != (long *)0x0) {
            (**(code **)(**(long **)(this + 0x58) + 8))();
          }
          QOpenGLFramebufferObjectFormat::QOpenGLFramebufferObjectFormat
                    ((QOpenGLFramebufferObjectFormat *)&local_38);
          QOpenGLFramebufferObjectFormat::setInternalTextureFormat(uVar12);
          QOpenGLFramebufferObjectFormat::setAttachment
                    ((QOpenGLFramebufferObjectFormat *)&local_38,0);
          QOpenGLFramebufferObjectFormat::setMipmap(bVar8);
          QOpenGLFramebufferObjectFormat::setSamples(uVar12);
          pQVar15 = operator_new(0x10);
          QOpenGLFramebufferObject::QOpenGLFramebufferObject
                    (pQVar15,pQVar1,(QOpenGLFramebufferObjectFormat *)&local_38);
          *(QOpenGLFramebufferObject **)(this + 0x58) = pQVar15;
          uVar12 = QOpenGLFramebufferObject::texture();
          QOpenGLFunctions::glBindTexture(this_00,0xde1,uVar12);
          QSGTexture::updateBindOptions((QSGTexture *)this,true);
          QOpenGLFramebufferObjectFormat::~QOpenGLFramebufferObjectFormat
                    ((QOpenGLFramebufferObjectFormat *)&local_38);
        }
        local_40 = 0;
        FUN_0028eccc((QOpenGLFramebufferObjectFormat *)&local_38,&local_40,pQVar1);
        QOpenGLFramebufferObject::blitFramebuffer
                  (*(QOpenGLFramebufferObject **)(this + 0x58),(QRect *)&local_38,
                   *(QOpenGLFramebufferObject **)(this + 0x60),(QRect *)&local_38,0x4000,0x2600);
      }
      if (((byte)this[0x94] & 1) != 0) {
        uVar12 = (**(code **)(*(long *)this + 0x60))(this);
        QOpenGLFunctions::glBindTexture(this_00,0xde1,uVar12);
        (**(code **)(*(long *)this_00 + 0x260))(0xde1);
      }
      QSGNode::markDirty((QSGNode *)this_02,0x8000);
      cVar6 = FUN_0028df40();
      if (cVar6 != '\0') {
        QSGNode::removeChildNode((QSGNode *)this_02,*(QSGNode **)(this + 0x80));
      }
      if (((byte)this[0x94] >> 2 & 1) != 0) {
        (**(code **)(*(long *)this + 0x110))(this);
      }
    }
  }
  return;
}

