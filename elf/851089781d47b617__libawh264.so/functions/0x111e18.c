// 功能：功能未能确认；可见对 H264GetValidBufferIndex、FbmRequestBuffer 的调用。
// rea decompile_all
// name: H264FrameStart
// address: 0x111e18
// body: available
// range: 0x111e18-0x112553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 H264FrameStart(H264DecCtx *h264DecCtx,H264Context *hCtx)

{
  s32 sVar1;
  s32 sVar2;
  VideoPicture *pVVar3;
  undefined8 *puVar4;
  H264PicInfo *pHVar5;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  sunxi_metadata mMetaData;
  afbc_header afbcHeader;
  u32 validBufIndex [32];
  s32 i;
  u8 mbSize;
  u8 blockSplit;
  u8 yuvTransform;
  u8 headerLayout;
  u8 topCrop;
  H264PicInfo *curPicPtr;
  s32 bufIndex;
  s32 j;
  u32 minDecFrmOrder;
  s32 k;
  
  i = 0;
  j = 0;
  k = 0;
  bufIndex = 0xff;
  curPicPtr = (H264PicInfo *)0x0;
  minDecFrmOrder = 0xffffffff;
  topCrop = '\x04';
  headerLayout = '\x01';
  yuvTransform = '\0';
  blockSplit = '\x01';
  mbSize = '\x10';
  if (hCtx->nCurFrmNum == 0xffffffff) {
    for (i = hCtx->nBufIndexOffset; i < (hCtx->frmBufInf).nMaxValidFrmBufNum + hCtx->nBufIndexOffset
        ; i = i + 1) {
      if ((hCtx->frmBufInf).picture[i].pVPicture != (VideoPicture *)0x0) {
        if ((hCtx->frmBufInf).picture[i].nDecFrameOrder < minDecFrmOrder) {
          minDecFrmOrder = (hCtx->frmBufInf).picture[i].nDecFrameOrder;
        }
        validBufIndex[k] = i;
        k = k + 1;
      }
    }
    hCtx->nCurFrmNum = hCtx->nCurFrmNum - minDecFrmOrder;
    for (i = 0; i < k; i = i + 1) {
      j = validBufIndex[i];
      (hCtx->frmBufInf).picture[j].nDecFrameOrder =
           (hCtx->frmBufInf).picture[j].nDecFrameOrder - minDecFrmOrder;
    }
  }
  sVar1 = H264GetValidBufferIndex(hCtx,&i);
  sVar2 = i;
  if (sVar1 == 4) {
    sVar2 = 4;
  }
  else {
    if (((((h264DecCtx->vconfig).bScaleDownEn == 1) || ((h264DecCtx->vconfig).bRotationEn == 1)) ||
        (hCtx->bYv12OutFlag == '\x01')) || (hCtx->bNv21OutFlag == '\x01')) {
      pVVar3 = (VideoPicture *)FbmRequestBuffer(hCtx->pFbmScaledown);
      sVar1 = i;
      (hCtx->frmBufInf).picture[sVar2].pScaleDownVPicture = pVVar3;
      if ((hCtx->frmBufInf).picture[i].pScaleDownVPicture == (VideoPicture *)0x0) {
        return 4;
      }
      if ((hCtx->nNalRefIdc != 0) && (hCtx->bDecodeKeyFrameOnly == 0)) {
        pVVar3 = (VideoPicture *)FbmRequestBuffer(hCtx->pFbm);
        (hCtx->frmBufInf).picture[sVar1].pVPicture = pVVar3;
        if ((hCtx->frmBufInf).picture[i].pVPicture == (VideoPicture *)0x0) {
          FbmReturnBuffer(hCtx->pFbmScaledown,(hCtx->frmBufInf).picture[i].pScaleDownVPicture,0);
          (hCtx->frmBufInf).picture[i].pScaleDownVPicture = (VideoPicture *)0x0;
          return 4;
        }
      }
    }
    else {
      pVVar3 = (VideoPicture *)FbmRequestBuffer(hCtx->pFbm);
      (hCtx->frmBufInf).picture[sVar2].pVPicture = pVVar3;
      if ((hCtx->frmBufInf).picture[i].pVPicture == (VideoPicture *)0x0) {
        return 4;
      }
      if (hCtx->bEnableAfbcFlag != '\0') {
        H264InitAfbcInfo(hCtx,(hCtx->frmBufInf).picture[i].pVPicture,&afbcHeader,topCrop,
                         headerLayout,yuvTransform,blockSplit,mbSize);
        mMetaData.afbc_head.signature = afbcHeader.signature;
        mMetaData.afbc_head._4_4_ = afbcHeader._4_4_;
        mMetaData.afbc_head.body_size = afbcHeader.body_size;
        mMetaData.afbc_head._12_4_ = afbcHeader._12_4_;
        mMetaData.afbc_head.inputbits = afbcHeader.inputbits;
        mMetaData.afbc_head._20_4_ = afbcHeader._20_4_;
        mMetaData.afbc_head._24_4_ = afbcHeader._24_4_;
        mMetaData.afbc_head._28_4_ = afbcHeader._28_4_;
        if (((hCtx->frmBufInf).picture[i].pVPicture)->pMetaData != (void *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: pMetaData = %p, is not NULL\n",_cdc_malloc,"cedarc",
                   "H264FrameStart",0x6fb,((hCtx->frmBufInf).picture[i].pVPicture)->pMetaData);
          }
          memset(((hCtx->frmBufInf).picture[i].pVPicture)->pMetaData,0,0x40);
          puVar4 = ((hCtx->frmBufInf).picture[i].pVPicture)->pMetaData;
          *puVar4 = mMetaData.hdr_smetada.disp_master._0_8_;
          puVar4[1] = mMetaData.hdr_smetada.disp_master._8_8_;
          puVar4[2] = mMetaData.hdr_smetada.disp_master._16_8_;
          puVar4[3] = CONCAT44(mMetaData.afbc_head.signature,mMetaData.hdr_smetada._24_4_);
          puVar4[4] = CONCAT44(mMetaData.afbc_head.body_size,mMetaData.afbc_head._4_4_);
          puVar4[5] = CONCAT44(mMetaData.afbc_head.inputbits,mMetaData.afbc_head._12_4_);
          puVar4[6] = CONCAT44(mMetaData.afbc_head._24_4_,mMetaData.afbc_head._20_4_);
          puVar4[7] = CONCAT44(0x10,mMetaData.afbc_head._28_4_);
        }
      }
    }
    (hCtx->frmBufInf).picture[i].bHasDispedFlag = '\0';
    if ((hCtx->frmBufInf).picture[i].nDecodeBufIndex != (hCtx->frmBufInf).picture[i].nDispBufIndex)
    {
      (hCtx->frmBufInf).picture[(int)(hCtx->frmBufInf).picture[i].nDecodeBufIndex].pVPicture =
           (hCtx->frmBufInf).picture[i].pVPicture;
    }
    (hCtx->frmBufInf).pCurPicturePtr = (hCtx->frmBufInf).picture + i;
    pHVar5 = (hCtx->frmBufInf).pCurPicturePtr;
    pHVar5->bDecErrorFlag = '\0';
    pHVar5->bDecFirstFieldError = '\0';
    pHVar5->bDecSecondFieldError = '\0';
    pHVar5->nPicStructure = (uint)hCtx->nPicStructure;
    pHVar5->nPictType = (uint)hCtx->nSliceType;
    pHVar5->bKeyFrame = pHVar5->nPictType == 2;
    pHVar5->nReference = 0;
    if (hCtx->nNalRefIdc != 0) {
      pHVar5->nReference = (uint)hCtx->nPicStructure;
    }
    if ((((hCtx->frmBufInf).pCurPicturePtr)->nPictType != 1) &&
       ((hCtx->frmBufInf).pLastPicturePtr = (hCtx->frmBufInf).pNextPicturePtr, hCtx->nNalRefIdc != 0
       )) {
      (hCtx->frmBufInf).pNextPicturePtr = (hCtx->frmBufInf).pCurPicturePtr;
    }
    sVar2 = 0;
  }
  return sVar2;
}

