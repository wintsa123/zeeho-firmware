// 功能：功能未能确认；可见对 abort、FbmReturnBuffer 的调用。
// rea decompile_all
// name: H264FlushDelayedPictures
// address: 0x115bb4
// body: available
// range: 0x115bb4-0x11609f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x115d38 to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x115e50 to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x115ebc to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x115f58 to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void H264FlushDelayedPictures(H264DecCtx *h264DecCtx,H264Context *hCtx)

{
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  H264PicInfo *outPicPtr;
  s32 bDispFrameFlag;
  s32 i;
  s32 outIdx;
  
  while( true ) {
    outPicPtr = (hCtx->frmBufInf).pDelayedPic[0];
    outIdx = 0;
    if (outPicPtr != (H264PicInfo *)0x0) {
      i = 1;
      while (((hCtx->frmBufInf).pDelayedPic[i] != (H264PicInfo *)0x0 &&
             ((hCtx->frmBufInf).pDelayedPic[i]->bKeyFrame == '\0'))) {
        if (((hCtx->frmBufInf).pDelayedPic[i]->pVPicture == (VideoPicture *)0x0) &&
           ((hCtx->frmBufInf).pDelayedPic[i]->pScaleDownVPicture == (VideoPicture *)0x0)) {
          (hCtx->frmBufInf).pDelayedPic[i] = (H264PicInfo *)0x0;
        }
        else if ((hCtx->frmBufInf).pDelayedPic[i]->nPoc < outPicPtr->nPoc) {
          outPicPtr = (hCtx->frmBufInf).pDelayedPic[i];
          outIdx = i;
        }
        i = i + 1;
      }
    }
    for (i = outIdx; (hCtx->frmBufInf).pDelayedPic[i] != (H264PicInfo *)0x0; i = i + 1) {
      if (0x1f < i + 1) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      (hCtx->frmBufInf).pDelayedPic[i] = (hCtx->frmBufInf).pDelayedPic[i + 1];
    }
    if (outPicPtr == (H264PicInfo *)0x0) break;
    if ((h264DecCtx->vconfig).bDispErrorFrame == 1) {
      bDispFrameFlag = 1;
    }
    else if (((h264DecCtx->videoStreamInfo).bIs3DStream == 0) && (outPicPtr->bDecErrorFlag != '\0'))
    {
      bDispFrameFlag = 0;
    }
    else {
      bDispFrameFlag = 1;
    }
    if (outPicPtr->pScaleDownVPicture == (VideoPicture *)0x0) {
      if (outPicPtr->pVPicture != (VideoPicture *)0x0) {
        FbmReturnBuffer(hCtx->pFbm,outPicPtr->pVPicture,bDispFrameFlag);
        if (0x1f < outPicPtr->nDispBufIndex) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        (hCtx->frmBufInf).picture[outPicPtr->nDispBufIndex].pVPicture = (VideoPicture *)0x0;
        outPicPtr->pVPicture = (VideoPicture *)0x0;
      }
    }
    else {
      FbmReturnBuffer(hCtx->pFbmScaledown,outPicPtr->pScaleDownVPicture,bDispFrameFlag);
      outPicPtr->pScaleDownVPicture = (VideoPicture *)0x0;
      if (0x1f < outPicPtr->nDispBufIndex) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      (hCtx->frmBufInf).picture[outPicPtr->nDispBufIndex].pScaleDownVPicture = (VideoPicture *)0x0;
    }
  }
  for (i = 0; i < 0x20; i = i + 1) {
    (hCtx->frmBufInf).pDelayedPic[i] = (H264PicInfo *)0x0;
  }
  hCtx->nDelayedPicNum = 0;
  i = hCtx->nBufIndexOffset;
  while( true ) {
    if ((hCtx->frmBufInf).nMaxValidFrmBufNum + hCtx->nBufIndexOffset <= i) {
      return;
    }
    if (0x1f < i) break;
    if ((hCtx->frmBufInf).picture[i].pVPicture != (VideoPicture *)0x0) {
      FbmReturnBuffer(hCtx->pFbm,(hCtx->frmBufInf).picture[i].pVPicture,0);
    }
    if ((hCtx->frmBufInf).picture[i].pScaleDownVPicture != (VideoPicture *)0x0) {
      FbmReturnBuffer(hCtx->pFbmScaledown,(hCtx->frmBufInf).picture[i].pScaleDownVPicture,0);
    }
    (hCtx->frmBufInf).picture[i].pVPicture = (VideoPicture *)0x0;
    (hCtx->frmBufInf).picture[i].pScaleDownVPicture = (VideoPicture *)0x0;
    (hCtx->frmBufInf).picture[i].nReference = 0;
    (hCtx->frmBufInf).picture[i].nDecFrameOrder = 0;
    i = i + 1;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

