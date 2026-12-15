// 功能：功能未能确认；可见对 close、asprintf 的调用。
// rea decompile_all
// name: android::rotateLogs
// address: 0x401ec4
// body: available
// range: 0x401ec4-0x402037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 535dad71f4d6e6b8fae27d41a22a701ad1fd267f5f94170a293e6e09122f6985
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x402018 to 0x401cf0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void android::rotateLogs(void)

{
  int *piVar1;
  char *file1;
  char *file0;
  int32_t err;
  int32_t i;
  
  if (g_outputFileName != (char *)0x0) {
    close(g_outFD);
    for (i = g_maxRotatedLogs; 0 < i; i = i + -1) {
      asprintf(&file1,"%s.%d",g_outputFileName,i);
      if (i == 1) {
        asprintf(&file0,"%s",g_outputFileName);
      }
      else {
        asprintf(&file0,"%s.%d",g_outputFileName,i + -1);
      }
      err = rename(file0,file1);
      if ((err < 0) && (piVar1 = __errno_location(), *piVar1 != 2)) {
        perror("while rotating log files");
      }
      free(file1);
      free(file0);
    }
    g_outFD = openLogFile(g_outputFileName);
    if (g_outFD < 0) {
      perror("couldn\'t open output file");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    g_outByteCount = 0;
  }
  return;
}

