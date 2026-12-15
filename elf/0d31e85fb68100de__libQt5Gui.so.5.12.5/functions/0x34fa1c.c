// 功能：功能未能确认；可见对 calcUserUnit、QPageLayout::fullRectPoints 的调用。
// rea decompile_all
// name: QPdfEnginePrivate::pageMatrix
// address: 0x34fa1c
// body: available
// range: 0x34fa1c-0x34fadf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEnginePrivate::pageMatrix() const */

void QPdfEnginePrivate::pageMatrix(void)

{
  QPageLayout *this;
  int iVar1;
  QPdfEnginePrivate *in_x0;
  int extraout_var;
  undefined8 uVar2;
  int extraout_var_00;
  QTransform *in_x8;
  double dVar3;
  double dVar4;
  
  dVar3 = (double)calcUserUnit(in_x0);
  this = (QPageLayout *)(in_x0 + 0x2e0);
  dVar4 = (72.0 / dVar3) / (double)*(int *)(in_x0 + 0x2d4);
  QPageLayout::fullRectPoints(this);
  QTransform::QTransform
            (in_x8,dVar4,0.0,0.0,-dVar4,0.0,(double)((extraout_var_00 - extraout_var) + 1) / dVar3);
  iVar1 = QPageLayout::mode(this);
  if (iVar1 != 1) {
    uVar2 = QPageLayout::paintRectPixels(this,*(int *)(in_x0 + 0x2d4));
    QTransform::translate(in_x8,(double)(int)uVar2,(double)(int)((ulong)uVar2 >> 0x20));
  }
  return;
}

