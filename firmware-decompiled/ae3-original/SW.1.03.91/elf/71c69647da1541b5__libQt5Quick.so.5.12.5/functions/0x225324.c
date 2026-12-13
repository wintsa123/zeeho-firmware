// 功能：功能未能确认；可见对 QQuickAbstractAnimation::QQuickAbstractAnimation 的调用。
// rea decompile_all
// name: FUN_00225324
// address: 0x225324
// body: available
// range: 0x225324-0x2253d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00225324(QQuickAbstractAnimation *param_1,QObject *param_2)

{
  QQuickAbstractAnimationPrivate *pQVar1;
  
  pQVar1 = operator_new(0xd8);
  FUN_00229f18();
  *(undefined ***)pQVar1 = &PTR_FUN_004259d0;
  *(undefined ***)(pQVar1 + 0x70) = &PTR_LAB_004259f8;
  *(undefined8 *)(pQVar1 + 0x98) = 0;
  *(undefined8 *)(pQVar1 + 200) = 0;
  *(undefined8 **)(pQVar1 + 0xa0) = &QArrayData::shared_null;
  *(undefined8 **)(pQVar1 + 0xa8) = &QArrayData::shared_null;
  *(undefined8 **)(pQVar1 + 0xb0) = &QListData::shared_null;
  *(undefined8 **)(pQVar1 + 0xb8) = &QListData::shared_null;
  pQVar1[0xc0] = (QQuickAbstractAnimationPrivate)0x1;
  *(undefined4 *)(pQVar1 + 0xd0) = 0x80000000;
  QQuickAbstractAnimation::QQuickAbstractAnimation(param_1,pQVar1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_00425f48;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_00425fe0;
  *(undefined ***)(param_1 + 0x18) = &PTR_LAB_00426008;
  return;
}

