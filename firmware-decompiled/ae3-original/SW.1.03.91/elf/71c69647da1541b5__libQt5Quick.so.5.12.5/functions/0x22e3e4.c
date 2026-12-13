// 功能：功能未能确认；可见对 QObjectPrivate::QObjectPrivate、QQmlProperty::QQmlProperty 的调用。
// rea decompile_all
// name: FUN_0022e3e4
// address: 0x22e3e4
// body: available
// range: 0x22e3e4-0x22e4f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022e3e4(QObjectPrivate *param_1)

{
  void *pvVar1;
  
  QObjectPrivate::QObjectPrivate(param_1,0x50c05);
  *(undefined ***)(param_1 + 0x70) = &PTR_LAB_00425b98;
  *(undefined ***)param_1 = &PTR_FUN_00425b70;
  param_1[0x78] = (QObjectPrivate)((byte)param_1[0x78] & 0x80 | 8);
  *(undefined4 *)(param_1 + 0x7c) = 1;
  QQmlProperty::QQmlProperty((QQmlProperty *)(param_1 + 0x80));
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined ***)param_1 = &PTR_FUN_00425aa0;
  *(undefined ***)(param_1 + 0x70) = &PTR_LAB_00425ac8;
  *(undefined4 *)(param_1 + 0xa0) = 0x80000000;
  *(undefined4 *)(param_1 + 0xb0) = 0x80000000;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 **)(param_1 + 0xc0) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 200) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0xe0) = &QArrayData::shared_null;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 **)(param_1 + 0xd0) = &QListData::shared_null;
  *(undefined8 **)(param_1 + 0xd8) = &QListData::shared_null;
  param_1[0xe8] = (QObjectPrivate)0x0;
  param_1[0xe9] = (QObjectPrivate)((byte)param_1[0xe9] & 0xf8);
  *(undefined8 *)(param_1 + 0xec) = 0;
  *(undefined8 *)(param_1 + 0xf4) = 0xfa00000000;
  QEasingCurve::QEasingCurve((QEasingCurve *)(param_1 + 0x100),0);
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined ***)param_1 = &PTR_FUN_00426df8;
  *(undefined ***)(param_1 + 0x70) = &PTR_LAB_00426e20;
  pvVar1 = operator_new(0x128);
  FUN_0022de34(pvVar1,0);
  *(void **)(param_1 + 0x110) = pvVar1;
  *(undefined8 **)(param_1 + 0x118) = &QHashData::shared_null;
  return;
}

