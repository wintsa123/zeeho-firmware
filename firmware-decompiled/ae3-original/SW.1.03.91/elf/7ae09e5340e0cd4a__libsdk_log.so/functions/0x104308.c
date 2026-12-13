// 功能：显示 Log。
// rea decompile_all
// name: showLog
// address: 0x104308
// body: available
// range: 0x104308-0x104a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8c5354416eba908675a175c7a4f39b8400447502ac87ec64eb2d64f2d6e8d58f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void showLog(LogState *state,int logPrio,char *tag,char *msg)

{
  char *pcVar1;
  char *pcVar2;
  LogFormat LVar3;
  uchar param6;
  char cVar4;
  FILE *param0;
  __pid_t param4;
  int iVar5;
  uchar *puVar6;
  tm *__tp;
  size_t sVar7;
  ssize_t sVar8;
  int *piVar9;
  iovec aiStack_2a0 [7];
  char *msg_local;
  char *tag_local;
  int logPrio_local;
  LogState *state_local;
  time_t when;
  char suffixBuf [128];
  char prefixBuf [128];
  char timeBuf [32];
  int cc;
  char *start;
  size_t numVecs;
  iovec_0_ *stackVec;
  size_t MAX_LINES;
  size_t INLINE_VECS;
  char *end;
  tm *ptm;
  pid_t pid;
  pid_t tid;
  char priChar;
  int totalLen;
  iovec *v;
  iovec *vec;
  char *p;
  size_t prefixLen;
  size_t suffixLen;
  size_t numLines;
  
  puVar6 = (uchar *)getPriorityString(logPrio);
  param6 = *puVar6;
  when = time((time_t *)0x0);
  param4 = getpid();
  __tp = localtime(&when);
  strftime(timeBuf,0x20,"%m-%d %H:%M:%S",__tp);
  LVar3 = state->outputFormat;
  if (LVar3 == FORMAT_RAW) {
    prefixBuf[0] = '\0';
    prefixLen = 0;
    suffixBuf[0] = '\n';
    suffixBuf[1] = '\0';
    suffixLen = 1;
    goto LAB_00104654;
  }
  if (LVar3 < FORMAT_TIME) {
    if (LVar3 == FORMAT_TAG) {
      iVar5 = snprintf(prefixBuf,0x80,"%c/%-8s: ",param6,tag);
      prefixLen = (size_t)iVar5;
      suffixBuf[0] = '\n';
      suffixBuf[1] = '\0';
      suffixLen = 1;
      goto LAB_00104654;
    }
    if (FORMAT_TAG < LVar3) {
      iVar5 = snprintf(prefixBuf,0x80,"%c(%5d:%5d) ",param6,param4,param4);
      prefixLen = (size_t)iVar5;
      suffixBuf[0] = '\n';
      suffixBuf[1] = '\0';
      suffixLen = 1;
      goto LAB_00104654;
    }
    if (LVar3 == FORMAT_PROCESS) {
      iVar5 = snprintf(prefixBuf,0x80,"%c(%5d) ",param6,param4);
      prefixLen = (size_t)iVar5;
      iVar5 = snprintf(suffixBuf,0x80,"  (%s)\n",tag);
      suffixLen = (size_t)iVar5;
      goto LAB_00104654;
    }
  }
  else {
    if (LVar3 == FORMAT_THREADTIME) {
      iVar5 = snprintf(prefixBuf,0x80,"%s %5d %5d %c %-8s \n\t",timeBuf,param4,param4,param6,tag);
      prefixLen = (size_t)iVar5;
      suffixBuf[0] = '\n';
      suffixBuf[1] = '\0';
      suffixLen = 1;
      goto LAB_00104654;
    }
    if (LVar3 < FORMAT_THREADTIME) {
      iVar5 = snprintf(prefixBuf,0x80,"%s %-8s\n\t",timeBuf,tag);
      prefixLen = (size_t)iVar5;
      suffixBuf[0] = '\n';
      suffixBuf[1] = '\0';
      suffixLen = 1;
      goto LAB_00104654;
    }
    if (LVar3 == FORMAT_LONG) {
      iVar5 = snprintf(prefixBuf,0x80,"[ %s %5d:%5d %c/%-8s ]\n",timeBuf,param4,param4,param6,tag);
      prefixLen = (size_t)iVar5;
      suffixBuf[0] = '\n';
      suffixBuf[1] = '\n';
      suffixBuf[2] = '\0';
      suffixLen = 2;
      goto LAB_00104654;
    }
  }
  iVar5 = snprintf(prefixBuf,0x80,"%c/%-8s(%5d): ",param6,tag,param4);
  prefixLen = (size_t)iVar5;
  suffixBuf[0] = '\n';
  suffixBuf[1] = '\0';
  suffixLen = 1;
LAB_00104654:
  sVar7 = strlen(msg);
  pcVar2 = msg + sVar7;
  numLines = 0;
  p = msg;
  while (p < pcVar2) {
    pcVar1 = p + 1;
    cVar4 = *p;
    p = pcVar1;
    if (cVar4 == '\n') {
      numLines = numLines + 1;
    }
  }
  if ((msg < p) && (p[-1] != '\n')) {
    numLines = numLines + 1;
  }
  if (0xaaaaaaaaaaaaaaa < numLines) {
    numLines = 0xaaaaaaaaaaaaaaa;
  }
  msg_local = msg;
  vec = aiStack_2a0;
  if ((6 < numLines * 3) && (vec = malloc(numLines * 0x30), vec == (iovec *)0x0)) {
    msg_local = "LOG: write failed, no memory";
    numLines = 1;
    vec = aiStack_2a0;
  }
  p = msg_local;
  v = vec;
  totalLen = 0;
  while ((pcVar1 = p, numLines != 0 && (p < pcVar2))) {
    if (prefixLen != 0) {
      v->iov_base = prefixBuf;
      v->iov_len = prefixLen;
      totalLen = (int)prefixLen + totalLen;
      v = v + 1;
    }
    for (; (p < pcVar2 && (*p != '\n')); p = p + 1) {
    }
    if (0 < (long)p - (long)pcVar1) {
      v->iov_base = pcVar1;
      v->iov_len = (long)p - (long)pcVar1;
      totalLen = ((int)p - (int)pcVar1) + totalLen;
      v = v + 1;
    }
    if (*p == '\n') {
      p = p + 1;
    }
    if (suffixLen != 0) {
      v->iov_base = suffixBuf;
      v->iov_len = suffixLen;
      totalLen = (int)suffixLen + totalLen;
      v = v + 1;
    }
    numLines = numLines - 1;
  }
  do {
    iVar5 = fileno(_stderr);
    sVar8 = fake_writev(iVar5,vec,(int)((long)v - (long)vec >> 4));
    iVar5 = (int)sVar8;
    if (iVar5 == totalLen) goto LAB_00104a38;
    if (-1 < iVar5) {
      fprintf(_stderr,"+++ LOG: write partial (%d of %d)\n",iVar5,totalLen);
      goto LAB_00104a38;
    }
    piVar9 = __errno_location();
    param0 = _stderr;
  } while (*piVar9 == 4);
  piVar9 = __errno_location();
  fprintf(param0,"+++ LOG: write failed (errno=%d)\n",*piVar9);
LAB_00104a38:
  if (vec != aiStack_2a0) {
    free(vec);
  }
  return;
}

