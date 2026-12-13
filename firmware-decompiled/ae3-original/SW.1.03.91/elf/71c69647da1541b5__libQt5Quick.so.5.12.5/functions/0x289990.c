// 功能：功能未能确认；可见对 QOpenGLShaderProgram::addCacheableShaderFromSourceCode、QOpenGLShaderProgram::isLinked 的调用。
// rea decompile_all
// name: QSGDefaultRenderContext::compileShader
// address: 0x289990
// body: available
// range: 0x289990-0x289b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDefaultRenderContext::compileShader(QSGMaterialShader*, QSGMaterial*, char const*, char
   const*) */

void __thiscall
QSGDefaultRenderContext::compileShader
          (QSGDefaultRenderContext *this,QSGMaterialShader *param_1,QSGMaterial *param_2,
          char *param_3,char *param_4)

{
  QSGMaterialShader *pQVar1;
  QTextStream *this_00;
  char cVar2;
  QTextStream *local_30;
  long local_28 [4];
  char *local_8;
  
  if (param_3 == (char *)0x0 && param_4 == (char *)0x0) {
    (**(code **)(*(long *)param_1 + 0x30))(param_1);
  }
  else {
    pQVar1 = param_1 + 8;
    if (param_3 == (char *)0x0) {
      param_3 = (char *)(**(code **)(*(long *)param_1 + 0x40))(param_1);
    }
    QOpenGLShaderProgram::addCacheableShaderFromSourceCode(pQVar1,1,param_3);
    if (param_4 == (char *)0x0) {
      param_4 = (char *)(**(code **)(*(long *)param_1 + 0x48))(param_1);
    }
    QOpenGLShaderProgram::addCacheableShaderFromSourceCode(pQVar1,2,param_4);
    (**(code **)(*(long *)(param_1 + 8) + 0x60))(pQVar1);
    cVar2 = QOpenGLShaderProgram::isLinked();
    if (cVar2 == '\0') {
      local_28[1] = 2;
      local_28[2] = 0;
      local_8 = "default";
      local_28[3] = 0;
      QMessageLogger::warning();
      this_00 = local_30;
      QString::fromUtf8_helper("shader compilation failed:",0x1a);
      QTextStream::operator<<(this_00,(QString *)local_28);
      FUN_0021a56c((QString *)local_28);
      if (local_30[0x20] != (QTextStream)0x0) {
        QTextStream::operator<<(local_30,' ');
      }
      endl(local_30);
      QOpenGLShaderProgram::log();
      QDebug::putString((QDebug *)&local_30,local_28[0] + *(long *)(local_28[0] + 0x10));
      if (local_30[0x20] != (QTextStream)0x0) {
        QTextStream::operator<<(local_30,' ');
      }
      FUN_0021a56c((QString *)local_28);
      QDebug::~QDebug((QDebug *)&local_30);
    }
  }
  return;
}

