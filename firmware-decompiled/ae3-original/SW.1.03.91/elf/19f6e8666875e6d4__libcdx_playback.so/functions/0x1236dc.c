// 功能：显示 ProgressivePicture。
// rea decompile_all
// name: showProgressivePicture
// address: 0x1236dc
// body: available
// range: 0x1236dc-0x123a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int showProgressivePicture(VideoRenderComp *p)

{
  int iVar1;
  VideoRenderComp *p_local;
  VideoPicture mTmpVideoPicture;
  VideoPicture *pTmpVideoPicture_1;
  VideoPicture *pReturnPicture_1;
  VideoPicture *pTmpVideoPicture;
  VideoPicture *pReturnPicture;
  int ret_2;
  int ret;
  int ret_1;
  int i_1;
  int i;
  
  iVar1 = GetConfigParamterInt("show_1th_frame_quick",0);
  if ((iVar1 == 1) && (p->bFirstPictureShowed == 0)) {
    pReturnPicture = (VideoPicture *)0x0;
    QueueBufferToShow(p,p->pPicture);
    if (p->nSetToDecoderBufferNum < p->nGpuBufferNum) {
      pTmpVideoPicture = &mTmpVideoPicture;
      ret_1 = LayerDequeueBuffer(p->pLayerCtrl,&pTmpVideoPicture,1);
      if (ret_1 != 0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: LayerDequeueBuffer failed\n",_ReopenVideoEngine,"awplayer",
                 "showProgressivePicture",0x3dc);
        }
        BaseCompContinue(&p->base);
        return -1;
      }
      p->nSetToDecoderBufferNum = p->nSetToDecoderBufferNum + 1;
      VideoDecCompSetVideoFbmBufAddress(p->pDecComp,pTmpVideoPicture,0);
      if (p->nSetToDecoderBufferNum == p->nGpuBufferNum) {
        for (i = 0; i < p->nCancelPictureNum; i = i + 1) {
          LayerQueueBuffer(p->pLayerCtrl,p->pCancelPicture[i],0);
        }
      }
    }
    else {
      LayerDequeueBuffer(p->pLayerCtrl,&pReturnPicture,0);
      VideoDecCompReturnPicture(p->pDecComp,pReturnPicture);
    }
    p->pPicture = (VideoPicture *)0x0;
    iVar1 = 0;
  }
  else if (p->bFirstPictureShowed == 0) {
    iVar1 = 0;
  }
  else {
    ret = ProcessVideoSync(p,p->pPicture);
    if (ret == 1) {
      iVar1 = -1;
    }
    else if (ret == 3) {
      VideoDecCompReturnPicture(p->pDecComp,p->pPicture);
      p->pPicture = (VideoPicture *)0x0;
      BaseCompContinue(&p->base);
      iVar1 = -1;
    }
    else {
      pReturnPicture_1 = (VideoPicture *)0x0;
      QueueBufferToShow(p,p->pPicture);
      p->pPicture = (VideoPicture *)0x0;
      if (p->nSetToDecoderBufferNum < p->nGpuBufferNum) {
        pTmpVideoPicture_1 = &mTmpVideoPicture;
        ret_2 = LayerDequeueBuffer(p->pLayerCtrl,&pTmpVideoPicture_1,1);
        if (ret_2 != 0) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: LayerDequeueBuffer failed\n",_ReopenVideoEngine,"awplayer",
                   "showProgressivePicture",0x419);
          }
          BaseCompContinue(&p->base);
          return -1;
        }
        p->nSetToDecoderBufferNum = p->nSetToDecoderBufferNum + 1;
        VideoDecCompSetVideoFbmBufAddress(p->pDecComp,pTmpVideoPicture_1,0);
        if (p->nSetToDecoderBufferNum == p->nGpuBufferNum) {
          for (i_1 = 0; i_1 < p->nCancelPictureNum; i_1 = i_1 + 1) {
            LayerQueueBuffer(p->pLayerCtrl,p->pCancelPicture[i_1],0);
          }
        }
      }
      else {
        LayerDequeueBuffer(p->pLayerCtrl,&pReturnPicture_1,0);
        VideoDecCompReturnPicture(p->pDecComp,pReturnPicture_1);
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}

