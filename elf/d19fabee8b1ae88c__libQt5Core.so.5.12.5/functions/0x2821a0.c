// 功能：QProcess：启动 Detached。
// rea decompile_all
// name: QProcess::startDetached
// address: 0x2821a0
// body: available
// range: 0x2821a0-0x28224b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QProcess::startDetached(QString const&) */

undefined1 QProcess::startDetached(QString *param_1)

{
  undefined1 uVar1;
  long local_20;
  QString aQStack_18 [8];
  QProcess aQStack_10 [16];
  
  FUN_00281470((QStringList *)&local_20);
  if (*(int *)(local_20 + 0xc) == *(int *)(local_20 + 8)) {
    uVar1 = 0;
  }
  else {
                    /* try { // try from 002821dc to 002821df has its CatchHandler @ 00282278 */
    QProcess(aQStack_10,(QObject *)0x0);
                    /* try { // try from 002821ec to 002821ef has its CatchHandler @ 00282270 */
    FUN_00283c08(aQStack_18,(QStringList *)&local_20);
                    /* try { // try from 002821f8 to 002821fb has its CatchHandler @ 0028224c */
    setProgram(aQStack_10,aQStack_18);
    FUN_00198570(aQStack_18);
                    /* try { // try from 0028220c to 0028221b has its CatchHandler @ 00282270 */
    setArguments(aQStack_10,(QStringList *)&local_20);
    uVar1 = startDetached((longlong *)aQStack_10);
    ~QProcess(aQStack_10);
  }
  FUN_0019e79c((QStringList *)&local_20);
  return uVar1;
}

