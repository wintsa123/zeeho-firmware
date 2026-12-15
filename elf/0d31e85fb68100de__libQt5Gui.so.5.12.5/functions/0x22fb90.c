// 功能：功能未能确认；可见对 QPixmap::QPixmap 的调用。
// rea decompile_all
// name: QPlatformDrag::defaultPixmap
// address: 0x22fb90
// body: available
// range: 0x22fb90-0x22fc47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformDrag::defaultPixmap() */

void __thiscall QPlatformDrag::defaultPixmap(QPlatformDrag *this)

{
  int iVar1;
  QPixmap *pQVar2;
  QPixmap *in_x8;
  
  if (DAT_0049ddd0 < -1) {
    pQVar2 = (QPixmap *)0x0;
  }
  else if (((DAT_0049ddd8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0049ddd8), iVar1 != 0)) {
    QPixmap::QPixmap((QPixmap *)&DAT_0049ddb0,&PTR_s_13_9_3_1_00481290);
    DAT_0049ddd0 = -1;
    __cxa_guard_release(&DAT_0049ddd8);
    __cxa_atexit(FUN_0022fc48,&DAT_0049ddb0,&PTR_LOOP_004988d8);
    pQVar2 = (QPixmap *)&DAT_0049ddb0;
  }
  else {
    pQVar2 = (QPixmap *)&DAT_0049ddb0;
  }
  QPixmap::QPixmap(in_x8,pQVar2);
  return;
}

