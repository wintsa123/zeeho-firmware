// 功能：功能未能确认；可见对 QOpenGLShaderProgram::QOpenGLShaderProgram、QOpenGLShaderProgram::addCacheableShaderFromSourceCode 的调用。
// rea decompile_all
// name: FUN_003b5fb4
// address: 0x3b5fb4
// body: available
// range: 0x3b5fb4-0x3b61c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003b5fb4(long param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  QTextStream *this;
  uint uVar1;
  undefined4 uVar2;
  QOpenGLShaderProgram *this_00;
  long lVar3;
  QTextStream *local_30;
  long local_28 [4];
  char *local_8;
  
  this_00 = operator_new(0x10);
  QOpenGLShaderProgram::QOpenGLShaderProgram(this_00,(QObject *)0x0);
  lVar3 = param_1 + (long)param_2 * 0x30;
  if (this_00 != *(QOpenGLShaderProgram **)(lVar3 + 0x10)) {
    *(QOpenGLShaderProgram **)(lVar3 + 0x10) = this_00;
    FUN_003b6668();
  }
  param_1 = param_1 + (long)param_2 * 0x30;
  QOpenGLShaderProgram::addCacheableShaderFromSourceCode
            (*(QOpenGLShaderProgram **)(param_1 + 0x10),1,param_3);
  QOpenGLShaderProgram::addCacheableShaderFromSourceCode
            (*(QOpenGLShaderProgram **)(param_1 + 0x10),2,param_4);
  (**(code **)(**(long **)(param_1 + 0x10) + 0x60))();
  uVar1 = QOpenGLShaderProgram::isLinked(*(QOpenGLShaderProgram **)(param_1 + 0x10));
  if ((uVar1 & 0xff) == 0) {
    local_28[1] = 2;
    local_28[2] = 0;
    local_8 = "default";
    local_28[3] = 0;
    QMessageLogger::warning();
    this = local_30;
    QString::fromUtf8_helper("Could not link shader program:\n",0x1f);
    QTextStream::operator<<(this,(QString *)local_28);
    FUN_001f37ac((QString *)local_28);
    if (local_30[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(local_30,' ');
    }
    QOpenGLShaderProgram::log();
    QDebug::putString((QChar *)&local_30,local_28[0] + *(long *)(local_28[0] + 0x10));
    if (local_30[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(local_30,' ');
    }
    FUN_001f37ac((QString *)local_28);
    QDebug::~QDebug((QDebug *)&local_30);
  }
  else {
    QOpenGLShaderProgram::bind(*(QOpenGLShaderProgram **)(param_1 + 0x10));
    uVar2 = QOpenGLShaderProgram::attributeLocation
                      (*(QOpenGLShaderProgram **)(param_1 + 0x10),"vertexCoord");
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    uVar2 = QOpenGLShaderProgram::uniformLocation
                      (*(QOpenGLShaderProgram **)(param_1 + 0x10),"vertexTransform");
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
    uVar2 = QOpenGLShaderProgram::attributeLocation
                      (*(QOpenGLShaderProgram **)(param_1 + 0x10),"textureCoord");
    *(undefined4 *)(param_1 + 0x20) = uVar2;
    uVar2 = QOpenGLShaderProgram::uniformLocation
                      (*(QOpenGLShaderProgram **)(param_1 + 0x10),"textureTransform");
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    uVar2 = QOpenGLShaderProgram::uniformLocation
                      (*(QOpenGLShaderProgram **)(param_1 + 0x10),"swizzle");
    *(undefined4 *)(param_1 + 0x28) = uVar2;
    uVar2 = QOpenGLShaderProgram::uniformLocation
                      (*(QOpenGLShaderProgram **)(param_1 + 0x10),"opacity");
    *(undefined4 *)(param_1 + 0x2c) = uVar2;
    QOpenGLShaderProgram::setUniformValue
              (*(QOpenGLShaderProgram **)(param_1 + 0x10),*(int *)(param_1 + 0x28),0);
    QOpenGLShaderProgram::release(*(QOpenGLShaderProgram **)(param_1 + 0x10));
  }
  return uVar1;
}

