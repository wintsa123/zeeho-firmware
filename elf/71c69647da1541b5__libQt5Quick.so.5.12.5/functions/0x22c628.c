// 功能：功能未能确认；可见对 QObjectPrivate::QObjectPrivate、QQmlProperty::QQmlProperty 的调用。
// rea decompile_all
// name: FUN_0022c628
// address: 0x22c628
// body: available
// range: 0x22c628-0x22c7b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022c628(QQuickNumberAnimation *param_1,QObject *param_2)

{
  QObjectPrivate *this;
  
  this = operator_new(0x168);
  QObjectPrivate::QObjectPrivate(this,0x50c05);
  *(undefined ***)(this + 0x70) = &PTR_LAB_00425b98;
  *(undefined ***)this = &PTR_FUN_00425b70;
  this[0x78] = (QObjectPrivate)((byte)this[0x78] & 0x80 | 8);
  *(undefined4 *)(this + 0x7c) = 1;
  QQmlProperty::QQmlProperty((QQmlProperty *)(this + 0x80));
  *(undefined ***)this = &PTR_FUN_00425aa0;
  *(undefined ***)(this + 0x70) = &PTR_LAB_00425ac8;
  *(undefined4 *)(this + 0xa0) = 0x80000000;
  *(undefined4 *)(this + 0xb0) = 0x80000000;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 **)(this + 0xc0) = &QArrayData::shared_null;
  *(undefined8 **)(this + 200) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0xe0) = &QArrayData::shared_null;
  this[0xe9] = (QObjectPrivate)((byte)this[0xe9] & 0xf8);
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 **)(this + 0xd0) = &QListData::shared_null;
  *(undefined8 **)(this + 0xd8) = &QListData::shared_null;
  this[0xe8] = (QObjectPrivate)0x0;
  *(undefined8 *)(this + 0xec) = 0;
  *(undefined8 *)(this + 0xf4) = 0xfa00000000;
  QEasingCurve::QEasingCurve((QEasingCurve *)(this + 0x100),0);
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined ***)this = &PTR_FUN_00426b78;
  *(undefined ***)(this + 0x70) = &PTR_LAB_00426ba0;
  *(undefined8 *)(this + 0x120) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  this[0x148] = (QObjectPrivate)((byte)this[0x148] & 0xfc);
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x138) = 0x3f847ae147ae147b;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined8 **)(this + 0x150) = &QHashData::shared_null;
  *(undefined8 *)(this + 0x158) = 0x8000000000000000;
  *(undefined8 *)(this + 0x160) = 0x8000000000000000;
  QElapsedTimer::start();
  QQuickNumberAnimation::QQuickNumberAnimation
            (param_1,(QQuickPropertyAnimationPrivate *)this,param_2);
  *(undefined ***)param_1 = &PTR_LAB_00426c30;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_00426cd8;
  *(undefined ***)(param_1 + 0x18) = &PTR_LAB_00426d00;
  return;
}

