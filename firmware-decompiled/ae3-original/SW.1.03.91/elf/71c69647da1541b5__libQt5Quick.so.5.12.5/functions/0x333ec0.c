// 功能：功能未能确认；可见对 QObjectPrivate::QObjectPrivate、QQmlProperty::QQmlProperty 的调用。
// rea decompile_all
// name: FUN_00333ec0
// address: 0x333ec0
// body: available
// range: 0x333ec0-0x333feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00333ec0(QQuickStateOperation *param_1,QObject *param_2)

{
  QObjectPrivate *this;
  void *pvVar1;
  
  this = operator_new(0x238);
  QObjectPrivate::QObjectPrivate(this,0x50c05);
  *(undefined ***)this = &PTR_FUN_004232e8;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  pvVar1 = operator_new(0x10);
  FUN_00333804(pvVar1,0);
  *(void **)(this + 0x80) = pvVar1;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x160) = 0;
  this[0x1d0] = (QObjectPrivate)0x1;
  *(undefined8 *)(this + 0x1d8) = 0;
  this[0x1e0] = (QObjectPrivate)0x1;
  *(undefined8 *)(this + 0x1e8) = 0;
  QQmlProperty::QQmlProperty((QQmlProperty *)(this + 0x200));
  QQmlProperty::QQmlProperty((QQmlProperty *)(this + 0x208));
  QQmlProperty::QQmlProperty((QQmlProperty *)(this + 0x210));
  QQmlProperty::QQmlProperty((QQmlProperty *)(this + 0x218));
  QQmlProperty::QQmlProperty((QQmlProperty *)(this + 0x220));
  QQmlProperty::QQmlProperty((QQmlProperty *)(this + 0x228));
  QQmlProperty::QQmlProperty((QQmlProperty *)(this + 0x230));
  QQuickStateOperation::QQuickStateOperation(param_1,this,param_2);
  *(undefined ***)param_1 = &PTR_LAB_00439a10;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_00439af0;
  return;
}

