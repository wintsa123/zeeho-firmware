// 功能：功能未能确认；可见对 QObjectPrivate::QObjectPrivate、QQmlProperty::QQmlProperty 的调用。
// rea decompile_all
// name: FUN_003326d8
// address: 0x3326d8
// body: available
// range: 0x3326d8-0x3327b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003326d8(QObject *param_1,QObject *param_2)

{
  QObjectPrivate *this;
  
  this = operator_new(0xc0);
  QObjectPrivate::QObjectPrivate(this,0x50c05);
  *(undefined ***)this = &PTR_FUN_003e7f18;
  this[0x70] = (QObjectPrivate)0x1;
  this[0x71] = (QObjectPrivate)0x0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 **)(this + 0x88) = &QArrayData::shared_null;
  this[0x90] = (QObjectPrivate)0x1;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xa0) = 0x80000000;
  QQmlProperty::QQmlProperty((QQmlProperty *)(this + 0xa8));
  *(undefined8 *)(this + 0xb0) = 0;
  this[0xb8] = (QObjectPrivate)((byte)this[0xb8] & 0xf9 | 1);
  QObject::QObject(param_1,this,param_2);
  QQmlPropertyValueSource::QQmlPropertyValueSource((QQmlPropertyValueSource *)(param_1 + 0x10));
  QQmlParserStatus::QQmlParserStatus((QQmlParserStatus *)(param_1 + 0x18));
  *(undefined ***)param_1 = &PTR_LAB_003fa350;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_003fa3d8;
  *(undefined ***)(param_1 + 0x18) = &PTR_LAB_003fa400;
  return;
}

