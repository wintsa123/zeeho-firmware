// 功能：功能未能确认；可见对 lock、fdToLogState 的调用。
// rea decompile_all
// name: logWritev
// address: 0x104a7c
// body: available
// range: 0x104a7c-0x104c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8c5354416eba908675a175c7a4f39b8400447502ac87ec64eb2d64f2d6e8d58f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ssize_t logWritev(int fd,iovec *vector,int count)

{
  byte bVar1;
  int iVar2;
  LogState *state_00;
  int *piVar3;
  char *__s2;
  char *msg_00;
  long lVar4;
  iovec *vector_local;
  int count_local;
  int fd_local;
  char *msg;
  char *tag;
  int logPrio;
  LogState *state;
  int minPrio;
  int i;
  
  lock();
  state_00 = fdToLogState(fd);
  if (state_00 == (LogState *)0x0) {
    piVar3 = __errno_location();
    *piVar3 = 9;
LAB_00104c14:
    unlock();
    lVar4 = -1;
  }
  else {
    if (state_00->isBinary == 0) {
      if (count != 3) goto LAB_00104c14;
      bVar1 = *(byte *)vector->iov_base;
      __s2 = vector[1].iov_base;
      msg_00 = vector[2].iov_base;
      minPrio = state_00->globalMinPriority;
      i = 0;
      while( true ) {
        if ((0xf < i) || (state_00->tagSet[i].minPriority == 0)) goto LAB_00104bac;
        iVar2 = strcmp(state_00->tagSet[i].tag,__s2);
        if (iVar2 == 0) break;
        i = i + 1;
      }
      minPrio = state_00->tagSet[i].minPriority;
LAB_00104bac:
      if (minPrio <= (int)(uint)bVar1) {
        showLog(state_00,(uint)bVar1,__s2,msg_00);
      }
    }
    unlock();
    lVar4 = vector->iov_len + vector[1].iov_len + vector[2].iov_len;
  }
  return lVar4;
}

