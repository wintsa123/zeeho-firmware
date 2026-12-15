// 功能：功能未能确认；可见对 VideoDecCompGetVideoFbmBufInfo、IsVideoWithTwoStream 的调用。
// rea decompile_all
// name: RenderGetVideoFbmBufInfo
// address: 0x124bd8
// body: available
// range: 0x124bd8-0x124f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "EPIXELFORMAT": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int RenderGetVideoFbmBufInfo(VideoRenderComp *p)

{
  int iVar1;
  int iVar2;
  int iVar3;
  EPIXELFORMAT p_00;
  FbmBufInfo *param5;
  VideoRenderComp *p_local;
  FbmBufInfo *pFbmBufInfo;
  EPIXELFORMAT eDisplayPixelFormat;
  
  param5 = VideoDecCompGetVideoFbmBufInfo(p->pDecComp);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: pFbmBufInfo = %p\n",_pthread_join,"awplayer","RenderGetVideoFbmBufInfo",
           0x789,param5);
  }
  if (param5 == (FbmBufInfo *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = param5->nBufWidth;
    iVar1 = param5->nBufHeight;
    iVar2 = param5->ePixelFormat;
    (p->mFbmBufInfo).nBufNum = param5->nBufNum;
    (p->mFbmBufInfo).nBufWidth = iVar3;
    (p->mFbmBufInfo).nBufHeight = iVar1;
    (p->mFbmBufInfo).ePixelFormat = iVar2;
    iVar3 = param5->bProgressiveFlag;
    iVar1 = param5->bIsSoftDecoderFlag;
    iVar2 = param5->bHdrVideoFlag;
    (p->mFbmBufInfo).nAlignValue = param5->nAlignValue;
    (p->mFbmBufInfo).bProgressiveFlag = iVar3;
    (p->mFbmBufInfo).bIsSoftDecoderFlag = iVar1;
    (p->mFbmBufInfo).bHdrVideoFlag = iVar2;
    iVar3 = param5->bAfbcModeFlag;
    iVar1 = param5->nTopOffset;
    iVar2 = param5->nBottomOffset;
    (p->mFbmBufInfo).b10bitVideoFlag = param5->b10bitVideoFlag;
    (p->mFbmBufInfo).bAfbcModeFlag = iVar3;
    (p->mFbmBufInfo).nTopOffset = iVar1;
    (p->mFbmBufInfo).nBottomOffset = iVar2;
    iVar3 = param5->nRightOffset;
    (p->mFbmBufInfo).nLeftOffset = param5->nLeftOffset;
    (p->mFbmBufInfo).nRightOffset = iVar3;
    iVar3 = IsVideoWithTwoStream(p->pDecComp);
    p->bVideoWithTwoStream = iVar3;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: video buffer info: nWidth[%d],nHeight[%d],nBufferCount[%d],ePixelFormat[%d]\n"
             ,_InitializeVideoDecoder,"awplayer","RenderGetVideoFbmBufInfo",0x79f,param5->nBufWidth,
             param5->nBufHeight,param5->nBufNum,param5->ePixelFormat);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: video buffer info: nAlignValue[%d],bProgressiveFlag[%d],bIsSoftDecoderFlag[%d]\n"
             ,_InitializeVideoDecoder,"awplayer","RenderGetVideoFbmBufInfo",0x7a2,
             param5->nAlignValue,param5->bProgressiveFlag,param5->bIsSoftDecoderFlag);
    }
    if (p->pLayerCtrl == (LayerCtrl *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: lc is NULL\n",_ReopenVideoEngine,"awplayer",
               "RenderGetVideoFbmBufInfo",0x7a6);
      }
      iVar3 = 0;
    }
    else {
      if (((p->di != (Deinterlace *)0x0) && (p->bDisableDeinterlace == 0)) &&
         ((param5->bProgressiveFlag == 0 || (p->bProcessWithDi300 == 1)))) {
        InitDeinterlace(p);
      }
      if (p->bDeinterlaceFlag == 0) {
        p_00 = param5->ePixelFormat;
      }
      else {
        p_00 = CdxDiExpectPixelFormat(p->di);
      }
      LayerControl(p->pLayerCtrl,0x101,param5);
      LayerSetDisplayPixelFormat(p->pLayerCtrl,p_00);
      LayerSetDisplayBufferSize(p->pLayerCtrl,param5->nBufWidth,param5->nBufHeight);
      LayerSetVideoWithTwoStreamFlag(p->pLayerCtrl,p->bVideoWithTwoStream);
      LayerSetIsSoftDecoderFlag(p->pLayerCtrl,param5->bIsSoftDecoderFlag);
      iVar3 = LayerSetDisplayBufferCount(p->pLayerCtrl,param5->nBufNum);
      p->nGpuBufferNum = iVar3;
      p->bHadSetLayerInfoFlag = 1;
      p->bProgressiveFlag = param5->bProgressiveFlag;
      iVar3 = 0;
    }
  }
  return iVar3;
}

