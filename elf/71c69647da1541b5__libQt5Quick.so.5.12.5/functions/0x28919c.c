// 功能：QSGDefaultInternalRectangleNode：更新 MaterialBlending。
// rea decompile_all
// name: QSGDefaultInternalRectangleNode::updateMaterialBlending
// address: 0x28919c
// body: available
// range: 0x28919c-0x28926b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDefaultInternalRectangleNode::updateMaterialBlending(QFlags<QSGNode::DirtyStateBit>*) */

void __thiscall
QSGDefaultInternalRectangleNode::updateMaterialBlending
          (QSGDefaultInternalRectangleNode *this,QFlags *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if ((QSGMaterial *)(this + 0x170) == *(QSGMaterial **)(this + 0x78)) {
    uVar1 = *(uint *)(this + 0x178);
    if (((*(int *)(*(long *)(this + 0xb0) + 4) < 1) || (((byte)this[0xe8] >> 2 & 1) != 0)) &&
       ((iVar2 = QColor::alpha(), 0xfe < iVar2 || (iVar2 = QColor::alpha(), iVar2 == 0)))) {
      if (0.0 < *(double *)(this + 0xe0)) {
        iVar2 = QColor::alpha();
        uVar3 = (uint)(iVar2 < 0xff);
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 1;
    }
    if (uVar3 != (uVar1 & 1)) {
      QSGMaterial::setFlag((QSGMaterial *)(this + 0x170),1);
      *(uint *)param_1 = *(uint *)param_1 | 0x2000;
    }
  }
  return;
}

