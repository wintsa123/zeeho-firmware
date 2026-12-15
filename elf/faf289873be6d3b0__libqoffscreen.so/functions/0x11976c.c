// 功能：功能未能确认；可见对 QPlatformWindow::QPlatformWindow、QWindow::windowState 的调用。
// rea decompile_all
// name: FUN_0011976c
// address: 0x11976c
// body: available
// range: 0x11976c-0x119827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011976c(QPlatformWindow *param_1,QWindow *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined1 local_10 [16];
  
  QPlatformWindow::QPlatformWindow(param_1,param_2);
  *(undefined ***)param_1 = &PTR_FUN_001b62f0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  param_1[0x38] = (QPlatformWindow)0x0;
  param_1[0x39] = (QPlatformWindow)0x0;
  param_1[0x3a] = (QPlatformWindow)0x1;
  iVar1 = QWindow::windowState();
  if (iVar1 == 0) {
    local_10 = QWindow::geometry();
    FUN_00119614(param_1,local_10);
  }
  else {
    uVar2 = QWindow::windowStates();
    FUN_00119688(param_1,uVar2);
  }
  QWindowSystemInterface::flushWindowSystemEvents(0);
  DAT_001b7eb0 = DAT_001b7eb0 + 1;
  *(long *)(param_1 + 0x40) = DAT_001b7eb0;
  puVar3 = (undefined8 *)FUN_001199a4();
  *puVar3 = param_1;
  return;
}

