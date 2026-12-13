// 功能：QQuickOpenGLShaderEffectCommon：更新 Window。
// rea decompile_all
// name: QQuickOpenGLShaderEffectCommon::updateWindow
// address: 0x37f414
// body: available
// range: 0x37f414-0x37f503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickOpenGLShaderEffectCommon::updateWindow(QQuickWindow*) */

void __thiscall
QQuickOpenGLShaderEffectCommon::updateWindow
          (QQuickOpenGLShaderEffectCommon *this,QQuickWindow *param_1)

{
  long lVar1;
  QQuickOpenGLShaderEffectCommon *pQVar2;
  int iVar3;
  
  pQVar2 = this + 0x40;
  if (param_1 == (QQuickWindow *)0x0) {
    do {
      for (iVar3 = 0; iVar3 < *(int *)(*(long *)pQVar2 + 4); iVar3 = iVar3 + 1) {
        lVar1 = FUN_00381e64(pQVar2,iVar3);
        if (*(int *)(lVar1 + 0x1c) - 1U < 2) {
          FUN_00357c88(lVar1 + 8);
          lVar1 = FUN_002be45c();
          if (lVar1 != 0) {
            QQuickItemPrivate::derefWindow(*(QQuickItemPrivate **)(lVar1 + 8));
          }
        }
      }
      pQVar2 = pQVar2 + 8;
    } while (this + 0x50 != pQVar2);
  }
  else {
    do {
      for (iVar3 = 0; iVar3 < *(int *)(*(long *)pQVar2 + 4); iVar3 = iVar3 + 1) {
        lVar1 = FUN_00381e64(pQVar2,iVar3);
        if (*(int *)(lVar1 + 0x1c) - 1U < 2) {
          FUN_00357c88(lVar1 + 8);
          lVar1 = FUN_002be45c();
          if (lVar1 != 0) {
            QQuickItemPrivate::refWindow(*(QQuickItemPrivate **)(lVar1 + 8),param_1);
          }
        }
      }
      pQVar2 = pQVar2 + 8;
    } while (this + 0x50 != pQVar2);
  }
  return;
}

