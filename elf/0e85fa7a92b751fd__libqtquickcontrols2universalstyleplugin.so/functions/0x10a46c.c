// 功能：功能未能确认；可见对 QQuickAnimatedNode::QQuickAnimatedNode、QQuickAnimatedNode::setLoopCount 的调用。
// rea decompile_all
// name: FUN_0010a46c
// address: 0x10a46c
// body: available
// range: 0x10a46c-0x10a567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4ec96d98ed3e37dce9ce1404a69a63699972adbad11aa0be689911597ce88dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010a46c(QQuickAnimatedNode *param_1,QQuickItem *param_2)

{
  QQuickAnimatedNode::QQuickAnimatedNode(param_1,param_2);
  *(undefined ***)param_1 = &PTR_metaObject_00144f40;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_00144fc0;
  param_1[0x118] = (QQuickAnimatedNode)0x0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  *(undefined8 *)(param_1 + 0x1c8) = 0;
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  QQuickAnimatedNode::setLoopCount((int)param_1);
  QQuickAnimatedNode::setDuration((int)param_1);
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x120) = 500;
  *(undefined8 *)(param_1 + 0x160) = 0x4059000000000000;
  *(undefined4 *)(param_1 + 0x168) = 0x395;
  *(undefined8 *)(param_1 + 0x170) = 0x4059000000000000;
  *(undefined8 *)(param_1 + 0x178) = 0x4059000000000000;
  *(undefined8 *)(param_1 + 0x128) = 0xc049000000000000;
  *(undefined4 *)(param_1 + 0x138) = 0x5dc;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x150) = 1000;
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x180) = 1000;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x198) = 1000;
  *(undefined4 *)(param_1 + 0x1b0) = 1000;
  *(undefined4 *)(param_1 + 0x1c8) = 1000;
  *(undefined8 *)(param_1 + 400) = 0x3fd555555555554f;
  *(undefined8 *)(param_1 + 0x1a0) = 0x3fd555555555554f;
  *(undefined8 *)(param_1 + 0x1a8) = 0x3fd555555555554f;
  *(undefined8 *)(param_1 + 0x1b8) = 0x3fd555555555554f;
  *(undefined8 *)(param_1 + 0x1c0) = 0x3fe5555555555558;
  *(undefined8 *)(param_1 + 0x1d0) = 0x3fd555555555554f;
  *(undefined8 *)(param_1 + 0x1d8) = 0x3fe5555555555558;
  return;
}

