// 功能：功能未能确认；可见对 QGuiApplication::primaryScreen、QScreen::virtualGeometry 的调用。
// rea decompile_all
// name: FUN_001a5b3c
// address: 0x1a5b3c
// body: available
// range: 0x1a5b3c-0x1a5bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a5b3c(long param_1)

{
  int iVar1;
  int iVar2;
  QScreen *pQVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 local_10 [16];
  
  pQVar3 = (QScreen *)QGuiApplication::primaryScreen();
  local_10 = QScreen::virtualGeometry();
  uVar4 = QHighDpiScaling::scaleAndOrigin(pQVar3,(QPoint *)0x0);
  auVar5 = FUN_001a6858(uVar4,local_10);
  iVar2 = *(int *)(param_1 + 0x30);
  iVar1 = iVar2 + *(int *)(param_1 + 0x28);
  if (iVar1 < auVar5._0_4_) {
    *(int *)(param_1 + 0x28) = auVar5._0_4_ - iVar2;
  }
  else if (auVar5._8_4_ < iVar1) {
    *(int *)(param_1 + 0x28) = auVar5._8_4_ - iVar2;
  }
  iVar2 = *(int *)(param_1 + 0x34);
  iVar1 = iVar2 + *(int *)(param_1 + 0x2c);
  if (iVar1 < auVar5._4_4_) {
    *(int *)(param_1 + 0x2c) = auVar5._4_4_ - iVar2;
  }
  else if (auVar5._12_4_ < iVar1) {
    *(int *)(param_1 + 0x2c) = auVar5._12_4_ - iVar2;
  }
  return;
}

