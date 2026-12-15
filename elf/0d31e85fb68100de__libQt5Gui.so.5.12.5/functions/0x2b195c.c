// 功能：功能未能确认；可见对 QPainter::save、QTransform::QTransform 的调用。
// rea decompile_all
// name: FUN_002b195c
// address: 0x2b195c
// body: available
// range: 0x2b195c-0x2b1a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b195c(QPainter *param_1,QRectF *param_2,QBrush *param_3,QPointF *param_4,double *param_5
                 )

{
  QGradient *pQVar1;
  QTransform aQStack_58 [88];
  
  QPainter::save(param_1);
  if (*(int *)(*(long *)param_3 + 4) - 0xfU < 3) {
    if ((param_5[2] != 0.0) || (param_5[3] != 0.0)) {
      QTransform::QTransform(aQStack_58);
      QTransform::translate(aQStack_58,*param_5,param_5[1]);
      QTransform::scale(aQStack_58,param_5[2],param_5[3]);
      QBrush::setTransform(param_3,aQStack_58);
      pQVar1 = (QGradient *)QBrush::gradient(param_3);
      QGradient::setCoordinateMode(pQVar1,0);
    }
  }
  else {
    QPainter::setBrushOrigin(param_1,param_4);
  }
  QPainter::fillRect(param_1,param_2,param_3);
  QPainter::restore(param_1);
  return;
}

