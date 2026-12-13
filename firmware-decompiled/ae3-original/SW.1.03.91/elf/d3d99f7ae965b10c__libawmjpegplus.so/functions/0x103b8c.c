// 功能：功能未能确认；可见对 FbmCreate 的调用。
// rea decompile_all
// name: JpegMallocFrmBufferPlus
// address: 0x103b8c
// body: available
// range: 0x103b8c-0x104723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3463c40532556edc9cfce8b09c6d179679be215443ce464b7049c6923181d3b1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 JpegMallocFrmBufferPlus(MjpegDecodeContext *pMjpegContext,JpegDec *jpgctx)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  VideoFbmInfo *pVVar5;
  Fbm *pFVar6;
  JpegDec *jpgctx_local;
  MjpegDecodeContext *pMjpegContext_local;
  FbmCreateInfo mFbmCreateInfo;
  u32 new_height;
  u32 new_width;
  u32 new_height_1;
  u32 new_width_1;
  u8 new_vertical_scale_ratio;
  u8 new_horizon_scale_ratio;
  VideoFbmInfo *pFbmInfo;
  int nProgressiveFlag;
  u32 height_tmp_1;
  u32 width_tmp_1;
  u32 height_tmp;
  u32 width_tmp;
  u32 new_height_align;
  u32 new_width_align;
  u32 ori_height;
  u32 ori_width;
  u32 nFrameBufferNum;
  u32 height;
  u32 width;
  
  if (jpgctx->mode_selection == 2) {
    width = jpgctx->TileSize;
    height = jpgctx->TileSize;
  }
  else {
    width = jpgctx->nWidth;
    height = jpgctx->nHeight;
  }
  pVVar5 = pMjpegContext->pFbmInfo;
  if ((pMjpegContext->vconfig).bScaleDownEn == 1) {
    jpgctx->enScaleDownOut = 1;
    jpgctx->verticalScaleRatio = (pMjpegContext->vconfig).nVerticalScaleDownRatio;
    jpgctx->horizontalScaleRatio = (pMjpegContext->vconfig).nHorizonScaleDownRatio;
    jpgctx->pri_scale_precision = jpgctx->horizontalScaleRatio;
    jpgctx->sec_scale_precision = (pMjpegContext->vconfig).nSecHorizonScaleDownRatio;
  }
  else {
    jpgctx->enScaleDownOut = 0;
    jpgctx->verticalScaleRatio = 0;
    jpgctx->horizontalScaleRatio = 0;
    jpgctx->pri_scale_precision = 0;
    if (jpgctx->sec_output_enable == 0) {
      jpgctx->sec_scale_precision = 0;
    }
    else {
      jpgctx->sec_scale_precision = (pMjpegContext->vconfig).nSecHorizonScaleDownRatio;
    }
  }
  if ((pMjpegContext->vconfig).nFrameBufferNum == 0) {
    nFrameBufferNum = pVVar5->nDecoderNeededMiniFbmNum + pVVar5->nExtraFbmBufferNum;
  }
  else {
    nFrameBufferNum = (pMjpegContext->vconfig).nFrameBufferNum;
  }
  if (jpgctx->mode_selection == 2) {
    ori_width = jpgctx->TileSize;
    ori_height = jpgctx->TileSize;
  }
  else {
    ori_width = jpgctx->nWidth;
    ori_height = jpgctx->nHeight;
  }
  uVar1 = (pMjpegContext->vconfig).nHorizonScaleDownRatio;
  uVar2 = (pMjpegContext->vconfig).nVerticalScaleDownRatio;
  uVar3 = ori_width >> (ulong)(uVar1 & 0x1f);
  width_tmp = uVar3 - 1;
  uVar4 = ori_height >> (ulong)(uVar2 & 0x1f);
  height_tmp = uVar4 - 1;
  if (((jpgctx->pri_output_format < 8) && (3 < jpgctx->pri_output_format)) && ((width_tmp & 1) == 0)
     ) {
    width_tmp = uVar3 - 2;
  }
  if (((jpgctx->pri_output_format < 8) && (3 < jpgctx->pri_output_format)) &&
     ((height_tmp & 1) == 0)) {
    height_tmp = uVar4 - 2;
  }
  if (((jpgctx->pri_output_format < 0xe) && (7 < jpgctx->pri_output_format)) &&
     ((width_tmp & 1) == 0)) {
    width_tmp = width_tmp - 1;
  }
  uVar3 = width_tmp + 1 << (ulong)(uVar1 & 0x1f);
  uVar4 = height_tmp + 1 << (ulong)(uVar2 & 0x1f);
  if (jpgctx->pri_output_format < 4) {
    new_width_align = uVar3 >> (ulong)(uVar1 & 0x1f);
    new_height_align = uVar4 >> (ulong)(uVar2 & 0x1f);
  }
  else if ((jpgctx->pri_output_format < 8) || (0xb < jpgctx->pri_output_format)) {
    new_width_align = (uVar3 >> (ulong)(uVar1 & 0x1f)) + 0xf & 0xfffffff0;
    new_height_align = uVar4 >> (ulong)(uVar2 & 0x1f) & 0xfffffffe;
  }
  else {
    new_width_align = uVar3 >> (ulong)(uVar1 & 0x1f);
    new_height_align = uVar4 >> (ulong)(uVar2 & 0x1f);
  }
  if (jpgctx->pri_output_format < 4) {
    jpgctx->out_y_stride = new_width_align << 2;
  }
  else if ((jpgctx->pri_output_format < 8) || (0xb < jpgctx->pri_output_format)) {
    if ((jpgctx->pri_output_format == 0xc) || (jpgctx->pri_output_format == 0xd)) {
      jpgctx->out_y_stride = new_width_align;
      jpgctx->out_c_stride = (new_width_align >> 1) + 7 & 0xfffffff8;
    }
    else if ((jpgctx->pri_output_format == 0xe) || (jpgctx->pri_output_format == 0xf)) {
      jpgctx->out_y_stride = new_width_align;
      jpgctx->out_c_stride = new_width_align;
    }
    else {
      jpgctx->out_y_stride = new_width_align;
      if ((jpgctx->pri_output_format == 4) || (jpgctx->pri_output_format == 5)) {
        jpgctx->out_c_stride = (new_width_align >> 1) + 7 & 0xfffffff8;
      }
      else if ((jpgctx->pri_output_format == 6) || (jpgctx->pri_output_format == 7)) {
        jpgctx->out_c_stride = new_width_align;
      }
      jpgctx->yv12_img_size_c = ((new_width_align >> 1) + 7 & 0xfffffff8) * (new_height_align >> 1);
    }
  }
  else {
    jpgctx->out_y_stride = new_width_align * 2 + 0xf & 0xfffffff0;
  }
  jpgctx->yv12_img_size_y = jpgctx->out_y_stride * new_height_align;
  jpgctx->out_width_minus1 = uVar3 - 1;
  jpgctx->out_height_minus1 = uVar4 - 1;
  if (jpgctx->sec_output_enable == 1) {
    uVar1 = (pMjpegContext->vconfig).nSecHorizonScaleDownRatio;
    uVar2 = (pMjpegContext->vconfig).nSecVerticalScaleDownRatio;
    uVar3 = (uint)jpgctx->nWidth >> (ulong)(uVar1 & 0x1f);
    width_tmp_1 = uVar3 - 1;
    uVar4 = (uint)jpgctx->nHeight >> (ulong)(uVar2 & 0x1f);
    height_tmp_1 = uVar4 - 1;
    if ((width_tmp_1 & 1) == 0) {
      width_tmp_1 = uVar3 - 2;
    }
    if ((height_tmp_1 & 1) == 0) {
      height_tmp_1 = uVar4 - 2;
    }
    uVar1 = ((width_tmp_1 + 1 << (ulong)(uVar1 & 0x1f)) >> (ulong)(uVar1 & 0x1f)) + 0xf & 0xfffffff0
    ;
    jpgctx->sec_out_y_stride = uVar1;
    if ((jpgctx->sec_output_format == 0) || (jpgctx->sec_output_format == 1)) {
      jpgctx->sec_out_c_stride = uVar1 >> 1;
    }
    else if ((jpgctx->sec_output_format == 2) || (jpgctx->sec_output_format == 3)) {
      jpgctx->sec_out_c_stride = uVar1;
    }
    uVar2 = (height_tmp_1 + 1 << (ulong)(uVar2 & 0x1f)) >> (ulong)(uVar2 & 0x1f);
    jpgctx->sec_yv12_img_size_y = uVar1 * uVar2;
    jpgctx->sec_yv12_img_size_c = (uVar1 >> 1) * (uVar2 >> 1);
  }
  jpgctx->pFbm = (Fbm *)0x0;
  jpgctx->pFbmScaleDown = (Fbm *)0x0;
  if (jpgctx->pri_output_format < 4) {
    uVar1 = (pMjpegContext->vconfig).nHorizonScaleDownRatio;
    uVar2 = (pMjpegContext->vconfig).nVerticalScaleDownRatio;
    memset(&mFbmCreateInfo,0,0x50);
    if (pMjpegContext->nSkiaOnFlag == 0) {
      mFbmCreateInfo.nFrameNum = nFrameBufferNum;
    }
    else {
      mFbmCreateInfo.nFrameNum = 1;
    }
    mFbmCreateInfo.nDecoderNeededMiniFrameNum = pVVar5->nDecoderNeededMiniFbmNum;
    mFbmCreateInfo.ePixelFormat = (pMjpegContext->vconfig).eOutputPixelFormat;
    mFbmCreateInfo.bThumbnailMode = (pMjpegContext->vconfig).bThumbnailMode;
    mFbmCreateInfo.bGpuBufValid = (pMjpegContext->vconfig).bGpuBufValid;
    mFbmCreateInfo.nAlignStride = (pMjpegContext->vconfig).nAlignStride;
    mFbmCreateInfo.nBufferType = 0;
    mFbmCreateInfo.bProgressiveFlag = 1;
    mFbmCreateInfo.bIsSoftDecoderFlag = (pMjpegContext->vconfig).bIsSoftDecoderFlag;
    mFbmCreateInfo.memops = (pMjpegContext->vconfig).memops;
    mFbmCreateInfo.veOpsS = (pMjpegContext->vconfig).veOpsS;
    mFbmCreateInfo.pVeOpsSelf = (pMjpegContext->vconfig).pVeOpsSelf;
    if (jpgctx->mode_selection == 0) {
      mFbmCreateInfo.nWidth = width >> (ulong)(uVar1 & 0x1f);
      mFbmCreateInfo.nHeight = height >> (ulong)(uVar2 & 0x1f);
      pFVar6 = (Fbm *)FbmCreate(&mFbmCreateInfo,pMjpegContext->pFbmInfo);
      jpgctx->pFbm = pFVar6;
      if (jpgctx->pFbm == (Fbm *)0x0) {
        return -1;
      }
    }
  }
  else {
    uVar1 = width >> (ulong)((pMjpegContext->vconfig).nHorizonScaleDownRatio & 0x1f);
    uVar2 = height >> (ulong)((pMjpegContext->vconfig).nVerticalScaleDownRatio & 0x1f);
    memset(&mFbmCreateInfo,0,0x50);
    mFbmCreateInfo.nFrameNum = nFrameBufferNum;
    mFbmCreateInfo.nDecoderNeededMiniFrameNum = pVVar5->nDecoderNeededMiniFbmNum;
    mFbmCreateInfo.ePixelFormat = (pMjpegContext->vconfig).eOutputPixelFormat;
    mFbmCreateInfo.bThumbnailMode = (pMjpegContext->vconfig).bThumbnailMode;
    mFbmCreateInfo.bGpuBufValid = (pMjpegContext->vconfig).bGpuBufValid;
    mFbmCreateInfo.nAlignStride = (pMjpegContext->vconfig).nAlignStride;
    mFbmCreateInfo.nBufferType = 0;
    mFbmCreateInfo.bProgressiveFlag = 1;
    mFbmCreateInfo.bIsSoftDecoderFlag = (pMjpegContext->vconfig).bIsSoftDecoderFlag;
    mFbmCreateInfo.memops = (pMjpegContext->vconfig).memops;
    mFbmCreateInfo.veOpsS = (pMjpegContext->vconfig).veOpsS;
    mFbmCreateInfo.pVeOpsSelf = (pMjpegContext->vconfig).pVeOpsSelf;
    mFbmCreateInfo.nWidth = uVar1;
    mFbmCreateInfo.nHeight = uVar2;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: ********pMjpegContext->vconfig.bSupportPallocBufBeforeDecode=%d\n\n",
             (char *)CONCAT44(uRam000000000011d064,_GLOBAL_LOG_LEVEL),"cedarc",
             "JpegMallocFrmBufferPlus",0x23d,(pMjpegContext->vconfig).bSupportPallocBufBeforeDecode)
      ;
    }
    if ((jpgctx->pri_output_format != 6) && (jpgctx->pri_output_format != 7)) {
      (pMjpegContext->vconfig).bSupportPallocBufBeforeDecode = 0;
    }
    if (((pMjpegContext->vconfig).nSupportMaxWidth < mFbmCreateInfo.nWidth) ||
       ((pMjpegContext->vconfig).nSupportMaxHeight < mFbmCreateInfo.nHeight)) {
      (pMjpegContext->vconfig).bSupportPallocBufBeforeDecode = 0;
    }
    if ((pMjpegContext->vconfig).bSupportPallocBufBeforeDecode == 1) {
      mFbmCreateInfo.nWidth = (pMjpegContext->vconfig).nSupportMaxWidth;
      mFbmCreateInfo.nHeight = (pMjpegContext->vconfig).nSupportMaxHeight;
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: ******** mFbmCreateInfo.nWidth=%d,mFbmCreateInfo.nHeight=%d\n\n",
             (char *)CONCAT44(uRam000000000011d064,_GLOBAL_LOG_LEVEL),"cedarc",
             "JpegMallocFrmBufferPlus",0x24f,mFbmCreateInfo.nWidth,mFbmCreateInfo.nHeight);
    }
    pFVar6 = (Fbm *)FbmCreate(&mFbmCreateInfo,pMjpegContext->pFbmInfo);
    jpgctx->pFbm = pFVar6;
    if (jpgctx->pFbm == (Fbm *)0x0) {
      return -1;
    }
    if (jpgctx->sec_output_enable == 1) {
      uVar1 = (pMjpegContext->vconfig).nSecHorizonScaleDownRatio;
      uVar2 = (pMjpegContext->vconfig).nSecVerticalScaleDownRatio;
      memset(&mFbmCreateInfo,0,0x50);
      mFbmCreateInfo.nDecoderNeededMiniFrameNum = pVVar5->nDecoderNeededMiniFbmNum;
      mFbmCreateInfo.nFrameNum = nFrameBufferNum;
      mFbmCreateInfo.ePixelFormat = (pMjpegContext->vconfig).eSecOutputPixelFormat;
      mFbmCreateInfo.bThumbnailMode = (pMjpegContext->vconfig).bThumbnailMode;
      mFbmCreateInfo.bGpuBufValid = (pMjpegContext->vconfig).bGpuBufValid;
      mFbmCreateInfo.nAlignStride = (pMjpegContext->vconfig).nAlignStride;
      mFbmCreateInfo.nBufferType = 0;
      mFbmCreateInfo.bProgressiveFlag = 1;
      mFbmCreateInfo.bIsSoftDecoderFlag = (pMjpegContext->vconfig).bIsSoftDecoderFlag;
      mFbmCreateInfo.memops = (pMjpegContext->vconfig).memops;
      mFbmCreateInfo.veOpsS = (pMjpegContext->vconfig).veOpsS;
      mFbmCreateInfo.pVeOpsSelf = (pMjpegContext->vconfig).pVeOpsSelf;
      mFbmCreateInfo.nWidth = width >> (ulong)(uVar1 & 0x1f);
      mFbmCreateInfo.nHeight = height >> (ulong)(uVar2 & 0x1f);
      pFVar6 = (Fbm *)FbmCreate(&mFbmCreateInfo,pMjpegContext->pFbmInfo);
      jpgctx->pFbmScaleDown = pFVar6;
      if (jpgctx->pFbmScaleDown == (Fbm *)0x0) {
        return -1;
      }
    }
  }
  if (jpgctx->nDecStramIndex == '\0') {
    pMjpegContext->pFbm = jpgctx->pFbm;
    pMjpegContext->pFbmScaleDown = jpgctx->pFbmScaleDown;
  }
  else if (jpgctx->nDecStramIndex == '\x01') {
    pMjpegContext->pMinorFbm = jpgctx->pFbm;
    pMjpegContext->pMinorFbmScaleDown = jpgctx->pFbmScaleDown;
  }
  return 0;
}

