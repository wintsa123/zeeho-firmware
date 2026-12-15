// 功能：功能未能确认；可见对 QProcess、setReadChannelMode 的调用。
// rea decompile_all
// name: QProcess::execute
// address: 0x282c5c
// body: available
// range: 0x282c5c-0x282d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QProcess::execute(QString const&, QStringList const&) */

undefined4 QProcess::execute(QString *param_1,QStringList *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  QProcess aQStack_10 [16];
  
  QProcess(aQStack_10,(QObject *)0x0);
                    /* try { // try from 00282c8c to 00282cf7 has its CatchHandler @ 00282d08 */
  setReadChannelMode(aQStack_10,2);
  start(aQStack_10,param_1,param_2,3);
  cVar1 = waitForFinished(aQStack_10,-1);
  if ((cVar1 == '\0') || (iVar2 = error(aQStack_10), iVar2 == 0)) {
    uVar3 = 0xfffffffe;
  }
  else {
    iVar2 = exitStatus(aQStack_10);
    if (iVar2 == 0) {
      uVar3 = exitCode(aQStack_10);
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  ~QProcess(aQStack_10);
  return uVar3;
}

