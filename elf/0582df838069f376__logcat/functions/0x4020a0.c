// 功能：功能未能确认；可见对 android_log_processLogBuffer、android_log_processBinaryLogBuffer 的调用。
// rea decompile_all
// name: android::processBuffer
// address: 0x4020a0
// body: available
// range: 0x4020a0-0x402227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 535dad71f4d6e6b8fae27d41a22a701ad1fd267f5f94170a293e6e09122f6985
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x402194 to 0x401cf0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void android::processBuffer(log_device_t *dev,logger_entry *buf)

{
  long lVar1;
  int32_t iVar2;
  logger_entry *buf_local;
  log_device_t *dev_local;
  char binaryMsgBuf [1024];
  AndroidLogEntry entry;
  int32_t err;
  int32_t bytesWritten;
  
  bytesWritten = 0;
  if (dev->binary == false) {
    err = android_log_processLogBuffer(buf,&entry);
  }
  else {
    err = android_log_processBinaryLogBuffer(buf,&entry,g_eventTagMap,binaryMsgBuf,0x400);
  }
  if (-1 < err) {
    iVar2 = android_log_shouldPrintLine(g_logformat,entry.tag,entry.priority);
    if ((iVar2 != 0) &&
       (bytesWritten = android_log_printLogLine(g_logformat,g_outFD,&entry), bytesWritten < 0)) {
      perror("output error");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    g_outByteCount = bytesWritten + g_outByteCount;
    if (0 < g_logRotateSizeKBytes) {
      lVar1 = g_outByteCount + 0x3ff;
      if (-1 < g_outByteCount) {
        lVar1 = g_outByteCount;
      }
      if ((long)g_logRotateSizeKBytes <= lVar1 >> 10) {
        rotateLogs();
      }
    }
  }
  return;
}

