// 功能：QSGOpaqueTextureMaterialShader：更新 状态。
// rea decompile_all
// name: QSGOpaqueTextureMaterialShader::updateState
// address: 0x272210
// body: available
// range: 0x272210-0x272377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGOpaqueTextureMaterialShader::updateState(QSGMaterialShader::RenderState const&, QSGMaterial*,
   QSGMaterial*) */

void __thiscall
QSGOpaqueTextureMaterialShader::updateState
          (QSGOpaqueTextureMaterialShader *this,RenderState *param_1,QSGMaterial *param_2,
          QSGMaterial *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  QSGTexture *this_00;
  
  this_00 = *(QSGTexture **)(param_2 + 0x18);
  QSGTexture::setFiltering(this_00,(byte)param_2[0x20] & 3);
  QSGTexture::setHorizontalWrapMode(this_00,(byte)param_2[0x20] >> 4 & 1);
  QSGTexture::setVerticalWrapMode(this_00,(byte)param_2[0x20] >> 5 & 1);
  QSGMaterialShader::RenderState::context(param_1);
  uVar5 = QOpenGLContext::functions();
  cVar1 = QOpenGLFunctions::hasOpenGLFeature(uVar5,0x2000);
  if ((cVar1 == '\0') &&
     ((uVar5 = (**(code **)(*(long *)this_00 + 0x68))(this_00),
      ((uint)uVar5 & (-(uint)uVar5 ^ 0xffffffff)) != 0 ||
      (uVar2 = (uint)((ulong)uVar5 >> 0x20), (uVar2 & (-uVar2 ^ 0xffffffff)) != 0)))) {
    QSGTexture::setHorizontalWrapMode(this_00,1);
    QSGTexture::setVerticalWrapMode(this_00,1);
  }
  QSGTexture::setMipmapFiltering(this_00,(byte)param_2[0x20] >> 2 & 3);
  QSGTexture::setAnisotropyLevel(this_00,*(ushort *)(param_2 + 0x20) >> 6 & 7);
  if (param_3 != (QSGMaterial *)0x0) {
    iVar3 = (**(code **)(**(long **)(param_3 + 0x18) + 0x60))();
    iVar4 = (**(code **)(*(long *)this_00 + 0x60))(this_00);
    if (iVar3 == iVar4) {
      QSGTexture::updateBindOptions(this_00,false);
      goto LAB_00272324;
    }
  }
  (**(code **)(*(long *)this_00 + 0x98))(this_00);
LAB_00272324:
  if ((*(uint *)param_1 & 1) != 0) {
    uVar2 = *(uint *)(this + 0x20);
    QSGMaterialShader::RenderState::combinedMatrix(param_1);
    QOpenGLShaderProgram::setUniformValue((int)this + 8,(QMatrix4x4 *)(ulong)uVar2);
  }
  return;
}

