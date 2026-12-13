// 功能：功能未能确认；可见对 QOpenGLFunctions::glDisable、QOpenGLFunctions::glEnable 的调用。
// rea decompile_all
// name: FUN_003ae114
// address: 0x3ae114
// body: available
// range: 0x3ae114-0x3ae30b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003ae114(long param_1,byte param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  QOpenGLShaderProgram *pQVar5;
  double dVar6;
  
  if ((*(char *)(param_1 + 0x23d) != '\0') && (*(int *)(param_1 + 0x230) - 1U < 2)) {
    FUN_003ad418();
  }
  if (*(char *)(param_1 + 0x23c) != '\0') {
    FUN_003ab5a4(param_1);
  }
  if (*(char *)(param_1 + 0x23b) != '\0') {
    FUN_003ab37c(param_1);
  }
  lVar4 = FUN_003b0e98(*(undefined8 *)(param_1 + 0x208));
  dVar6 = *(double *)(lVar4 + 0x1a0);
  if ((*(int *)(lVar4 + 0x1bc) == 3) ||
     ((*(int *)(lVar4 + 0x1bc) == 0 && ((param_2 & 0.9900000095367432 <= dVar6) != 0)))) {
    QOpenGLFunctions::glDisable((QOpenGLFunctions *)(param_1 + 0x200),0xbe2);
  }
  else {
    QOpenGLFunctions::glEnable((QOpenGLFunctions *)(param_1 + 0x200),0xbe2);
  }
  iVar3 = *(int *)(param_1 + 0x230);
  if (iVar3 == 4) {
    cVar1 = '\x02';
  }
  else if (0.9900000095367432 <= dVar6) {
    cVar1 = '\0';
  }
  else if (iVar3 == 0 || iVar3 == 3) {
    cVar1 = '\x01';
  }
  else {
    iVar3 = *(int *)(*(long *)(param_1 + 0x268) + 4);
    cVar1 = iVar3 != 1;
    if (1 < iVar3) {
      cVar1 = 0xe < iVar3;
    }
  }
  QOpenGLEngineShaderManager::setOpacityMode
            (*(QOpenGLEngineShaderManager **)(param_1 + 0x210),cVar1);
  uVar2 = QOpenGLEngineShaderManager::useCorrectShaderProg
                    (*(QOpenGLEngineShaderManager **)(param_1 + 0x210));
  if ((uVar2 & 0xff) != 0) {
    *(undefined1 *)(param_1 + 0x23e) = 1;
    *(undefined1 *)(param_1 + 0x23f) = 1;
    *(undefined1 *)(param_1 + 0x240) = 1;
  }
  if ((*(char *)(param_1 + 0x23e) != '\0') && (*(int *)(param_1 + 0x230) - 1U < 2)) {
    FUN_003ad944(param_1);
  }
  if ((cVar1 == '\x01') && (*(char *)(param_1 + 0x23f) != '\0')) {
    pQVar5 = (QOpenGLShaderProgram *)
             QOpenGLEngineShaderManager::currentProgram
                       (*(QOpenGLEngineShaderManager **)(param_1 + 0x210));
    iVar3 = QOpenGLEngineShaderManager::getUniformLocation
                      (*(QOpenGLEngineShaderManager **)(param_1 + 0x210),2);
    lVar4 = FUN_003b0e98(*(undefined8 *)(param_1 + 0x208));
    QOpenGLShaderProgram::setUniformValue(pQVar5,iVar3,(float)*(double *)(lVar4 + 0x1a0));
    *(undefined1 *)(param_1 + 0x23f) = 0;
  }
  if ((*(char *)(param_1 + 0x240) != '\0') &&
     ((*(QOpenGLEngineShaderManager **)(param_1 + 0x210))[0x21] != (QOpenGLEngineShaderManager)0x0))
  {
    pQVar5 = (QOpenGLShaderProgram *)
             QOpenGLEngineShaderManager::currentProgram
                       (*(QOpenGLEngineShaderManager **)(param_1 + 0x210));
    iVar3 = QOpenGLEngineShaderManager::getUniformLocation
                      (*(QOpenGLEngineShaderManager **)(param_1 + 0x210),0x11);
    QOpenGLShaderProgram::setUniformValue(pQVar5,iVar3,(float *)(param_1 + 0x36c));
    *(undefined1 *)(param_1 + 0x240) = 0;
  }
  return uVar2;
}

