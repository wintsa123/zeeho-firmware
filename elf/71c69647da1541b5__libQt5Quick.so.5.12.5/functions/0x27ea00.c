// 功能：功能未能确认；可见对 QQuickWindow::openglContext、QOpenGLContext::makeCurrent 的调用。
// rea decompile_all
// name: QSGRenderLoop::postJob
// address: 0x27ea00
// body: available
// range: 0x27ea00-0x27ea6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGRenderLoop::postJob(QQuickWindow*, QRunnable*) */

void __thiscall QSGRenderLoop::postJob(QSGRenderLoop *this,QQuickWindow *param_1,QRunnable *param_2)

{
  long lVar1;
  QSurface *pQVar2;
  
  lVar1 = QQuickWindow::openglContext(param_1);
  if (lVar1 == 0) {
    if (param_2 == (QRunnable *)0x0) {
      return;
    }
  }
  else {
    pQVar2 = (QSurface *)QQuickWindow::openglContext(param_1);
    QOpenGLContext::makeCurrent(pQVar2);
    (*(code *)**(undefined8 **)param_2)(param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x0027ea5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_2 + 0x10))(param_2);
  return;
}

