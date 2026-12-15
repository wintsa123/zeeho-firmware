// 功能：功能未能确认；可见对 getPortDef、memcpy 的调用。
// rea decompile_all
// name: liCheckResolutionChange
// address: 0x10c3d8
// body: available
// range: 0x10c3d8-0x10c7db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int liCheckResolutionChange(OmxAwDecoderContext *pCtx,VideoPicture *picture)

{
  int param6;
  int iVar1;
  OMX_PARAM_PORTDEFINITIONTYPE *pOVar2;
  VideoPicture *picture_local;
  OmxAwDecoderContext *pCtx_local;
  OMX_CONFIG_RECTTYPE mCurVideoRect;
  OMX_PARAM_PORTDEFINITIONTYPE *outDef;
  int height_align;
  int width_align;
  
  memset(&mCurVideoRect,0,0x38);
  if (pCtx->bIsFirstGetOffset != OMX_FALSE) {
    (pCtx->mVideoRect).nLeft = (long)picture->nLeftOffset;
    (pCtx->mVideoRect).nTop = (long)picture->nTopOffset;
    (pCtx->mVideoRect).nWidth = (long)(picture->nRightOffset - picture->nLeftOffset);
    (pCtx->mVideoRect).nHeight = (long)(picture->nBottomOffset - picture->nTopOffset);
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: gqy********l:%ld, t:%ld, w:%ld, h:%ld\n",_pthread_mutex_init,
             "omx_vdec_aw","liCheckResolutionChange",0xd4,(pCtx->mVideoRect).nLeft,
             (pCtx->mVideoRect).nTop,(pCtx->mVideoRect).nWidth,(pCtx->mVideoRect).nHeight);
    }
    pCtx->bIsFirstGetOffset = OMX_FALSE;
  }
  mCurVideoRect.nLeft = (OMX_S32)picture->nLeftOffset;
  mCurVideoRect.nTop = (OMX_S32)picture->nTopOffset;
  mCurVideoRect.nWidth = (OMX_U32)(picture->nRightOffset - picture->nLeftOffset);
  mCurVideoRect.nHeight = (OMX_U32)(picture->nBottomOffset - picture->nTopOffset);
  iVar1 = picture->nWidth;
  param6 = picture->nHeight;
  pOVar2 = getPortDef(pCtx->pOutPort);
  if (((((long)iVar1 == (pOVar2->format).video.nFrameWidth) &&
       ((long)param6 == (pOVar2->format).video.nFrameHeight)) &&
      (mCurVideoRect.nLeft == (pCtx->mVideoRect).nLeft)) &&
     (((mCurVideoRect.nTop == (pCtx->mVideoRect).nTop &&
       (mCurVideoRect.nWidth == (pCtx->mVideoRect).nWidth)) &&
      (mCurVideoRect.nHeight == (pCtx->mVideoRect).nHeight)))) {
    iVar1 = -1;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>:  port setting changed -- old info : widht = %d, height = %d, mVideoRect: %d, %d, %d, %d \n"
             ,___gmon_start__,"omx_vdec_aw","liCheckResolutionChange",0xf9,
             (int)(pOVar2->format).video.nFrameWidth,(int)(pOVar2->format).video.nFrameHeight,
             (int)(pCtx->mVideoRect).nTop,(int)(pCtx->mVideoRect).nLeft,
             (int)(pCtx->mVideoRect).nWidth,(int)(pCtx->mVideoRect).nHeight);
    }
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>:  port setting changed -- new info : widht = %d, height = %d, mVideoRect: %d, %d, %d, %d \n"
             ,___gmon_start__,"omx_vdec_aw","liCheckResolutionChange",0xfe,iVar1,param6,
             (int)mCurVideoRect.nTop,(int)mCurVideoRect.nLeft,(int)mCurVideoRect.nWidth,
             (int)mCurVideoRect.nHeight);
    }
    memcpy(&pCtx->mVideoRect,&mCurVideoRect,0x38);
    (pOVar2->format).video.nFrameHeight = (long)param6;
    (pOVar2->format).video.nFrameWidth = (long)iVar1;
    (pOVar2->format).video.nStride = (long)iVar1;
    (pOVar2->format).video.nSliceHeight = (long)param6;
    pOVar2->nBufferSize = (long)((param6 * iVar1 * 3) / 2);
    (*pCtx->callback)(pCtx->pUserData,8,&pCtx->mVideoRect);
    (*pCtx->callback)(pCtx->pUserData,3,(void *)0x0);
    iVar1 = 0;
  }
  return iVar1;
}

