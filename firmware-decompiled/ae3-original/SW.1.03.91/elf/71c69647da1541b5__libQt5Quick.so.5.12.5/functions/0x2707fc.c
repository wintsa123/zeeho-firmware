// 功能：构造 QSGSimpleTextureNode 对象。
// rea decompile_all
// name: QSGSimpleTextureNode::QSGSimpleTextureNode
// address: 0x2707fc
// body: available
// range: 0x2707fc-0x2708fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGSimpleTextureNode::QSGSimpleTextureNode() */

void __thiscall QSGSimpleTextureNode::QSGSimpleTextureNode(QSGSimpleTextureNode *this)

{
  QSGGeometryNodePrivate *pQVar1;
  AttributeSet *pAVar2;
  
  pQVar1 = operator_new(0x30);
  *(undefined ***)pQVar1 = &PTR_LAB_00422718;
  *(undefined8 *)(pQVar1 + 8) = 0;
  *(undefined8 *)(pQVar1 + 0x10) = 0;
  *(undefined8 *)(pQVar1 + 0x18) = 0;
  *(undefined8 *)(pQVar1 + 0x20) = 0;
  *(undefined4 *)(pQVar1 + 0x28) = 0;
  pQVar1[0x2c] = (QSGGeometryNodePrivate)((byte)pQVar1[0x2c] & 0xfc);
  QSGGeometryNode::QSGGeometryNode((QSGGeometryNode *)this,pQVar1);
  *(undefined ***)this = &PTR__QSGSimpleTextureNode_0042b1e0;
  pAVar2 = (AttributeSet *)QSGGeometry::defaultAttributes_TexturedPoint2D();
  QSGGeometry::QSGGeometry((QSGGeometry *)(this + 0x90),pAVar2,4,0,0x1403);
  QSGOpaqueTextureMaterial::QSGOpaqueTextureMaterial((QSGOpaqueTextureMaterial *)(this + 0x110));
  QSGOpaqueTextureMaterial::QSGOpaqueTextureMaterial((QSGOpaqueTextureMaterial *)(this + 0x138));
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined ***)(this + 0x138) = &PTR_FUN_0042b798;
  QSGBasicGeometryNode::setGeometry((QSGBasicGeometryNode *)this,(QSGGeometry *)(this + 0x90));
  QSGGeometryNode::setMaterial((QSGGeometryNode *)this,(QSGMaterial *)(this + 0x138));
  QSGGeometryNode::setOpaqueMaterial((QSGGeometryNode *)this,(QSGMaterial *)(this + 0x110));
  this[0x158] = (QSGSimpleTextureNode)((byte)this[0x158] & 0xf3);
  this[0x130] = (QSGSimpleTextureNode)((byte)this[0x130] & 0xf3);
  return;
}

