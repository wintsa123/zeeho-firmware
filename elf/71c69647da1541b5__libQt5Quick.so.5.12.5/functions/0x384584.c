// 功能：功能未能确认；可见对 QOpenGLShaderProgram::addCacheableShaderFromSourceCode、QOpenGLShaderProgram::log 的调用。
// rea decompile_all
// name: FUN_00384584
// address: 0x384584
// body: available
// range: 0x384584-0x384843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00384584(long *param_1)

{
  QString *pQVar1;
  QOpenGLShaderProgram *pQVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  char *pcVar8;
  undefined **ppuVar9;
  char *pcVar10;
  long lVar11;
  QTextStream *local_38;
  undefined *local_30;
  char *local_28;
  undefined **local_20;
  QTextStream **ppQStack_18;
  undefined8 local_10;
  char *pcStack_8;
  
  ppuVar9 = (undefined **)param_1[8];
  pQVar1 = (QString *)(param_1 + 8);
  if (ppuVar9 != (undefined **)&QArrayData::shared_null) {
    param_1[8] = (long)&QArrayData::shared_null;
    local_20 = ppuVar9;
    FUN_0021a56c();
  }
  *(undefined1 *)(param_1 + 9) = 1;
  pQVar2 = (QOpenGLShaderProgram *)(param_1 + 1);
  uVar6 = (**(code **)(*param_1 + 0x40))(param_1);
  cVar3 = QOpenGLShaderProgram::addCacheableShaderFromSourceCode(pQVar2,1,uVar6);
  if (cVar3 == '\0') {
    local_30 = (undefined *)CONCAT44(local_30._4_4_,0x16);
    local_28 = "*** Vertex shader ***\n";
    QOpenGLShaderProgram::log();
    local_20 = &local_30;
    ppQStack_18 = &local_38;
    FUN_00384ca4(pQVar1,&local_20);
    FUN_0021a56c(&local_38);
    *(undefined1 *)(param_1 + 9) = 0;
  }
  uVar6 = (**(code **)(*param_1 + 0x48))(param_1);
  cVar3 = QOpenGLShaderProgram::addCacheableShaderFromSourceCode(pQVar2,2,uVar6);
  if (cVar3 == '\0') {
    local_30 = (undefined *)CONCAT44(local_30._4_4_,0x18);
    local_28 = "*** Fragment shader ***\n";
    QOpenGLShaderProgram::log();
    local_20 = &local_30;
    ppQStack_18 = &local_38;
    FUN_00384ca4(pQVar1,&local_20);
    FUN_0021a56c(&local_38);
    *(undefined1 *)(param_1 + 9) = 0;
  }
  lVar7 = (**(code **)(*param_1 + 0x28))(param_1);
  if ((char)param_1[9] != '\0') {
    for (lVar11 = 0; pcVar10 = *(char **)(lVar7 + lVar11 * 8), pcVar10 != (char *)0x0;
        lVar11 = lVar11 + 1) {
      if (*pcVar10 != '\0') {
        QOpenGLShaderProgram::bindAttributeLocation((char *)pQVar2,(int)pcVar10);
      }
    }
    uVar4 = QOpenGLShaderProgram::link();
    *(undefined1 *)(param_1 + 9) = uVar4;
    QOpenGLShaderProgram::log();
    QString::append(pQVar1);
    FUN_0021a56c(&local_20);
  }
  if ((char)param_1[9] == '\0') {
    local_20 = (undefined **)0x2;
    ppQStack_18 = (QTextStream **)0x0;
    local_10 = 0;
    pcStack_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,"QQuickCustomMaterialShader: Shader compilation failed:");
    local_20 = (undefined **)0x2;
    ppQStack_18 = (QTextStream **)0x0;
    local_10 = 0;
    pcStack_8 = "default";
    QMessageLogger::warning();
    QOpenGLShaderProgram::log();
    QDebug::putString((QDebug *)&local_38,(ulong)(local_30 + *(long *)(local_30 + 0x10)));
    if (local_38[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(local_38,' ');
    }
    FUN_0021a56c((QString *)&local_30);
    QDebug::~QDebug((QDebug *)&local_38);
    local_30 = &DAT_003fcc48;
    local_20 = (undefined **)&DAT_003fccd8;
    QSGShaderSourceBuilder::initializeProgramFromFiles
              (pQVar2,(QString *)&local_30,(QString *)&local_20);
    FUN_0021a56c((QString *)&local_20);
    FUN_0021a56c((QString *)&local_30);
    for (lVar11 = 0; pcVar10 = *(char **)(lVar7 + lVar11 * 8), pcVar10 != (char *)0x0;
        lVar11 = lVar11 + 1) {
      pcVar8 = (char *)qtPositionAttributeName();
      iVar5 = qstrcmp(pcVar10,pcVar8);
      if (iVar5 == 0) {
        QOpenGLShaderProgram::bindAttributeLocation((char *)pQVar2,0x3cc22d);
      }
    }
    QOpenGLShaderProgram::link();
  }
  return;
}

