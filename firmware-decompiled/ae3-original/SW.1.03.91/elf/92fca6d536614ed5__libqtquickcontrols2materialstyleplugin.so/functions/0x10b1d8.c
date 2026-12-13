// 功能：功能未能确认；可见对 QQuickAnimatedNode::QQuickAnimatedNode、sqrt 的调用。
// rea decompile_all
// name: FUN_0010b1d8
// address: 0x10b1d8
// body: available
// range: 0x10b1d8-0x10b2c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 246fa61b2cb2d4cf98c0bd1481f1913d25e40600c0987016a5275255e20485a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10b2c0 to 0x1095d0 <EXTERNAL>::QSGNode::appendChildNode (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b1d8(QQuickAnimatedNode *param_1,QQuickItem *param_2)

{
  QSGOpacityNode *this;
  long *plVar1;
  double dVar2;
  
  QQuickAnimatedNode::QQuickAnimatedNode(param_1,param_2);
  *(undefined ***)param_1 = &PTR_metaObject_00150e48;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_00150ec8;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  dVar2 = (double)FUN_0010b114(param_2);
  dVar2 = sqrt(dVar2 * 0.5 * 0.0009765625);
  FUN_0010b6cc(dVar2 * 1000.0);
  QQuickAnimatedNode::start((int)param_1);
  this = operator_new(0x60);
  QSGOpacityNode::QSGOpacityNode(this);
  QSGNode::appendChildNode((QSGNode *)(param_1 + 0x10));
  plVar1 = (long *)FUN_0010a968(*(undefined8 *)(*(long *)(param_2 + 8) + 0xc0));
  plVar1 = (long *)(**(code **)(*plVar1 + 0x78))();
  (**(code **)(*plVar1 + 0x60))(plVar1,1);
  QSGNode::appendChildNode((QSGNode *)this);
  return;
}

