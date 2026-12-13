// 功能：构造 QObject 对象。
// rea decompile_all
// name: QObject::QObject
// address: 0x2e8920
// body: available
// range: 0x2e8920-0x2e89f7 inclusive
// range: 0x2e8a38-0x2e8a47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObject::QObject(QObject*) */

void __thiscall QObject::QObject(QObject *this,QObject *param_1)

{
  char cVar1;
  QObjectPrivate *this_00;
  long lVar2;
  undefined8 uVar3;
  
  *(undefined ***)this = &PTR_metaObject_004fbac0;
  this_00 = operator_new(0x70);
                    /* try { // try from 002e895c to 002e895f has its CatchHandler @ 002e89f8 */
  QObjectPrivate::QObjectPrivate(this_00,0x50c05);
  *(QObjectPrivate **)(this + 8) = this_00;
  *(QObject **)(this_00 + 8) = this;
                    /* try { // try from 002e8970 to 002e89a3 has its CatchHandler @ 002e8a30 */
  if ((param_1 == (QObject *)0x0) || (lVar2 = thread(param_1), lVar2 != 0)) {
    uVar3 = FUN_001a4d84(1);
  }
  else {
    uVar3 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x38);
  }
  *(undefined8 *)(this_00 + 0x38) = uVar3;
  FUN_001a38f4();
  if (param_1 != (QObject *)0x0) {
                    /* try { // try from 002e89c0 to 002e89d7 has its CatchHandler @ 002e8a0c */
    if ((*(long *)(this_00 + 0x38) != *(long *)(*(long *)(param_1 + 8) + 0x38)) &&
       (cVar1 = FUN_001910ac(param_1), cVar1 == '\0')) {
      param_1 = (QObject *)0x0;
    }
    setParent(this,param_1);
  }
  qt_addObject(this);
  if (qtHookData._24_8_ != 0) {
                    /* try { // try from 002e89f0 to 002e89f3 has its CatchHandler @ 002e8a30 */
    (*(code *)qtHookData._24_8_)(this);
  }
  return;
}

