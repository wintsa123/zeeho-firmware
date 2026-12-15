// 功能：Renderer：设置 ActiveShader。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::setActiveShader
// address: 0x263e64
// body: available
// range: 0x263e64-0x26400f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::setActiveShader(QSGMaterialShader*,
   QSGBatchRenderer::ShaderManager::Shader*) */

void __thiscall
QSGBatchRenderer::Renderer::setActiveShader
          (Renderer *this,QSGMaterialShader *param_1,Shader *param_2)

{
  bool bVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  
  if (*(long **)(this + 0x1d8) == (long *)0x0) {
    lVar3 = 0;
  }
  else {
    lVar3 = (**(code **)(**(long **)(this + 0x1d8) + 0x28))();
  }
  if (param_1 == (QSGMaterialShader *)0x0) {
    lVar4 = 0;
  }
  else {
    lVar4 = (**(code **)(*(long *)param_1 + 0x28))(param_1);
  }
  if (*(long *)(this + 0x1e0) == 0) {
    iVar7 = -1;
  }
  else {
    iVar7 = *(int *)(*(long *)(this + 0x1e0) + 4);
  }
  if (param_2 == (Shader *)0x0) {
    iVar8 = -1;
  }
  else {
    iVar8 = *(int *)(param_2 + 4);
  }
  uVar6 = 0;
  do {
    if (lVar4 == 0 && lVar3 == 0) {
      if (*(long **)(this + 0x1d8) != (long *)0x0) {
        (**(code **)(**(long **)(this + 0x1d8) + 0x18))();
      }
      *(undefined8 *)(this + 0x1d0) = 0;
      *(QSGMaterialShader **)(this + 0x1d8) = param_1;
      *(Shader **)(this + 0x1e0) = param_2;
      if (param_1 == (QSGMaterialShader *)0x0) {
        return;
      }
      QOpenGLShaderProgram::bind();
                    /* WARNING: Could not recover jumptable at 0x00263ff0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(long **)(this + 0x1d8) + 0x10))();
      return;
    }
    if (iVar7 == (int)uVar6) {
      bVar1 = true;
      lVar3 = 0;
    }
    else if (lVar3 == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = *(long *)(lVar3 + uVar6 * 8) != 0;
      if (!bVar1) {
        lVar3 = 0;
      }
    }
    if (iVar8 == (int)uVar6) {
      bVar2 = true;
      lVar4 = 0;
    }
    else {
      bVar2 = false;
      if ((lVar4 != 0) && (bVar2 = *(long *)(lVar4 + uVar6 * 8) != 0, !bVar2)) {
        lVar4 = 0;
      }
    }
    if ((bool)(bVar2 & (bVar1 ^ 1U))) {
      pcVar5 = *(code **)(*(long *)(this + 0xe0) + 0x240);
LAB_00263f3c:
      (*pcVar5)(uVar6 & 0xffffffff);
    }
    else if ((bool)(bVar1 & (bVar2 ^ 1U))) {
      pcVar5 = *(code **)(*(long *)(this + 0xe0) + 0x238);
      goto LAB_00263f3c;
    }
    uVar6 = uVar6 + 1;
  } while( true );
}

