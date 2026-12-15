// 功能：功能未能确认；可见对 QScreen::handle、QPlatformScreen::screenForPosition 的调用。
// rea decompile_all
// name: QCursor::pos
// address: 0x21674c
// body: available
// range: 0x21674c-0x216817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCursor::pos(QScreen const*) */

ulong QCursor::pos(QScreen *param_1)

{
  long *plVar1;
  QPlatformScreen *pQVar2;
  QScreen *pQVar3;
  double dVar4;
  ulong uVar5;
  long lVar6;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_1 != (QScreen *)0x0) {
    plVar1 = (long *)QScreen::handle(param_1);
    plVar1 = (long *)(**(code **)(*plVar1 + 0xa8))();
    if (plVar1 != (long *)0x0) {
      pQVar2 = (QPlatformScreen *)QScreen::handle(param_1);
      local_10 = (**(code **)(*plVar1 + 0x80))(plVar1);
      pQVar2 = (QPlatformScreen *)QPlatformScreen::screenForPosition(pQVar2,(QPoint *)&local_10);
      pQVar3 = (QScreen *)QPlatformScreen::screen(pQVar2);
      local_8 = (undefined4)local_10;
      local_4 = local_10._4_4_;
      dVar4 = (double)QHighDpiScaling::scaleAndOrigin(pQVar3,(QPoint *)&local_8);
      uVar5 = FUN_001fa368(1.0 / dVar4,(QPoint *)&local_10);
      return uVar5;
    }
  }
  uVar5 = FUN_001fa1e0(QGuiApplicationPrivate::lastCursorPosition);
  lVar6 = FUN_001fa1e0(DAT_0049dae8);
  return uVar5 & 0xffffffff | lVar6 << 0x20;
}

