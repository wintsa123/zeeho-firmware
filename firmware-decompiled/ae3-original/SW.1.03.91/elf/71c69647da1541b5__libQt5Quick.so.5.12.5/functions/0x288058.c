// 功能：功能未能确认；可见对 QSGMaterialShader::RenderState::context、QOpenGLContext::functions 的调用。
// rea decompile_all
// name: FUN_00288058
// address: 0x288058
// body: available
// range: 0x288058-0x2881a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00288058(long param_1,RenderState *param_2,long param_3,long param_4)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  int extraout_w1;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  
  if ((param_4 == 0) || (cVar1 = FUN_0028299c(param_3 + 0x20,param_4 + 0x20), cVar1 != '\0')) {
    uVar4 = *(undefined4 *)(param_3 + 0x20);
    uVar5 = *(undefined4 *)(param_3 + 0x24);
    uVar6 = *(undefined4 *)(param_3 + 0x28);
    QSGMaterialShader::RenderState::context(param_2);
    plVar3 = (long *)QOpenGLContext::functions();
    (**(code **)(*plVar3 + 0x1a8))(uVar4,uVar5,uVar6,0x3f800000);
    if (param_4 != 0) goto LAB_0028809c;
LAB_00288118:
    QOpenGLShaderProgram::setUniformValue((int)param_1 + 8,(float)*(double *)(param_3 + 0x40));
    if (param_4 != 0) goto LAB_002880ac;
  }
  else {
LAB_0028809c:
    if (*(double *)(param_3 + 0x40) != *(double *)(param_4 + 0x40)) goto LAB_00288118;
LAB_002880ac:
    if ((*(uint *)param_2 & 1) == 0) goto LAB_002880b4;
  }
  iVar2 = QSGMaterialShader::RenderState::viewportRect(param_2);
  QSGMaterialShader::RenderState::combinedMatrix(param_2);
  QMatrix4x4::inverted((bool *)&local_48);
  local_48 = 2.0 / (float)((extraout_w1 - iVar2) + 1);
  fStack_44 = local_48 * fStack_8c;
  local_40 = local_48 * local_88;
  fStack_3c = local_48 * fStack_84;
  local_48 = local_90 * local_48;
  QOpenGLShaderProgram::setUniformValue
            ((int)param_1 + 8,(QVector4D *)(ulong)*(uint *)(param_1 + 0x60));
LAB_002880b4:
  FUN_00287d80(param_1,param_2,param_3,param_4);
  return;
}

