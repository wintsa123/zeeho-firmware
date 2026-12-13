// 功能：功能未能确认；可见对 QOpenGLShaderProgram::setUniformValue、QOpenGLContext::currentContext 的调用。
// rea decompile_all
// name: FUN_002815d4
// address: 0x2815d4
// body: available
// range: 0x2815d4-0x28174f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002815d4(long param_1,RenderState *param_2,long param_3,long param_4)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  QOpenGLFunctions *this;
  QVector2D *extraout_x1;
  float fVar6;
  double dVar7;
  
  cVar2 = FUN_002814c0(param_3);
  if (param_4 != 0 && cVar2 == '\0') {
    iVar4 = (**(code **)(**(long **)(param_4 + 0x18) + 0x60))();
    iVar5 = (**(code **)(**(long **)(param_3 + 0x18) + 0x60))();
    if (iVar4 == iVar5) goto LAB_002816e4;
  }
  FUN_0028159c(param_3,*(undefined4 *)(param_1 + 0x28));
  FUN_002815b8(param_3);
  QOpenGLShaderProgram::setUniformValue((int)param_1 + 8,extraout_x1);
  QOpenGLContext::currentContext();
  this = (QOpenGLFunctions *)QOpenGLContext::functions();
  uVar3 = (**(code **)(**(long **)(param_3 + 0x18) + 0x60))();
  (*(code *)**(undefined8 **)this)(0xde1,uVar3);
  if (cVar2 != '\0') {
    QOpenGLFunctions::glTexParameteri(this,0xde1,0x2800,0x2600);
    QOpenGLFunctions::glTexParameteri(this,0xde1,0x2801,0x2600);
  }
LAB_002816e4:
  QOpenGLContext::currentContext();
  dVar7 = (double)FUN_00281298();
  fVar6 = (float)dVar7;
  if (*(float *)(param_1 + 0x2c) != fVar6) {
    *(float *)(param_1 + 0x2c) = fVar6;
    QOpenGLShaderProgram::setUniformValue((char *)(param_1 + 8),fVar6);
  }
  if ((*(uint *)param_2 & 1) != 0) {
    uVar1 = *(uint *)(param_1 + 0x20);
    QSGMaterialShader::RenderState::combinedMatrix(param_2);
    QOpenGLShaderProgram::setUniformValue((int)param_1 + 8,(QMatrix4x4 *)(ulong)uVar1);
  }
  return;
}

