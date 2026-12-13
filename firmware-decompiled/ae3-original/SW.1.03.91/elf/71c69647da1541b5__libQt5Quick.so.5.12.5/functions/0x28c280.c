// 功能：构造 QSGDefaultPainterNode 对象。
// rea decompile_all
// name: QSGDefaultPainterNode::QSGDefaultPainterNode
// address: 0x28c280
// body: available
// range: 0x28c280-0x28c3ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28c3a8 to 0x204e50 QSGBasicGeometryNode::setGeometry (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDefaultPainterNode::QSGDefaultPainterNode(QQuickPaintedItem*) */

void __thiscall
QSGDefaultPainterNode::QSGDefaultPainterNode(QSGDefaultPainterNode *this,QQuickPaintedItem *param_1)

{
  AttributeSet *pAVar1;
  
  QSGGeometryNode::QSGGeometryNode((QSGGeometryNode *)this);
  *(undefined **)this = &DAT_0042c510;
  QSGNode::setFlag((QSGNode *)this,0x1000000,1);
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(QQuickPaintedItem **)(this + 0xa0) = param_1;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined ***)this = &PTR__QSGDefaultPainterNode_0042dcb0;
  QImage::QImage((QImage *)(this + 0xb8));
  QSGOpaqueTextureMaterial::QSGOpaqueTextureMaterial((QSGOpaqueTextureMaterial *)(this + 0xd8));
  QSGOpaqueTextureMaterial::QSGOpaqueTextureMaterial((QSGOpaqueTextureMaterial *)(this + 0x100));
  *(undefined ***)(this + 0x100) = &PTR_FUN_0042b798;
  pAVar1 = (AttributeSet *)QSGGeometry::defaultAttributes_TexturedPoint2D();
  QSGGeometry::QSGGeometry((QSGGeometry *)(this + 0x128),pAVar1,4,0,0x1403);
  *(undefined8 *)(this + 0x1a8) = 0;
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x1b8) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x1c0) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x1c8) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x1d8) = 0xffffffffffffffff;
  QColor::QColor((QColor *)(this + 0x1e0),0x13);
  this[0x1f8] = (QSGDefaultPainterNode)0x0;
  this[0x1f9] = (QSGDefaultPainterNode)((byte)this[0x1f9] & 0xf8);
  *(undefined8 *)(this + 0x90) =
       *(undefined8 *)(*(long *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 8) + 0x200);
  *(undefined8 *)(this + 0x1f0) = 0x3ff0000000000000;
  QSGGeometryNode::setMaterial((QSGGeometryNode *)this,(QSGMaterial *)(this + 0x100));
  QSGGeometryNode::setOpaqueMaterial((QSGGeometryNode *)this,(QSGMaterial *)(this + 0xd8));
  QSGBasicGeometryNode::setGeometry((QSGBasicGeometryNode *)this,(QSGGeometry *)(this + 0x128));
  return;
}

