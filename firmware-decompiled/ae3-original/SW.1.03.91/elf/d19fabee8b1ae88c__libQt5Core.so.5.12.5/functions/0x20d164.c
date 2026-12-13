// 功能：功能未能确认；可见对 QReadWriteLock::QReadWriteLock、QLocale::QLocale 的调用。
// rea decompile_all
// name: FUN_0020d164
// address: 0x20d164
// body: available
// range: 0x20d164-0x20d1f7 inclusive
// range: 0x20d264-0x20d277 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020d164(QReadWriteLock *param_1)

{
  QReadWriteLock::QReadWriteLock(param_1,0);
                    /* try { // try from 0020d194 to 0020d197 has its CatchHandler @ 0020d25c */
  QLocale::QLocale((QLocale *)(param_1 + 8),1,0);
                    /* try { // try from 0020d1a8 to 0020d1ab has its CatchHandler @ 0020d254 */
  QLocale::QLocale((QLocale *)(param_1 + 0x10),1,0);
                    /* try { // try from 0020d1bc to 0020d1bf has its CatchHandler @ 0020d24c */
  QLocale::QLocale((QLocale *)(param_1 + 0x18),1,0);
                    /* try { // try from 0020d1d0 to 0020d1d3 has its CatchHandler @ 0020d244 */
  QLocale::QLocale((QLocale *)(param_1 + 0x20),1,0);
  *(undefined4 **)(param_1 + 0x28) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x30) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x38) = &QListData::shared_null;
                    /* try { // try from 0020d1f0 to 0020d1f3 has its CatchHandler @ 0020d1f8 */
  FUN_0020bf10(param_1);
  return;
}

