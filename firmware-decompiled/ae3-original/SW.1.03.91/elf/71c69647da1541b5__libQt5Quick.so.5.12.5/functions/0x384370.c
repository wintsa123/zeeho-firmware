// 功能：调用 QQuickOpenGLShaderEffectNode::logAndStatusChanged 处理状态变化。
// rea decompile_all
// name: FUN_00384370
// address: 0x384370
// body: available
// range: 0x384370-0x38440b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3843a0 to 0x20c3a0 QQuickOpenGLShaderEffectNode::logAndStatusChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3843a4 to 0x204d20 QQuickOpenGLShaderEffectNode::dirtyTexture (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3843a8 to 0x204ca0 QQuickOpenGLShaderEffectNode::markDirtyTexture (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3843b4 to 0x206a20 QQuickOpenGLShaderEffectNode::textureProviderDestroyed (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00384370(QQuickOpenGLShaderEffectNode *param_1,int param_2,undefined4 param_3,
                 undefined8 *param_4)

{
  undefined8 *puVar1;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickOpenGLShaderEffectNode::logAndStatusChanged
                (param_1,(QString *)param_4[1],*(int *)param_4[2]);
      return;
    case 1:
      QQuickOpenGLShaderEffectNode::dirtyTexture(param_1);
      return;
    case 2:
      QQuickOpenGLShaderEffectNode::markDirtyTexture(param_1);
      return;
    case 3:
      QQuickOpenGLShaderEffectNode::textureProviderDestroyed(param_1,*(QObject **)param_4[1]);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    if (((code *)*puVar1 == QQuickOpenGLShaderEffectNode::logAndStatusChanged) && (puVar1[1] == 0))
    {
      *(undefined4 *)*param_4 = 0;
    }
    else if (((code *)*puVar1 == QQuickOpenGLShaderEffectNode::dirtyTexture) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 1;
    }
  }
  return;
}

