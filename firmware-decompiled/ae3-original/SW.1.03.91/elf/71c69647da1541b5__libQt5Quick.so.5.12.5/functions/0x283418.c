// 功能：QSGDefaultDistanceFieldGlyphCache：调整大小 Texture。
// rea decompile_all
// name: QSGDefaultDistanceFieldGlyphCache::resizeTexture
// address: 0x283418
// body: available
// range: 0x283418-0x283ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDefaultDistanceFieldGlyphCache::resizeTexture(QSGDefaultDistanceFieldGlyphCache::TextureInfo*,
   int, int) */

void __thiscall
QSGDefaultDistanceFieldGlyphCache::resizeTexture
          (QSGDefaultDistanceFieldGlyphCache *this,TextureInfo *param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  QOpenGLSharedResource *this_00;
  QOpenGLContextGroup *pQVar5;
  int iVar6;
  long *plVar7;
  uchar local_24;
  uchar local_23;
  uchar local_22;
  uchar local_21;
  uint local_20;
  uint local_1c;
  ulong local_18;
  undefined8 local_10;
  int local_8;
  int local_4;
  
  QOpenGLContext::currentContext();
  iVar1 = *(int *)(param_1 + 4);
  iVar6 = *(int *)(param_1 + 8);
  if (param_2 != iVar1 || param_3 != iVar6) {
    local_20 = *(uint *)param_1;
    createTexture(this,param_1,param_2,param_3);
    if (local_20 != 0) {
      QSGDistanceFieldGlyphCache::updateTexture
                ((QSGDistanceFieldGlyphCache *)this,local_20,*(uint *)param_1,(QSize *)(param_1 + 4)
                );
      cVar2 = useTextureResizeWorkaround();
      if (cVar2 == '\0') {
        if (*(long *)(this + 0x80) == 0) {
          FUN_002857cc(this);
        }
        if (*(long *)(this + 0xa0) == 0) {
          (**(code **)(**(long **)(this + 0xa8) + 0x268))(1,&local_10);
          this_00 = operator_new(0x20);
          iVar3 = (int)local_10;
          pQVar5 = (QOpenGLContextGroup *)QOpenGLContext::shareGroup();
          QOpenGLSharedResource::QOpenGLSharedResource(this_00,pQVar5);
          *(QOpenGLSharedResource **)(this + 0xa0) = this_00;
          *(int *)(this_00 + 0x10) = iVar3;
          *(code **)this_00 = QGlyphRun::QGlyphRun;
          *(code **)(this_00 + 0x18) = FUN_00282e14;
        }
        plVar7 = *(long **)(this + 0xa8);
        iVar3 = *(int *)(*(long *)(this + 0xa0) + 0x10);
        if (iVar3 == 0) {
          QOpenGLContext::currentContext();
          iVar3 = QOpenGLContext::defaultFramebufferObject();
        }
        (**(code **)(*plVar7 + 0x198))(0x8d40,iVar3);
        (**(code **)(**(long **)(this + 0xa8) + 0xa8))(1,&local_1c);
        QOpenGLFunctions::glBindTexture(*(QOpenGLFunctions **)(this + 0xa8),0xde1,local_1c);
        QOpenGLFunctions::glTexParameteri(*(QOpenGLFunctions **)(this + 0xa8),0xde1,0x2801,0x2600);
        QOpenGLFunctions::glTexParameteri(*(QOpenGLFunctions **)(this + 0xa8),0xde1,0x2800,0x2600);
        QOpenGLFunctions::glTexParameteri(*(QOpenGLFunctions **)(this + 0xa8),0xde1,0x2802,0x812f);
        QOpenGLFunctions::glTexParameteri(*(QOpenGLFunctions **)(this + 0xa8),0xde1,0x2803,0x812f);
        (**(code **)(**(long **)(this + 0xa8) + 0x140))
                  (0xde1,0,0x1908,iVar1,iVar6,0,0x1908,0x1401,0);
        QOpenGLFunctions::glBindTexture(*(QOpenGLFunctions **)(this + 0xa8),0xde1,0);
        (**(code **)(**(long **)(this + 0xa8) + 0x250))(0x8d40,0x8ce0,0xde1,local_1c,0);
        (**(code **)(**(long **)(this + 0xa8) + 0x178))(0x84c0);
        QOpenGLFunctions::glBindTexture(*(QOpenGLFunctions **)(this + 0xa8),0xde1,local_20);
        QOpenGLFunctions::glGetBooleanv(*(QOpenGLFunctions **)(this + 0xa8),0xb90,&local_24);
        QOpenGLFunctions::glGetBooleanv(*(QOpenGLFunctions **)(this + 0xa8),0xb71,&local_23);
        QOpenGLFunctions::glGetBooleanv(*(QOpenGLFunctions **)(this + 0xa8),0xc11,&local_22);
        QOpenGLFunctions::glGetBooleanv(*(QOpenGLFunctions **)(this + 0xa8),0xbe2,&local_21);
        QOpenGLFunctions::glGetIntegerv(*(QOpenGLFunctions **)(this + 0xa8),0xba2,(int *)&local_10);
        QOpenGLFunctions::glGetIntegerv(*(QOpenGLFunctions **)(this + 0xa8),0x8b8d,(int *)&local_18)
        ;
        QOpenGLFunctions::glDisable(*(QOpenGLFunctions **)(this + 0xa8),0xb90);
        QOpenGLFunctions::glDisable(*(QOpenGLFunctions **)(this + 0xa8),0xb71);
        QOpenGLFunctions::glDisable(*(QOpenGLFunctions **)(this + 0xa8),0xc11);
        QOpenGLFunctions::glDisable(*(QOpenGLFunctions **)(this + 0xa8),0xbe2);
        (**(code **)(**(long **)(this + 0xa8) + 0x170))(0,0,iVar1,iVar6);
        cVar2 = QOpenGLVertexArrayObject::isCreated();
        if (this[0x5c] != (QSGDefaultDistanceFieldGlyphCache)0x0) {
          if (cVar2 == '\0') {
            QOpenGLVertexArrayObject::create();
          }
          QOpenGLVertexArrayObject::bind();
        }
        QOpenGLShaderProgram::bind();
        if ((cVar2 == '\0') || (this[0x5c] == (QSGDefaultDistanceFieldGlyphCache)0x0)) {
          QOpenGLBuffer::bind();
          QOpenGLShaderProgram::enableAttributeArray((int)*(undefined8 *)(this + 0x80));
          QOpenGLShaderProgram::enableAttributeArray((int)*(undefined8 *)(this + 0x80));
          QOpenGLShaderProgram::setAttributeBuffer((int)*(undefined8 *)(this + 0x80),0,0x1406,0,2);
          QOpenGLShaderProgram::setAttributeBuffer
                    ((int)*(undefined8 *)(this + 0x80),1,0x1406,0x20,2);
        }
        QOpenGLShaderProgram::disableAttributeArray((int)*(undefined8 *)(this + 0x80));
        QOpenGLShaderProgram::setUniformValue(*(char **)(this + 0x80),0x3cef63);
        (**(code **)(**(long **)(this + 0xa8) + 0x78))(6,0,4);
        QOpenGLFunctions::glBindTexture(*(QOpenGLFunctions **)(this + 0xa8),0xde1,*(uint *)param_1);
        cVar2 = useTextureUploadWorkaround(this);
        if (cVar2 == '\0') {
          (**(code **)(**(long **)(this + 0xa8) + 0x40))(0xde1,0,0,0,0,0,iVar1,iVar6);
        }
        else {
          for (iVar3 = 0; iVar3 < iVar6; iVar3 = iVar3 + 1) {
            (**(code **)(**(long **)(this + 0xa8) + 0x40))(0xde1,0,0,iVar3,0,iVar3,iVar1,1);
          }
        }
        (**(code **)(**(long **)(this + 0xa8) + 0x248))(0x8d40,0x8ce0,0x8d41,0);
        QOpenGLFunctions::glDeleteTextures(*(QOpenGLFunctions **)(this + 0xa8),1,&local_1c);
        QOpenGLFunctions::glDeleteTextures(*(QOpenGLFunctions **)(this + 0xa8),1,&local_20);
        QOpenGLFramebufferObject::bindDefault();
        if (local_24 != '\0') {
          QOpenGLFunctions::glEnable(*(QOpenGLFunctions **)(this + 0xa8),0xb90);
        }
        if (local_23 != '\0') {
          QOpenGLFunctions::glEnable(*(QOpenGLFunctions **)(this + 0xa8),0xb71);
        }
        if (local_22 != '\0') {
          QOpenGLFunctions::glEnable(*(QOpenGLFunctions **)(this + 0xa8),0xc11);
        }
        if (local_21 != '\0') {
          QOpenGLFunctions::glEnable(*(QOpenGLFunctions **)(this + 0xa8),0xbe2);
        }
        (**(code **)(**(long **)(this + 0xa8) + 0x170))
                  (local_10 & 0xffffffff,local_10._4_4_,local_8,local_4);
        (**(code **)(**(long **)(this + 0xa8) + 0x418))(local_18 & 0xffffffff);
        QOpenGLShaderProgram::disableAttributeArray((int)*(undefined8 *)(this + 0x80));
        QOpenGLShaderProgram::disableAttributeArray((int)*(undefined8 *)(this + 0x80));
        if (this[0x5c] != (QSGDefaultDistanceFieldGlyphCache)0x0) {
          QOpenGLVertexArrayObject::release();
        }
      }
      else {
        local_1c = 4;
        QOpenGLFunctions::glGetIntegerv(*(QOpenGLFunctions **)(this + 0xa8),0xcf5,(int *)&local_1c);
        QOpenGLFunctions::glPixelStorei(*(QOpenGLFunctions **)(this + 0xa8),0xcf5,1);
        cVar2 = useTextureUploadWorkaround(this);
        if (cVar2 == '\0') {
          plVar7 = *(long **)(this + 0xa8);
          uVar4 = QDistanceField::constBits();
          (**(code **)(*plVar7 + 0x168))(0xde1,0,0,0,iVar1,iVar6,0x1906,0x1401,uVar4);
        }
        else {
          for (iVar6 = 0; iVar3 = QDistanceField::height(), iVar6 < iVar3; iVar6 = iVar6 + 1) {
            plVar7 = *(long **)(this + 0xa8);
            uVar4 = QDistanceField::scanLine((int)(QRect *)(param_1 + 0x20));
            (**(code **)(*plVar7 + 0x168))(0xde1,0,0,iVar6,iVar1,1,0x1906,0x1401,uVar4);
          }
        }
        QOpenGLFunctions::glPixelStorei(*(QOpenGLFunctions **)(this + 0xa8),0xcf5,local_1c);
        local_10 = 0;
        local_8 = param_2 + -1;
        local_4 = param_3 + -1;
        QDistanceField::copy((QRect *)(param_1 + 0x20));
        local_10 = *(ulong *)(param_1 + 0x20);
        *(ulong *)(param_1 + 0x20) = local_18;
        local_18 = 0;
        FUN_00277e84(&local_10);
        FUN_00277e84(&local_18);
        QOpenGLFunctions::glDeleteTextures(*(QOpenGLFunctions **)(this + 0xa8),1,&local_20);
      }
    }
  }
  return;
}

