// 功能：处理 SetWindow。
// rea decompile_all
// name: handleSetWindow
// address: 0x122674
// body: available
// range: 0x122674-0x12292b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "EVIDEOCODECFORMAT": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleSetWindow(AwMessage *msg,void *arg)

{
  void *arg_local;
  AwMessage *msg_local;
  EVIDEOCODECFORMAT eVideoCodecFormat;
  VideoPicture *pPicture;
  FbmBufInfo *pFbmBufInfo;
  LayerCtrl *lc;
  VideoRenderComp *p;
  int nWhileNum;
  
  p = arg;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: process MESSAGE_ID_SET_WINDOW message, p->pPicture(%p)\n",_pthread_join,
           "awplayer","handleSetWindow",0x1e7,*(void **)((long)arg + 0x1c8));
  }
  returnOldPic(p);
  lc = (msg->field_4).opaque;
  if (p->pLayerCtrl == (LayerCtrl *)0x0) {
    p->pLayerCtrl = lc;
    LayerResetNativeWindow(p->pLayerCtrl,(void *)0x0);
    if (p->pLayerCtrl != (LayerCtrl *)0x0) {
      LayerSetSecureFlag(p->pLayerCtrl,p->bProtectedBufferFlag);
    }
    p->bNeedResetLayerParams = 1;
    if (p->bHadSetLayerInfoFlag == 0) {
      eVideoCodecFormat = p->eVideoCodecFormat;
      LayerControl(p->pLayerCtrl,0x103,&eVideoCodecFormat);
    }
    if ((p->bHadSetLayerInfoFlag == 0) && ((p->mFbmBufInfo).nBufNum != 0)) {
      setLayerInfo(p);
    }
  }
  else {
    pFbmBufInfo = VideoDecCompGetVideoFbmBufInfo(p->pDecComp);
    if (pFbmBufInfo == (FbmBufInfo *)0x0) {
      LayerResetNativeWindow(p->pLayerCtrl,(void *)0x0);
    }
    else {
      pPicture = (VideoPicture *)0x0;
      nWhileNum = 0;
      while (nWhileNum = nWhileNum + 1, nWhileNum < 100) {
        pPicture = LayerGetBufferOwnedByGpu(p->pLayerCtrl);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: test pPicture=%p, nWhileNum=%d\n",_pthread_join,"awplayer",
                 "handleSetWindow",0x203,pPicture,nWhileNum);
        }
        if (pPicture == (VideoPicture *)0x0) goto LAB_00122814;
        VideoDecCompReturnPicture(p->pDecComp,pPicture);
      }
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mget pic node time more than 100, it is wrong\x1b[0m\n",
               _usleep,"awplayer","handleSetWindow",0x1fe);
      }
LAB_00122814:
      VideoDecCompSetVideoFbmBufRelease(p->pDecComp);
      p->bResetBufToDecoderFlag = 1;
      p->nNeedReleaseBufferNum = p->nGpuBufferNum;
      LayerResetNativeWindow(p->pLayerCtrl,(void *)0x0);
    }
  }
  sem_post((sem_t *)msg->replySem);
  ContinueRender(p);
  return;
}

