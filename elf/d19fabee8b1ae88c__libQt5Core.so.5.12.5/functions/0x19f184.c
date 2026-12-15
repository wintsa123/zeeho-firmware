// 功能：功能未能确认；可见对 qEnvironmentVariableIntValue、open64 的调用。
// rea decompile_all
// name: QtPrivate::shouldLogToStderr
// address: 0x19f184
// body: available
// range: 0x19f184-0x19f2ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QtPrivate::shouldLogToStderr() */

char QtPrivate::shouldLogToStderr(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (((DAT_00502fb0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00502fb0), iVar2 != 0)) {
    iVar2 = qEnvironmentVariableIntValue("QT_FORCE_STDERR_LOGGING",(bool *)0x0);
    DAT_00502fb8 = iVar2 != 0;
    __cxa_guard_release(&DAT_00502fb0);
  }
  if (DAT_00502fb8 != '\0') {
    return DAT_00502fb8;
  }
  if ((DAT_00502fc0 & 1) != 0) {
    return DAT_00502fc8;
  }
  iVar2 = __cxa_guard_acquire();
  if (iVar2 == 0) {
    return DAT_00502fc8;
  }
  iVar2 = qEnvironmentVariableIntValue("QT_LOGGING_TO_CONSOLE",(bool *)0x0);
  if (iVar2 == 0) {
    iVar2 = qEnvironmentVariableIntValue("QT_ASSUME_STDERR_HAS_CONSOLE",(bool *)0x0);
    if (iVar2 == 0) {
      do {
        iVar2 = open64("/dev/tty",0x80000,0x1ff);
        if (iVar2 != -1) {
          if (-1 < iVar2) goto LAB_0019f2a4;
          break;
        }
        piVar4 = __errno_location();
      } while (*piVar4 == 4);
      piVar4 = __errno_location();
      bVar1 = false;
      if (*piVar4 == 6 || *piVar4 - 1U < 2) {
        iVar2 = isatty(2);
        bVar1 = iVar2 != 0;
      }
      goto LAB_0019f2c8;
    }
  }
  else {
                    /* try { // try from 0019f21c to 0019f2ab has its CatchHandler @ 0019f2f0 */
    fputs("warning: Environment variable QT_LOGGING_TO_CONSOLE is deprecated, use\nQT_ASSUME_STDERR_HAS_CONSOLE and/or QT_FORCE_STDERR_LOGGING instead.\n"
          ,_stderr);
  }
  goto LAB_0019f2c4;
  while (piVar4 = __errno_location(), *piVar4 == 4) {
LAB_0019f2a4:
    iVar3 = close(iVar2);
    if (iVar3 != -1) break;
  }
LAB_0019f2c4:
  bVar1 = true;
LAB_0019f2c8:
  DAT_00502fc8 = bVar1;
  __cxa_guard_release();
  return DAT_00502fc8;
}

