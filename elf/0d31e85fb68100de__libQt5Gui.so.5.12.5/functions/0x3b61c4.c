// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::format 的调用。
// rea decompile_all
// name: QOpenGLTextureBlitter::create
// address: 0x3b61c4
// body: available
// range: 0x3b61c4-0x3b635b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLTextureBlitter::create() */

undefined8 __thiscall QOpenGLTextureBlitter::create(QOpenGLTextureBlitter *this)

{
  QOpenGLBuffer *this_00;
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *pcVar6;
  QOpenGLBuffer *this_01;
  QOpenGLVertexArrayObject *this_02;
  QSurfaceFormat aQStack_8 [8];
  
  lVar3 = QOpenGLContext::currentContext();
  if (lVar3 == 0) {
    return 0;
  }
  this_01 = *(QOpenGLBuffer **)this;
  if (*(long *)(this_01 + 0x10) != 0) {
    return 1;
  }
  QOpenGLContext::format();
  iVar2 = QSurfaceFormat::profile(aQStack_8);
  if (iVar2 == 1) {
    uVar4 = QSurfaceFormat::version(aQStack_8);
    if (((int)uVar4 < 3) || (((int)uVar4 == 3 && ((int)((ulong)uVar4 >> 0x20) < 2))))
    goto LAB_003b621c;
    pcVar6 = 
    "#version 150 core\nin vec2 uv;out vec4 fragcolor;uniform sampler2D textureSampler;uniform bool swizzle;uniform float opacity;void main() {   vec4 tmpFragColor = texture(textureSampler, uv);   tmpFragColor.a *= opacity;   fragcolor = swizzle ? tmpFragColor.bgra : tmpFragColor;}"
    ;
    uVar4 = 0;
    pcVar5 = 
    "#version 150 core\nin vec3 vertexCoord;in vec2 textureCoord;out vec2 uv;uniform mat4 vertexTransform;uniform mat3 textureTransform;void main() {   uv = (textureTransform * vec3(textureCoord,1.0)).xy;   gl_Position = vertexTransform * vec4(vertexCoord,1.0);}"
    ;
LAB_003b62b8:
    cVar1 = FUN_003b5fb4(this_01,uVar4,pcVar5,pcVar6);
    if (cVar1 != '\0') {
LAB_003b62c8:
      this_02 = *(QOpenGLVertexArrayObject **)(this_01 + 0x78);
      cVar1 = QOpenGLVertexArrayObject::isCreated(this_02);
      if ((cVar1 != '\0') || (cVar1 = QOpenGLVertexArrayObject::create(this_02), cVar1 != '\0')) {
        QOpenGLVertexArrayObject::bind(this_02);
      }
      QOpenGLBuffer::create(this_01);
      QOpenGLBuffer::bind(this_01);
      QOpenGLBuffer::allocate(this_01,&DAT_004470a8,0x48);
      this_00 = this_01 + 8;
      QOpenGLBuffer::release(this_01);
      QOpenGLBuffer::create(this_00);
      QOpenGLBuffer::bind(this_00);
      QOpenGLBuffer::allocate(this_00,&DAT_004470f0,0x30);
      uVar4 = 1;
      QOpenGLBuffer::release(this_00);
      QOpenGLVertexArrayObject::release(this_02);
      goto LAB_003b6210;
    }
  }
  else {
LAB_003b621c:
    pcVar5 = 
    "attribute highp vec3 vertexCoord;attribute highp vec2 textureCoord;varying highp vec2 uv;uniform highp mat4 vertexTransform;uniform highp mat3 textureTransform;void main() {   uv = (textureTransform * vec3(textureCoord,1.0)).xy;   gl_Position = vertexTransform * vec4(vertexCoord,1.0);}"
    ;
    cVar1 = FUN_003b5fb4(this_01,0,
                         "attribute highp vec3 vertexCoord;attribute highp vec2 textureCoord;varying highp vec2 uv;uniform highp mat4 vertexTransform;uniform highp mat3 textureTransform;void main() {   uv = (textureTransform * vec3(textureCoord,1.0)).xy;   gl_Position = vertexTransform * vec4(vertexCoord,1.0);}"
                         ,
                         "varying highp vec2 uv;uniform sampler2D textureSampler;uniform bool swizzle;uniform highp float opacity;void main() {   highp vec4 tmpFragColor = texture2D(textureSampler,uv);   tmpFragColor.a *= opacity;   gl_FragColor = swizzle ? tmpFragColor.bgra : tmpFragColor;}"
                        );
    if (cVar1 != '\0') {
      cVar1 = supportsExternalOESTarget();
      if (cVar1 != '\0') {
        pcVar6 = 
        "#extension GL_OES_EGL_image_external : require\nvarying highp vec2 uv;uniform samplerExternalOES textureSampler;\nuniform bool swizzle;uniform highp float opacity;void main() {   highp vec4 tmpFragColor = texture2D(textureSampler, uv);   tmpFragColor.a *= opacity;   gl_FragColor = swizzle ? tmpFragColor.bgra : tmpFragColor;}"
        ;
        uVar4 = 1;
        goto LAB_003b62b8;
      }
      goto LAB_003b62c8;
    }
  }
  uVar4 = 0;
LAB_003b6210:
  QSurfaceFormat::~QSurfaceFormat(aQStack_8);
  return uVar4;
}

