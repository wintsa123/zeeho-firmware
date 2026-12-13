// 功能：QQuickPathCubic：添加 ToPath。
// rea decompile_all
// name: QQuickPathCubic::addToPath
// address: 0x2590ec
// body: available
// range: 0x2590ec-0x259207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPathCubic::addToPath(QPainterPath&, QQuickPathData const&) */

void QQuickPathCubic::addToPath(QPainterPath *param_1,QQuickPathData *param_2)

{
  char cVar1;
  double dVar2;
  double dVar3;
  double in_d1;
  double local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  undefined8 local_20;
  undefined8 local_10;
  
  dVar2 = (double)QPainterPath::currentPosition();
  cVar1 = hasRelativeControl1X((QQuickPathCubic *)param_1);
  if (cVar1 == '\0') {
    dVar3 = (double)control1X((QQuickPathCubic *)param_1);
  }
  else {
    dVar3 = (double)relativeControl1X((QQuickPathCubic *)param_1);
    dVar3 = dVar3 + dVar2;
  }
  cVar1 = hasRelativeControl1Y((QQuickPathCubic *)param_1);
  if (cVar1 == '\0') {
    dStack_38 = (double)control1Y((QQuickPathCubic *)param_1);
  }
  else {
    dStack_38 = (double)relativeControl1Y((QQuickPathCubic *)param_1);
    dStack_38 = dStack_38 + in_d1;
  }
  local_40 = dVar3;
  cVar1 = hasRelativeControl2X((QQuickPathCubic *)param_1);
  if (cVar1 == '\0') {
    dVar3 = (double)control2X((QQuickPathCubic *)param_1);
  }
  else {
    dVar3 = (double)relativeControl2X((QQuickPathCubic *)param_1);
    dVar3 = dVar3 + dVar2;
  }
  cVar1 = hasRelativeControl2Y((QQuickPathCubic *)param_1);
  if (cVar1 == '\0') {
    dStack_28 = (double)control2Y((QQuickPathCubic *)param_1);
  }
  else {
    dStack_28 = (double)relativeControl2Y((QQuickPathCubic *)param_1);
    dStack_28 = dStack_28 + in_d1;
  }
  local_30 = dVar3;
  local_20 = QPainterPath::currentPosition();
  local_10 = FUN_0025ce20();
  QPainterPath::cubicTo((QPointF *)param_2,(QPointF *)&local_40,(QPointF *)&local_30);
  return;
}

