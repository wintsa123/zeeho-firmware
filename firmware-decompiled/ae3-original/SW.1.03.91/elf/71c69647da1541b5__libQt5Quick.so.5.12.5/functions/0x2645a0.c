// 功能：功能未能确认；可见对 QOpenGLFunctions::glVertexAttribPointer、QOpenGLFunctions::glDrawArrays 的调用。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::visualizeDrawGeometry
// address: 0x2645a0
// body: available
// range: 0x2645a0-0x26464f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x264628 to 0x210b80 QOpenGLFunctions::glDrawElements (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x264648 to 0x203af0 QOpenGLFunctions::glDrawArrays (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::visualizeDrawGeometry(QSGGeometry const*) */

void __thiscall
QSGBatchRenderer::Renderer::visualizeDrawGeometry(Renderer *this,QSGGeometry *param_1)

{
  QOpenGLFunctions *this_00;
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 0x18);
  if (*piVar5 < 1) {
    return;
  }
  this_00 = (QOpenGLFunctions *)(this + 0xe0);
  QOpenGLFunctions::glVertexAttribPointer
            (this_00,0,*(int *)(*(long *)(piVar5 + 2) + 4),*(uint *)(*(long *)(piVar5 + 2) + 8),'\0'
             ,piVar5[1],*(void **)(param_1 + 0x20));
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 == 0) {
    QOpenGLFunctions::glDrawArrays(this_00,*(uint *)(param_1 + 8),0,*(int *)(param_1 + 0xc));
    return;
  }
  uVar2 = *(uint *)(param_1 + 8);
  uVar3 = *(uint *)(param_1 + 0x14);
  pvVar4 = (void *)QSGGeometry::indexData(param_1);
  QOpenGLFunctions::glDrawElements(this_00,uVar2,iVar1,uVar3,pvVar4);
  return;
}

