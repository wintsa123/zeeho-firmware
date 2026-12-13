// 功能：QBlitterPaintEngine：绘制 Rects。
// rea decompile_all
// name: QBlitterPaintEngine::drawRects
// address: 0x3281a4
// body: available
// range: 0x3281a4-0x328243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x32822c to 0x1e4e30 QRasterPaintEngine::drawRects (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBlitterPaintEngine::drawRects(QRectF const*, int) */

void __thiscall
QBlitterPaintEngine::drawRects(QBlitterPaintEngine *this,QRectF *param_1,int param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = *(long *)(this + 0x18);
  cVar1 = FUN_00328a00(*(undefined4 *)(lVar4 + 0x620),*(undefined4 *)(lVar4 + 0x610));
  if (cVar1 == '\0') {
    QRasterPaintEngine::drawRects((QRectF *)this,(int)param_1);
    return;
  }
  for (lVar3 = 0; (int)lVar3 < param_2; lVar3 = lVar3 + 1) {
    lVar2 = FUN_003289a0(this);
    FUN_003271f0(lVar4,param_1 + lVar3 * 0x20,*(long *)(lVar2 + 0x48) + 8,0);
  }
  return;
}

