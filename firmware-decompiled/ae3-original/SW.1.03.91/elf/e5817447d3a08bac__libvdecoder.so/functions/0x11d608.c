// 功能：功能未能确认；可见对 lock、unlock 的调用。
// rea decompile_all
// name: CopySbmFrameData
// address: 0x11d608
// body: available
// range: 0x11d608-0x11db7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11d840 to 0x103770 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CopySbmFrameData(SbmFrame *pSbm)

{
  int iVar1;
  FiFoQueueInst *p;
  VideoStreamDataInfo_conflict *pVVar2;
  long *plVar3;
  void *pvVar4;
  SbmFrame *pSbm_local;
  size_addr lowPhyAddr;
  size_addr highPhyAddr;
  size_addr phyAddr;
  SbmFrameBufferManager *pPStreamManager;
  SbmFrameBufferNode *pSbmFrameBufferNode;
  char *pLastDataBuf;
  SbmInterface *pSelf;
  FramePicInfo *pFramePic;
  int offset;
  int i;
  int validDataSize2;
  int validDataSize1;
  
  iVar1 = lock(pSbm);
  if (iVar1 == 0) {
    if ((pSbm->mFramePicFifo).nUnReadFramePicNum == 0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: nUnReadFramePicNum == 0.\n",_CdcMallocCheckFlag,"cedarc",
               "CopySbmFrameData",0x5cb);
      }
      unlock(pSbm);
    }
    else {
      unlock(pSbm);
      iVar1 = pthread_mutex_lock((pthread_mutex_t *)&pSbm->pSbmFrameBufferMutex);
      if (-1 < iVar1) {
        p = FIFODequeue((FiFoQueueInst **)&pSbm->pSbmFrameBufferEmptyQueue);
        pthread_mutex_unlock((pthread_mutex_t *)&pSbm->pSbmFrameBufferMutex);
        if (p != (FiFoQueueInst *)0x0) {
          pVVar2 = SbmFrameRequestFramePic(&pSbm->sbmInterface);
          if (pVVar2 == (VideoStreamDataInfo_conflict *)0x0) {
            iVar1 = pthread_mutex_lock((pthread_mutex_t *)&pSbm->pSbmFrameBufferMutex);
            if (-1 < iVar1) {
              FIFOEnqueueToHead((FiFoQueueInst **)&pSbm->pSbmFrameBufferEmptyQueue,p);
              pthread_mutex_unlock((pthread_mutex_t *)&pSbm->pSbmFrameBufferMutex);
            }
          }
          else {
            plVar3 = p->pParam2;
            if ((int)plVar3[3] < (int)pVVar2->nPts) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31m*********pFramePic->nlength=%d\n\x1b[0m\n",
                       _pthread_mutex_init,"cedarc","CopySbmFrameData",0x5f4,
                       (ulong)(uint)pVVar2->nPts);
              }
              CdcMemPfree((pSbm->mConfig).memops,(void *)*plVar3,(pSbm->mConfig).veOpsS,
                          (pSbm->mConfig).pVeOpsSelf);
              *(uint *)(plVar3 + 3) = (int)pVVar2->nPts + 0x3ffU & 0xfffffc00;
              pvVar4 = CdcMemPalloc((pSbm->mConfig).memops,(int)plVar3[3],(pSbm->mConfig).veOpsS,
                                    (pSbm->mConfig).pVeOpsSelf);
              *plVar3 = (long)pvVar4;
              if (*plVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              pvVar4 = CdcMemGetPhysicAddress((pSbm->mConfig).memops,(void *)*plVar3);
              if ((pSbm->sbmInterface).nType == 4) {
                plVar3[1] = ((ulong)pvVar4 & 0xffffff0) + ((ulong)pvVar4 >> 0x1c & 0xf);
              }
              else if ((pSbm->sbmInterface).nType == 1) {
                plVar3[1] = (long)pvVar4;
              }
              plVar3[2] = (ulong)(((int)pvVar4 + (int)plVar3[3]) - 1);
            }
            if (pSbm->pStreamBufferEnd < (char *)(pVVar2->nPcr + (long)(int)pVVar2->nPts)) {
              validDataSize1 = ((int)pSbm->pStreamBufferEnd - (int)pVVar2->nPcr) + 1;
              validDataSize2 = (int)pVVar2->nPts - validDataSize1;
            }
            else {
              validDataSize1 = (int)pVVar2->nPts;
              validDataSize2 = 0;
            }
            CdcMemCopy((pSbm->mConfig).memops,(void *)*plVar3,(void *)pVVar2->nPcr,validDataSize1);
            if (validDataSize2 != 0) {
              CdcMemCopy((pSbm->mConfig).memops,(void *)(*plVar3 + (long)validDataSize1),
                         pSbm->pStreamBuffer,validDataSize2);
            }
            CdcMemFlushCache((pSbm->mConfig).memops,(void *)*plVar3,(int)pVVar2->nPts);
            p->pParam1 = pVVar2;
            *(long **)((long)p->pParam1 + 0x48) = plVar3;
            for (i = 0; i < *(int *)&pVVar2->field_0xc; i = i + 1) {
              iVar1 = (int)*(ulong *)(pVVar2->pData + (long)i * 0x18 + 8);
              if (*(ulong *)(pVVar2->pData + (long)i * 0x18 + 8) < (ulong)pVVar2->nPcr) {
                offset = (iVar1 + pSbm->nStreamBufferSize) - (int)pVVar2->nPcr;
              }
              else {
                offset = iVar1 - (int)pVVar2->nPcr;
              }
              *(long *)(*(long *)p->pParam1 + (long)i * 0x18 + 8) = *plVar3 + (long)offset;
            }
            iVar1 = pthread_mutex_lock((pthread_mutex_t *)&pSbm->pSbmFrameBufferMutex);
            if (iVar1 < 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31m************error: wait the lock failed\n\x1b[0m\n"
                       ,_pthread_mutex_init,"cedarc","CopySbmFrameData",0x642);
              }
            }
            else {
              FIFOEnqueue((FiFoQueueInst **)&pSbm->pSbmFrameBufferValidQueue,p);
              pthread_mutex_unlock((pthread_mutex_t *)&pSbm->pSbmFrameBufferMutex);
            }
          }
        }
      }
    }
  }
  return;
}

