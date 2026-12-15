// 功能：功能未能确认；可见对 filterPriToChar、localtime 的调用。
// rea decompile_all
// name: android_log_formatLogLine
// address: 0x406a70
// body: available
// range: 0x406a70-0x4071a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 535dad71f4d6e6b8fae27d41a22a701ad1fd267f5f94170a293e6e09122f6985
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * android_log_formatLogLine
                 (AndroidLogFormat *p_format,char *defaultBuffer,size_t defaultBufferSize,
                 AndroidLogEntry *entry,size_t *p_outLength)

{
  ulong __size;
  char *pcVar1;
  char *__dest;
  AndroidLogPrintFormat_conflict AVar2;
  char cVar3;
  bool bVar4;
  uchar param7;
  int iVar5;
  tm *__tp;
  size_t sVar6;
  size_t __n;
  size_t *p_outLength_local;
  AndroidLogEntry *entry_local;
  size_t defaultBufferSize_local;
  char *defaultBuffer_local;
  AndroidLogFormat *p_format_local;
  char suffixBuf [128];
  char prefixBuf [128];
  char headerBuf [128];
  char timeBuf [32];
  size_t lineLen;
  char *lineStart;
  size_t bufferSize;
  tm_conflict *ptm;
  char priChar;
  char *pm;
  char *p;
  size_t numLines;
  size_t suffixLen;
  size_t prefixLen;
  char *ret;
  int32_t prefixSuffixIsHeaderFooter;
  
                    /* Unresolved local var: size_t i@[???] */
  bVar4 = false;
  param7 = filterPriToChar(entry->priority);
  __tp = localtime(&entry->tv_sec);
  strftime(timeBuf,0x20,"%m-%d %H:%M:%S",__tp);
  AVar2 = p_format->format;
  if (AVar2 == FORMAT_RAW) {
    prefixBuf[0] = '\0';
    prefixLen = 0;
    suffixBuf[0] = '\n';
    suffixBuf[1] = '\0';
    suffixLen = 1;
    goto LAB_00406eb0;
  }
  if (AVar2 < FORMAT_TIME) {
    if (AVar2 == FORMAT_TAG) {
      iVar5 = snprintf(prefixBuf,0x80,"%c/%-8s: ",param7,entry->tag);
      prefixLen = (size_t)iVar5;
      suffixBuf[0] = '\n';
      suffixBuf[1] = '\0';
      suffixLen = 1;
      goto LAB_00406eb0;
    }
    if (FORMAT_TAG < AVar2) {
      iVar5 = snprintf(prefixBuf,0x80,"%c(%5d:%5d) ",param7,entry->pid,entry->tid);
      prefixLen = (size_t)iVar5;
      suffixBuf[0] = '\n';
      suffixBuf[1] = '\0';
      suffixLen = 1;
      goto LAB_00406eb0;
    }
    if (AVar2 == FORMAT_PROCESS) {
      iVar5 = snprintf(prefixBuf,0x80,"%c(%5d) ",param7,entry->pid);
      prefixLen = (size_t)iVar5;
      iVar5 = snprintf(suffixBuf,0x80,"  (%s)\n",entry->tag);
      suffixLen = (size_t)iVar5;
      goto LAB_00406eb0;
    }
  }
  else {
    if (AVar2 == FORMAT_THREADTIME) {
      iVar5 = snprintf(prefixBuf,0x80,"%s.%03ld %5d %5d %c %-8s: ",timeBuf,entry->tv_nsec / 1000000,
                       entry->pid,entry->tid,param7,entry->tag);
      prefixLen = (size_t)iVar5;
      suffixBuf[0] = '\n';
      suffixBuf[1] = '\0';
      suffixLen = 1;
      goto LAB_00406eb0;
    }
    if (AVar2 < FORMAT_THREADTIME) {
      iVar5 = snprintf(prefixBuf,0x80,"%s.%03ld %c/%-8s(%5d): ",timeBuf,entry->tv_nsec / 1000000,
                       param7,entry->tag,entry->pid);
      prefixLen = (size_t)iVar5;
      suffixBuf[0] = '\n';
      suffixBuf[1] = '\0';
      suffixLen = 1;
      goto LAB_00406eb0;
    }
    if (AVar2 == FORMAT_LONG) {
      iVar5 = snprintf(prefixBuf,0x80,"[ %s.%03ld %5d:%5d %c/%-8s ]\n",timeBuf,
                       entry->tv_nsec / 1000000,entry->pid,entry->tid,param7,entry->tag);
      prefixLen = (size_t)iVar5;
      suffixBuf[0] = '\n';
      suffixBuf[1] = '\n';
      suffixBuf[2] = '\0';
      suffixLen = 2;
      bVar4 = true;
      goto LAB_00406eb0;
    }
  }
  iVar5 = snprintf(prefixBuf,0x80,"%c/%-8s(%5d): ",param7,entry->tag,entry->pid);
  prefixLen = (size_t)iVar5;
  suffixBuf[0] = '\n';
  suffixBuf[1] = '\0';
  suffixLen = 1;
LAB_00406eb0:
  if (0x7f < prefixLen) {
    prefixLen = 0x7f;
  }
  if (0x7f < suffixLen) {
    suffixLen = 0x7f;
  }
  if (bVar4) {
    numLines = 1;
  }
  else {
    numLines = 0;
    pm = entry->message;
    while (pm < entry->message + entry->messageLen) {
      pcVar1 = pm + 1;
      cVar3 = *pm;
      pm = pcVar1;
      if (cVar3 == '\n') {
        numLines = numLines + 1;
      }
    }
    if ((entry->message < pm) && (pm[-1] != '\n')) {
      numLines = numLines + 1;
    }
  }
  __size = (prefixLen + suffixLen) * numLines + entry->messageLen + 1;
  if (defaultBufferSize < __size) {
    ret = malloc(__size);
    if (ret == (char *)0x0) {
      return (char *)0x0;
    }
  }
  else {
    ret = defaultBuffer;
  }
  *ret = '\0';
  p = ret;
  pm = entry->message;
  if (bVar4) {
    strcat(ret,prefixBuf);
    pcVar1 = ret + prefixLen;
    strncat(pcVar1,entry->message,entry->messageLen);
    sVar6 = entry->messageLen;
    strcat(pcVar1 + sVar6,suffixBuf);
    p = pcVar1 + sVar6 + suffixLen;
  }
  else {
    while (pcVar1 = pm, pm < entry->message + entry->messageLen) {
      for (; (pm < entry->message + entry->messageLen && (*pm != '\n')); pm = pm + 1) {
      }
      __n = (long)pm - (long)pcVar1;
      strcat(p,prefixBuf);
      __dest = p + prefixLen;
      strncat(__dest,pcVar1,__n);
      strcat(__dest + __n,suffixBuf);
      p = __dest + __n + suffixLen;
      if (*pm == '\n') {
        pm = pm + 1;
      }
    }
  }
  if (p_outLength != (size_t *)0x0) {
    *p_outLength = (long)p - (long)ret;
  }
  return ret;
}

