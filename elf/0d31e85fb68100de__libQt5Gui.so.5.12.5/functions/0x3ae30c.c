// 功能：功能未能确认；可见对 QOpenGLEngineShaderManager::currentProgram、QOpenGLEngineShaderManager::getUniformLocation 的调用。
// rea decompile_all
// name: FUN_003ae30c
// address: 0x3ae30c
// body: available
// range: 0x3ae30c-0x3ae4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ae30c(long param_1,undefined4 *param_2,float *param_3,int *param_4,undefined1 param_5,
                 char param_6)

{
  char cVar1;
  int iVar2;
  QOpenGLShaderProgram *pQVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  QColor aQStack_20 [16];
  undefined1 auStack_10 [16];
  
  QBrush::operator=((QBrush *)(param_1 + 0x268),(QBrush *)(param_1 + 0x270));
  if (*(char *)(param_1 + 0x368) != '\0') {
    *(undefined1 *)(param_1 + 0x23b) = 1;
    *(undefined1 *)(param_1 + 0x368) = 0;
  }
  cVar1 = FUN_003ae114(param_1,param_5);
  if (cVar1 != '\0') {
    pQVar3 = (QOpenGLShaderProgram *)
             QOpenGLEngineShaderManager::currentProgram
                       (*(QOpenGLEngineShaderManager **)(param_1 + 0x210));
    iVar2 = QOpenGLEngineShaderManager::getUniformLocation
                      (*(QOpenGLEngineShaderManager **)(param_1 + 0x210),0);
    QOpenGLShaderProgram::setUniformValue(pQVar3,iVar2,0);
  }
  if (param_6 != '\0') {
    FUN_003b0e98(*(undefined8 *)(param_1 + 0x208));
    QPen::color();
    lVar4 = FUN_003b0e98(*(undefined8 *)(param_1 + 0x208));
    FUN_003b10d0(aQStack_20,(float)*(double *)(lVar4 + 0x1a0),auStack_10);
    pQVar3 = (QOpenGLShaderProgram *)
             QOpenGLEngineShaderManager::currentProgram
                       (*(QOpenGLEngineShaderManager **)(param_1 + 0x210));
    iVar2 = QOpenGLEngineShaderManager::getUniformLocation
                      (*(QOpenGLEngineShaderManager **)(param_1 + 0x210),1);
    QOpenGLShaderProgram::setUniformValue(pQVar3,iVar2,aQStack_20);
  }
  fVar7 = (1.0 / (float)*param_4) * *param_3;
  fVar5 = (1.0 / (float)*param_4) * param_3[2];
  fVar8 = (1.0 / (float)param_4[1]) * param_3[1];
  fVar6 = (1.0 / (float)param_4[1]) * param_3[3];
  *(undefined4 *)(param_1 + 0x328) = *param_2;
  *(undefined4 *)(param_1 + 0x32c) = param_2[1];
  *(undefined4 *)(param_1 + 0x330) = param_2[2];
  *(undefined4 *)(param_1 + 0x334) = param_2[1];
  *(undefined4 *)(param_1 + 0x338) = param_2[2];
  *(undefined4 *)(param_1 + 0x33c) = param_2[3];
  *(undefined4 *)(param_1 + 0x340) = *param_2;
  uVar9 = param_2[3];
  *(float *)(param_1 + 0x34c) = fVar8;
  *(float *)(param_1 + 0x350) = fVar5;
  *(undefined4 *)(param_1 + 0x344) = uVar9;
  *(float *)(param_1 + 0x348) = fVar7;
  *(float *)(param_1 + 0x354) = fVar8;
  *(float *)(param_1 + 0x358) = fVar5;
  *(float *)(param_1 + 0x35c) = fVar6;
  *(float *)(param_1 + 0x360) = fVar7;
  *(float *)(param_1 + 0x364) = fVar6;
  FUN_003ac9c0(param_1,0,1);
  FUN_003ac9c0(param_1,1,1);
  FUN_003b0ee8(param_1,0,param_1 + 0x328,8);
  FUN_003b0ee8(param_1,1,param_1 + 0x348,8);
  QOpenGLFunctions::glDrawArrays((QOpenGLFunctions *)(param_1 + 0x200),6,0,4);
  return;
}

