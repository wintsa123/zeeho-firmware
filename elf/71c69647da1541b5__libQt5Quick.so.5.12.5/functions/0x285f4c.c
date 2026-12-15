// 功能：功能未能确认；可见对 QSGGeometryNode::QSGGeometryNode、QSGNode::setFlag 的调用。
// rea decompile_all
// name: FUN_00285f4c
// address: 0x285f4c
// body: available
// range: 0x285f4c-0x286053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x286050 to 0x216380 QSGNode::setFlag (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00285f4c(QSGGeometryNode *param_1,undefined8 param_2)

{
  QSGGeometry *this;
  AttributeSet *pAVar1;
  
  QSGGeometryNode::QSGGeometryNode(param_1);
  *(undefined **)param_1 = &DAT_0042c510;
  QSGNode::setFlag((QSGNode *)param_1,0x1000000,1);
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined ***)param_1 = &PTR_FUN_0042cea8;
  *(undefined ***)(param_1 + 0xb8) = &PTR_LAB_0042cf30;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  QColor::invalidate();
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xf8) = param_2;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  this = (QSGGeometry *)(param_1 + 0x138);
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  QGlyphRun::QGlyphRun((QGlyphRun *)(param_1 + 0x128));
  *(undefined8 *)(param_1 + 0x130) = 0;
  pAVar1 = (AttributeSet *)QSGGeometry::defaultAttributes_TexturedPoint2D();
  QSGGeometry::QSGGeometry(this,pAVar1,0,0,0x1403);
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  QColor::invalidate();
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  *(undefined8 **)(param_1 + 0x1f8) = &QHashData::shared_null;
  param_1[0x200] = (QSGGeometryNode)((byte)param_1[0x200] & 0xfc);
  QSGGeometry::setDrawingMode(this,4);
  QSGBasicGeometryNode::setGeometry((QSGBasicGeometryNode *)param_1,this);
  QSGNode::setFlag((QSGNode *)param_1,2,1);
  return;
}

