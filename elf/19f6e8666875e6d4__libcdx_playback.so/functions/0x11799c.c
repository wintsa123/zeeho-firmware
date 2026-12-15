// 功能：功能未能确认；可见对 invalidFrameNumTooSmall 的调用。
// rea decompile_all
// name: StreamManagerAddStream
// address: 0x11799c
// body: available
// range: 0x11799c-0x117c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int StreamManagerAddStream(StreamManager *p,StreamFrame *pStreamFrame)

{
  StreamFrame *pSVar1;
  int64_t iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  StreamFrame *pStreamFrame_local;
  StreamManager *p_local;
  int nWritePos;
  
  if ((p == (StreamManager *)0x0) || (pStreamFrame == (StreamFrame *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31minput error.\x1b[0m\n",_usleep,"awplayer",
             "StreamManagerAddStream",0x18a);
    }
    iVar6 = -1;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)p);
    iVar6 = invalidFrameNumTooSmall(&p->streamFifo);
    if (iVar6 == 0) {
      if ((p->pMem == pStreamFrame->pData) && (pStreamFrame->nLength <= p->nMemSize)) {
        iVar6 = (p->streamFifo).nWritePos;
        free((p->streamFifo).pFrames[iVar6].pData);
        pSVar1 = (p->streamFifo).pFrames + iVar6;
        iVar3 = pStreamFrame->nLength;
        uVar5 = *(undefined4 *)&pStreamFrame->field_0xc;
        pSVar1->pData = pStreamFrame->pData;
        pSVar1->nLength = iVar3;
        *(undefined4 *)&pSVar1->field_0xc = uVar5;
        iVar2 = pStreamFrame->nPcr;
        pSVar1->nPts = pStreamFrame->nPts;
        pSVar1->nPcr = iVar2;
        pSVar1->nDuration = pStreamFrame->nDuration;
        iVar3 = (p->streamFifo).nMaxFrameNum;
        iVar4 = 0;
        if (iVar3 != 0) {
          iVar4 = (iVar6 + 1) / iVar3;
        }
        (p->streamFifo).nWritePos = (iVar6 + 1) - iVar4 * iVar3;
        p->nValidDataSize = p->nValidDataSize + pStreamFrame->nLength;
        p->pMem = (char *)0x0;
        p->nMemSize = 0;
        pthread_mutex_unlock((pthread_mutex_t *)p);
        iVar6 = 0;
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mstream buffer not match. (%p :%d) (%p :%d)\x1b[0m\n",
                 _usleep,"awplayer","StreamManagerAddStream",0x19a,p->pMem,(ulong)(uint)p->nMemSize,
                 pStreamFrame->pData,pStreamFrame->nLength);
        }
        if (p->lostBaby == pStreamFrame->pData) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: found the lost baby, free now.\'%p\'\n",_ReopenVideoEngine,
                   "awplayer","StreamManagerAddStream",0x19d,pStreamFrame->pData);
          }
          free(pStreamFrame->pData);
        }
        pthread_mutex_unlock((pthread_mutex_t *)p);
        iVar6 = -1;
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mtoo much of frames\x1b[0m\n",_usleep,"awplayer",
               "StreamManagerAddStream",0x192);
      }
      pthread_mutex_unlock((pthread_mutex_t *)p);
      iVar6 = -1;
    }
  }
  return iVar6;
}

