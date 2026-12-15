// 功能：QSGDefaultPainterNode：更新 Geometry。
// rea decompile_all
// name: QSGDefaultPainterNode::updateGeometry
// address: 0x28c704
// body: available
// range: 0x28c704-0x28c7b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDefaultPainterNode::updateGeometry() */

void __thiscall QSGDefaultPainterNode::updateGeometry(QSGDefaultPainterNode *this)

{
  double dVar1;
  undefined8 local_40;
  undefined8 uStack_38;
  double local_30;
  double local_28;
  undefined8 local_20;
  double local_18;
  double local_10;
  double local_8;
  
  local_40 = 0;
  uStack_38 = 0;
  if (*(int *)(this + 0x9c) == 0) {
    local_28 = 1.0;
    local_30 = 1.0;
  }
  else {
    local_30 = (double)*(int *)(this + 0x1c8) / (double)*(int *)(this + 0x1c0);
    local_28 = (double)*(int *)(this + 0x1cc) / (double)*(int *)(this + 0x1c4);
  }
  local_20 = 0;
  local_18 = 0.0;
  local_10 = (double)*(int *)(this + 0x1b8);
  dVar1 = (double)*(int *)(this + 0x1bc);
  local_8 = dVar1;
  if (*(int *)(this + 0x9c) == 2) {
    local_8 = 0.0 - dVar1;
    local_18 = dVar1;
  }
  QSGGeometry::updateTexturedRectGeometry
            ((QSGGeometry *)(this + 0x128),(QRectF *)&local_20,(QRectF *)&local_40);
  QSGNode::markDirty((QSGNode *)this,0x1000);
  return;
}

