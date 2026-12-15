// 功能：功能未能确认；可见对 errorText、QString::QString 的调用。
// rea decompile_all
// name: QCommandLineParser::process
// address: 0x22e87c
// body: available
// range: 0x22e87c-0x22e9c7 inclusive
// range: 0x22e9d8-0x22e9e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22e91c to 0x18e7f0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x22e9c4 to 0x18ec20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCommandLineParser::process(QStringList const&) */

void QCommandLineParser::process(QStringList *param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 local_30 [8];
  long local_28;
  long local_20;
  long local_18;
  long *local_10;
  undefined1 *puStack_8;
  
  cVar1 = FUN_0022d6a4(*(undefined8 *)param_1);
  if (cVar1 == '\0') {
    errorText();
    local_30[0] = 10;
    puStack_8 = local_30;
    local_10 = &local_28;
                    /* try { // try from 0022e8d8 to 0022e8db has its CatchHandler @ 0022e9c8 */
    QString::QString((QString *)&local_20,*(int *)(local_28 + 4) + 1,0);
    local_18 = local_20 + *(long *)(local_20 + 0x10);
    FUN_0022f74c(&local_10);
                    /* try { // try from 0022e900 to 0022e903 has its CatchHandler @ 0022e9ac */
    FUN_0022c510((QString *)&local_20,1);
    FUN_00198570((QString *)&local_20);
    FUN_00198570(&local_28);
    qt_call_post_routines();
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  if (*(char *)(*(long *)param_1 + 0x50) != '\0') {
    local_10 = (long *)&DAT_003f0aa0;
                    /* try { // try from 0022e948 to 0022e94b has its CatchHandler @ 0022e9d0 */
    cVar1 = isSet((QCommandLineParser *)param_1,(QString *)&local_10);
    FUN_00198570((QString *)&local_10);
    if (cVar1 != '\0') {
      showVersion((QCommandLineParser *)param_1);
    }
  }
  if (*(char *)(*(long *)param_1 + 0x51) != '\0') {
    local_10 = (long *)&DAT_003f0ac8;
                    /* try { // try from 0022e98c to 0022e98f has its CatchHandler @ 0022e9d4 */
    cVar1 = isSet((QCommandLineParser *)param_1,(QString *)&local_10);
    FUN_00198570((QString *)&local_10);
    if (cVar1 != '\0') {
      uVar2 = showHelp((QCommandLineParser *)param_1,0);
                    /* catch() { ... } // from try @ 0022e900 with catch @ 0022e9ac */
      FUN_00198570(cVar1);
      FUN_00198570((QString *)&local_10);
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar2);
    }
  }
  return;
}

