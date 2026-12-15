// 功能：功能未能确认；可见对 QColor::alpha、QRasterPaintEngine::fillRect 的调用。
// rea decompile_all
// name: QBlitterPaintEngine::fillRect
// address: 0x327ae4
// body: available
// range: 0x327ae4-0x327b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x327b40 to 0x3271f0 FUN_003271f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x327b94 to 0x1e8ae0 QRasterPaintEngine::fillRect (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBlitterPaintEngine::fillRect(QRectF const&, QColor const&) */

void __thiscall
QBlitterPaintEngine::fillRect(QBlitterPaintEngine *this,QRectF *param_1,QColor *param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  
  lVar5 = *(long *)(this + 0x18);
  uVar1 = *(undefined4 *)(lVar5 + 0x620);
  cVar2 = FUN_00328a00(uVar1,*(undefined4 *)(lVar5 + 0x618));
  if (cVar2 == '\0') {
    cVar2 = FUN_00328a00(uVar1,*(undefined4 *)(lVar5 + 0x60c));
    if ((cVar2 == '\0') || (iVar3 = QColor::alpha(param_2), iVar3 != 0xff)) {
      FUN_00328c1c(lVar5);
      QRasterPaintEngine::fillRect((QRasterPaintEngine *)this,param_1,param_2);
      return;
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  FUN_003271f0(lVar5,param_1,param_2,uVar4);
  return;
}

