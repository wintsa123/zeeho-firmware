// 功能：功能未能确认；可见对 VideoDecCompRequestReleasePicture、VideoDecCompRequestPicture 的调用。
// rea decompile_all
// name: ResetBufToDecoder
// address: 0x1251b4
// body: available
// range: 0x1251b4-0x12545f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ResetBufToDecoder(VideoRenderComp *p)

{
  int iVar1;
  int iVar2;
  VideoRenderComp *p_local;
  VideoPicture mTmpReturnPicture;
  VideoPicture *pTmpReturnPicture;
  int nResolutionChange;
  VideoPicture *pRequestPic;
  int ret;
  VideoPicture *pReleasePicture;
  
  ret = 0;
  pReleasePicture = (VideoPicture *)0x0;
  if (p->bHadRequestReleasePicFlag == 0) {
    pReleasePicture = VideoDecCompRequestReleasePicture(p->pDecComp);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: *** pReleasePicture(%p),nNeedReleaseBufferNum(%d)\n",_pthread_join,
             "awplayer","ResetBufToDecoder",0x809,pReleasePicture,p->nNeedReleaseBufferNum);
    }
    if (pReleasePicture == (VideoPicture *)0x0) {
      pRequestPic = (VideoPicture *)0x0;
      nResolutionChange = 0;
      pRequestPic = VideoDecCompRequestPicture(p->pDecComp,0,&nResolutionChange);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: pRequestPic=%p\n",_pthread_join,"awplayer","ResetBufToDecoder",0x816
               ,pRequestPic);
      }
      if (pRequestPic != (VideoPicture *)0x0) {
        VideoDecCompReturnPicture(p->pDecComp,pRequestPic);
      }
    }
    else {
      LayerReleaseBuffer(p->pLayerCtrl,pReleasePicture);
    }
  }
  if ((p->bHadRequestReleasePicFlag == 1) || (pReleasePicture != (VideoPicture *)0x0)) {
    memset(&mTmpReturnPicture,0,0x140);
    pTmpReturnPicture = &mTmpReturnPicture;
    ret = LayerDequeueBuffer(p->pLayerCtrl,&pTmpReturnPicture,1);
    if (ret != 0) {
      p->bHadRequestReleasePicFlag = 1;
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: LayerDequeueBuffer fail.\n",_InitializeVideoDecoder,"awplayer",
               "ResetBufToDecoder",0x843);
      }
      return 4;
    }
    iVar1 = p->nNeedReleaseBufferNum;
    iVar2 = LayerGetBufferNumHoldByGpu(p->pLayerCtrl);
    if (iVar2 < iVar1) {
      VideoDecCompReturnRelasePicture(p->pDecComp,pTmpReturnPicture,0);
    }
    else {
      pTmpReturnPicture = VideoDecCompReturnRelasePicture(p->pDecComp,pTmpReturnPicture,1);
      LayerQueueBuffer(p->pLayerCtrl,pTmpReturnPicture,0);
    }
    if (p->bHadRequestReleasePicFlag == 1) {
      p->bHadRequestReleasePicFlag = 0;
    }
    p->nNeedReleaseBufferNum = p->nNeedReleaseBufferNum + -1;
    if (p->nNeedReleaseBufferNum < 1) {
      p->bResetBufToDecoderFlag = 0;
      (*p->callback)(p->pUserData,0xc4,(void *)0x0);
    }
  }
  return 0;
}

