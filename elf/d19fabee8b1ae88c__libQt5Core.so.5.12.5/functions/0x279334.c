// 功能：功能未能确认；可见对 QSysInfo::kernelType、QSysInfo::productType 的调用。
// rea decompile_all
// name: QFileSelectorPrivate::platformSelectors
// address: 0x279334
// body: available
// range: 0x279334-0x2793c7 inclusive
// range: 0x2793f4-0x27940f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFileSelectorPrivate::platformSelectors() */

void __thiscall QFileSelectorPrivate::platformSelectors(QFileSelectorPrivate *this)

{
  char cVar1;
  QSysInfo *pQVar2;
  undefined8 *in_x8;
  undefined *local_8;
  
  *in_x8 = &QListData::shared_null;
  local_8 = &DAT_0041f0a0;
                    /* try { // try from 0027936c to 0027936f has its CatchHandler @ 002793c8 */
  FUN_001a2948();
  pQVar2 = (QSysInfo *)FUN_00198570((QString *)&local_8);
                    /* try { // try from 0027937c to 0027937f has its CatchHandler @ 002793ec */
  QSysInfo::kernelType(pQVar2);
                    /* try { // try from 00279388 to 0027938b has its CatchHandler @ 002793e4 */
  FUN_001a2948();
  pQVar2 = (QSysInfo *)FUN_00198570((QString *)&local_8);
                    /* try { // try from 00279398 to 0027939b has its CatchHandler @ 002793ec */
  QSysInfo::productType(pQVar2);
  cVar1 = QString::operator==((QString *)&local_8,7,"unknown");
  if (cVar1 == '\0') {
                    /* try { // try from 002793c0 to 002793c3 has its CatchHandler @ 002793e8 */
    FUN_001a2948();
  }
  FUN_00198570((QString *)&local_8);
  return;
}

