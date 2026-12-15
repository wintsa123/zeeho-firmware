// 功能：功能未能确认；可见对 get4LE、android_lookupEventTag 的调用。
// rea decompile_all
// name: android_log_processBinaryLogBuffer
// address: 0x1068b0
// body: available
// range: 0x1068b0-0x106bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8c5354416eba908675a175c7a4f39b8400447502ac87ec64eb2d64f2d6e8d58f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x106b98 to 0x101ba0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t android_log_processBinaryLogBuffer
                  (logger_entry *buf,AndroidLogEntry *entry,EventTagMap *map,char *messageBuf,
                  int32_t messageBufLen)

{
  int32_t iVar1;
  char *pcVar2;
  int32_t messageBufLen_local;
  char *messageBuf_local;
  EventTagMap *map_local;
  AndroidLogEntry *entry_local;
  logger_entry *buf_local;
  size_t outRemaining;
  char *outBuf;
  uchar *eventData;
  size_t inCount;
  int32_t result;
  int32_t tagLen;
  uint32_t tagIndex;
  
  entry->tv_sec = (long)buf->sec;
  entry->tv_nsec = (long)buf->nsec;
  entry->priority = ANDROID_LOG_INFO;
  entry->pid = buf->pid;
  entry->tid = buf->tid;
  eventData = (uchar *)(buf + 1);
  inCount = (size_t)buf->len;
  if (inCount < 4) {
    iVar1 = -1;
  }
  else {
    tagIndex = get4LE(eventData);
    eventData = eventData + 4;
    inCount = inCount - 4;
    if (map == (EventTagMap *)0x0) {
      entry->tag = (char *)0x0;
    }
    else {
      pcVar2 = android_lookupEventTag(map,tagIndex);
      entry->tag = pcVar2;
    }
    messageBufLen_local = messageBufLen;
    messageBuf_local = messageBuf;
    if (entry->tag == (char *)0x0) {
      tagLen = snprintf(messageBuf,(long)messageBufLen,"[%d]",(ulong)tagIndex);
      entry->tag = messageBuf;
      messageBuf_local = messageBuf + (long)tagLen + 1;
      messageBufLen_local = messageBufLen - (tagLen + 1);
    }
    outBuf = messageBuf_local;
    outRemaining = (size_t)(messageBufLen_local + -1);
    result = android_log_printBinaryEvent(&eventData,&inCount,&outBuf,&outRemaining);
    if (result < 0) {
      fwrite("Binary log entry conversion failed\n",1,0x23,_stderr);
      iVar1 = -1;
    }
    else {
      if (result == 1) {
        if (messageBuf_local < outBuf) {
          outBuf[-1] = '!';
        }
        else {
          *outBuf = '!';
          outRemaining = outRemaining - 1;
          outBuf = outBuf + 1;
        }
        inCount = 0;
      }
      if ((inCount == 1) && (*eventData == '\n')) {
        eventData = eventData + 1;
        inCount = 0;
      }
      if (inCount != 0) {
        fprintf(_stderr,"Warning: leftover binary log data (%zu bytes)\n",inCount);
      }
      *outBuf = '\0';
      entry->messageLen = (long)outBuf - (long)messageBuf_local;
      if (entry->messageLen != (long)(messageBufLen_local + -1) - outRemaining) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("entry->messageLen == (messageBufLen-1) - outRemaining","logprint.c",0x2ad,
                      "android_log_processBinaryLogBuffer");
      }
      entry->message = messageBuf_local;
      iVar1 = 0;
    }
  }
  return iVar1;
}

