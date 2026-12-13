// 功能：Renderer：更新 Clip。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::updateClip
// address: 0x264010
// body: available
// range: 0x264010-0x26414f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::updateClip(QSGClipNode const*, QSGBatchRenderer::Batch const*) */

void __thiscall
QSGBatchRenderer::Renderer::updateClip(Renderer *this,QSGClipNode *param_1,Batch *param_2)

{
  QOpenGLFunctions *this_00;
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_8 [8];
  
  if (*(QSGClipNode **)(this + 0x218) == param_1) {
    return;
  }
  if (((DAT_00450648 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00450648), iVar1 != 0)) {
    qgetenv("QSG_RENDERER_DEBUG");
    DAT_00450650 = FUN_0026b7f0(auStack_8,"noclip");
    __cxa_guard_release(&DAT_00450648);
    FUN_0021778c(auStack_8);
  }
  if (DAT_00450650 == '\0') {
    *(QSGClipNode **)(this + 0x218) = param_1;
    if (*(long *)(this + 0x1e0) != 0) {
      setActiveShader(this,(QSGMaterialShader *)0x0,(Shader *)0x0);
    }
    this_00 = (QOpenGLFunctions *)(this + 0xe0);
    QOpenGLFunctions::glBindBuffer(this_00,0x8892,0);
    QOpenGLFunctions::glBindBuffer(this_00,0x8893,0);
    if (((byte)param_2[0x20] & 1) != 0) {
      QOpenGLFunctions::glDisable(this_00,0xb71);
    }
    uVar2 = updateStencilClip(this,*(QSGClipNode **)(this + 0x218));
    *(undefined4 *)(this + 0x220) = uVar2;
    if ((((byte)param_2[0x20] & 1) != 0) &&
       (QOpenGLFunctions::glEnable(this_00,0xb71), (*(uint *)(this + 0x220) >> 1 & 1) != 0)) {
      QOpenGLFunctions::glDepthMask(this_00,'\x01');
    }
  }
  return;
}

