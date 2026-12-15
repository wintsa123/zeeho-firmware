// 功能：功能未能确认；可见对 QCoreApplication::organizationName、QCoreApplication::applicationName 的调用。
// rea decompile_all
// name: FUN_00296434
// address: 0x296434
// body: available
// range: 0x296434-0x2964cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00296434(QCoreApplication *param_1)

{
  QCoreApplication *this;
  undefined1 local_28 [8];
  long local_20;
  undefined1 local_18;
  undefined7 uStack_17;
  long *local_10;
  long *plStack_8;
  
  QCoreApplication::organizationName(param_1);
  this = (QCoreApplication *)(ulong)*(uint *)(local_20 + 4);
  if (*(uint *)(local_20 + 4) != 0) {
    local_18 = 0x2f;
    local_10 = (long *)&local_18;
    plStack_8 = &local_20;
                    /* try { // try from 00296478 to 00296483 has its CatchHandler @ 002964e8 */
    this = (QCoreApplication *)FUN_001d9b28(param_1,&local_10);
  }
  QCoreApplication::applicationName(this);
  if (*(int *)(CONCAT71(uStack_17,local_18) + 4) != 0) {
    local_10 = (long *)local_28;
    local_28[0] = 0x2f;
    plStack_8 = (long *)&local_18;
                    /* try { // try from 002964a8 to 002964ab has its CatchHandler @ 002964cc */
    FUN_001d9b28(param_1,&local_10);
  }
  FUN_00198570(&local_18);
  FUN_00198570(&local_20);
  return;
}

