// 功能：功能未能确认；可见对 QSGGeometryNode::QSGGeometryNode、QSGNode::setFlag 的调用。
// rea decompile_all
// name: FUN_002979b8
// address: 0x2979b8
// body: available
// range: 0x2979b8-0x297a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x297a68 to 0x204e50 QSGBasicGeometryNode::setGeometry (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002979b8(QSGGeometryNode *param_1)

{
  QSGGeometryNode::QSGGeometryNode(param_1);
  *(undefined **)param_1 = &DAT_0042c510;
  QSGNode::setFlag((QSGNode *)param_1,0x1000000,1);
  *(undefined ***)param_1 = &PTR_FUN_0042eb90;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0xe8) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x100) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x108) = 0x3ff0000000000000;
  QPixmap::QPixmap((QPixmap *)(param_1 + 0x118));
  param_1[0x138] = (QSGGeometryNode)0x0;
  param_1[0x139] = (QSGGeometryNode)0x0;
  param_1[0x13a] = (QSGGeometryNode)0x1;
  param_1[0x13b] = (QSGGeometryNode)0x0;
  param_1[0x13c] = (QSGGeometryNode)0x0;
  param_1[0x13d] = (QSGGeometryNode)0x0;
  QSGGeometryNode::setMaterial(param_1,(QSGMaterial *)0x1);
  QSGBasicGeometryNode::setGeometry((QSGBasicGeometryNode *)param_1,(QSGGeometry *)0x1);
  return;
}

