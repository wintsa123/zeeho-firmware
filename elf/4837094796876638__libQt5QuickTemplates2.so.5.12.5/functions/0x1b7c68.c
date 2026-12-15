// 功能：功能未能确认；可见对 QObjectPrivate::QObjectPrivate、QQuickTransitionManager::QQuickTransitionManager 的调用。
// rea decompile_all
// name: FUN_001b7c68
// address: 0x1b7c68
// body: available
// range: 0x1b7c68-0x1b7d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b7c68(QObjectPrivate *param_1)

{
  QObjectPrivate::QObjectPrivate(param_1,0x50c05);
  *(undefined ***)param_1 = &PTR_FUN_00212310;
  *(undefined ***)(param_1 + 0x70) = &PTR_LAB_002123a8;
  param_1[0x7d] = (QObjectPrivate)0x1;
  param_1[0x87] = (QObjectPrivate)0x1;
  param_1[0x88] = (QObjectPrivate)0x1;
  param_1[0x89] = (QObjectPrivate)0x1;
  param_1[0x8a] = (QObjectPrivate)0x1;
  param_1[0x8c] = (QObjectPrivate)0x1;
  param_1[0x78] = (QObjectPrivate)0x0;
  param_1[0x79] = (QObjectPrivate)0x0;
  param_1[0x7a] = (QObjectPrivate)0x0;
  param_1[0x7b] = (QObjectPrivate)0x0;
  param_1[0x7c] = (QObjectPrivate)0x0;
  param_1[0x7e] = (QObjectPrivate)0x0;
  param_1[0x7f] = (QObjectPrivate)0x0;
  param_1[0x80] = (QObjectPrivate)0x0;
  param_1[0x81] = (QObjectPrivate)0x0;
  param_1[0x82] = (QObjectPrivate)0x0;
  param_1[0x83] = (QObjectPrivate)0x0;
  param_1[0x84] = (QObjectPrivate)0x0;
  param_1[0x85] = (QObjectPrivate)0x0;
  param_1[0x86] = (QObjectPrivate)0x0;
  param_1[0x8b] = (QObjectPrivate)0x0;
  param_1[0x8d] = (QObjectPrivate)0x0;
  *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0xbff0000000000000;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0x11;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 **)(param_1 + 0x130) = &QListData::shared_null;
  *(undefined8 **)(param_1 + 0x138) = &QListData::shared_null;
  QQuickTransitionManager::QQuickTransitionManager((QQuickTransitionManager *)(param_1 + 0x140));
  *(QObjectPrivate **)(param_1 + 0x158) = param_1;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined ***)(param_1 + 0x140) = &PTR_FUN_00212430;
  return;
}

