// 功能：功能未能确认；可见对 QSGMaterialShader::RenderState::opacity、QOpenGLShaderProgram::setUniformValue 的调用。
// rea decompile_all
// name: FUN_00117b10
// address: 0x117b10
// body: available
// range: 0x117b10-0x117c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00117b10(long param_1,uint *param_2,long param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  undefined1 auStack_48 [8];
  undefined4 local_40;
  
  iVar3 = (int)param_1 + 8;
  if ((*param_2 >> 1 & 1) != 0) {
    fVar7 = (float)QSGMaterialShader::RenderState::opacity();
    QOpenGLShaderProgram::setUniformValue(iVar3,fVar7);
  }
  if ((*param_2 & 1) != 0) {
    uVar1 = *(uint *)(param_1 + 0x24);
    QSGMaterialShader::RenderState::combinedMatrix();
    QOpenGLShaderProgram::setUniformValue(iVar3,(QMatrix4x4 *)(ulong)uVar1);
  }
  lVar6 = *(long *)(param_3 + 0x18);
  dVar9 = *(double *)(lVar6 + 0xc0);
  dVar8 = *(double *)(lVar6 + 200);
  QOpenGLShaderProgram::setUniformValue(iVar3,(QPointF *)(ulong)*(uint *)(param_1 + 0x28));
  QOpenGLShaderProgram::setUniformValue(iVar3,(float)dVar9);
  QOpenGLShaderProgram::setUniformValue(iVar3,(float)dVar8);
  QOpenGLShaderProgram::setUniformValue(iVar3,(QPointF *)(ulong)*(uint *)(param_1 + 0x2c));
  uVar2 = *(undefined4 *)(lVar6 + 0x98);
  FUN_0011638c(auStack_48,lVar6 + 0x90);
  local_40 = uVar2;
  uVar4 = FUN_0011419c();
  plVar5 = (long *)FUN_00114984(uVar4,auStack_48);
  (**(code **)(*plVar5 + 0x98))();
  FUN_00119c38(auStack_48);
  return;
}

