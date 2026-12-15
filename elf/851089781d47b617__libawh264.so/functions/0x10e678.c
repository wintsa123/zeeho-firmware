// 功能：功能未能确认；可见对 H264DecodeScalingMatrices、H264DecVuiParameters 的调用。
// rea decompile_all
// name: H264DecodeSps
// address: 0x10e678
// body: available
// range: 0x10e678-0x10f51f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 H264DecodeSps(H264DecCtx *h264DecCtx,H264Context *hCtx)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  u32 uVar4;
  u32 uVar5;
  u32 uVar6;
  u32 uVar7;
  u32 uVar8;
  u32 uVar9;
  u32 uVar10;
  u32 id;
  s32 sVar11;
  undefined8 *puVar12;
  H264SpsInfo *pSps;
  void *__dest;
  u8 uVar13;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  H264SpsInfo *pStaticSpsInf;
  u8 bConstraintSetFlags;
  H264SpsInfo *pNewSpsInf;
  H264Dec *h264Dec;
  H264SpsInfo *pSpsInf;
  u32 nCodedFrameRatio;
  u32 nMbHeight;
  u32 nMbWidth;
  u32 tmp;
  u32 nSpsId;
  u8 frmMbsOnlyFlag;
  u8 vuiParamPresenFlag;
  u8 nProfileIdc;
  u8 crop;
  u32 nMinRcdNum;
  u32 nMaxRcdNum;
  u32 i;
  
  nMaxRcdNum = 0;
  nMinRcdNum = 0xffffffff;
  puVar12 = h264DecCtx->pH264Dec;
  pSps = (H264SpsInfo *)*puVar12;
  uVar4 = (*h264DecCtx->GetBits)(h264DecCtx,8);
  uVar5 = (*h264DecCtx->GetBits)(h264DecCtx,1);
  uVar6 = (*h264DecCtx->GetBits)(h264DecCtx,1);
  uVar7 = (*h264DecCtx->GetBits)(h264DecCtx,1);
  uVar8 = (*h264DecCtx->GetBits)(h264DecCtx,1);
  uVar9 = (*h264DecCtx->GetBits)(h264DecCtx,1);
  uVar10 = (*h264DecCtx->GetBits)(h264DecCtx,1);
  (*h264DecCtx->GetBits)(h264DecCtx,2);
  (*h264DecCtx->GetBits)(h264DecCtx,8);
  id = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
  memset(pSps,0,0x360);
  if (0x1f < id) {
    return 0xfb;
  }
  pSps->nTimeOffsetLength = '\x18';
  pSps->bConstraintSetFlags =
       (char)uVar10 << 5 |
       (char)uVar9 << 4 | (char)uVar8 << 3 | (char)uVar7 << 2 | (char)uVar6 * '\x02' | (byte)uVar5;
  pSps->nProfileIdc = uVar4 & 0xff;
  pSps->bScalingMatrixPresent = 0;
  if (99 < (byte)uVar4) {
    uVar4 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
    if ((uVar4 != 1) && ((h264DecCtx->vconfig).bIsTvStream == 0)) {
      return -1;
    }
    if (uVar4 == 3) {
      (*h264DecCtx->GetBits)(h264DecCtx,1);
    }
    (*h264DecCtx->GetUeGolomb)(h264DecCtx);
    (*h264DecCtx->GetUeGolomb)(h264DecCtx);
    (*h264DecCtx->GetBits)(h264DecCtx,1);
    H264DecodeScalingMatrices
              (h264DecCtx,pSps,(H264PpsInfo *)0x0,1,pSps->nScalingMatrix4,pSps->nScalingMatrix8);
    hCtx->bScalingMatrixPresent = 1;
  }
  uVar4 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
  pSps->nLog2MaxFrmNum = uVar4 + 4;
  uVar4 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
  pSps->nPocType = (u8)uVar4;
  if (pSps->nPocType == '\0') {
    uVar4 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
    pSps->nLog2MaxPocLsb = uVar4 + 4;
  }
  else if (pSps->nPocType == '\x01') {
    uVar4 = (*h264DecCtx->GetBits)(h264DecCtx,1);
    pSps->bDeltaPicOrderAlwaysZeroFlag = (u8)uVar4;
    sVar11 = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
    pSps->nOffsetForNonRefPic = sVar11;
    sVar11 = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
    pSps->nOffsetForTopToBottomField = sVar11;
    uVar4 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
    pSps->nPocCycleLength = uVar4;
    if (0x100 < pSps->nPocCycleLength) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m**error the nPocCycleLength is %d \n\x1b[0m\n",
               _GetBufferSize,"cedarc","H264DecodeSps",0x1f2,(ulong)pSps->nPocCycleLength);
      }
      return 0xfb;
    }
    for (i = 0; i < pSps->nPocCycleLength; i = i + 1) {
      sVar11 = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
      pSps->nOffsetForRefFrm[i] = (u16)sVar11;
    }
  }
  else if (pSps->nPocType != '\x02') {
    return 0xfb;
  }
  uVar4 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
  pSps->nRefFrmCount = uVar4;
  uVar4 = (*h264DecCtx->GetBits)(h264DecCtx,1);
  pSps->gaps_in_frame_num_value_allowed_flag = uVar4;
  uVar4 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
  uVar1 = uVar4 + 1;
  uVar4 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
  uVar2 = uVar4 + 1;
  if ((h264DecCtx->vconfig).bIsTvStream == 1) {
    for (i = 0; i < 0x10; i = i + 1) {
      if (hCtx->recordWidthHeightInfo[i].nRcdNum == 0) {
        hCtx->recordWidthHeightInfo[i].nRcdWidth = uVar1;
        hCtx->recordWidthHeightInfo[i].nRcdHeight = uVar2;
        hCtx->recordWidthHeightInfo[i].nRcdNum = hCtx->recordWidthHeightInfo[i].nRcdNum + 1;
        break;
      }
      if ((uVar1 == hCtx->recordWidthHeightInfo[i].nRcdWidth) &&
         (uVar2 == hCtx->recordWidthHeightInfo[i].nRcdHeight)) {
        hCtx->recordWidthHeightInfo[i].nRcdNum = hCtx->recordWidthHeightInfo[i].nRcdNum + 1;
        break;
      }
    }
    if (i == 0x10) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: **************i=DTMB_WIDTH_HEIGHT_NUM\n\n",_cdc_malloc,"cedarc",
               "H264DecodeSps",0x21d);
      }
      return 0xfb;
    }
    if (((hCtx->nMbWidth != 0) && (hCtx->nMbHeight != 0)) &&
       (hCtx->recordWidthHeightInfo[i].nRcdNum < 10)) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: **************hCtx->recordWidthHeightInfo[i].nRcdNum=%d\n\n",
               _cdc_malloc,"cedarc","H264DecodeSps",0x225,hCtx->recordWidthHeightInfo[i].nRcdNum);
      }
      return 0xfb;
    }
    for (i = 0; i < 0x10; i = i + 1) {
      if (nMaxRcdNum < hCtx->recordWidthHeightInfo[i].nRcdNum) {
        nMaxRcdNum = hCtx->recordWidthHeightInfo[i].nRcdNum;
      }
      if ((hCtx->recordWidthHeightInfo[i].nRcdNum < nMinRcdNum) &&
         (hCtx->recordWidthHeightInfo[i].nRcdNum != 0)) {
        nMinRcdNum = hCtx->recordWidthHeightInfo[i].nRcdNum;
      }
    }
    if (nMaxRcdNum == 0x7fffffff) {
      if (nMinRcdNum == 0x7fffffff) {
        nMinRcdNum = 0x3fffffff;
      }
      for (i = 0; i < 0x10; i = i + 1) {
        if (hCtx->recordWidthHeightInfo[i].nRcdNum != 0) {
          hCtx->recordWidthHeightInfo[i].nRcdNum =
               hCtx->recordWidthHeightInfo[i].nRcdNum - nMinRcdNum;
        }
      }
    }
  }
  if ((((uVar1 < 6) || (uVar2 < 5)) || ((hCtx->nMbWidth == 0 || (hCtx->nMbHeight == 0)))) ||
     (((uVar1 == hCtx->nMbWidth && (uVar2 == hCtx->nMbHeight)) || (hCtx->pFbm == (Fbm *)0x0)))) {
    uVar4 = (*h264DecCtx->GetBits)(h264DecCtx,1);
    pSps->bFrameMbsOnlyFlag = (u8)uVar4;
    pSps->nMbWidth = uVar1;
    pSps->nMbHeight = uVar2;
    pSps->nFrmMbWidth = uVar1 * 0x10;
    pSps->nFrmMbHeight = (2 - (uVar4 & 0xff)) * uVar2 * 0x10;
    hCtx->nMbWidth = uVar1;
    hCtx->nMbHeight = uVar2;
    hCtx->nFrmMbWidth = pSps->nFrmMbWidth;
    hCtx->nFrmMbHeight = pSps->nFrmMbHeight;
    hCtx->bFrameMbsOnlyFlag = pSps->bFrameMbsOnlyFlag;
    hCtx->nRefFrmCount = pSps->nRefFrmCount;
    pSps->bMbAff = '\0';
    if ((u8)uVar4 == '\0') {
      uVar5 = (*h264DecCtx->GetBits)(h264DecCtx,1);
      pSps->bMbAff = (u8)uVar5;
    }
    if (hCtx->bProgressice == 0xff) {
      if (pSps->bMbAff == '\x01') {
        uVar13 = '\0';
      }
      else {
        uVar13 = 0xff;
      }
      hCtx->bProgressice = uVar13;
    }
    uVar5 = (*h264DecCtx->GetBits)(h264DecCtx,1);
    pSps->bDirect8x8InferenceFlag = (u8)uVar5;
    pSps->nCropLeft = 0;
    pSps->nCropRight = 0;
    pSps->nCropTop = 0;
    pSps->nCropBottom = 0;
    uVar5 = (*h264DecCtx->GetBits)(h264DecCtx,1);
    if ((char)uVar5 == '\x01') {
      (*h264DecCtx->GetUeGolomb)(h264DecCtx);
      uVar5 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
      pSps->nCropRight = uVar5;
      (*h264DecCtx->GetUeGolomb)(h264DecCtx);
      uVar5 = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
      pSps->nCropBottom = uVar5;
      pSps->nCropRight = pSps->nCropRight * 2;
      pSps->nCropBottom = pSps->nCropBottom * (2 - (uVar4 & 0xff)) * 2;
    }
    hCtx->nCropLeft = pSps->nCropLeft;
    hCtx->nCropRight = pSps->nCropRight;
    hCtx->nCropTop = pSps->nCropTop;
    hCtx->nCropBottom = pSps->nCropBottom;
    pSps->nFrmRealWidth = (pSps->nFrmMbWidth - pSps->nCropLeft) - pSps->nCropRight;
    pSps->nFrmRealHeight = (pSps->nFrmMbHeight - pSps->nCropTop) - pSps->nCropBottom;
    hCtx->nFrmRealWidth = pSps->nFrmRealWidth;
    hCtx->nFrmRealHeight = pSps->nFrmRealHeight;
    pSps->bCodedFrameRatio = '\x04';
    pSps->nAspectRatio = 1000;
    uVar4 = (*h264DecCtx->GetBits)(h264DecCtx,1);
    if ((char)uVar4 == '\x01') {
      H264DecVuiParameters(h264DecCtx,hCtx,pSps);
    }
    if ((hCtx->pSpsBuffers[id] == (H264SpsInfo *)0x0) && (hCtx->nSpsBufferNum < 0x20)) {
      bVar3 = hCtx->nSpsBufferNum;
      hCtx->nSpsBufferNum = bVar3 + 1;
      hCtx->nSpsBufferIndex[(int)(uint)bVar3] = (u8)id;
    }
    __dest = H264AllocParameterSet(hCtx->pSpsBuffers,id,0x20,0x360);
    if (__dest == (void *)0x0) {
      hCtx->nSpsBufferNum = hCtx->nSpsBufferNum + 0xff;
      sVar11 = -1;
    }
    else {
      hCtx->nNewSpsId = id;
      memcpy(__dest,pSps,0x360);
      sVar11 = 0;
    }
  }
  else {
    if (((hCtx->vbvInfo).vbv)->nType == 4) {
      if (hCtx->pCurStreamFrame != (FramePicInfo *)0x0) {
        SbmReturnStream((hCtx->vbvInfo).vbv,(VideoStreamDataInfo *)hCtx->pCurStreamFrame);
        hCtx->pCurStreamFrame = (FramePicInfo *)0x0;
      }
    }
    else if ((hCtx->vbvInfo).pVbvStreamData != (VideoStreamDataInfo *)0x0) {
      SbmReturnStream((hCtx->vbvInfo).vbv,(hCtx->vbvInfo).pVbvStreamData);
      (hCtx->vbvInfo).pVbvStreamData = (VideoStreamDataInfo *)0x0;
    }
    if (puVar12[4] != 0) {
      H264FlushDelayedPictures(h264DecCtx,(H264Context *)puVar12[4]);
    }
    if (puVar12[5] != 0) {
      H264FlushDelayedPictures(h264DecCtx,(H264Context *)puVar12[5]);
    }
    if (hCtx->bIsAvc == '\0') {
      sVar11 = 6;
    }
    else {
      sVar11 = -1;
    }
  }
  return sVar11;
}

