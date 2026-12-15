// 功能：功能未能确认；可见对 QPixmap::size、QPixmap::isQBitmap 的调用。
// rea decompile_all
// name: FUN_003b0470
// address: 0x3b0470
// body: available
// range: 0x3b0470-0x3b099f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b0470(long param_1,double *param_2,int param_3,QPixmap *param_4,uint param_5)

{
  long lVar1;
  long lVar2;
  QBrush *pQVar3;
  QBrush *this;
  char cVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int extraout_var;
  long lVar8;
  long lVar9;
  QOpenGLEngineShaderManager *pQVar10;
  QOpenGLShaderProgram *pQVar11;
  undefined8 uVar12;
  int iVar13;
  byte bVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  float fVar19;
  double dVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  double dVar24;
  double dVar25;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20 [4];
  float local_10 [4];
  
  lVar9 = param_1 + 0x298;
  lVar1 = param_1 + 0x2d0;
  iVar6 = QPixmap::size(param_4);
  QPixmap::size(param_4);
  FUN_003aa578(lVar9);
  FUN_003aa578(lVar1);
  *(undefined4 *)(param_1 + 0x31c) = 0;
  if (*(char *)(param_1 + 0x368) != '\0') {
    *(undefined1 *)(param_1 + 0x23b) = 1;
    *(undefined1 *)(param_1 + 0x368) = 0;
  }
  bVar14 = 1;
  for (iVar13 = 0; iVar13 < param_3; iVar13 = iVar13 + 1) {
    if (param_2[8] == 0.0) {
      dVar17 = 1.0;
      dVar15 = 0.0;
    }
    else {
      dVar16 = param_2[8] * 0.017453292519943295;
      uVar7 = (uint)(dVar16 * 40.74366543152521);
      dVar18 = *(double *)(&qt_sine_table + ((ulong)uVar7 & 0xff) * 8);
      dVar16 = dVar16 - (double)(int)uVar7 * 0.02454369260617026;
      dVar17 = *(double *)(&qt_sine_table + ((ulong)(uVar7 + 0x40) & 0xff) * 8);
      dVar15 = dVar18 + (dVar17 - dVar18 * 0.5 * dVar16) * dVar16;
      dVar17 = dVar17 - dVar16 * (dVar18 + dVar16 * dVar17 * 0.5);
    }
    lVar2 = param_1 + 0x318;
    dVar16 = param_2[6] * 0.5 * param_2[4];
    dVar20 = param_2[7] * 0.5 * param_2[5];
    dVar18 = dVar15 * dVar20;
    dVar20 = dVar17 * dVar20;
    fVar22 = (float)(dVar17 * dVar16 - dVar18);
    fVar23 = (float)(dVar20 + dVar16 * dVar15);
    dVar24 = (double)fVar22;
    dVar25 = (double)fVar23;
    fVar19 = (float)(dVar20 + dVar15 * -dVar16);
    fVar21 = (float)(-dVar16 * dVar17 - dVar18);
    FUN_003b12a4((float)(dVar24 + *param_2),(float)(dVar25 + param_2[1]),lVar9);
    FUN_003b12a4((float)((double)-fVar21 + *param_2),(float)((double)-fVar19 + param_2[1]),lVar9);
    dVar15 = (double)-fVar22;
    dVar17 = (double)-fVar23;
    FUN_003b12a4((float)(dVar15 + *param_2),(float)(dVar17 + param_2[1]),lVar9);
    FUN_003b12a4((float)(dVar15 + *param_2),(float)(dVar17 + param_2[1]),lVar9);
    FUN_003b12a4((float)((double)fVar21 + *param_2),(float)((double)fVar19 + param_2[1]),lVar9);
    FUN_003b12a4((float)(dVar24 + *param_2),(float)(dVar25 + param_2[1]),lVar9);
    fVar22 = (float)(param_2[3] * (double)(1.0 / (float)extraout_var));
    fVar21 = (float)(param_2[2] * (double)(1.0 / (float)iVar6));
    fVar19 = (float)((param_2[2] + param_2[4]) * (double)(1.0 / (float)iVar6));
    fVar23 = (float)((param_2[3] + param_2[5]) * (double)(1.0 / (float)extraout_var));
    FUN_003b12a4(fVar19,fVar23,lVar1);
    FUN_003b12a4(fVar19,fVar22,lVar1);
    FUN_003b12a4(fVar21,fVar22,lVar1);
    FUN_003b12a4(fVar21,fVar22,lVar1);
    FUN_003b12a4(fVar21,fVar23,lVar1);
    FUN_003b12a4(fVar19,fVar23,lVar1);
    lVar8 = FUN_003b0e98(*(undefined8 *)(param_1 + 0x208));
    dVar15 = param_2[9] * *(double *)(lVar8 + 0x1a0);
    fVar19 = (float)dVar15;
    local_30 = fVar19;
    FUN_0036d864(lVar2,&local_30);
    local_2c = fVar19;
    FUN_0036d864(lVar2,&local_2c);
    local_28 = fVar19;
    FUN_0036d864(lVar2,&local_28);
    local_24 = fVar19;
    FUN_0036d864(lVar2);
    local_20[0] = fVar19;
    FUN_0036d864(lVar2);
    local_10[0] = fVar19;
    FUN_0036d864(lVar2);
    bVar14 = bVar14 & 0.9900000095367432 <= dVar15;
    param_2 = param_2 + 10;
  }
  FUN_003ab784(param_1,4);
  pQVar3 = (QBrush *)(param_1 + 0x270);
  this = (QBrush *)(param_1 + 0x268);
  lVar9 = FUN_003b0e98(*(undefined8 *)(param_1 + 0x208));
  FUN_003b1384(param_1,0,param_4,0x812f,(*(uint *)(lVar9 + 0x6c) >> 2 & 1) + 0x2600,0);
  cVar4 = QPixmap::isQBitmap(param_4);
  if (cVar4 == '\0') {
    cVar5 = QPixmap::hasAlpha(param_4);
    if ((cVar5 == '\0') || ((param_5 & 1) != 0)) {
      QBrush::operator=(this,pQVar3);
      pQVar10 = *(QOpenGLEngineShaderManager **)(param_1 + 0x210);
    }
    else {
      QBrush::operator=(this,pQVar3);
      bVar14 = 0;
      pQVar10 = *(QOpenGLEngineShaderManager **)(param_1 + 0x210);
    }
    uVar12 = 0x19;
  }
  else {
    QBrush::operator=(this,pQVar3);
    bVar14 = 0;
    uVar12 = 0x1b;
    pQVar10 = *(QOpenGLEngineShaderManager **)(param_1 + 0x210);
  }
  QOpenGLEngineShaderManager::setSrcPixelType(pQVar10,uVar12);
  cVar5 = FUN_003ae114(param_1,bVar14);
  if (cVar5 != '\0') {
    pQVar11 = (QOpenGLShaderProgram *)
              QOpenGLEngineShaderManager::currentProgram
                        (*(QOpenGLEngineShaderManager **)(param_1 + 0x210));
    iVar6 = QOpenGLEngineShaderManager::getUniformLocation
                      (*(QOpenGLEngineShaderManager **)(param_1 + 0x210),0);
    QOpenGLShaderProgram::setUniformValue(pQVar11,iVar6,0);
  }
  if (cVar4 != '\0') {
    FUN_003b0e98(*(undefined8 *)(param_1 + 0x208));
    QPen::color();
    lVar9 = FUN_003b0e98(*(undefined8 *)(param_1 + 0x208));
    FUN_003b10d0((QColor *)local_20,(float)*(double *)(lVar9 + 0x1a0),local_10);
    pQVar11 = (QOpenGLShaderProgram *)
              QOpenGLEngineShaderManager::currentProgram
                        (*(QOpenGLEngineShaderManager **)(param_1 + 0x210));
    iVar6 = QOpenGLEngineShaderManager::getUniformLocation
                      (*(QOpenGLEngineShaderManager **)(param_1 + 0x210),1);
    QOpenGLShaderProgram::setUniformValue(pQVar11,iVar6,(QColor *)local_20);
  }
  QOpenGLFunctions::glDrawArrays((QOpenGLFunctions *)(param_1 + 0x200),4,0,param_3 * 6);
  return;
}

