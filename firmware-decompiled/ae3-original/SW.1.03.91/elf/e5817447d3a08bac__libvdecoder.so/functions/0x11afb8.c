// 功能：功能未能确认；可见对 CdcMessageQueuePostMessage、pthread_join 的调用。
// rea decompile_all
// name: SbmFrameDestroy
// address: 0x11afb8
// body: available
// range: 0x11afb8-0x11b40f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SbmFrameDestroy(SbmInterface *pSelf)

{
  SbmInterface *pSelf_local;
  CdcMessage msg;
  int *error;
  SbmFrame *pSbm;
  int i;
  
  pSbm = (SbmFrame *)pSelf;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>:  sbm destroy\n",_CdcMallocCheckFlag,"cedarc","SbmFrameDestroy",0x1e7);
  }
  if (pSbm != (SbmFrame *)0x0) {
    i = 0;
    if (pSbm->mq != (CdcMessageQueue *)0x0) {
      memset(&msg,0,0x28);
      msg.messageId = 2;
      CdcMessageQueuePostMessage(pSbm->mq,&msg);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: *** post quit message\n",_CdcMallocCheckFlag,"cedarc",
               "SbmFrameDestroy",0x1f2);
      }
      pthread_join(pSbm->mThreadId,&error);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: *** pthread_join finish\n",_CdcMallocCheckFlag,"cedarc",
               "SbmFrameDestroy",0x1f6);
      }
      pthread_mutex_destroy((pthread_mutex_t *)&pSbm->mutex);
      if ((pSbm->sbmInterface).bUseNewVeMemoryProgram == 1) {
        pthread_mutex_destroy((pthread_mutex_t *)&pSbm->pSbmFrameBufferMutex);
      }
    }
    sem_destroy((sem_t *)&pSbm->streamDataSem);
    sem_destroy((sem_t *)&pSbm->emptyFramePicSem);
    sem_destroy((sem_t *)&pSbm->resetSem);
    if ((pSbm->sbmInterface).bUseNewVeMemoryProgram == 1) {
      if (pSbm->pStreamBuffer != (char *)0x0) {
        cdc_free(pSbm->pStreamBuffer);
        pSbm->pStreamBuffer = (char *)0x0;
      }
      if (pSbm->pSbmFrameBuffer != (SbmFrameBufferNode *)0x0) {
        for (i = 0; i < 2; i = i + 1) {
          if (pSbm->pSbmFrameBuffer[i].pSbmBufferManager != (SbmFrameBufferManager *)0x0) {
            if ((pSbm->pSbmFrameBuffer[i].pSbmBufferManager)->pFrameBuffer != (char *)0x0) {
              CdcMemPfree((pSbm->mConfig).memops,
                          (pSbm->pSbmFrameBuffer[i].pSbmBufferManager)->pFrameBuffer,
                          (pSbm->mConfig).veOpsS,(pSbm->mConfig).pVeOpsSelf);
              (pSbm->pSbmFrameBuffer[i].pSbmBufferManager)->pFrameBuffer = (char *)0x0;
            }
            cdc_free(pSbm->pSbmFrameBuffer[i].pSbmBufferManager);
            pSbm->pSbmFrameBuffer[i].pSbmBufferManager = (SbmFrameBufferManager *)0x0;
          }
        }
        cdc_free(pSbm->pSbmFrameBuffer);
        pSbm->pSbmFrameBuffer = (SbmFrameBufferNode *)0x0;
      }
    }
    else if (pSbm->pStreamBuffer != (char *)0x0) {
      CdcMemPfree((pSbm->mConfig).memops,pSbm->pStreamBuffer,(pSbm->mConfig).veOpsS,
                  (pSbm->mConfig).pVeOpsSelf);
      pSbm->pStreamBuffer = (char *)0x0;
    }
    if ((pSbm->frameFifo).pFrames != (VideoStreamDataInfo_conflict *)0x0) {
      cdc_free((pSbm->frameFifo).pFrames);
      (pSbm->frameFifo).pFrames = (VideoStreamDataInfo_conflict *)0x0;
    }
    if (pSbm->mq != (CdcMessageQueue *)0x0) {
      CdcMessageQueueDestroy(pSbm->mq);
    }
    if ((pSbm->mFramePicFifo).pFramePics != (FramePicInfo *)0x0) {
      for (i = 0; i < 100; i = i + 1) {
        if ((pSbm->mFramePicFifo).pFramePics[i].pNaluInfoList != (NaluInfo *)0x0) {
          cdc_free((pSbm->mFramePicFifo).pFramePics[i].pNaluInfoList);
        }
      }
      cdc_free((pSbm->mFramePicFifo).pFramePics);
    }
    if (pSbm->pTmpBuffer != (char *)0x0) {
      cdc_free(pSbm->pTmpBuffer);
    }
    cdc_free(pSbm);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>:  sbm destroy finish\n",_CdcMallocCheckFlag,"cedarc","SbmFrameDestroy",
           0x242);
  }
  return;
}

