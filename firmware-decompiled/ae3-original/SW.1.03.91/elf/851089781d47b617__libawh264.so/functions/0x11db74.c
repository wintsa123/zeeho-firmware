// 功能：功能未能确认；可见对 FbmReturnBuffer、abort 的调用。
// rea decompile_all
// name: H264SortDisplayFrameOrder
// address: 0x11db74
// body: available
// range: 0x11db74-0x11e79b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11dc80 to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11dcec to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11de9c to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11df14 to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11df5c to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11dff8 to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11e1d4 to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11e4d0 to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11e5fc to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11e69c to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void H264SortDisplayFrameOrder(H264DecCtx *h264DecCtx,H264Context *hCtx,u8 bDecodeKeyFrameOnly)

{
  uint uVar1;
  bool bVar2;
  H264PicInfo *pHVar3;
  u8 bDecodeKeyFrameOnly_local;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  H264PicInfo *curPicInf;
  u32 index;
  u8 flag5;
  u8 flag4;
  u8 flag3;
  u8 flag2;
  H264PicInfo *outPicInf;
  u8 bDispFrameFlag;
  u8 findDispFlag;
  s32 refFrameNum;
  s32 nonRefFrameNum;
  s32 anciDelayedBufIndex;
  s32 delayedBufIndex;
  s32 minPoc;
  s32 i;
  
  minPoc = 0x7fffffff;
  delayedBufIndex = 0xff;
  anciDelayedBufIndex = 0xff;
  nonRefFrameNum = 0;
  refFrameNum = 0;
  bVar2 = false;
  outPicInf = (H264PicInfo *)0x0;
  if (bDecodeKeyFrameOnly == '\x01') {
    pHVar3 = (hCtx->frmBufInf).pCurPicturePtr;
    if (((((h264DecCtx->vconfig).bRotationEn == 1) || ((h264DecCtx->vconfig).bScaleDownEn == 1)) ||
        (hCtx->bYv12OutFlag == '\x01')) || (hCtx->bNv21OutFlag == '\x01')) {
      FbmReturnBuffer(hCtx->pFbmScaledown,pHVar3->pScaleDownVPicture,1);
      pHVar3->pScaleDownVPicture = (VideoPicture *)0x0;
      uVar1 = ((hCtx->frmBufInf).pCurPicturePtr)->nDispBufIndex;
      if (0x1f < uVar1) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      (hCtx->frmBufInf).picture[uVar1].pScaleDownVPicture = (VideoPicture *)0x0;
    }
    else {
      FbmReturnBuffer(hCtx->pFbm,pHVar3->pVPicture,1);
      pHVar3->pVPicture = (VideoPicture *)0x0;
      uVar1 = ((hCtx->frmBufInf).pCurPicturePtr)->nDispBufIndex;
      if (0x1f < uVar1) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      (hCtx->frmBufInf).picture[uVar1].pVPicture = (VideoPicture *)0x0;
    }
    if ((hCtx->pH264MvBufInf[pHVar3->nH264MvBufIndex].pH264MvBufManager)->nCalculateNum !=
        0xffffffff) {
      (hCtx->pH264MvBufInf[pHVar3->nH264MvBufIndex].pH264MvBufManager)->nCalculateNum = 0xffffffff;
      FIFOEnqueue(&hCtx->pH264MvBufEmptyQueue,hCtx->pH264MvBufInf + pHVar3->nH264MvBufIndex);
    }
    pHVar3->nReference = 0;
    return;
  }
  pHVar3 = (hCtx->frmBufInf).pCurPicturePtr;
  if ((hCtx->nNalRefIdc == 0) &&
     ((hCtx->pH264MvBufInf[pHVar3->nH264MvBufIndex].pH264MvBufManager)->nCalculateNum != 0xffffffff)
     ) {
    (hCtx->pH264MvBufInf[pHVar3->nH264MvBufIndex].pH264MvBufManager)->nCalculateNum = 0xffffffff;
    FIFOEnqueue(&hCtx->pH264MvBufEmptyQueue,hCtx->pH264MvBufInf + pHVar3->nH264MvBufIndex);
  }
  if (pHVar3->nDecodeBufIndex != pHVar3->nDispBufIndex) {
    if (0x1f < pHVar3->nDecodeBufIndex) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    (hCtx->frmBufInf).picture[pHVar3->nDecodeBufIndex].pVPicture = (VideoPicture *)0x0;
    (hCtx->frmBufInf).picture[pHVar3->nDecodeBufIndex].pScaleDownVPicture = (VideoPicture *)0x0;
    (hCtx->frmBufInf).picture[pHVar3->nDecodeBufIndex].nReference = 0;
  }
  if (0x1f < hCtx->nDelayedPicNum) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  (hCtx->frmBufInf).pDelayedPic[hCtx->nDelayedPicNum] = pHVar3;
  if (0x1f < hCtx->nDelayedPicNum + 1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  (hCtx->frmBufInf).pDelayedPic[hCtx->nDelayedPicNum + 1] = (H264PicInfo *)0x0;
  hCtx->nDelayedPicNum = hCtx->nDelayedPicNum + 1;
  (hCtx->frmBufInf).pCurPicturePtr = (H264PicInfo *)0x0;
  if ((h264DecCtx->vconfig).bIsTvStream == 1) {
    pHVar3->bDecErrorFlag = '\0';
    pHVar3->bDecFirstFieldError = '\0';
    pHVar3->bDecSecondFieldError = '\0';
  }
  for (i = 0; i < hCtx->nDelayedPicNum; i = i + 1) {
    if (0x1f < hCtx->nDelayedPicNum) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (((hCtx->frmBufInf).pDelayedPic[i]->nReference == 0) ||
       ((hCtx->frmBufInf).pDelayedPic[i]->nReference == 4)) {
      nonRefFrameNum = nonRefFrameNum + 1;
    }
    else {
      refFrameNum = refFrameNum + 1;
    }
    if (((hCtx->frmBufInf).pDelayedPic[i] != (H264PicInfo *)0x0) &&
       ((hCtx->frmBufInf).pDelayedPic[i]->nPoc < minPoc)) {
      minPoc = (hCtx->frmBufInf).pDelayedPic[i]->nPoc;
      anciDelayedBufIndex = i;
      if (!bVar2) {
        if ((hCtx->nMinDispPoc < (hCtx->frmBufInf).pDelayedPic[i]->nPoc) || (i == 0)) {
          outPicInf = (hCtx->frmBufInf).pDelayedPic[i];
          delayedBufIndex = i;
        }
        else {
          bVar2 = true;
        }
      }
    }
  }
  if ((hCtx->frmBufInf).pDelayedOutPutPic != (H264PicInfo *)0x0) {
    if ((outPicInf->nPoc == 0) && (minPoc < 0)) {
      if (0x1f < anciDelayedBufIndex) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      outPicInf = (hCtx->frmBufInf).pDelayedPic[anciDelayedBufIndex];
      delayedBufIndex = anciDelayedBufIndex;
    }
    bVar2 = outPicInf->nPoc - hCtx->nMinDispPoc == (uint)hCtx->nPicPocDeltaNum;
    if (((outPicInf->nPoc != 0) && (!bVar2)) && (nonRefFrameNum == 0)) {
      if ((outPicInf->nPoc - hCtx->nMinDispPoc < 0) || (0x20 < outPicInf->nPoc - hCtx->nMinDispPoc))
      {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mthre is some error:outPicInf->nPoc=%d, hCtx->nMinDispPoc=%d\n\x1b[0m\n"
                 ,_GetBufferSize,"cedarc","H264SortDisplayFrameOrder",0x74f,
                 (ulong)(uint)outPicInf->nPoc,(ulong)(uint)hCtx->nMinDispPoc);
        }
        hCtx->nMinDispPoc = outPicInf->nPoc - (uint)hCtx->nPicPocDeltaNum;
        return;
      }
      if (outPicInf->pScaleDownVPicture != (VideoPicture *)0x0) {
        return;
      }
      if (refFrameNum <= hCtx->nRefFrmCount) {
        return;
      }
    }
    if (((bVar2) && (hCtx->nCurFrmNum == 2)) &&
       ((hCtx->nPicPocDeltaNum == '\x02' &&
        (((1 < hCtx->nRefFrmCount && (outPicInf->bDropBFrame != '\x01')) &&
         (((h264DecCtx->vconfig).commonConfigFlag & IS_MIRACAST_STREAM) == 0)))))) {
      return;
    }
  }
  if (outPicInf != (H264PicInfo *)0x0) {
    outPicInf->bHasDispedFlag = '\x01';
    if ((h264DecCtx->vconfig).bDispErrorFrame == 1) {
      bDispFrameFlag = '\x01';
    }
    else if (((h264DecCtx->videoStreamInfo).bIs3DStream == 0) && (outPicInf->bDecErrorFlag != '\0'))
    {
      bDispFrameFlag = '\0';
    }
    else {
      bDispFrameFlag = '\x01';
    }
    if ((((h264DecCtx->vconfig).bRotationEn == 1) || ((h264DecCtx->vconfig).bScaleDownEn == 1)) ||
       ((hCtx->bYv12OutFlag == '\x01' || (hCtx->bNv21OutFlag == '\x01')))) {
      FbmReturnBuffer(hCtx->pFbmScaledown,outPicInf->pScaleDownVPicture,bDispFrameFlag);
      if (0x1f < outPicInf->nDispBufIndex) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      (hCtx->frmBufInf).picture[outPicInf->nDispBufIndex].pScaleDownVPicture = (VideoPicture *)0x0;
      outPicInf->pScaleDownVPicture = (VideoPicture *)0x0;
      if (((outPicInf->nReference == 0) || (outPicInf->nReference == 4)) &&
         (outPicInf->pVPicture != (VideoPicture *)0x0)) {
        if (outPicInf->pVPicture != (VideoPicture *)0x0) {
          FbmReturnBuffer(hCtx->pFbm,outPicInf->pVPicture,0);
        }
        (hCtx->frmBufInf).picture[outPicInf->nDispBufIndex].pVPicture = (VideoPicture *)0x0;
        outPicInf->pVPicture = (VideoPicture *)0x0;
        outPicInf->nReference = 0;
      }
    }
    else if ((outPicInf->nReference == 0) || (outPicInf->nReference == 4)) {
      if (outPicInf->pVPicture != (VideoPicture *)0x0) {
        FbmReturnBuffer(hCtx->pFbm,outPicInf->pVPicture,bDispFrameFlag);
      }
      if (0x1f < outPicInf->nDispBufIndex) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      (hCtx->frmBufInf).picture[outPicInf->nDispBufIndex].pVPicture = (VideoPicture *)0x0;
      outPicInf->pVPicture = (VideoPicture *)0x0;
      outPicInf->nReference = 0;
      outPicInf->bHasDispedFlag = '\0';
    }
    else if ((bDispFrameFlag == '\x01') && (outPicInf->pVPicture != (VideoPicture *)0x0)) {
      FbmShareBuffer(hCtx->pFbm,outPicInf->pVPicture);
    }
    for (i = delayedBufIndex; i < hCtx->nDelayedPicNum; i = i + 1) {
      if (0x1f < i + 1) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      (hCtx->frmBufInf).pDelayedPic[i] = (hCtx->frmBufInf).pDelayedPic[i + 1];
    }
    if (i < 0x20) {
      (hCtx->frmBufInf).pDelayedPic[i] = (H264PicInfo *)0x0;
    }
    hCtx->nMinDispPoc = outPicInf->nPoc;
    hCtx->nDelayedPicNum = hCtx->nDelayedPicNum + -1;
    (hCtx->frmBufInf).pDelayedOutPutPic = outPicInf;
    if (outPicInf->bDropBFrame == '\x01') {
      outPicInf->bDropBFrame = '\0';
    }
  }
  return;
}

