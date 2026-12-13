// 功能：QQuickOpenGLShaderEffectMaterial：设置 ProgramSource。
// rea decompile_all
// name: QQuickOpenGLShaderEffectMaterial::setProgramSource
// address: 0x3837e0
// body: available
// range: 0x3837e0-0x3838b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x38385c to 0x385160 FUN_00385160 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickOpenGLShaderEffectMaterial::setProgramSource(QQuickOpenGLShaderEffectMaterialKey const&) */

void __thiscall
QQuickOpenGLShaderEffectMaterial::setProgramSource
          (QQuickOpenGLShaderEffectMaterial *this,QQuickOpenGLShaderEffectMaterialKey *param_1)

{
  QByteArray *this_00;
  uint uVar1;
  long lVar2;
  void *pvVar3;
  long *plVar4;
  long lVar5;
  
  this_00 = (QByteArray *)(this + 0x48);
  QByteArray::operator=(this_00,(QByteArray *)param_1);
  QByteArray::operator=((QByteArray *)(this + 0x50),(QByteArray *)(param_1 + 8));
  this[0x60] = (QQuickOpenGLShaderEffectMaterial)0x0;
  lVar2 = FUN_00384a0c(1);
  lVar5 = *(long *)(lVar2 + 0x10);
  if (*(int *)(lVar5 + 0x14) != 0) {
    if (*(int *)(lVar5 + 0x20) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_003831dc(this_00);
      uVar1 = uVar1 ^ *(uint *)(lVar5 + 0x24);
    }
    plVar4 = (long *)FUN_003850d8(lVar2 + 0x10,this_00,uVar1);
    if (lVar5 != *plVar4) {
      lVar5 = *(long *)(*plVar4 + 0x20);
      *(long *)(this + 0x40) = lVar5;
      if (lVar5 != 0) {
        return;
      }
      goto LAB_00383834;
    }
  }
  *(undefined8 *)(this + 0x40) = 0;
LAB_00383834:
  pvVar3 = operator_new(1);
  *(void **)(this + 0x40) = pvVar3;
  FUN_00385160(lVar2 + 0x10,param_1);
  return;
}

