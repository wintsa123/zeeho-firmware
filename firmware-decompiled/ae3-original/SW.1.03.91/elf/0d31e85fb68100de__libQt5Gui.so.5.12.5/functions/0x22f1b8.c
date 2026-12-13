// 功能：构造 QDrag 对象。
// rea decompile_all
// name: QDrag::QDrag
// address: 0x22f1b8
// body: available
// range: 0x22f1b8-0x22f263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDrag::QDrag(QObject*) */

void __thiscall QDrag::QDrag(QDrag *this,QObject *param_1)

{
  QObjectPrivate *this_00;
  long lVar1;
  
  this_00 = operator_new(200);
  QObjectPrivate::QObjectPrivate(this_00,0x50c05);
  *(undefined ***)this_00 = &PTR_FUN_00481280;
  *(undefined8 *)(this_00 + 0x70) = 0;
  *(undefined8 *)(this_00 + 0x78) = 0;
  *(undefined8 *)(this_00 + 0x80) = 0;
  QPixmap::QPixmap((QPixmap *)(this_00 + 0x88));
  *(undefined8 *)(this_00 + 0xa8) = 0;
  *(undefined4 *)(this_00 + 0xb4) = 0;
  *(undefined8 **)(this_00 + 0xc0) = &QMapDataBase::shared_null;
  QObject::QObject((QObject *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_0048d3f0;
  lVar1 = *(long *)(this + 8);
  *(QObject **)(lVar1 + 0x70) = param_1;
  *(undefined8 *)(lVar1 + 0x78) = 0;
  *(undefined8 *)(lVar1 + 0x80) = 0;
  *(undefined4 *)(lVar1 + 0xa8) = 0xfffffff6;
  *(undefined4 *)(lVar1 + 0xac) = 0xfffffff6;
  *(undefined4 *)(lVar1 + 0xb0) = 0;
  *(undefined4 *)(lVar1 + 0xb4) = 0;
  *(undefined4 *)(lVar1 + 0xb8) = 0;
  return;
}

