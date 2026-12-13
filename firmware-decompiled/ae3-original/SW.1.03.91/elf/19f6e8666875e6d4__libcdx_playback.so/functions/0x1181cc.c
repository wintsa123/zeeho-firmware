// 功能：功能未能确认；可见对 printf、pthread_mutex_lock 的调用。
// rea decompile_all
// name: StreamManagerFlushStreamWithHoldFrames
// address: 0x1181cc
// body: available
// range: 0x1181cc-0x1184cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int StreamManagerFlushStreamWithHoldFrames(StreamManager *p,int nHoldFrames)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int nHoldFrames_local;
  StreamManager *p_local;
  int nFlushPos;
  int i;
  
  if (((p == (StreamManager *)0x0) || (nHoldFrames < 0)) ||
     ((double)(p->streamFifo).nMaxFrameNum * 0.1 < (double)nHoldFrames)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31merror.\x1b[0m\n",_usleep,"awplayer",
             "StreamManagerFlushStreamWithHoldFrames",0x283);
    }
    iVar3 = -1;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)p);
    iVar3 = ((p->streamFifo).nReadPos - nHoldFrames) + -1 + (p->streamFifo).nMaxFrameNum;
    iVar1 = (p->streamFifo).nMaxFrameNum;
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = iVar3 / iVar1;
    }
    iVar3 = iVar3 - iVar2 * iVar1;
    if (iVar3 < (p->streamFifo).nWritePos) {
      if ((p->streamFifo).nReadPos < (p->streamFifo).nWritePos) {
        for (i = 0; i <= iVar3; i = i + 1) {
          if ((p->streamFifo).pFrames[i].pData != (void *)0x0) {
            free((p->streamFifo).pFrames[i].pData);
            (p->streamFifo).pFrames[i].pData = (void *)0x0;
          }
        }
        for (i = (p->streamFifo).nWritePos; i < (p->streamFifo).nMaxFrameNum; i = i + 1) {
          if ((p->streamFifo).pFrames[i].pData != (void *)0x0) {
            free((p->streamFifo).pFrames[i].pData);
            (p->streamFifo).pFrames[i].pData = (void *)0x0;
          }
        }
      }
      else if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: it is not enough buffer\n",_pthread_join,"awplayer",
               "StreamManagerFlushStreamWithHoldFrames",0x2ad);
      }
    }
    else {
      for (i = (p->streamFifo).nWritePos; i <= iVar3; i = i + 1) {
        if ((p->streamFifo).pFrames[i].pData != (void *)0x0) {
          free((p->streamFifo).pFrames[i].pData);
          (p->streamFifo).pFrames[i].pData = (void *)0x0;
        }
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)p);
    iVar3 = 0;
  }
  return iVar3;
}

