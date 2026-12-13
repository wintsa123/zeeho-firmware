// 功能：功能未能确认；可见对 QTextDocumentPrivate::rootFrame、layoutFinished 的调用。
// rea decompile_all
// name: QTextDocumentLayout::doLayout
// address: 0x2bae44
// body: available
// range: 0x2bae44-0x2baf4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentLayout::doLayout(int, int, int) */

undefined1  [16] __thiscall
QTextDocumentLayout::doLayout(QTextDocumentLayout *this,int param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  
  lVar3 = *(long *)(this + 8);
  uVar1 = QTextDocumentPrivate::rootFrame(*(QTextDocumentPrivate **)(lVar3 + 0x88));
  FUN_002b66ac(uVar1,param_1,param_2,param_3);
  uVar1 = QTextDocumentPrivate::rootFrame(*(QTextDocumentPrivate **)(lVar3 + 0x88));
  lVar2 = FUN_002b3228();
  if (*(char *)(lVar2 + 0x58) == '\0') {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_002bac4c(lVar3,uVar1,param_1,param_1 + param_3,0);
  }
  lVar2 = FUN_002b3228(uVar1);
  *(undefined1 *)(lVar2 + 0x59) = 0;
  if (*(int *)(lVar3 + 0xf0) == -1) {
    layoutFinished(this);
  }
  else if ((*(byte *)(lVar3 + 0x100) & 1) != 0) {
    QBasicTimer::start((int)lVar3 + 0xfc,(QObject *)0x0);
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar4;
  return auVar5;
}

