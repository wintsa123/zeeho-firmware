// 功能：QQuickFlickable：调整大小 Content。
// rea decompile_all
// name: QQuickFlickable::resizeContent
// address: 0x325678
// body: available
// range: 0x325678-0x32576f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickFlickable::resizeContent(double, double, QPointF) */

void QQuickFlickable::resizeContent
               (double param_1,double param_2,double param_3,double param_4,QQuickFlickable *param_5
               )

{
  long lVar1;
  code *pcVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double local_10;
  double dStack_8;
  
  lVar1 = *(long *)(param_5 + 8);
  dVar5 = *(double *)(lVar1 + 0x198);
  dVar4 = *(double *)(lVar1 + 0x2a8);
  *(double *)(lVar1 + 0x198) = param_1;
  *(double *)(lVar1 + 0x2a8) = param_2;
  local_10 = param_1;
  dStack_8 = param_2;
  QQuickItem::setSize(*(QQuickItem **)(lVar1 + 0x148),(QSizeF *)&local_10);
  if (dVar5 != param_1) {
    contentWidthChanged(param_5);
  }
  if (dVar4 != param_2) {
    contentHeightChanged(param_5);
  }
  if (param_3 != 0.0) {
    pcVar2 = *(code **)(*(long *)param_5 + 0x168);
    dVar3 = (double)contentX(param_5);
    (*pcVar2)((dVar3 + (param_3 * param_1) / dVar5) - param_3,param_5);
  }
  if (param_4 != 0.0) {
    pcVar2 = *(code **)(*(long *)param_5 + 0x170);
    dVar5 = (double)contentY(param_5);
    (*pcVar2)((dVar5 + (param_2 * param_4) / dVar4) - param_4,param_5);
  }
  FUN_003247b8(lVar1);
  return;
}

