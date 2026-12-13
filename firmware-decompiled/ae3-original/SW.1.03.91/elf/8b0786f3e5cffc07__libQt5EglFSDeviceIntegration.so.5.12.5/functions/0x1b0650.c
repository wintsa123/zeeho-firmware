// 功能：功能未能确认；可见对 QOpenGLFramebufferObject::bind、glClear 的调用。
// rea decompile_all
// name: FUN_001b0650
// address: 0x1b0650
// body: available
// range: 0x1b0650-0x1b07c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b0650(long param_1,long param_2)

{
  long lVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  
  if (param_2 != 0) {
    QOpenGLFramebufferObject::bind();
  }
  glClear(0x4500);
  glViewport(0,0,(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1,
             (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x24)) + 1);
  cVar2 = QOpenGLTextureBlitter::isCreated();
  if (cVar2 == '\0') {
    QOpenGLTextureBlitter::create();
  }
  lVar1 = param_1 + 0xa0;
  QOpenGLTextureBlitter::bind((int)param_1 + 0x98);
  for (lVar4 = 0; iVar3 = FUN_001b0bfc(lVar1), (int)lVar4 < iVar3; lVar4 = lVar4 + 1) {
    (**(code **)(**(long **)(*(long *)(param_1 + 0xa0) +
                             (*(int *)(*(long *)(param_1 + 0xa0) + 8) + lVar4) * 8 + 0x10) + 0x20))
              ();
  }
  for (lVar4 = 0; iVar3 = FUN_001b0bfc(lVar1), (int)lVar4 < iVar3; lVar4 = lVar4 + 1) {
    FUN_001b034c(param_1,*(undefined8 *)
                          (*(long *)(param_1 + 0xa0) +
                           (*(int *)(*(long *)(param_1 + 0xa0) + 8) + lVar4) * 8 + 0x10));
  }
  QOpenGLTextureBlitter::release();
  if (param_2 == 0) {
    QOpenGLContext::swapBuffers(*(QSurface **)(param_1 + 0x10));
  }
  else {
    QOpenGLFramebufferObject::release();
  }
  for (lVar4 = 0; iVar3 = FUN_001b0bfc(lVar1), (int)lVar4 < iVar3; lVar4 = lVar4 + 1) {
    (**(code **)(**(long **)(*(long *)(param_1 + 0xa0) +
                             (*(int *)(*(long *)(param_1 + 0xa0) + 8) + lVar4) * 8 + 0x10) + 0x28))
              ();
  }
  return;
}

