// 功能：QSGAbstractSoftwareRenderer：设置 BackgroundRect。
// rea decompile_all
// name: QSGAbstractSoftwareRenderer::setBackgroundRect
// address: 0x296178
// body: available
// range: 0x296178-0x29626b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGAbstractSoftwareRenderer::setBackgroundRect(QRect const&, double) */

void QSGAbstractSoftwareRenderer::setBackgroundRect(QRect *param_1,double param_2)

{
  int iVar1;
  int *in_x1;
  undefined1 auVar2 [16];
  double local_20;
  double local_18;
  double local_10;
  double local_8;
  
  local_20 = (double)QSGSimpleRectNode::rect(*(QSGSimpleRectNode **)(param_1 + 0xf0));
  auVar2 = FUN_00296c98((QRectF *)&local_20);
  iVar1 = *in_x1;
  if ((((iVar1 != auVar2._0_4_) || (in_x1[2] != auVar2._8_4_)) || (in_x1[1] != auVar2._4_4_)) ||
     ((in_x1[3] != auVar2._12_4_ || (*(double *)(param_1 + 0x108) != param_2)))) {
    local_20 = (double)iVar1;
    local_18 = (double)in_x1[1];
    local_10 = (double)((in_x1[2] - iVar1) + 1);
    local_8 = (double)((in_x1[3] - in_x1[1]) + 1);
    QSGSimpleRectNode::setRect(*(QSGSimpleRectNode **)(param_1 + 0xf0),(QRectF *)&local_20);
    *(double *)(param_1 + 0x108) = param_2;
    renderableNode((QSGAbstractSoftwareRenderer *)param_1,*(QSGNode **)(param_1 + 0xf0));
    QSGSoftwareRenderableNode::markGeometryDirty();
    markDirty();
  }
  return;
}

