// 功能：功能未能确认；可见对 QOpenGLShaderProgram::QOpenGLShaderProgram、QOpenGLShaderProgram::addCacheableShaderFromSourceCode 的调用。
// rea decompile_all
// name: FUN_002857cc
// address: 0x2857cc
// body: available
// range: 0x2857cc-0x2858fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002857cc(long param_1)

{
  QOpenGLShaderProgram *this;
  undefined1 auStack_38 [8];
  undefined4 local_30 [2];
  char *local_28;
  undefined4 local_20 [2];
  char *local_18;
  undefined4 *local_10;
  undefined4 *puStack_8;
  
  this = operator_new(0x10);
  QOpenGLShaderProgram::QOpenGLShaderProgram(this,(QObject *)0x0);
  *(QOpenGLShaderProgram **)(param_1 + 0x80) = this;
  local_30[0] = 0xe4;
  local_28 = 
  "\n    attribute highp   vec2      textureCoordArray; \n    varying   highp   vec2      textureCoords; \n    void setPosition(); \n    void main(void) \n    { \n        setPosition(); \n        textureCoords = textureCoordArray; \n    }\n"
  ;
  local_20[0] = 0x88;
  local_18 = 
  "\n    attribute highp   vec4      vertexCoordsArray; \n    void setPosition(void) \n    { \n        gl_Position = vertexCoordsArray; \n    }\n"
  ;
  local_10 = local_30;
  puStack_8 = local_20;
  FUN_0028574c(auStack_38,&local_10);
  QOpenGLShaderProgram::addCacheableShaderFromSourceCode
            (*(undefined8 *)(param_1 + 0x80),1,auStack_38);
  FUN_0021a56c(auStack_38);
  local_30[0] = 0x5e;
  local_28 = 
  "\n    lowp vec4 srcPixel(); \n    void main() \n    { \n        gl_FragColor = srcPixel(); \n    }\n"
  ;
  local_20[0] = 0xb3;
  local_18 = 
  "\n    varying   highp   vec2      textureCoords; \n    uniform           sampler2D imageTexture; \n    lowp vec4 srcPixel() \n    { \nreturn texture2D(imageTexture, textureCoords); \n}\n"
  ;
  local_10 = local_30;
  puStack_8 = local_20;
  FUN_0028574c(auStack_38,&local_10);
  QOpenGLShaderProgram::addCacheableShaderFromSourceCode
            (*(undefined8 *)(param_1 + 0x80),2,auStack_38);
  FUN_0021a56c(auStack_38);
  QOpenGLShaderProgram::bindAttributeLocation(*(char **)(param_1 + 0x80),0x3ceeed);
  QOpenGLShaderProgram::bindAttributeLocation(*(char **)(param_1 + 0x80),0x3ceeff);
  (**(code **)(**(long **)(param_1 + 0x80) + 0x60))();
  return;
}

