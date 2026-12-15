// 功能：功能未能确认；可见对 QOpenGLShaderProgram::addCacheableShaderFromSourceCode、QOpenGLShaderProgram::bindAttributeLocation 的调用。
// rea decompile_all
// name: QSGMaterialShader::compile
// address: 0x25f5e4
// body: available
// range: 0x25f5e4-0x25f71f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGMaterialShader::compile() */

void __thiscall QSGMaterialShader::compile(QSGMaterialShader *this)

{
  QSGMaterialShader *pQVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  QTextStream *local_30;
  long local_28;
  char local_20 [24];
  char *pcStack_8;
  
  pQVar1 = this + 8;
  uVar3 = (**(code **)(*(long *)this + 0x40))();
  QOpenGLShaderProgram::addCacheableShaderFromSourceCode(pQVar1,1,uVar3);
  uVar3 = (**(code **)(*(long *)this + 0x48))(this);
  QOpenGLShaderProgram::addCacheableShaderFromSourceCode(pQVar1,2,uVar3);
  lVar4 = (**(code **)(*(long *)this + 0x28))(this);
  for (lVar6 = 0; pcVar5 = *(char **)(lVar4 + lVar6 * 8), pcVar5 != (char *)0x0; lVar6 = lVar6 + 1)
  {
    if (*pcVar5 != '\0') {
      QOpenGLShaderProgram::bindAttributeLocation((char *)pQVar1,(int)pcVar5);
    }
  }
  cVar2 = QOpenGLShaderProgram::link();
  if (cVar2 == '\0') {
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    pcStack_8 = "default";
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
    QMessageLogger::warning(local_20,"QSGMaterialShader: Shader compilation failed:");
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    pcStack_8 = "default";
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
    QMessageLogger::warning();
    QOpenGLShaderProgram::log();
    QDebug::putString((QDebug *)&local_30,local_28 + *(long *)(local_28 + 0x10));
    if (local_30[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(local_30,' ');
    }
    FUN_0021a56c(&local_28);
    QDebug::~QDebug((QDebug *)&local_30);
  }
  return;
}

