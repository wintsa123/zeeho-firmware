// 功能：构造 QCborValue 对象。
// rea decompile_all
// name: QCborValue::QCborValue
// address: 0x30bc44
// body: available
// range: 0x30bc44-0x30bcdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCborValue::QCborValue(QDateTime const&) */

void __thiscall QCborValue::QCborValue(QCborValue *this,QDateTime *param_1)

{
  long lVar1;
  QString *extraout_x1;
  QByteArray aQStack_28 [8];
  QString aQStack_20 [8];
  QCborValue aQStack_18 [24];
  
  QDateTime::toString(aQStack_20,param_1,9);
                    /* try { // try from 0030bc78 to 0030bc7b has its CatchHandler @ 0030bd0c */
  QString::toLatin1_helper_inplace(aQStack_20,extraout_x1);
                    /* try { // try from 0030bc88 to 0030bc8b has its CatchHandler @ 0030bd04 */
  QCborValue(aQStack_18,aQStack_28);
                    /* try { // try from 0030bc98 to 0030bc9b has its CatchHandler @ 0030bce0 */
  QCborValue(this,0,aQStack_18);
  FUN_002c0d68(aQStack_18);
  FUN_00198484(aQStack_28);
  FUN_00198570(aQStack_20);
  *(undefined4 *)(this + 0x10) = 0x10000;
                    /* try { // try from 0030bcc4 to 0030bcc7 has its CatchHandler @ 0030bd14 */
  lVar1 = FUN_0030d2c0(*(long *)(this + 8) + 0x10);
  *(undefined4 *)(lVar1 + 0x18) = 0x60;
  return;
}

