// 功能：功能未能确认；可见对 QString::fromRawData、compare 的调用。
// rea decompile_all
// name: QCollator::compare
// address: 0x217c44
// body: available
// range: 0x217c44-0x217c9f inclusive
// range: 0x217cc4-0x217cef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCollator::compare(QChar const*, int, QChar const*, int) const */

undefined4 __thiscall
QCollator::compare(QCollator *this,QChar *param_1,int param_2,QChar *param_3,int param_4)

{
  undefined4 uVar1;
  QString aQStack_10 [8];
  QString aQStack_8 [8];
  
  QString::fromRawData((QString *)param_1,(QChar *)(ulong)(uint)param_2,param_2);
                    /* try { // try from 00217c88 to 00217c8b has its CatchHandler @ 00217cbc */
  QString::fromRawData((QString *)param_3,(QChar *)(ulong)(uint)param_4,param_2);
                    /* try { // try from 00217c98 to 00217c9b has its CatchHandler @ 00217ca0 */
  uVar1 = compare(this,aQStack_10,aQStack_8);
  FUN_00198570(aQStack_8);
  FUN_00198570(aQStack_10);
  return uVar1;
}

