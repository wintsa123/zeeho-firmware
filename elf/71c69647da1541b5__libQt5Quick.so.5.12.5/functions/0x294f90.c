// 功能：功能未能确认；可见对 QSGGeometryNode::QSGGeometryNode、QSGNode::setFlag 的调用。
// rea decompile_all
// name: FUN_00294f90
// address: 0x294f90
// body: available
// range: 0x294f90-0x2950a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2950a4 to 0x216380 QSGNode::setFlag (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00294f90(QSGGeometryNode *param_1)

{
  void *pvVar1;
  QSGGeometry *this;
  undefined8 *puVar2;
  
  QSGGeometryNode::QSGGeometryNode(param_1);
  *(undefined **)param_1 = &DAT_0042c510;
  QSGNode::setFlag((QSGNode *)param_1,0x1000000,1);
  *(undefined ***)param_1 = &PTR_FUN_0042e6b8;
  pvVar1 = operator_new(0x40);
  FUN_00294f40();
  *(void **)(param_1 + 0x90) = pvVar1;
  param_1[0xa0] = (QSGGeometryNode)0x1;
  *(undefined8 *)(param_1 + 0xa4) = 0;
  *(undefined8 *)(param_1 + 0xac) = 0;
  *(undefined8 *)(param_1 + 0xb4) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xbc) = 0x4000000040;
  *(undefined8 *)(param_1 + 200) = 0xbff0000000000000;
  *(undefined8 *)(param_1 + 0xd0) = 0xbff0000000000000;
  this = operator_new(0x80);
  QSGGeometry::QSGGeometry(this,(AttributeSet *)&DAT_004500d8,4,6,0x1403);
  *(QSGGeometry **)(param_1 + 0x98) = this;
  QSGGeometry::setDrawingMode(this,4);
  puVar2 = (undefined8 *)QSGGeometry::indexData(*(QSGGeometry **)(param_1 + 0x98));
  *puVar2 = 0x1000200010000;
  *(undefined4 *)(puVar2 + 1) = 0x20003;
  QSGBasicGeometryNode::setGeometry
            ((QSGBasicGeometryNode *)param_1,*(QSGGeometry **)(param_1 + 0x98));
  QSGGeometryNode::setMaterial(param_1,*(QSGMaterial **)(param_1 + 0x90));
  QSGNode::setFlag((QSGNode *)param_1,0x10000,1);
  QSGNode::setFlag((QSGNode *)param_1,0x20000,1);
  return;
}

