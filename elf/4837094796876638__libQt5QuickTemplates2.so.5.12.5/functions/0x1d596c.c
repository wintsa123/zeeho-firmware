// 功能：QQuickTextField：更新 PaintNode。
// rea decompile_all
// name: QQuickTextField::updatePaintNode
// address: 0x1d596c
// body: available
// range: 0x1d596c-0x1d5a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextField::updatePaintNode(QSGNode*, QQuickItem::UpdatePaintNodeData*) */

QRectF * QQuickTextField::updatePaintNode(QSGNode *param_1,UpdatePaintNodeData *param_2)

{
  long lVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double in_d1;
  double in_d2;
  double in_d3;
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  if (param_2 == (UpdatePaintNodeData *)0x0) {
    local_20 = 0.0;
    dStack_18 = 0.0;
    local_10 = 0.0;
    dStack_8 = 0.0;
    param_2 = operator_new(0x148);
    QQuickDefaultClipNode::QQuickDefaultClipNode
              ((QQuickDefaultClipNode *)param_2,(QRectF *)&local_20);
  }
  dVar2 = (double)(**(code **)(*(long *)param_1 + 0x68))(param_1);
  dVar3 = (double)QQuickTextInput::leftPadding();
  dVar4 = (double)QQuickTextInput::topPadding();
  dVar5 = (double)QQuickTextInput::rightPadding();
  dVar6 = (double)QQuickTextInput::bottomPadding();
  dStack_18 = dVar4 + in_d1;
  local_10 = (in_d2 - dVar5) - dVar3;
  local_20 = dVar2 + dVar3;
  dStack_8 = (in_d3 - dVar6) - dVar4;
  QQuickDefaultClipNode::setRect((QRectF *)param_2);
  (**(code **)(*(long *)param_2 + 0x20))(param_2);
  lVar1 = QQuickTextInput::updatePaintNode(param_1,*(UpdatePaintNodeData **)(param_2 + 0x18));
  if (*(long *)(lVar1 + 8) == 0) {
    QSGNode::appendChildNode((QSGNode *)param_2);
  }
  return (QRectF *)param_2;
}

