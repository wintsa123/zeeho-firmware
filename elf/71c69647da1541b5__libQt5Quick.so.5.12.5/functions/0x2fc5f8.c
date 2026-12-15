// 功能：QQuickTextNode：添加 Glyphs。
// rea decompile_all
// name: QQuickTextNode::addGlyphs
// address: 0x2fc5f8
// body: available
// range: 0x2fc5f8-0x2fc7ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextNode::addGlyphs(QPointF const&, QGlyphRun const&, QColor const&, QQuickText::TextStyle,
   QColor const&, QSGNode*) */

QSGNode * __thiscall
QQuickTextNode::addGlyphs
          (QQuickTextNode *this,double *param_1,undefined8 param_2,undefined8 param_3,
          undefined4 param_5,undefined8 param_6,QSGNode *param_7)

{
  char cVar1;
  long *plVar2;
  QSGNode *pQVar3;
  code *pcVar4;
  byte bVar5;
  long lVar6;
  long *local_20;
  QRawFont aQStack_18 [8];
  double local_10;
  double dStack_8;
  
  lVar6 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(this + 0xe8) + 8) + 0xc0) + 8) + 0x200);
  QGlyphRun::rawFont();
  if ((this[0xf0] == (QQuickTextNode)0x0) &&
     (cVar1 = (**(code **)(*(long *)*local_20 + 0x180))(), cVar1 == '\0')) {
    bVar5 = *(byte *)(*local_20 + 0x77) ^ 1;
  }
  else {
    bVar5 = 1;
  }
  plVar2 = (long *)FUN_002375c8(lVar6 + 0x10);
  pQVar3 = (QSGNode *)(**(code **)(*plVar2 + 0x90))(plVar2,lVar6,bVar5);
  *(undefined8 *)(pQVar3 + 0xb0) = *(undefined8 *)(this + 0xe8);
  pcVar4 = *(code **)(*(long *)pQVar3 + 0x28);
  QGlyphRun::rawFont();
  dStack_8 = (double)QRawFont::ascent();
  dStack_8 = dStack_8 + param_1[1];
  local_10 = *param_1 + 0.0;
  (*pcVar4)(pQVar3,&local_10,param_2);
  QRawFont::~QRawFont(aQStack_18);
  (**(code **)(*(long *)pQVar3 + 0x38))(pQVar3,param_5);
  (**(code **)(*(long *)pQVar3 + 0x40))(pQVar3,param_6);
  (**(code **)(*(long *)pQVar3 + 0x30))(pQVar3,param_3);
  (**(code **)(*(long *)pQVar3 + 0x68))(pQVar3);
  QSGGeometry::setIndexDataPattern(*(QSGGeometry **)(pQVar3 + 0x50),3);
  QSGGeometry::setVertexDataPattern(*(QSGGeometry **)(pQVar3 + 0x50),3);
  if (param_7 == (QSGNode *)0x0) {
    param_7 = (QSGNode *)this;
  }
  QSGNode::appendChildNode(param_7,pQVar3);
  QRawFont::~QRawFont((QRawFont *)&local_20);
  return pQVar3;
}

