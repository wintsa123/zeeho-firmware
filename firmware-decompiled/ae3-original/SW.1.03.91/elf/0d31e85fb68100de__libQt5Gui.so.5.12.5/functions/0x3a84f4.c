// 功能：构造 QOpenGLEngineSharedShaders 对象。
// rea decompile_all
// name: QOpenGLEngineSharedShaders::QOpenGLEngineSharedShaders
// address: 0x3a84f4
// body: available
// range: 0x3a84f4-0x3a8c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLEngineSharedShaders::QOpenGLEngineSharedShaders(QOpenGLContext*) */

void __thiscall
QOpenGLEngineSharedShaders::QOpenGLEngineSharedShaders
          (QOpenGLEngineSharedShaders *this,QOpenGLContext *param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  QOpenGLShaderProgram *pQVar4;
  undefined8 *local_48;
  undefined8 *puStack_40;
  QSurfaceFormat aQStack_38 [8];
  long local_30;
  undefined1 auStack_28 [8];
  char local_20 [24];
  char *local_8;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 **)(this + 0x10) = &QListData::shared_null;
  QOpenGLContext::format();
  iVar2 = QSurfaceFormat::profile(aQStack_38);
  if (iVar2 == 1) {
    uVar3 = QSurfaceFormat::version(aQStack_38);
    if ((2 < (int)uVar3) && (((int)uVar3 != 3 || (1 < (int)((ulong)uVar3 >> 0x20))))) {
      qShaderSnippets =
           "#version 150 core\n    void setPosition(); \n    void main(void) \n    { \n        setPosition(); \n    }\n"
      ;
      DAT_004a3320 = 
      "#version 150 core\n    in      vec2      textureCoordArray; \n    out     vec2      textureCoords; \n    void setPosition(); \n    void main(void) \n    { \n        setPosition(); \n        textureCoords = textureCoordArray; \n    }\n"
      ;
      DAT_004a3328 = 
      "#version 150 core\n    in      vec2      textureCoordArray; \n    in      float     opacityArray; \n    out     vec2      textureCoords; \n    out     float     opacity; \n    void setPosition(); \n    void main(void) \n    { \n        setPosition(); \n        textureCoords = textureCoordArray; \n        opacity = opacityArray; \n    }\n"
      ;
      DAT_004a3330 = 
      "\n    in      vec4      vertexCoordsArray; \n    void setPosition(void) \n    { \n        gl_Position = vertexCoordsArray; \n    }\n"
      ;
      DAT_004a3338 = 
      "\n    in      vec2      vertexCoordsArray; \n    in      vec3      pmvMatrix1; \n    in      vec3      pmvMatrix2; \n    in      vec3      pmvMatrix3; \n    void setPosition(void) \n    { \n        mat3 pmvMatrix = mat3(pmvMatrix1, pmvMatrix2, pmvMatrix3); \n        vec3 transformedPos = pmvMatrix * vec3(vertexCoordsArray.xy, 1.0); \n        gl_Position = vec4(transformedPos.xy, 0.0, transformedPos.z); \n    }\n"
      ;
      DAT_004a3340 = 
      "\n    in      vec2      vertexCoordsArray; \n    uniform mat3      matrix; \n    void setPosition(void) \n    { \n      gl_Position = vec4(matrix * vec3(vertexCoordsArray, 1), 1);\n    } \n"
      ;
      DAT_004a3368 = 
      "\n    in      vec2      vertexCoordsArray; \n    in      vec3      pmvMatrix1; \n    in      vec3      pmvMatrix2; \n    in      vec3      pmvMatrix3; \n    out     vec2      brushTextureCoords; \n    uniform vec2      halfViewportSize; \n    uniform vec2      invertedTextureSize; \n    uniform mat3      brushTransform; \n    \n    void setPosition(void) \n    { \n        mat3 pmvMatrix = mat3(pmvMatrix1, pmvMatrix2, pmvMatrix3); \n        vec3 transformedPos = pmvMatrix * vec3(vertexCoordsArray.xy, 1.0); \n        gl_Position.xy = transformedPos.xy / transformedPos.z; \n        vec2 viewportCoords = (gl_Position.xy + 1.0) * halfViewportSize; \n        vec3 hTexCoords = brushTransform * vec3(viewportCoords, 1); \n        float invertedHTexCoordsZ = 1.0 / hTexCoords.z; \n        gl_Position = vec4(gl_Position.xy * invertedHTexCoordsZ, 0.0, invertedHTexCoordsZ); \n        brushTextureCoords.xy = (hTexCoords.xy * invertedTextureSize) * gl_Position.w; \n    }\n"
      ;
      DAT_004a3390 = 
      "\n    in      vec2      vertexCoordsArray; \n    in      vec3      pmvMatrix1; \n    in      vec3      pmvMatrix2; \n    in      vec3      pmvMatrix3; \n    out     vec2      brushTextureCoords; \n    uniform vec2      halfViewportSize; \n    uniform vec2      invertedTextureSize; \n    uniform mat3      brushTransform; \n    \n    void setPosition(void) \n    { \n        mat3 pmvMatrix = mat3(pmvMatrix1, pmvMatrix2, pmvMatrix3); \n        vec3 transformedPos = pmvMatrix * vec3(vertexCoordsArray.xy, 1.0); \n        gl_Position.xy = transformedPos.xy / transformedPos.z; \n        vec2 viewportCoords = (gl_Position.xy + 1.0) * halfViewportSize; \n        vec3 hTexCoords = brushTransform * vec3(viewportCoords, 1); \n        float invertedHTexCoordsZ = 1.0 / hTexCoords.z; \n        gl_Position = vec4(gl_Position.xy * invertedHTexCoordsZ, 0.0, invertedHTexCoordsZ); \n        brushTextureCoords.xy = (hTexCoords.xy * invertedTextureSize) * gl_Position.w; \n    }\n"
      ;
      DAT_004a3398 = 
      "#version 150 core\n    out     vec4      fragColor; \n    uniform float     globalOpacity; \n    vec4 srcPixel(); \n    vec4 applyMask(vec4); \n    void main() \n    { \n        fragColor = applyMask(srcPixel()*globalOpacity); \n    }\n"
      ;
      DAT_004a33a0 = 
      "#version 150 core\n    out     vec4      fragColor; \n    vec4 srcPixel(); \n    vec4 applyMask(vec4); \n    void main() \n    { \n        fragColor = applyMask(srcPixel()); \n    }\n"
      ;
      DAT_004a33a8 = 
      "#version 150 core\n    out     vec4      fragColor; \n    uniform float     globalOpacity; \n    vec4 srcPixel(); \n    void main() \n    { \n        fragColor = srcPixel()*globalOpacity; \n    }\n"
      ;
      DAT_004a33b0 = 
      "#version 150 core\n    out     vec4      fragColor; \n    vec4 srcPixel(); \n    void main() \n    { \n        fragColor = srcPixel(); \n    }\n"
      ;
      DAT_004a33b8 = 
      "#version 150 core\n    in      float     opacity; \n    out     vec4      fragColor; \n    vec4 srcPixel(); \n    void main() \n    { \n        fragColor = srcPixel() * opacity; \n    }\n"
      ;
      DAT_004a33c0 = 
      "\n    in      vec2      textureCoords; \n    uniform sampler2D imageTexture; \n    vec4 srcPixel() \n    { \n        return texture(imageTexture, textureCoords); \n    }\n"
      ;
      DAT_004a33c8 = 
      "\n    in      vec2      textureCoords; \n    uniform vec4      patternColor; \n    uniform sampler2D imageTexture; \n    vec4 srcPixel() \n    { \n        return patternColor * (1.0 - texture(imageTexture, textureCoords).r); \n    }\n"
      ;
      DAT_004a33d0 = 
      "\n    in      vec2      textureCoords; \n    uniform sampler2D imageTexture; \n    vec4 srcPixel() \n    { \n        vec4 sample = texture(imageTexture, textureCoords); \n        sample.rgb = sample.rgb * sample.a; \n        return sample; \n    }\n"
      ;
      DAT_004a33d8 = 
      "\n    in      vec2      textureCoords; \n    uniform sampler2D imageTexture; \n    vec4 srcPixel() \n    { \n        return texture(imageTexture, textureCoords).rrra; \n    }\n"
      ;
      DAT_004a33e0 = 
      "\n    in      vec2      textureCoords; \n    uniform sampler2D imageTexture; \n    vec4 srcPixel() \n    { \n        return vec4(0, 0, 0, texture(imageTexture, textureCoords).r); \n    }\n"
      ;
      DAT_004a33e8 = 
      "\n    in      vec2      textureCoords; \n    uniform sampler2D imageTexture; \n    vec4 srcPixel() \n    { \n        return customShader(imageTexture, textureCoords); \n    }\n"
      ;
      DAT_004a33f0 = 
      "\n    uniform vec4      fragmentColor; \n    vec4 srcPixel() \n    { \n        return fragmentColor; \n    }\n"
      ;
      DAT_004a33f8 = 
      "\n    in      vec2      brushTextureCoords; \n    uniform sampler2D brushTexture; \n    vec4 srcPixel() \n    { \n        return texture(brushTexture, brushTextureCoords); \n    }\n"
      ;
      DAT_004a3400 = 
      "\n    in      vec2      brushTextureCoords; \n    uniform vec4      patternColor; \n    uniform sampler2D brushTexture; \n    vec4 srcPixel() \n    { \n        return patternColor * (1.0 - texture(brushTexture, brushTextureCoords).r); \n    }\n"
      ;
      DAT_004a3408 = 
      "\n    in      vec2      patternTexCoords;\n    uniform sampler2D brushTexture; \n    uniform vec4      patternColor; \n    vec4 srcPixel() \n    { \n        return patternColor * (1.0 - texture(brushTexture, patternTexCoords).r); \n    }\n"
      ;
      DAT_004a3348 = 
      "\n    in      vec2      vertexCoordsArray; \n    in      vec3      pmvMatrix1; \n    in      vec3      pmvMatrix2; \n    in      vec3      pmvMatrix3; \n    out     vec2      patternTexCoords; \n    uniform vec2      halfViewportSize; \n    uniform vec2      invertedTextureSize; \n    uniform mat3      brushTransform; \n    void setPosition(void) \n    { \n        mat3 pmvMatrix = mat3(pmvMatrix1, pmvMatrix2, pmvMatrix3); \n        vec3 transformedPos = pmvMatrix * vec3(vertexCoordsArray.xy, 1.0); \n        gl_Position.xy = transformedPos.xy / transformedPos.z; \n        vec2 viewportCoords = (gl_Position.xy + 1.0) * halfViewportSize; \n        vec3 hTexCoords = brushTransform * vec3(viewportCoords, 1.0); \n        float invertedHTexCoordsZ = 1.0 / hTexCoords.z; \n        gl_Position = vec4(gl_Position.xy * invertedHTexCoordsZ, 0.0, invertedHTexCoordsZ); \n        patternTexCoords.xy = (hTexCoords.xy * 0.125) * invertedHTexCoordsZ; \n    }\n"
      ;
      DAT_004a3350 = 
      "\n    in      vec2      vertexCoordsArray; \n    in      vec3      pmvMatrix1; \n    in      vec3      pmvMatrix2; \n    in      vec3      pmvMatrix3; \n    out     float     index; \n    uniform vec2      halfViewportSize; \n    uniform vec3      linearData; \n    uniform mat3      brushTransform; \n    void setPosition() \n    { \n        mat3 pmvMatrix = mat3(pmvMatrix1, pmvMatrix2, pmvMatrix3); \n        vec3 transformedPos = pmvMatrix * vec3(vertexCoordsArray.xy, 1.0); \n        gl_Position.xy = transformedPos.xy / transformedPos.z; \n        vec2 viewportCoords = (gl_Position.xy + 1.0) * halfViewportSize; \n        vec3 hTexCoords = brushTransform * vec3(viewportCoords, 1); \n        float invertedHTexCoordsZ = 1.0 / hTexCoords.z; \n        gl_Position = vec4(gl_Position.xy * invertedHTexCoordsZ, 0.0, invertedHTexCoordsZ); \n        index = (dot(linearData.xy, hTexCoords.xy) * linearData.z) * invertedHTexCoordsZ; \n    }\n"
      ;
      DAT_004a3358 = 
      "\n    in      vec2      vertexCoordsArray; \n    in      vec3      pmvMatrix1; \n    in      vec3      pmvMatrix2; \n    in      vec3      pmvMatrix3; \n    out     vec2      A; \n    uniform vec2      halfViewportSize; \n    uniform mat3      brushTransform; \n    void setPosition(void) \n    { \n        mat3 pmvMatrix = mat3(pmvMatrix1, pmvMatrix2, pmvMatrix3); \n        vec3 transformedPos = pmvMatrix * vec3(vertexCoordsArray.xy, 1.0); \n        gl_Position.xy = transformedPos.xy / transformedPos.z; \n        vec2  viewportCoords = (gl_Position.xy + 1.0) * halfViewportSize; \n        vec3 hTexCoords = brushTransform * vec3(viewportCoords, 1); \n        float invertedHTexCoordsZ = 1.0 / hTexCoords.z; \n        gl_Position = vec4(gl_Position.xy * invertedHTexCoordsZ, 0.0, invertedHTexCoordsZ); \n        A = hTexCoords.xy * invertedHTexCoordsZ; \n    }\n"
      ;
      DAT_004a3360 = 
      "\n    in      vec2      vertexCoordsArray;\n    in      vec3      pmvMatrix1; \n    in      vec3      pmvMatrix2; \n    in      vec3      pmvMatrix3; \n    out     float     b; \n    out     vec2      A; \n    uniform vec2      halfViewportSize; \n    uniform mat3      brushTransform; \n    uniform vec2      fmp; \n    uniform vec3      bradius; \n    void setPosition(void) \n    {\n        mat3 pmvMatrix = mat3(pmvMatrix1, pmvMatrix2, pmvMatrix3); \n        vec3 transformedPos = pmvMatrix * vec3(vertexCoordsArray.xy, 1.0); \n        gl_Position.xy = transformedPos.xy / transformedPos.z; \n        vec2 viewportCoords = (gl_Position.xy + 1.0) * halfViewportSize; \n        vec3 hTexCoords = brushTransform * vec3(viewportCoords, 1); \n        float invertedHTexCoordsZ = 1.0 / hTexCoords.z; \n        gl_Position = vec4(gl_Position.xy * invertedHTexCoordsZ, 0.0, invertedHTexCoordsZ); \n        A = hTexCoords.xy * invertedHTexCoordsZ; \n        b = bradius.x + 2.0 * dot(A, fmp); \n    }\n"
      ;
      DAT_004a3370 = 
      "\n    in      vec2      vertexCoordsArray; \n    in      vec3      pmvMatrix1; \n    in      vec3      pmvMatrix2; \n    in      vec3      pmvMatrix3; \n    out     vec2      patternTexCoords; \n    uniform vec2      halfViewportSize; \n    uniform vec2      invertedTextureSize; \n    uniform mat3      brushTransform; \n    void setPosition(void) \n    { \n        mat3 pmvMatrix = mat3(pmvMatrix1, pmvMatrix2, pmvMatrix3); \n        vec3 transformedPos = pmvMatrix * vec3(vertexCoordsArray.xy, 1.0); \n        gl_Position.xy = transformedPos.xy / transformedPos.z; \n        vec2 viewportCoords = (gl_Position.xy + 1.0) * halfViewportSize; \n        vec3 hTexCoords = brushTransform * vec3(viewportCoords, 1.0); \n        float invertedHTexCoordsZ = 1.0 / hTexCoords.z; \n        gl_Position = vec4(gl_Position.xy * invertedHTexCoordsZ, 0.0, invertedHTexCoordsZ); \n        patternTexCoords.xy = (hTexCoords.xy * 0.125) * invertedHTexCoordsZ; \n    }\n"
      ;
      DAT_004a3378 = 
      "\n    in      vec2      vertexCoordsArray; \n    in      vec3      pmvMatrix1; \n    in      vec3      pmvMatrix2; \n    in      vec3      pmvMatrix3; \n    out     float     index; \n    uniform vec2      halfViewportSize; \n    uniform vec3      linearData; \n    uniform mat3      brushTransform; \n    void setPosition() \n    { \n        mat3 pmvMatrix = mat3(pmvMatrix1, pmvMatrix2, pmvMatrix3); \n        vec3 transformedPos = pmvMatrix * vec3(vertexCoordsArray.xy, 1.0); \n        gl_Position.xy = transformedPos.xy / transformedPos.z; \n        vec2 viewportCoords = (gl_Position.xy + 1.0) * halfViewportSize; \n        vec3 hTexCoords = brushTransform * vec3(viewportCoords, 1); \n        float invertedHTexCoordsZ = 1.0 / hTexCoords.z; \n        gl_Position = vec4(gl_Position.xy * invertedHTexCoordsZ, 0.0, invertedHTexCoordsZ); \n        index = (dot(linearData.xy, hTexCoords.xy) * linearData.z) * invertedHTexCoordsZ; \n    }\n"
      ;
      DAT_004a3380 = 
      "\n    in      vec2      vertexCoordsArray; \n    in      vec3      pmvMatrix1; \n    in      vec3      pmvMatrix2; \n    in      vec3      pmvMatrix3; \n    out     vec2      A; \n    uniform vec2      halfViewportSize; \n    uniform mat3      brushTransform; \n    void setPosition(void) \n    { \n        mat3 pmvMatrix = mat3(pmvMatrix1, pmvMatrix2, pmvMatrix3); \n        vec3 transformedPos = pmvMatrix * vec3(vertexCoordsArray.xy, 1.0); \n        gl_Position.xy = transformedPos.xy / transformedPos.z; \n        vec2  viewportCoords = (gl_Position.xy + 1.0) * halfViewportSize; \n        vec3 hTexCoords = brushTransform * vec3(viewportCoords, 1); \n        float invertedHTexCoordsZ = 1.0 / hTexCoords.z; \n        gl_Position = vec4(gl_Position.xy * invertedHTexCoordsZ, 0.0, invertedHTexCoordsZ); \n        A = hTexCoords.xy * invertedHTexCoordsZ; \n    }\n"
      ;
      DAT_004a3388 = 
      "\n    in      vec2      vertexCoordsArray;\n    in      vec3      pmvMatrix1; \n    in      vec3      pmvMatrix2; \n    in      vec3      pmvMatrix3; \n    out     float     b; \n    out     vec2      A; \n    uniform vec2      halfViewportSize; \n    uniform mat3      brushTransform; \n    uniform vec2      fmp; \n    uniform vec3      bradius; \n    void setPosition(void) \n    {\n        mat3 pmvMatrix = mat3(pmvMatrix1, pmvMatrix2, pmvMatrix3); \n        vec3 transformedPos = pmvMatrix * vec3(vertexCoordsArray.xy, 1.0); \n        gl_Position.xy = transformedPos.xy / transformedPos.z; \n        vec2 viewportCoords = (gl_Position.xy + 1.0) * halfViewportSize; \n        vec3 hTexCoords = brushTransform * vec3(viewportCoords, 1); \n        float invertedHTexCoordsZ = 1.0 / hTexCoords.z; \n        gl_Position = vec4(gl_Position.xy * invertedHTexCoordsZ, 0.0, invertedHTexCoordsZ); \n        A = hTexCoords.xy * invertedHTexCoordsZ; \n        b = bradius.x + 2.0 * dot(A, fmp); \n    }\n"
      ;
      DAT_004a3410 = 
      "\n    uniform sampler2D brushTexture; \n    in      float     index; \n    vec4 srcPixel() \n    { \n        vec2 val = vec2(index, 0.5); \n        return texture(brushTexture, val); \n    }\n"
      ;
      DAT_004a3418 = 
      "\n    in      float     b; \n    in      vec2      A; \n    uniform sampler2D brushTexture; \n    uniform float     fmp2_m_radius2; \n    uniform float     inverse_2_fmp2_m_radius2; \n    uniform float     sqrfr; \n    uniform vec3      bradius; \n    \n    vec4 srcPixel() \n    { \n        float c = sqrfr-dot(A, A); \n        float det = b*b - 4.0*fmp2_m_radius2*c; \n        vec4 result = vec4(0.0); \n        if (det >= 0.0) { \n            float detSqrt = sqrt(det); \n            float w = max((-b - detSqrt) * inverse_2_fmp2_m_radius2, (-b + detSqrt) * inverse_2_fmp2_m_radius2); \n            if (bradius.y + w * bradius.z >= 0.0) \n                result = texture(brushTexture, vec2(w, 0.5)); \n        } \n        return result; \n    }\n"
      ;
      DAT_004a3420 = 
      "\n    #define INVERSE_2PI 0.1591549430918953358 \n    in      vec2      A; \n    uniform sampler2D brushTexture; \n    uniform float     angle; \n    vec4 srcPixel() \n    { \n        float t; \n        if (abs(A.y) == abs(A.x)) \n            t = (atan(-A.y + 0.002, A.x) + angle) * INVERSE_2PI; \n        else \n            t = (atan(-A.y, A.x) + angle) * INVERSE_2PI; \n        return texture(brushTexture, vec2(t - floor(t), 0.5)); \n    }\n"
      ;
      DAT_004a3428 = 
      "\n    vec4 srcPixel() \n    { \n        return vec4(0.98, 0.06, 0.75, 1.0); \n    }\n";
      DAT_004a3438 = 
      "\n    in      vec2      textureCoords;\n    uniform sampler2D maskTexture;\n    vec4 applyMask(vec4 src) \n    {\n        vec4 mask = texture(maskTexture, textureCoords); \n        return src * mask.r; \n    }\n"
      ;
      DAT_004a3440 = 
      "\n    in      vec2      textureCoords;\n    uniform sampler2D maskTexture;\n    vec4 applyMask(vec4 src) \n    { \n        vec4 mask = texture(maskTexture, textureCoords); \n        return src.a * mask; \n    }\n"
      ;
      DAT_004a3448 = 
      "\n    in      vec2      textureCoords;\n    uniform sampler2D maskTexture;\n    vec4 applyMask(vec4 src) \n    { \n        vec4 mask = texture(maskTexture, textureCoords); \n        return src * mask; \n    }\n"
      ;
      goto LAB_003a8704;
    }
  }
  qShaderSnippets =
       "\n    void setPosition(); \n    void main(void) \n    { \n        setPosition(); \n    }\n";
  DAT_004a3320 = 
  "\n    attribute highp   vec2      textureCoordArray; \n    varying   highp   vec2      textureCoords; \n    void setPosition(); \n    void main(void) \n    { \n        setPosition(); \n        textureCoords = textureCoordArray; \n    }\n"
  ;
  DAT_004a3328 = 
  "\n    attribute highp   vec2      textureCoordArray; \n    attribute lowp    float     opacityArray; \n    varying   highp   vec2      textureCoords; \n    varying   lowp    float     opacity; \n    void setPosition(); \n    void main(void) \n    { \n        setPosition(); \n        textureCoords = textureCoordArray; \n        opacity = opacityArray; \n    }\n"
  ;
  DAT_004a3330 = 
  "\n    attribute highp   vec4      vertexCoordsArray; \n    void setPosition(void) \n    { \n        gl_Position = vertexCoordsArray; \n    }\n"
  ;
  DAT_004a3338 = 
  "\n    attribute highp   vec2      vertexCoordsArray; \n    attribute highp   vec3      pmvMatrix1; \n    attribute highp   vec3      pmvMatrix2; \n    attribute highp   vec3      pmvMatrix3; \n    void setPosition(void) \n    { \n        highp mat3 pmvMatrix = mat3(pmvMatrix1, pmvMatrix2, pmvMatrix3); \n        vec3 transformedPos = pmvMatrix * vec3(vertexCoordsArray.xy, 1.0); \n        gl_Position = vec4(transformedPos.xy, 0.0, transformedPos.z); \n    }\n"
  ;
  DAT_004a3340 = 
  "\n    uniform highp mat3 matrix; \n    attribute highp vec2 vertexCoordsArray; \n    void setPosition(void) \n    { \n      gl_Position = vec4(matrix * vec3(vertexCoordsArray, 1), 1);\n    } \n"
  ;
  DAT_004a3368 = 
  "\n    attribute highp   vec2      vertexCoordsArray; \n    attribute highp   vec3      pmvMatrix1; \n    attribute highp   vec3      pmvMatrix2; \n    attribute highp   vec3      pmvMatrix3; \n    uniform   mediump vec2      halfViewportSize; \n    uniform   highp   vec2      invertedTextureSize; \n    uniform   highp   mat3      brushTransform; \n    varying   highp   vec2      brushTextureCoords; \n    void setPosition(void) \n    { \n        highp mat3 pmvMatrix = mat3(pmvMatrix1, pmvMatrix2, pmvMatrix3); \n        vec3 transformedPos = pmvMatrix * vec3(vertexCoordsArray.xy, 1.0); \n        gl_Position.xy = transformedPos.xy / transformedPos.z; \n        mediump vec2 viewportCoords = (gl_Position.xy + 1.0) * halfViewportSize; \n        mediump vec3 hTexCoords = brushTransform * vec3(viewportCoords, 1); \n        mediump float invertedHTexCoordsZ = 1.0 / hTexCoords.z; \n        gl_Position = vec4(gl_Position.xy * invertedHTexCoordsZ, 0.0, invertedHTexCoordsZ); \n        brushTextureCoords.xy = (hTexCoords.xy * invertedTextureSize) * gl_Position.w; \n    }\n"
  ;
  DAT_004a3390 = 
  "\n    attribute highp   vec2      vertexCoordsArray; \n    attribute highp   vec3      pmvMatrix1; \n    attribute highp   vec3      pmvMatrix2; \n    attribute highp   vec3      pmvMatrix3; \n    uniform   mediump vec2      halfViewportSize; \n    uniform   highp   vec2      invertedTextureSize; \n    uniform   highp   mat3      brushTransform; \n    varying   highp   vec2      brushTextureCoords; \n    void setPosition(void) \n    { \n        highp mat3 pmvMatrix = mat3(pmvMatrix1, pmvMatrix2, pmvMatrix3); \n        vec3 transformedPos = pmvMatrix * vec3(vertexCoordsArray.xy, 1.0); \n        gl_Position.xy = transformedPos.xy / transformedPos.z; \n        mediump vec2 viewportCoords = (gl_Position.xy + 1.0) * halfViewportSize; \n        mediump vec3 hTexCoords = brushTransform * vec3(viewportCoords, 1); \n        mediump float invertedHTexCoordsZ = 1.0 / hTexCoords.z; \n        gl_Position = vec4(gl_Position.xy * invertedHTexCoordsZ, 0.0, invertedHTexCoordsZ); \n        brushTextureCoords.xy = (hTexCoords.xy * invertedTextureSize) * gl_Position.w; \n    }\n"
  ;
  DAT_004a3398 = 
  "\n    uniform   lowp    float     globalOpacity; \n    lowp vec4 srcPixel(); \n    lowp vec4 applyMask(lowp vec4); \n    void main() \n    { \n        gl_FragColor = applyMask(srcPixel()*globalOpacity); \n    }\n"
  ;
  DAT_004a33a0 = 
  "\n    lowp vec4 srcPixel(); \n    lowp vec4 applyMask(lowp vec4); \n    void main() \n    { \n        gl_FragColor = applyMask(srcPixel()); \n    }\n"
  ;
  DAT_004a33a8 = 
  "\n    uniform   lowp    float     globalOpacity; \n    lowp vec4 srcPixel(); \n    void main() \n    { \n        gl_FragColor = srcPixel()*globalOpacity; \n    }\n"
  ;
  DAT_004a33b0 = 
  "\n    lowp vec4 srcPixel(); \n    void main() \n    { \n        gl_FragColor = srcPixel(); \n    }\n"
  ;
  DAT_004a33b8 = 
  "\n    varying   lowp    float     opacity; \n    lowp vec4 srcPixel(); \n    void main() \n    { \n        gl_FragColor = srcPixel() * opacity; \n    }\n"
  ;
  DAT_004a33c0 = 
  "\n    varying   highp   vec2      textureCoords; \n    uniform           sampler2D imageTexture; \n    lowp vec4 srcPixel() \n    { \nreturn texture2D(imageTexture, textureCoords); \n}\n"
  ;
  DAT_004a33c8 = 
  "\n    varying   highp   vec2      textureCoords; \n    uniform   lowp    vec4      patternColor; \n    uniform           sampler2D imageTexture; \n    lowp vec4 srcPixel() \n    { \n        return patternColor * (1.0 - texture2D(imageTexture, textureCoords).r); \n    }\n"
  ;
  DAT_004a33d0 = 
  "\n    varying   highp   vec2      textureCoords; \n    uniform          sampler2D imageTexture; \n    lowp vec4 srcPixel() \n    { \n        lowp vec4 sample = texture2D(imageTexture, textureCoords); \n        sample.rgb = sample.rgb * sample.a; \n        return sample; \n    }\n"
  ;
  DAT_004a33d8 = 
  "\n    varying   highp   vec2      textureCoords; \n    uniform          sampler2D imageTexture; \n    lowp vec4 srcPixel() \n    { \n        return texture2D(imageTexture, textureCoords).rrra; \n    }\n"
  ;
  DAT_004a33e0 = 
  "\n    varying   highp   vec2      textureCoords; \n    uniform          sampler2D imageTexture; \n    lowp vec4 srcPixel() \n    { \n        return vec4(0, 0, 0, texture2D(imageTexture, textureCoords).r); \n    }\n"
  ;
  DAT_004a33e8 = 
  "\n    varying   highp   vec2      textureCoords; \n    uniform           sampler2D imageTexture; \n    lowp vec4 srcPixel() \n    { \n        return customShader(imageTexture, textureCoords); \n    }\n"
  ;
  DAT_004a33f0 = 
  "\n    uniform   lowp    vec4      fragmentColor; \n    lowp vec4 srcPixel() \n    { \n        return fragmentColor; \n    }\n"
  ;
  DAT_004a33f8 = 
  "\n    varying   highp   vec2      brushTextureCoords; \n    uniform           sampler2D brushTexture; \n    lowp vec4 srcPixel() \n    { \n        return texture2D(brushTexture, brushTextureCoords); \n    }\n"
  ;
  DAT_004a3400 = 
  "\n    varying   highp   vec2      brushTextureCoords; \n    uniform   lowp    vec4      patternColor; \n    uniform           sampler2D brushTexture; \n    lowp vec4 srcPixel() \n    { \n        return patternColor * (1.0 - texture2D(brushTexture, brushTextureCoords).r); \n    }\n"
  ;
  DAT_004a3408 = 
  "\n    uniform           sampler2D brushTexture; \n    uniform   lowp    vec4      patternColor; \n    varying   highp   vec2      patternTexCoords;\n    lowp vec4 srcPixel() \n    { \n        return patternColor * (1.0 - texture2D(brushTexture, patternTexCoords).r); \n    }\n"
  ;
  DAT_004a3348 = 
  "\n    attribute highp   vec2      vertexCoordsArray; \n    attribute highp   vec3      pmvMatrix1; \n    attribute highp   vec3      pmvMatrix2; \n    attribute highp   vec3      pmvMatrix3; \n    uniform   mediump vec2      halfViewportSize; \n    uniform   highp   vec2      invertedTextureSize; \n    uniform   highp   mat3      brushTransform; \n    varying   highp   vec2      patternTexCoords; \n    void setPosition(void) \n    { \n        highp mat3 pmvMatrix = mat3(pmvMatrix1, pmvMatrix2, pmvMatrix3); \n        vec3 transformedPos = pmvMatrix * vec3(vertexCoordsArray.xy, 1.0); \n        gl_Position.xy = transformedPos.xy / transformedPos.z; \n        mediump vec2 viewportCoords = (gl_Position.xy + 1.0) * halfViewportSize; \n        mediump vec3 hTexCoords = brushTransform * vec3(viewportCoords, 1.0); \n        mediump float invertedHTexCoordsZ = 1.0 / hTexCoords.z; \n        gl_Position = vec4(gl_Position.xy * invertedHTexCoordsZ, 0.0, invertedHTexCoordsZ); \n        patternTexCoords.xy = (hTexCoords.xy * 0.125) * invertedHTexCoordsZ; \n    }\n"
  ;
  DAT_004a3350 = 
  "\n    attribute highp   vec2      vertexCoordsArray; \n    attribute highp   vec3      pmvMatrix1; \n    attribute highp   vec3      pmvMatrix2; \n    attribute highp   vec3      pmvMatrix3; \n    uniform   mediump vec2      halfViewportSize; \n    uniform   highp   vec3      linearData; \n    uniform   highp   mat3      brushTransform; \n    varying   mediump float     index; \n    void setPosition() \n    { \n        highp mat3 pmvMatrix = mat3(pmvMatrix1, pmvMatrix2, pmvMatrix3); \n        vec3 transformedPos = pmvMatrix * vec3(vertexCoordsArray.xy, 1.0); \n        gl_Position.xy = transformedPos.xy / transformedPos.z; \n        mediump vec2 viewportCoords = (gl_Position.xy + 1.0) * halfViewportSize; \n        mediump vec3 hTexCoords = brushTransform * vec3(viewportCoords, 1); \n        mediump float invertedHTexCoordsZ = 1.0 / hTexCoords.z; \n        gl_Position = vec4(gl_Position.xy * invertedHTexCoordsZ, 0.0, invertedHTexCoordsZ); \n        index = (dot(linearData.xy, hTexCoords.xy) * linearData.z) * invertedHTexCoordsZ; \n    }\n"
  ;
  DAT_004a3358 = 
  "\n    attribute highp   vec2      vertexCoordsArray; \n    attribute highp   vec3      pmvMatrix1; \n    attribute highp   vec3      pmvMatrix2; \n    attribute highp   vec3      pmvMatrix3; \n    uniform   mediump vec2      halfViewportSize; \n    uniform   highp   mat3      brushTransform; \n    varying   highp   vec2      A; \n    void setPosition(void) \n    { \n        highp mat3 pmvMatrix = mat3(pmvMatrix1, pmvMatrix2, pmvMatrix3); \n        vec3 transformedPos = pmvMatrix * vec3(vertexCoordsArray.xy, 1.0); \n        gl_Position.xy = transformedPos.xy / transformedPos.z; \n        mediump vec2  viewportCoords = (gl_Position.xy + 1.0) * halfViewportSize; \n        mediump vec3 hTexCoords = brushTransform * vec3(viewportCoords, 1); \n        mediump float invertedHTexCoordsZ = 1.0 / hTexCoords.z; \n        gl_Position = vec4(gl_Position.xy * invertedHTexCoordsZ, 0.0, invertedHTexCoordsZ); \n        A = hTexCoords.xy * invertedHTexCoordsZ; \n    }\n"
  ;
  DAT_004a3360 = 
  "\n    attribute highp   vec2      vertexCoordsArray;\n    attribute highp   vec3      pmvMatrix1; \n    attribute highp   vec3      pmvMatrix2; \n    attribute highp   vec3      pmvMatrix3; \n    uniform   mediump vec2      halfViewportSize; \n    uniform   highp   mat3      brushTransform; \n    uniform   highp   vec2      fmp; \n    uniform   mediump vec3      bradius; \n    varying   highp   float     b; \n    varying   highp   vec2      A; \n    void setPosition(void) \n    {\n        highp mat3 pmvMatrix = mat3(pmvMatrix1, pmvMatrix2, pmvMatrix3); \n        vec3 transformedPos = pmvMatrix * vec3(vertexCoordsArray.xy, 1.0); \n        gl_Position.xy = transformedPos.xy / transformedPos.z; \n        mediump vec2 viewportCoords = (gl_Position.xy + 1.0) * halfViewportSize; \n        mediump vec3 hTexCoords = brushTransform * vec3(viewportCoords, 1); \n        mediump float invertedHTexCoordsZ = 1.0 / hTexCoords.z; \n        gl_Position = vec4(gl_Position.xy * invertedHTexCoordsZ, 0.0, invertedHTexCoordsZ); \n        A = hTexCoords.xy * invertedHTexCoordsZ; \n        b = bradius.x + 2.0 * dot(A, fmp); \n    }\n"
  ;
  DAT_004a3370 = 
  "\n    attribute highp   vec2      vertexCoordsArray; \n    attribute highp   vec3      pmvMatrix1; \n    attribute highp   vec3      pmvMatrix2; \n    attribute highp   vec3      pmvMatrix3; \n    uniform   mediump vec2      halfViewportSize; \n    uniform   highp   vec2      invertedTextureSize; \n    uniform   highp   mat3      brushTransform; \n    varying   highp   vec2      patternTexCoords; \n    void setPosition(void) \n    { \n        highp mat3 pmvMatrix = mat3(pmvMatrix1, pmvMatrix2, pmvMatrix3); \n        vec3 transformedPos = pmvMatrix * vec3(vertexCoordsArray.xy, 1.0); \n        gl_Position.xy = transformedPos.xy / transformedPos.z; \n        mediump vec2 viewportCoords = (gl_Position.xy + 1.0) * halfViewportSize; \n        mediump vec3 hTexCoords = brushTransform * vec3(viewportCoords, 1.0); \n        mediump float invertedHTexCoordsZ = 1.0 / hTexCoords.z; \n        gl_Position = vec4(gl_Position.xy * invertedHTexCoordsZ, 0.0, invertedHTexCoordsZ); \n        patternTexCoords.xy = (hTexCoords.xy * 0.125) * invertedHTexCoordsZ; \n    }\n"
  ;
  DAT_004a3378 = 
  "\n    attribute highp   vec2      vertexCoordsArray; \n    attribute highp   vec3      pmvMatrix1; \n    attribute highp   vec3      pmvMatrix2; \n    attribute highp   vec3      pmvMatrix3; \n    uniform   mediump vec2      halfViewportSize; \n    uniform   highp   vec3      linearData; \n    uniform   highp   mat3      brushTransform; \n    varying   mediump float     index; \n    void setPosition() \n    { \n        highp mat3 pmvMatrix = mat3(pmvMatrix1, pmvMatrix2, pmvMatrix3); \n        vec3 transformedPos = pmvMatrix * vec3(vertexCoordsArray.xy, 1.0); \n        gl_Position.xy = transformedPos.xy / transformedPos.z; \n        mediump vec2 viewportCoords = (gl_Position.xy + 1.0) * halfViewportSize; \n        mediump vec3 hTexCoords = brushTransform * vec3(viewportCoords, 1); \n        mediump float invertedHTexCoordsZ = 1.0 / hTexCoords.z; \n        gl_Position = vec4(gl_Position.xy * invertedHTexCoordsZ, 0.0, invertedHTexCoordsZ); \n        index = (dot(linearData.xy, hTexCoords.xy) * linearData.z) * invertedHTexCoordsZ; \n    }\n"
  ;
  DAT_004a3380 = 
  "\n    attribute highp   vec2      vertexCoordsArray; \n    attribute highp   vec3      pmvMatrix1; \n    attribute highp   vec3      pmvMatrix2; \n    attribute highp   vec3      pmvMatrix3; \n    uniform   mediump vec2      halfViewportSize; \n    uniform   highp   mat3      brushTransform; \n    varying   highp   vec2      A; \n    void setPosition(void) \n    { \n        highp mat3 pmvMatrix = mat3(pmvMatrix1, pmvMatrix2, pmvMatrix3); \n        vec3 transformedPos = pmvMatrix * vec3(vertexCoordsArray.xy, 1.0); \n        gl_Position.xy = transformedPos.xy / transformedPos.z; \n        mediump vec2  viewportCoords = (gl_Position.xy + 1.0) * halfViewportSize; \n        mediump vec3 hTexCoords = brushTransform * vec3(viewportCoords, 1); \n        mediump float invertedHTexCoordsZ = 1.0 / hTexCoords.z; \n        gl_Position = vec4(gl_Position.xy * invertedHTexCoordsZ, 0.0, invertedHTexCoordsZ); \n        A = hTexCoords.xy * invertedHTexCoordsZ; \n    }\n"
  ;
  DAT_004a3388 = 
  "\n    attribute highp   vec2      vertexCoordsArray;\n    attribute highp   vec3      pmvMatrix1; \n    attribute highp   vec3      pmvMatrix2; \n    attribute highp   vec3      pmvMatrix3; \n    uniform   mediump vec2      halfViewportSize; \n    uniform   highp   mat3      brushTransform; \n    uniform   highp   vec2      fmp; \n    uniform   mediump vec3      bradius; \n    varying   highp   float     b; \n    varying   highp   vec2      A; \n    void setPosition(void) \n    {\n        highp mat3 pmvMatrix = mat3(pmvMatrix1, pmvMatrix2, pmvMatrix3); \n        vec3 transformedPos = pmvMatrix * vec3(vertexCoordsArray.xy, 1.0); \n        gl_Position.xy = transformedPos.xy / transformedPos.z; \n        mediump vec2 viewportCoords = (gl_Position.xy + 1.0) * halfViewportSize; \n        mediump vec3 hTexCoords = brushTransform * vec3(viewportCoords, 1); \n        mediump float invertedHTexCoordsZ = 1.0 / hTexCoords.z; \n        gl_Position = vec4(gl_Position.xy * invertedHTexCoordsZ, 0.0, invertedHTexCoordsZ); \n        A = hTexCoords.xy * invertedHTexCoordsZ; \n        b = bradius.x + 2.0 * dot(A, fmp); \n    }\n"
  ;
  DAT_004a3410 = 
  "\n    uniform           sampler2D brushTexture; \n    varying   mediump float     index; \n    lowp vec4 srcPixel() \n    { \n        mediump vec2 val = vec2(index, 0.5); \n        return texture2D(brushTexture, val); \n    }\n"
  ;
  DAT_004a3418 = 
  "\n    uniform           sampler2D brushTexture; \n    uniform   highp   float     fmp2_m_radius2; \n    uniform   highp   float     inverse_2_fmp2_m_radius2; \n    uniform   highp   float     sqrfr; \n    varying   highp   float     b; \n    varying   highp   vec2      A; \n    uniform   mediump vec3      bradius; \n    lowp vec4 srcPixel() \n    { \n        highp float c = sqrfr-dot(A, A); \n        highp float det = b*b - 4.0*fmp2_m_radius2*c; \n        lowp vec4 result = vec4(0.0); \n        if (det >= 0.0) { \n            highp float detSqrt = sqrt(det); \n            highp float w = max((-b - detSqrt) * inverse_2_fmp2_m_radius2, (-b + detSqrt) * inverse_2_fmp2_m_radius2); \n            if (bradius.y + w * bradius.z >= 0.0) \n                result = texture2D(brushTexture, vec2(w, 0.5)); \n        } \n        return result; \n    }\n"
  ;
  DAT_004a3420 = 
  "\n    #define INVERSE_2PI 0.1591549430918953358 \n    uniform           sampler2D brushTexture; \n    uniform   mediump float     angle; \n    varying   highp   vec2      A; \n    lowp vec4 srcPixel() \n    { \n        highp float t; \n        if (abs(A.y) == abs(A.x)) \n            t = (atan(-A.y + 0.002, A.x) + angle) * INVERSE_2PI; \n        else \n            t = (atan(-A.y, A.x) + angle) * INVERSE_2PI; \n        return texture2D(brushTexture, vec2(t - floor(t), 0.5)); \n    }\n"
  ;
  DAT_004a3428 = 
  "\n    lowp vec4 srcPixel() \n    { \n        return vec4(0.98, 0.06, 0.75, 1.0); \n    }\n";
  DAT_004a3438 = 
  "\n    varying   highp   vec2      textureCoords;\n    uniform           sampler2D maskTexture;\n    lowp vec4 applyMask(lowp vec4 src) \n    {\n        lowp vec4 mask = texture2D(maskTexture, textureCoords); \n        return src * mask.a; \n    }\n"
  ;
  DAT_004a3440 = 
  "\n    varying   highp   vec2      textureCoords;\n    uniform           sampler2D maskTexture;\n    lowp vec4 applyMask(lowp vec4 src) \n    { \n        lowp vec4 mask = texture2D(maskTexture, textureCoords); \n        return src.a * mask; \n    }\n"
  ;
  DAT_004a3448 = 
  "\n    varying   highp   vec2      textureCoords;\n    uniform           sampler2D maskTexture;\n    lowp vec4 applyMask(lowp vec4 src) \n    { \n        lowp vec4 mask = texture2D(maskTexture, textureCoords); \n        return src * mask; \n    }\n"
  ;
LAB_003a8704:
  DAT_004a3430 = "";
  DAT_004a3450 = "";
  DAT_004a3458 = "";
  DAT_004a3460 = 
  "\n    #ifdef GL_KHR_blend_equation_advanced\n    layout(blend_support_multiply) out;\n    #endif\n"
  ;
  DAT_004a3468 = 
  "\n    #ifdef GL_KHR_blend_equation_advanced\n    layout(blend_support_screen) out;\n    #endif\n"
  ;
  DAT_004a3470 = 
  "\n    #ifdef GL_KHR_blend_equation_advanced\n    layout(blend_support_overlay) out;\n    #endif\n"
  ;
  DAT_004a3478 = 
  "\n    #ifdef GL_KHR_blend_equation_advanced\n    layout(blend_support_darken) out;\n    #endif\n"
  ;
  DAT_004a3480 = 
  "\n    #ifdef GL_KHR_blend_equation_advanced\n    layout(blend_support_lighten) out;\n    #endif\n"
  ;
  DAT_004a3488 = 
  "\n    #ifdef GL_KHR_blend_equation_advanced\n    layout(blend_support_colordodge) out;\n    #endif\n"
  ;
  DAT_004a3490 = 
  "\n    #ifdef GL_KHR_blend_equation_advanced\n    layout(blend_support_colorburn) out;\n    #endif\n"
  ;
  DAT_004a3498 = 
  "\n    #ifdef GL_KHR_blend_equation_advanced\n    layout(blend_support_hardlight) out;\n    #endif\n"
  ;
  DAT_004a34a0 = 
  "\n    #ifdef GL_KHR_blend_equation_advanced\n    layout(blend_support_softlight) out;\n    #endif\n"
  ;
  DAT_004a34a8 = 
  "\n    #ifdef GL_KHR_blend_equation_advanced\n    layout(blend_support_difference) out;\n    #endif\n"
  ;
  DAT_004a34b0 = 
  "\n    #ifdef GL_KHR_blend_equation_advanced\n    layout(blend_support_exclusion) out;\n    #endif\n"
  ;
  local_48 = &QArrayData::shared_null;
  puStack_40 = &QArrayData::shared_null;
  QByteArray::append((char *)&local_48);
  QByteArray::append((char *)&local_48);
  QByteArray::append((char *)&puStack_40);
  QByteArray::append((char *)&puStack_40);
  pQVar4 = operator_new(0x10);
  QOpenGLShaderProgram::QOpenGLShaderProgram(pQVar4,(QObject *)0x0);
  *(QOpenGLShaderProgram **)(this + 8) = pQVar4;
  cVar1 = QOpenGLShaderProgram::addCacheableShaderFromSourceCode(pQVar4,1,&local_48);
  if (cVar1 == '\0') {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    QMessageLogger::warning
              (local_20,
               "Vertex shader for simpleShaderProg (MainVertexShader & PositionOnlyVertexShader) failed to compile"
              );
  }
  cVar1 = QOpenGLShaderProgram::addCacheableShaderFromSourceCode
                    (*(QOpenGLShaderProgram **)(this + 8),2,&puStack_40);
  if (cVar1 == '\0') {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    QMessageLogger::warning
              (local_20,
               "Fragment shader for simpleShaderProg (MainFragmentShader & ShockingPinkSrcFragmentShader) failed to compile"
              );
  }
  QOpenGLShaderProgram::bindAttributeLocation
            (*(QOpenGLShaderProgram **)(this + 8),"vertexCoordsArray",0);
  QOpenGLShaderProgram::bindAttributeLocation(*(QOpenGLShaderProgram **)(this + 8),"pmvMatrix1",3);
  QOpenGLShaderProgram::bindAttributeLocation(*(QOpenGLShaderProgram **)(this + 8),"pmvMatrix2",4);
  QOpenGLShaderProgram::bindAttributeLocation(*(QOpenGLShaderProgram **)(this + 8),"pmvMatrix3",5);
  (**(code **)(**(long **)(this + 8) + 0x60))();
  cVar1 = QOpenGLShaderProgram::isLinked(*(QOpenGLShaderProgram **)(this + 8));
  if (cVar1 == '\0') {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_8 = "default";
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    QOpenGLShaderProgram::log();
    FUN_0022c29c(&local_30,auStack_28);
    QMessageLogger::critical
              (local_20,"Errors linking simple shader: %s",local_30 + *(long *)(local_30 + 0x10));
    FUN_002016dc(&local_30);
    FUN_001f37ac(auStack_28);
  }
  QByteArray::clear();
  QByteArray::append((char *)&local_48);
  QByteArray::append((char *)&local_48);
  QByteArray::clear();
  QByteArray::append((char *)&puStack_40);
  QByteArray::append((char *)&puStack_40);
  pQVar4 = operator_new(0x10);
  QOpenGLShaderProgram::QOpenGLShaderProgram(pQVar4,(QObject *)0x0);
  *(QOpenGLShaderProgram **)this = pQVar4;
  cVar1 = QOpenGLShaderProgram::addCacheableShaderFromSourceCode(pQVar4,1,&local_48);
  if (cVar1 == '\0') {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    QMessageLogger::warning
              (local_20,
               "Vertex shader for blitShaderProg (MainWithTexCoordsVertexShader & UntransformedPositionVertexShader) failed to compile"
              );
  }
  cVar1 = QOpenGLShaderProgram::addCacheableShaderFromSourceCode
                    (*(QOpenGLShaderProgram **)this,2,&puStack_40);
  if (cVar1 == '\0') {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    QMessageLogger::warning
              (local_20,
               "Fragment shader for blitShaderProg (MainFragmentShader & ImageSrcFragmentShader) failed to compile"
              );
  }
  QOpenGLShaderProgram::bindAttributeLocation(*(QOpenGLShaderProgram **)this,"textureCoordArray",1);
  QOpenGLShaderProgram::bindAttributeLocation(*(QOpenGLShaderProgram **)this,"vertexCoordsArray",0);
  (**(code **)(**(long **)this + 0x60))();
  cVar1 = QOpenGLShaderProgram::isLinked(*(QOpenGLShaderProgram **)this);
  if (cVar1 == '\0') {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_8 = "default";
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    QOpenGLShaderProgram::log();
    FUN_0022c29c(&local_30,auStack_28);
    QMessageLogger::critical
              (local_20,"Errors linking blit shader: %s",local_30 + *(long *)(local_30 + 0x10));
    FUN_002016dc(&local_30);
    FUN_001f37ac(auStack_28);
  }
  FUN_002016dc(&puStack_40);
  FUN_002016dc(&local_48);
  QSurfaceFormat::~QSurfaceFormat(aQStack_38);
  return;
}

