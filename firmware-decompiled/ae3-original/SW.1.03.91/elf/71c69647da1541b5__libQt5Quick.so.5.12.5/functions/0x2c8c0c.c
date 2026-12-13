// 功能：功能未能确认；可见对 QMutex::lock、openglContext 的调用。
// rea decompile_all
// name: QQuickWindow::scheduleRenderJob
// address: 0x2c8c0c
// body: available
// range: 0x2c8c0c-0x2c8d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindow::scheduleRenderJob(QRunnable*, QQuickWindow::RenderStage) */

void __thiscall QQuickWindow::scheduleRenderJob(QQuickWindow *this,long *param_1,int param_3)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *local_8;
  
  lVar4 = *(long *)(this + 8);
  local_8 = param_1;
  QMutex::lock();
  if (param_3 == 0) {
    lVar4 = lVar4 + 0x290;
  }
  else if (param_3 == 1) {
    lVar4 = lVar4 + 0x298;
  }
  else if (param_3 == 2) {
    lVar4 = lVar4 + 0x2a0;
  }
  else if (param_3 == 3) {
    lVar4 = lVar4 + 0x2a8;
  }
  else {
    if (param_3 != 4) {
      if (param_3 != 5) goto LAB_002c8c48;
      if ((*(long *)(lVar4 + 0x220) == 0) || (lVar2 = openglContext(this), lVar2 == 0)) {
LAB_002c8d10:
        cVar1 = QWindow::isExposed();
        if (cVar1 != '\0') {
          (**(code **)(**(long **)(lVar4 + 0x218) + 200))(*(long **)(lVar4 + 0x218),this,local_8);
          goto LAB_002c8c48;
        }
      }
      else {
        openglContext(this);
        lVar2 = QObject::thread();
        lVar3 = QThread::currentThread();
        if (lVar2 != lVar3) goto LAB_002c8d10;
        (**(code **)*local_8)();
      }
      if (local_8 != (long *)0x0) {
        (**(code **)(*local_8 + 0x10))();
      }
      goto LAB_002c8c48;
    }
    lVar4 = lVar4 + 0x2b0;
  }
  FUN_002d0030(lVar4,&local_8);
LAB_002c8c48:
  QMutex::unlock();
  return;
}

