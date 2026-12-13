// 功能：功能未能确认；可见对 SbmRequestBuffer、SbmStreamDataSize 的调用。
// rea decompile_all
// name: RequestVideoStreamBuffer
// address: 0x10e0e8
// body: available
// range: 0x10e0e8-0x10e4cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int RequestVideoStreamBuffer
              (VideoDecoder *pDecoder,int nRequireSize,char **ppBuf,int *pBufSize,char **ppRingBuf,
              int *pRingBufSize,int nStreamBufIndex)

{
  int iVar1;
  int param7;
  void *pvVar2;
  char *pcVar3;
  int *pRingBufSize_local;
  char **ppRingBuf_local;
  int *pBufSize_local;
  char **ppBuf_local;
  int nStreamBufIndex_local;
  int nRequireSize_local;
  VideoDecoder *pDecoder_local;
  int nFreeSize;
  char *pMem;
  char *pStreamBufEnd;
  SbmInterface *pSbm;
  VideoDecoderContext *p;
  char *pStart;
  
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: RequestVideoStreamBuffer, pDecoder=%p, nRequireSize=%d, nStreamBufIndex=%d\n"
           ,_sem_getvalue,"cedarc","RequestVideoStreamBuffer",0x506,pDecoder,nRequireSize,
           nStreamBufIndex);
  }
  *ppBuf = (char *)0x0;
  *ppRingBuf = (char *)0x0;
  *pBufSize = 0;
  *pRingBufSize = 0;
  pSbm = pDecoder[(long)nStreamBufIndex + 0x25];
  p = (VideoDecoderContext *)pDecoder;
  if (pSbm == (SbmInterface *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: pSbm of video stream %d is NULL, RequestVideoStreamBuffer fail.\n",
             _VideoEngineGetFbmNum,"cedarc","RequestVideoStreamBuffer",0x513,nStreamBufIndex);
    }
    iVar1 = -1;
  }
  else {
    nRequireSize_local = nRequireSize;
    if (nRequireSize == 0) {
      nRequireSize_local = 4;
    }
    iVar1 = SbmRequestBuffer(pSbm,nRequireSize_local +
                                  *(int *)(pDecoder + (long)nStreamBufIndex * 8 + 0x28),&pMem,
                             &nFreeSize);
    pcVar3 = _sem_getvalue;
    if (iVar1 < 0) {
      if (_GLOBAL_LOG_LEVEL < 5) {
        iVar1 = SbmStreamDataSize(pSbm);
        param7 = SbmBufferSize(pSbm);
        printf("%s: %s <%s:%u>: request stream buffer fail,                  %d bytes valid data in SBM[%d], total buffer size is %d bytes.\n"
               ,pcVar3,"cedarc","RequestVideoStreamBuffer",0x525,iVar1,nStreamBufIndex,param7);
      }
      iVar1 = -1;
    }
    else if (p->partialStreamDataInfo[nStreamBufIndex].nLength < nFreeSize) {
      pvVar2 = SbmBufferAddress(pSbm);
      iVar1 = SbmBufferSize(pSbm);
      pStreamBufEnd = (char *)((long)pvVar2 + (long)iVar1);
      pStart = pMem + p->partialStreamDataInfo[nStreamBufIndex].nLength;
      if (pStreamBufEnd <= pStart) {
        iVar1 = SbmBufferSize(pSbm);
        pStart = pStart + -(long)iVar1;
      }
      nFreeSize = nFreeSize - p->partialStreamDataInfo[nStreamBufIndex].nLength;
      if (pStreamBufEnd < pStart + nFreeSize) {
        *ppBuf = pStart;
        *pBufSize = (int)pStreamBufEnd - (int)pStart;
        pcVar3 = SbmBufferAddress(pSbm);
        *ppRingBuf = pcVar3;
        *pRingBufSize = nFreeSize - *pBufSize;
        if (_GLOBAL_LOG_LEVEL < 5) {
          printf("%s: %s <%s:%u>: stream buffer %d ring back.\n",_sem_getvalue,"cedarc",
                 "RequestVideoStreamBuffer",0x548,nStreamBufIndex);
        }
      }
      else {
        *ppBuf = pStart;
        *pBufSize = nFreeSize;
      }
      iVar1 = 0;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 5) {
        printf("%s: %s <%s:%u>: require stream buffer get %d bytes,                 but this buffer has been filled with partial                 frame data of %d bytes before, nStreamBufIndex=%d.\n"
               ,_sem_getvalue,"cedarc","RequestVideoStreamBuffer",0x530,nFreeSize,
               p->partialStreamDataInfo[nStreamBufIndex].nLength,nStreamBufIndex);
      }
      iVar1 = -1;
    }
  }
  return iVar1;
}

