// 功能：QEglFSCursor：创建 ShaderPrograms。
// rea decompile_all
// name: QEglFSCursor::createShaderPrograms
// address: 0x12ef7c
// body: available
// range: 0x12ef7c-0x12f05b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEglFSCursor::createShaderPrograms() */

void QEglFSCursor::createShaderPrograms(void)

{
  undefined4 uVar1;
  long lVar2;
  QOpenGLShaderProgram *this;
  QOpenGLShaderProgram *pQVar3;
  
  QOpenGLContext::currentContext();
  lVar2 = QOpenGLContext::handle();
  this = operator_new(0x10);
  QOpenGLShaderProgram::QOpenGLShaderProgram(this,(QObject *)0x0);
  pQVar3 = *(QOpenGLShaderProgram **)(lVar2 + 0x58);
  if ((this != pQVar3) &&
     (*(QOpenGLShaderProgram **)(lVar2 + 0x58) = this, pQVar3 != (QOpenGLShaderProgram *)0x0)) {
    (**(code **)(*(long *)pQVar3 + 0x20))();
  }
  QOpenGLShaderProgram::addCacheableShaderFromSourceCode
            (*(undefined8 *)(lVar2 + 0x58),1,
             "attribute highp vec2 vertexCoordEntry;\nattribute highp vec2 textureCoordEntry;\nvarying highp vec2 textureCoord;\nuniform highp mat4 mat;\nvoid main() {\n   textureCoord = textureCoordEntry;\n   gl_Position = mat * vec4(vertexCoordEntry, 1.0, 1.0);\n}\n"
            );
  QOpenGLShaderProgram::addCacheableShaderFromSourceCode
            (*(undefined8 *)(lVar2 + 0x58),2,
             "uniform sampler2D texture;\nvarying highp vec2 textureCoord;\nvoid main() {\n   gl_FragColor = texture2D(texture, textureCoord).bgra;\n}\n"
            );
  QOpenGLShaderProgram::bindAttributeLocation(*(char **)(lVar2 + 0x58),0x1b33a6);
  QOpenGLShaderProgram::bindAttributeLocation(*(char **)(lVar2 + 0x58),0x1b33b7);
  (**(code **)(**(long **)(lVar2 + 0x58) + 0x60))();
  uVar1 = QOpenGLShaderProgram::uniformLocation(*(char **)(lVar2 + 0x58));
  *(undefined4 *)(lVar2 + 0x60) = uVar1;
  uVar1 = QOpenGLShaderProgram::uniformLocation(*(char **)(lVar2 + 0x58));
  *(undefined4 *)(lVar2 + 100) = uVar1;
  return;
}

