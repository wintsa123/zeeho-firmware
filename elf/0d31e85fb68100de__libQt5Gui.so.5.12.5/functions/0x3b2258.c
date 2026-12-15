// 功能：QOpenGLTextureGlyphCache：调整大小 TextureData。
// rea decompile_all
// name: QOpenGLTextureGlyphCache::resizeTextureData
// address: 0x3b2258
// body: available
// range: 0x3b2258-0x3b28cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLTextureGlyphCache::resizeTextureData(int, int) */

void __thiscall
QOpenGLTextureGlyphCache::resizeTextureData(QOpenGLTextureGlyphCache *this,int param_1,int param_2)

{
  QOpenGLVertexArrayObject *this_00;
  char *pcVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  QOpenGLContext *this_01;
  QOpenGLFunctions *this_02;
  long lVar6;
  QOpenGLShaderProgram *pQVar7;
  QOpenGLTextureGlyphCache *pQVar8;
  undefined8 in_stack_ffffffffffffff50;
  uint uVar9;
  uint local_34;
  uint local_30;
  uint local_2c;
  undefined8 *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  uVar9 = (uint)((ulong)in_stack_ffffffffffffff50 >> 0x20);
  this_01 = (QOpenGLContext *)QOpenGLContext::currentContext();
  if (this_01 == (QOpenGLContext *)0x0) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,
               "QOpenGLTextureGlyphCache::resizeTextureData: Called with no context");
    return;
  }
  this_02 = (QOpenGLFunctions *)QOpenGLContext::functions(this_01);
  (**(code **)(*(long *)this_02 + 200))(0x8ca6,&local_34);
  lVar6 = *(long *)(this + 200);
  if (param_1 < 0x10) {
    param_1 = 0x10;
  }
  iVar2 = *(int *)(lVar6 + 0x18);
  iVar3 = *(int *)(lVar6 + 0x1c);
  if (param_2 < 0x10) {
    param_2 = 0x10;
  }
  local_30 = *(uint *)(lVar6 + 0x10);
  (**(code **)(*(long *)this + 0x10))(this,param_1,param_2);
  if (*(char *)(*(long *)(this_01 + 8) + 0xe4) != '\0') {
    QImageTextureGlyphCache::resizeTextureData((int)this,param_1);
    if (param_2 < iVar3) {
      iVar3 = param_2;
    }
    if (param_1 < iVar2) {
      iVar2 = param_1;
    }
    FUN_003b2154(this_01,this + 0xa8,0,0,iVar2,iVar3,*(undefined4 *)(*(long *)(this + 200) + 0x10),0
                 ,(ulong)uVar9 << 0x20);
    return;
  }
  QOpenGLFunctions::glBindFramebuffer(this_02,0x8d40,*(uint *)(*(long *)(this + 200) + 0x14));
  (**(code **)(*(long *)this_02 + 0xa8))(1,&local_2c);
  QOpenGLFunctions::glBindTexture(this_02,0xde1,local_2c);
  (**(code **)(*(long *)this_02 + 0x140))(0xde1,0,0x1908,iVar2,iVar3,0,0x1908,0x1401,0);
  QOpenGLFunctions::glTexParameteri(this_02,0xde1,0x2801,0x2600);
  QOpenGLFunctions::glTexParameteri(this_02,0xde1,0x2800,0x2600);
  QOpenGLFunctions::glTexParameteri(this_02,0xde1,0x2802,0x812f);
  QOpenGLFunctions::glTexParameteri(this_02,0xde1,0x2803,0x812f);
  *(undefined4 *)(this + 0xe0) = 0;
  QOpenGLFunctions::glBindTexture(this_02,0xde1,0);
  (**(code **)(*(long *)this_02 + 0x250))(0x8d40,0x8ce0,0xde1,local_2c,0);
  (**(code **)(*(long *)this_02 + 0x178))(0x84c0);
  QOpenGLFunctions::glBindTexture(this_02,0xde1,local_30);
  if (*(long *)(this + 0xd0) != 0) {
    FUN_003ab784(*(long *)(this + 0xd0),2);
  }
  QOpenGLFunctions::glDisable(this_02,0xb90);
  QOpenGLFunctions::glDisable(this_02,0xb71);
  QOpenGLFunctions::glDisable(this_02,0xc11);
  QOpenGLFunctions::glDisable(this_02,0xbe2);
  (**(code **)(*(long *)this_02 + 0x170))(0,0,iVar2,iVar3);
  lVar6 = *(long *)(this + 0xd0);
  if (lVar6 == 0) {
    this_00 = (QOpenGLVertexArrayObject *)(this + 0x130);
    if (*(long *)(this + 0xd8) == 0) {
      pQVar7 = operator_new(0x10);
      QOpenGLShaderProgram::QOpenGLShaderProgram(pQVar7,(QObject *)0x0);
      *(QOpenGLShaderProgram **)(this + 0xd8) = pQVar7;
      QOpenGLContext::format();
      iVar5 = QSurfaceFormat::profile((QSurfaceFormat *)&local_20);
      QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
      local_28 = &QArrayData::shared_null;
      pcVar1 = 
      "#version 150 core\n    in      vec2      textureCoordArray; \n    out     vec2      textureCoords; \n    void setPosition(); \n    void main(void) \n    { \n        setPosition(); \n        textureCoords = textureCoordArray; \n    }\n"
      ;
      if (iVar5 != 1) {
        pcVar1 = 
        "\n    attribute highp   vec2      textureCoordArray; \n    varying   highp   vec2      textureCoords; \n    void setPosition(); \n    void main(void) \n    { \n        setPosition(); \n        textureCoords = textureCoordArray; \n    }\n"
        ;
      }
      FUN_0021e650((QSurfaceFormat *)&local_20,pcVar1);
      QString::append(&local_28,local_20,uStack_18);
      pcVar1 = 
      "\n    in      vec4      vertexCoordsArray; \n    void setPosition(void) \n    { \n        gl_Position = vertexCoordsArray; \n    }\n"
      ;
      if (iVar5 != 1) {
        pcVar1 = 
        "\n    attribute highp   vec4      vertexCoordsArray; \n    void setPosition(void) \n    { \n        gl_Position = vertexCoordsArray; \n    }\n"
        ;
      }
      FUN_0021e650((QSurfaceFormat *)&local_20,pcVar1);
      QString::append(&local_28,local_20,uStack_18);
      QOpenGLShaderProgram::addCacheableShaderFromSourceCode
                (*(QOpenGLShaderProgram **)(this + 0xd8),1,&local_28);
      FUN_001f37ac(&local_28);
      local_28 = &QArrayData::shared_null;
      pcVar1 = 
      "#version 150 core\n    out     vec4      fragColor; \n    vec4 srcPixel(); \n    void main() \n    { \n        fragColor = srcPixel(); \n    }\n"
      ;
      if (iVar5 != 1) {
        pcVar1 = 
        "\n    lowp vec4 srcPixel(); \n    void main() \n    { \n        gl_FragColor = srcPixel(); \n    }\n"
        ;
      }
      FUN_0021e650((QSurfaceFormat *)&local_20,pcVar1);
      QString::append(&local_28,local_20,uStack_18);
      pcVar1 = 
      "\n    in      vec2      textureCoords; \n    uniform sampler2D imageTexture; \n    vec4 srcPixel() \n    { \n        return texture(imageTexture, textureCoords); \n    }\n"
      ;
      if (iVar5 != 1) {
        pcVar1 = 
        "\n    varying   highp   vec2      textureCoords; \n    uniform           sampler2D imageTexture; \n    lowp vec4 srcPixel() \n    { \nreturn texture2D(imageTexture, textureCoords); \n}\n"
        ;
      }
      FUN_0021e650((QSurfaceFormat *)&local_20,pcVar1);
      QString::append(&local_28,local_20,uStack_18);
      QOpenGLShaderProgram::addCacheableShaderFromSourceCode
                (*(QOpenGLShaderProgram **)(this + 0xd8),2,&local_28);
      FUN_001f37ac(&local_28);
      QOpenGLShaderProgram::bindAttributeLocation
                (*(QOpenGLShaderProgram **)(this + 0xd8),"vertexCoordsArray",0);
      QOpenGLShaderProgram::bindAttributeLocation
                (*(QOpenGLShaderProgram **)(this + 0xd8),"textureCoordArray",1);
      (**(code **)(**(long **)(this + 0xd8) + 0x60))();
      cVar4 = QOpenGLVertexArrayObject::isCreated(this_00);
      if (cVar4 != '\0') {
        QOpenGLVertexArrayObject::bind(this_00);
        setupVertexAttribs(this);
      }
    }
    cVar4 = QOpenGLVertexArrayObject::isCreated(this_00);
    if (cVar4 == '\0') {
      setupVertexAttribs(this);
    }
    else {
      QOpenGLVertexArrayObject::bind(this_00);
    }
    QOpenGLShaderProgram::bind(*(QOpenGLShaderProgram **)(this + 0xd8));
    pQVar7 = *(QOpenGLShaderProgram **)(this + 0xd8);
    goto LAB_003b26b0;
  }
  pQVar8 = this + 0xe4;
  cVar4 = QOpenGLVertexArrayObject::isCreated((QOpenGLVertexArrayObject *)(lVar6 + 0x3a0));
  if (cVar4 == '\0') {
    if (pQVar8 != *(QOpenGLTextureGlyphCache **)(lVar6 + 0x500)) {
      *(QOpenGLTextureGlyphCache **)(lVar6 + 0x500) = pQVar8;
      goto LAB_003b27d4;
    }
  }
  else {
    QOpenGLBuffer::bind((QOpenGLBuffer *)(lVar6 + 0x3b0));
    QOpenGLBuffer::allocate((QOpenGLBuffer *)(lVar6 + 0x3b0),pQVar8,0x20);
    pQVar8 = (QOpenGLTextureGlyphCache *)0x0;
LAB_003b27d4:
    QOpenGLFunctions::glVertexAttribPointer
              ((QOpenGLFunctions *)(lVar6 + 0x200),0,2,0x1406,'\0',0,pQVar8);
  }
  lVar6 = *(long *)(this + 0xd0);
  pQVar8 = this + 0x104;
  cVar4 = QOpenGLVertexArrayObject::isCreated((QOpenGLVertexArrayObject *)(lVar6 + 0x3a0));
  if (cVar4 == '\0') {
    if (pQVar8 != *(QOpenGLTextureGlyphCache **)(lVar6 + 0x508)) {
      *(QOpenGLTextureGlyphCache **)(lVar6 + 0x508) = pQVar8;
      goto LAB_003b2828;
    }
  }
  else {
    QOpenGLBuffer::bind((QOpenGLBuffer *)(lVar6 + 0x3b8));
    QOpenGLBuffer::allocate((QOpenGLBuffer *)(lVar6 + 0x3b8),pQVar8,0x20);
    pQVar8 = (QOpenGLTextureGlyphCache *)0x0;
LAB_003b2828:
    QOpenGLFunctions::glVertexAttribPointer
              ((QOpenGLFunctions *)(lVar6 + 0x200),1,2,0x1406,'\0',0,pQVar8);
  }
  QOpenGLEngineShaderManager::useBlitProgram
            (*(QOpenGLEngineShaderManager **)(*(long *)(this + 0xd0) + 0x210));
  pQVar7 = (QOpenGLShaderProgram *)
           QOpenGLEngineShaderManager::blitProgram
                     (*(QOpenGLEngineShaderManager **)(*(long *)(this + 0xd0) + 0x210));
LAB_003b26b0:
  QOpenGLShaderProgram::setUniformValue(pQVar7,"imageTexture",0);
  (**(code **)(*(long *)this_02 + 0x78))(6,0,4);
  QOpenGLFunctions::glBindTexture(this_02,0xde1,*(uint *)(*(long *)(this + 200) + 0x10));
  (**(code **)(*(long *)this_02 + 0x40))(0xde1,0,0,0,0,0,iVar2,iVar3);
  (**(code **)(*(long *)this_02 + 0x248))(0x8d40,0x8ce0,0x8d41,0);
  QOpenGLFunctions::glDeleteTextures(this_02,1,&local_2c);
  QOpenGLFunctions::glDeleteTextures(this_02,1,&local_30);
  QOpenGLFunctions::glBindFramebuffer(this_02,0x8d40,local_34);
  lVar6 = *(long *)(this + 0xd0);
  if (lVar6 == 0) {
    cVar4 = QOpenGLVertexArrayObject::isCreated((QOpenGLVertexArrayObject *)(this + 0x130));
    if (cVar4 == '\0') {
      QOpenGLShaderProgram::disableAttributeArray(*(QOpenGLShaderProgram **)(this + 0xd8),0);
      QOpenGLShaderProgram::disableAttributeArray(*(QOpenGLShaderProgram **)(this + 0xd8),1);
    }
    else {
      QOpenGLVertexArrayObject::release((QOpenGLVertexArrayObject *)(this + 0x130));
    }
  }
  else {
    (**(code **)(*(long *)this_02 + 0x170))
              (0,0,*(undefined4 *)(lVar6 + 0x220),*(undefined4 *)(lVar6 + 0x224));
    FUN_003abd0c(*(undefined8 *)(this + 0xd0));
  }
  return;
}

