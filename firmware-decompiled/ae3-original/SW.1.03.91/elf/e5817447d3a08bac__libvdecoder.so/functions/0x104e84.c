// 功能：功能未能确认；可见对 FbmDequeue、CdcMemFlushCache 的调用。
// rea decompile_all
// name: FbmRequestBuffer
// address: 0x104e84
// body: available
// range: 0x104e84-0x1051bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

VideoPicture * FbmRequestBuffer(Fbm *pFbm)

{
  VideoPicture *pVVar1;
  ScMemOpsS *memops;
  void *pvVar2;
  FrameNode *pFVar3;
  Fbm *pFbm_local;
  FrameNode *pFrameNode;
  ScMemOpsS *_memops;
  VideoFbmInfo *pFbmInfo;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: FbmRequestBuffer\n",_CdcMallocCheckFlag,"fbm.c","FbmRequestBuffer",0x1fd
          );
  }
  if (pFbm == (Fbm *)0x0) {
    pVVar1 = (VideoPicture *)0x0;
  }
  else {
    memops = pFbm->memops;
    pvVar2 = pFbm->pFbmInfo;
    if (pvVar2 == (void *)0x0) {
      pVVar1 = (VideoPicture *)0x0;
    }
    else if ((*(int *)((long)pvVar2 + 0x54) == 1) && (pFbm == *(Fbm **)((long)pvVar2 + 0x10))) {
      if (*(long *)((long)pvVar2 + 0x60) == 0) {
        pVVar1 = (VideoPicture *)0x0;
      }
      else {
        *(uint *)(*(long *)((long)pvVar2 + 0x60) + 0xac) =
             *(uint *)(*(long *)((long)pvVar2 + 0x60) + 0xac) | 2;
        *(uint *)(*(long *)((long)pvVar2 + 0x60) + 0xac) =
             *(uint *)(*(long *)((long)pvVar2 + 0x60) + 0xac) & 0xffffffef;
        pVVar1 = *(VideoPicture **)((long)pvVar2 + 0x60);
      }
    }
    else {
      *(undefined8 *)((long)pvVar2 + 0x60) = 0;
      pthread_mutex_lock((pthread_mutex_t *)pFbm);
      pFVar3 = FbmDequeue(&pFbm->pEmptyBufferQueue);
      if (pFVar3 != (FrameNode *)0x0) {
        if (((((pFVar3->Flag).bUsedByDecoder != 0) || ((pFVar3->Flag).bInValidPictureQueue != 0)) ||
            ((pFVar3->Flag).bUsedByRender != 0)) || ((pFVar3->Flag).bAlreadyDisplayed != 0)) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31minvalid frame status, a picture is just pick out from the pEmptyBufferQueue,                     but bUsedByDecoder=%d, bInValidPictureQueue=%d, bUsedByRender=%d,                    bAlreadyDisplayed=%d.\x1b[0m\n"
                   ,_pthread_mutex_init,"fbm.c","FbmRequestBuffer",0x224,
                   (ulong)(uint)(pFVar3->Flag).bUsedByDecoder,
                   (ulong)(uint)(pFVar3->Flag).bInValidPictureQueue,
                   (ulong)(uint)(pFVar3->Flag).bUsedByRender,(pFVar3->Flag).bAlreadyDisplayed);
          }
          pthread_mutex_unlock((pthread_mutex_t *)pFbm);
          return (VideoPicture *)0x0;
        }
        pFbm->nEmptyBufferNum = pFbm->nEmptyBufferNum + -1;
        pFbm->nDecoderHoldingNum = pFbm->nDecoderHoldingNum + 1;
        (pFVar3->Flag).bUsedByDecoder = 1;
        if (*(int *)((long)pvVar2 + 0x54) == 1) {
          *(VideoPicture **)((long)pvVar2 + 0x60) = &pFVar3->vpicture;
          *(uint *)(*(long *)((long)pvVar2 + 0x60) + 0xac) =
               *(uint *)(*(long *)((long)pvVar2 + 0x60) + 0xac) | 1;
          *(uint *)(*(long *)((long)pvVar2 + 0x60) + 0xac) =
               *(uint *)(*(long *)((long)pvVar2 + 0x60) + 0xac) | 0x10;
        }
      }
      pthread_mutex_unlock((pthread_mutex_t *)pFbm);
      if (((*(int *)((long)pvVar2 + 0x70) != 0) && (pFVar3 != (FrameNode *)0x0)) &&
         ((pFVar3->vpicture).nWidth < 0x1e0)) {
        CdcMemFlushCache(memops,(pFVar3->vpicture).pData0,
                         ((pFVar3->vpicture).nWidth * (pFVar3->vpicture).nHeight * 3) / 2);
      }
      if (pFVar3 == (FrameNode *)0x0) {
        pVVar1 = (VideoPicture *)0x0;
      }
      else {
        pVVar1 = &pFVar3->vpicture;
      }
    }
  }
  return pVVar1;
}

