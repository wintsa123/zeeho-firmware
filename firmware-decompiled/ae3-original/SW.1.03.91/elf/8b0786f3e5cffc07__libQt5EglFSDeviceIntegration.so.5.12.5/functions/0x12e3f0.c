// 功能：功能未能确认；可见对 QGuiApplication::topLevelWindows、QWindow::destroy 的调用。
// rea decompile_all
// name: QEglFSIntegration::destroy
// address: 0x12e3f0
// body: available
// range: 0x12e3f0-0x12e4cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEglFSIntegration::destroy() */

void __thiscall QEglFSIntegration::destroy(QEglFSIntegration *this)

{
  long *plVar1;
  undefined8 *local_28;
  undefined8 *puStack_20;
  undefined8 *local_18;
  undefined8 *puStack_10;
  int local_8;
  
  QGuiApplication::topLevelWindows();
  puStack_20 = local_28;
  local_28 = &QListData::shared_null;
  local_8 = 1;
  local_18 = puStack_20 + (long)*(int *)(puStack_20 + 1) + 2;
  puStack_10 = puStack_20 + (long)*(int *)((long)puStack_20 + 0xc) + 2;
  FUN_0012ea10(&local_28);
  for (; (local_8 != 0 && (puStack_10 != local_18)); local_18 = local_18 + 1) {
    while (local_8 != 0) {
      QWindow::destroy();
      local_8 = 0;
    }
    local_8 = 1;
  }
  FUN_0012ea10(&puStack_20);
  plVar1 = (long *)qt_egl_device_integration();
  (**(code **)(*plVar1 + 0x40))();
  if (*(long *)(this + 0x18) != 0) {
    eglTerminate();
  }
  plVar1 = (long *)qt_egl_device_integration();
  (**(code **)(*plVar1 + 0x18))();
  return;
}

