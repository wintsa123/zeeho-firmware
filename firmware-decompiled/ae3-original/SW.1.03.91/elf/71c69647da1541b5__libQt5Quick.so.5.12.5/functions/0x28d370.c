// 功能：QSGDefaultImageNode：设置 Texture。
// rea decompile_all
// name: QSGDefaultImageNode::setTexture
// address: 0x28d370
// body: available
// range: 0x28d370-0x28d477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28d458 to 0x208990 QSGNode::markDirty (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDefaultImageNode::setTexture(QSGTexture*) */

void __thiscall QSGDefaultImageNode::setTexture(QSGDefaultImageNode *this,QSGTexture *param_1)

{
  QSGDefaultImageNode QVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  if ((((byte)this[0x1ac] >> 1 & 1) != 0) && (*(long **)(this + 0x150) != (long *)0x0)) {
    (**(code **)(**(long **)(this + 0x150) + 0x20))();
  }
  QSGOpaqueTextureMaterial::setTexture((QSGOpaqueTextureMaterial *)(this + 0x138),param_1);
  QSGOpaqueTextureMaterial::setTexture((QSGOpaqueTextureMaterial *)(this + 0x110),param_1);
  QSGImageNode::rebuildGeometry
            (*(undefined8 *)(this + 0x180),*(undefined8 *)(this + 0x188),*(undefined8 *)(this + 400)
             ,*(undefined8 *)(this + 0x198),this + 0x90,param_1,this + 0x160,
             *(undefined4 *)(this + 0x1a8));
  QVar1 = this[0x1ac];
  bVar2 = (**(code **)(*(long *)param_1 + 0x88))(param_1);
  this[0x1ac] = (QSGDefaultImageNode)((byte)this[0x1ac] & 0xfe | bVar2 & 1);
  if (((byte)QVar1 & 1) == 0) {
    uVar4 = 0x3000;
    if ((bVar2 & 1) == 0) {
      uVar4 = 0x2000;
    }
  }
  else {
    uVar4 = 0x3000;
  }
  uVar3 = (**(code **)(*(long *)param_1 + 0x68))(param_1);
  if ((*(int *)(this + 0x1a0) != (int)uVar3) ||
     (*(int *)(this + 0x1a4) != (int)((ulong)uVar3 >> 0x20))) {
    uVar4 = 0x3000;
  }
  uVar3 = (**(code **)(*(long *)param_1 + 0x68))(param_1);
  *(undefined8 *)(this + 0x1a0) = uVar3;
  QSGNode::markDirty((QSGNode *)this,uVar4);
  return;
}

