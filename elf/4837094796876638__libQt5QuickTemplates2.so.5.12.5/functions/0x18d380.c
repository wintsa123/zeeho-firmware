// 功能：构造 QQuickAction 对象。
// rea decompile_all
// name: QQuickAction::QQuickAction
// address: 0x18d380
// body: available
// range: 0x18d380-0x18d453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickAction::QQuickAction(QObject*) */

void __thiscall QQuickAction::QQuickAction(QQuickAction *this,QObject *param_1)

{
  QObjectPrivate *this_00;
  undefined4 *puVar1;
  long lVar2;
  
  this_00 = operator_new(0xc0);
  QObjectPrivate::QObjectPrivate(this_00,0x50c05);
  *(undefined ***)this_00 = &PTR_FUN_002120c8;
  *(undefined ***)(this_00 + 0x70) = &PTR_LAB_002120f8;
  this_00[0x78] = (QObjectPrivate)0x0;
  this_00[0x79] = (QObjectPrivate)0x1;
  this_00[0x7a] = (QObjectPrivate)0x0;
  this_00[0x7b] = (QObjectPrivate)0x0;
  *(undefined8 **)(this_00 + 0x80) = &QArrayData::shared_null;
  QQuickIcon::QQuickIcon((QQuickIcon *)(this_00 + 0x88));
  QKeySequence::QKeySequence((QKeySequence *)(this_00 + 0x90));
  *(undefined8 *)(this_00 + 0x98) = 0;
  *(undefined4 *)(this_00 + 0xa0) = 0x80000000;
  *(undefined8 *)(this_00 + 0xa8) = 0;
  *(undefined8 **)(this_00 + 0xb0) = &QArrayData::shared_null;
  *(undefined8 *)(this_00 + 0xb8) = 0;
  QObject::QObject((QObject *)this,this_00,param_1);
  lVar2 = *(long *)(this + 8);
  *(undefined ***)this = &PTR_metaObject_00212bf8;
  puVar1 = operator_new(0x10);
  *puVar1 = 0;
  *(QQuickAction **)(puVar1 + 2) = this;
  *(undefined4 **)(lVar2 + 0xa8) = puVar1;
  return;
}

