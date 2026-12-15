// 功能：功能未能确认；可见对 QSGDistanceFieldTextMaterial::updateTextureSize、QSGMaterialShader::RenderState::opacity 的调用。
// rea decompile_all
// name: FUN_00287d80
// address: 0x287d80
// body: available
// range: 0x287d80-0x287fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00287d80(long param_1,RenderState *param_2,QSGDistanceFieldTextMaterial *param_3,
                 long param_4)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  QOpenGLFunctions *this;
  float fVar5;
  double dVar6;
  undefined8 local_48;
  undefined8 local_40;
  
  cVar3 = QSGDistanceFieldTextMaterial::updateTextureSize(param_3);
  if (((param_4 == 0) || (cVar4 = FUN_0028299c(param_3 + 0x20,param_4 + 0x20), cVar4 != '\0')) ||
     ((*(uint *)param_2 >> 1 & 1) != 0)) {
    local_48 = *(undefined8 *)(param_3 + 0x20);
    local_40 = *(undefined8 *)(param_3 + 0x28);
    fVar5 = (float)QSGMaterialShader::RenderState::opacity(param_2);
    local_48 = CONCAT44(local_48._4_4_ * fVar5,(float)local_48 * fVar5);
    local_40 = CONCAT44(local_40._4_4_ * fVar5,(float)local_40 * fVar5);
    FUN_00287c0c(param_1,&local_48);
    if (param_4 != 0) goto LAB_00287dd8;
LAB_00287eac:
    bVar2 = true;
    *(float *)(param_1 + 0x20) = (float)*(double *)(param_3 + 0x40);
  }
  else {
LAB_00287dd8:
    if (*(double *)(param_3 + 0x40) != *(double *)(param_4 + 0x40)) goto LAB_00287eac;
    bVar2 = false;
  }
  if ((*(uint *)param_2 & 1) == 0) {
    if (!bVar2) goto LAB_00287ec4;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x28);
    QSGMaterialShader::RenderState::combinedMatrix(param_2);
    QOpenGLShaderProgram::setUniformValue((int)param_1 + 8,(QMatrix4x4 *)(ulong)uVar1);
    fVar5 = (float)QSGMaterialShader::RenderState::determinant(param_2);
    if (fVar5 < 0.0) {
      fVar5 = -fVar5;
    }
    dVar6 = sqrt((double)fVar5);
    fVar5 = (float)QSGMaterialShader::RenderState::devicePixelRatio(param_2);
    *(float *)(param_1 + 0x24) = (float)((double)fVar5 * dVar6);
  }
  FUN_00287b6c(param_1);
LAB_00287ec4:
  if ((param_4 == 0 || cVar3 != '\0') || (**(int **)(param_4 + 0x38) != **(int **)(param_3 + 0x38)))
  {
    local_48 = CONCAT44(1.0 / (float)*(int *)(param_3 + 0x1c),1.0 / (float)*(int *)(param_3 + 0x18))
    ;
    FUN_00287c60(param_1,&local_48);
    QSGMaterialShader::RenderState::context(param_2);
    this = (QOpenGLFunctions *)QOpenGLContext::functions();
    (*(code *)**(undefined8 **)this)(0xde1,**(undefined4 **)(param_3 + 0x38));
    if (cVar3 != '\0') {
      QOpenGLFunctions::glTexParameteri(this,0xde1,0x2800,0x2601);
      QOpenGLFunctions::glTexParameteri(this,0xde1,0x2801,0x2601);
      QOpenGLFunctions::glTexParameteri(this,0xde1,0x2802,0x812f);
      QOpenGLFunctions::glTexParameteri(this,0xde1,0x2803,0x812f);
    }
  }
  return;
}

