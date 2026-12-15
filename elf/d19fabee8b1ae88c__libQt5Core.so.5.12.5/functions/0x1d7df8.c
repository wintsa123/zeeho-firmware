// 功能：构造 QDateTime 对象。
// rea decompile_all
// name: QDateTime::QDateTime
// address: 0x1d7df8
// body: available
// range: 0x1d7df8-0x1d7e4f inclusive
// range: 0x1d7e64-0x1d7e73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTime::QDateTime(QDate const&, QTime const&, QTimeZone const&) */

void __thiscall
QDateTime::QDateTime(QDateTime *this,QDate *param_1,QTime *param_2,QTimeZone *param_3)

{
  long lVar1;
  
  Data::Data((Data *)this,3);
  lVar1 = *(long *)this;
  *(uint *)(lVar1 + 8) = *(uint *)(lVar1 + 8) | 0x30;
                    /* try { // try from 001d7e38 to 001d7e4b has its CatchHandler @ 001d7e50 */
  QTimeZone::operator=((QTimeZone *)(lVar1 + 0x18),param_3);
  FUN_001d7ab0(this,param_1,param_2);
  return;
}

