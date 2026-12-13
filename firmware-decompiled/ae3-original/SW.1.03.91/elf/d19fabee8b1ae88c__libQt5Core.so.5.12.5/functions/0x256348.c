// 功能：功能未能确认；可见对 QDirIterator::QDirIterator、QDirIterator::hasNext 的调用。
// rea decompile_all
// name: FUN_00256348
// address: 0x256348
// body: available
// range: 0x256348-0x256407 inclusive
// range: 0x25643c-0x25643f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00256348(long param_1)

{
  char cVar1;
  undefined4 *local_18;
  QDirIterator aQStack_10 [8];
  QFileInfo aQStack_8 [8];
  
  if (*(char *)(param_1 + 4) != '\0') {
    return;
  }
  local_18 = &QListData::shared_null;
                    /* try { // try from 0025637c to 0025637f has its CatchHandler @ 00256434 */
  QDirIterator::QDirIterator(aQStack_10);
                    /* try { // try from 00256388 to 002563b3 has its CatchHandler @ 0025642c */
  while (cVar1 = QDirIterator::hasNext(aQStack_10), cVar1 != '\0') {
    QDirIterator::next();
    FUN_00198570(aQStack_8);
    QDirIterator::fileInfo();
                    /* try { // try from 002563bc to 002563bf has its CatchHandler @ 00256408 */
    FUN_002552a4(&local_18,aQStack_8);
    QFileInfo::~QFileInfo(aQStack_8);
  }
                    /* try { // try from 002563dc to 002563df has its CatchHandler @ 0025642c */
  FUN_00256024(*(undefined4 *)(param_1 + 0x20),&local_18,param_1 + 8,param_1 + 0x10);
  *(undefined1 *)(param_1 + 4) = 1;
  QDirIterator::~QDirIterator(aQStack_10);
  FUN_00254d0c(&local_18);
  return;
}

