// 功能：功能未能确认；可见对 H264DecodeSps、H264MallocFrmBuffer 的调用。
// rea decompile_all
// name: H264ProcessNaluUnit
// address: 0x11fcc0
// body: available
// range: 0x11fcc0-0x120723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 H264ProcessNaluUnit(H264DecCtx *h264DecCtx,H264Context *hCtx,u8 nalUnitType,s32 sliceDataLen,
                       u8 decStreamIndex)

{
  s32 sVar1;
  int iVar2;
  u32 param5;
  void *pvVar3;
  s32 sliceDataLen_local;
  u8 decStreamIndex_local;
  u8 nalUnitType_local;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  u32 ve_status_reg;
  int rett;
  H264Dec *h264Dec;
  u32 decMbNum;
  u32 picSizeInMb;
  s32 ret;
  
  pvVar3 = h264DecCtx->pH264Dec;
  hCtx->nalUnitType = nalUnitType;
  if (*(char *)((long)pvVar3 + 0x30) == '\0') {
    if ((hCtx->bNeedFindPPS == 1) || (hCtx->bNeedFindSPS == 1)) {
      if ((nalUnitType != '\a') && (hCtx->bNeedFindSPS == 1)) {
        return 0;
      }
      if (((nalUnitType != '\b') && (nalUnitType != '\a')) && (hCtx->bNeedFindPPS == 1)) {
        return 0;
      }
    }
  }
  else if ((*(char *)((long)pvVar3 + 0x30) == '\x01') && (hCtx->bNeedFindSPS == 1)) {
    if ((nalUnitType != '\x0f') && (hCtx->bNeedFindSPS == 1)) {
      return 0;
    }
    hCtx->bNeedFindSPS = 0;
    hCtx->bNeedFindPPS = 0;
  }
  hCtx->bIdrFrmFlag = '\0';
  if (nalUnitType == '\a') {
    sVar1 = H264DecodeSps(h264DecCtx,hCtx);
    if (sVar1 != 0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: decode pSps ret=%d\n\n",_cdc_malloc,"cedarc","H264ProcessNaluUnit",
               0xa75,sVar1);
      }
      return sVar1;
    }
    hCtx->bNeedFindSPS = 0;
    ret = 0;
    if (((h264DecCtx->vconfig).bCalledByOmxFlag == 1) && ((hCtx->frmBufInf).nMaxValidFrmBufNum == 0)
       ) {
      hCtx->bProgressice = '\x01';
      ret = H264MallocFrmBuffer(h264DecCtx,hCtx);
      if (ret != 0) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: malloc buffer error\n\n",___gmon_start__,"cedarc",
                 "H264ProcessNaluUnit",0xa83);
        }
        return ret;
      }
    }
  }
  else if (nalUnitType < 8) {
    if (nalUnitType == '\x05') {
      hCtx->bNeedFindIFrm = 0;
      H264ReferenceRefresh(hCtx);
      hCtx->bIdrFrmFlag = '\x01';
    }
    else {
      if (5 < nalUnitType) {
        ret = H264DecodeSei(h264DecCtx,hCtx,sliceDataLen);
        if (hCtx->nSeiRecoveryFrameCnt != 0) {
          hCtx->bNeedFindIFrm = 0;
        }
        goto LAB_0012038c;
      }
      if (nalUnitType != '\x01') {
        return 0;
      }
    }
    if ((hCtx->frmBufInf).nMaxValidFrmBufNum == 0) {
      if (hCtx->bProgressice == 0xff) {
        sVar1 = H264DecodePictureScanType(h264DecCtx,hCtx);
        if (sVar1 != 0xfa) {
          return sVar1;
        }
        H264ConfigureEptbDetect(h264DecCtx,hCtx,sliceDataLen,'\x01');
        (*h264DecCtx->GetBits)(h264DecCtx,8);
      }
      sVar1 = H264MallocFrmBuffer(h264DecCtx,hCtx);
      if (sVar1 != 0) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: malloc buffer error\n\n",___gmon_start__,"cedarc",
                 "H264ProcessNaluUnit",0xa59);
        }
        return sVar1;
      }
    }
    sVar1 = H264DecodeSliceHeader(h264DecCtx,hCtx);
    if (sVar1 != 0) {
      if ((sVar1 == 0xfb) &&
         ((hCtx->vbvInfo).nValidDataPts = -1, (hCtx->frmBufInf).pCurPicturePtr != (H264PicInfo *)0x0
         )) {
        ((hCtx->frmBufInf).pCurPicturePtr)->bDecErrorFlag = '\x01';
      }
      return sVar1;
    }
    hCtx->nDecFrameStatus = '\x01';
    H264ConfigureSliceRegister(h264DecCtx,hCtx,decStreamIndex,sliceDataLen);
    ret = 0;
  }
  else {
    if (nalUnitType != '\x0e') {
      if (nalUnitType < 0xf) {
        if (nalUnitType != '\b') {
          return 0;
        }
        sVar1 = H264DecodePps(h264DecCtx,hCtx,sliceDataLen);
        if (sVar1 != 0) {
          return sVar1;
        }
        hCtx->bNeedFindPPS = 0;
        ret = 0;
        goto LAB_0012038c;
      }
      if (nalUnitType == '\x0f') {
        if (decStreamIndex == '\0') {
          return 0;
        }
        hCtx->bNeedFindSPS = 0;
        ret = H264DecodeSps(h264DecCtx,hCtx);
        if (ret != 0) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: decode pSps extension ret=%d\n\n",___gmon_start__,"cedarc",
                   "H264ProcessNaluUnit",0xac2,ret);
          }
          return ret;
        }
        goto LAB_0012038c;
      }
      if (nalUnitType != '\x14') {
        return 0;
      }
    }
    if (decStreamIndex == '\0') {
      return 0;
    }
    H264DecodeNalHeaderExt(h264DecCtx,hCtx);
    if (hCtx->bIdrFrmFlag == '\x01') {
      H264ReferenceRefresh(hCtx);
    }
    if ((hCtx->frmBufInf).nMaxValidFrmBufNum == 0) {
      if (hCtx->bProgressice == 0xff) {
        sVar1 = H264DecodePictureScanType(h264DecCtx,hCtx);
        return sVar1;
      }
      sVar1 = H264MallocFrmBuffer(h264DecCtx,hCtx);
      if (sVar1 != 0) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: malloc buffer error\n\n",___gmon_start__,"cedarc",
                 "H264ProcessNaluUnit",0xaaa);
        }
        return sVar1;
      }
    }
    sVar1 = H264DecodeSliceHeader(h264DecCtx,hCtx);
    if (sVar1 != 0) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: ret=%d\n\n",___gmon_start__,"cedarc","H264ProcessNaluUnit",0xab1,
               sVar1);
      }
      return sVar1;
    }
    hCtx->nDecFrameStatus = '\x01';
    H264ConfigureSliceRegister(h264DecCtx,hCtx,decStreamIndex,sliceDataLen);
    ret = 0;
  }
LAB_0012038c:
  if ((((hCtx->nalUnitType != '\0') && (hCtx->nalUnitType < 6)) || (hCtx->nalUnitType == '\x0e')) ||
     (hCtx->nalUnitType == '\x14')) {
    iVar2 = CdcVeWaitInterrupt((h264DecCtx->vconfig).veOpsS,(h264DecCtx->vconfig).pVeOpsSelf);
    if ((iVar2 < 0) && ((h264DecCtx->vconfig).bIsTvStream == 1)) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: wait ve time out, %d\n\n",___gmon_start__,"cedarc",
               "H264ProcessNaluUnit",0xae3,0xae3);
      }
      if (((hCtx->frmBufInf).pCurPicturePtr != (H264PicInfo *)0x0) &&
         (((hCtx->frmBufInf).pCurPicturePtr)->pVPicture != (VideoPicture *)0x0)) {
        FbmReturnBuffer(hCtx->pFbm,((hCtx->frmBufInf).pCurPicturePtr)->pVPicture,0);
      }
      if (((hCtx->vbvInfo).vbv)->nType == 4) {
        if (hCtx->pCurStreamFrame != (FramePicInfo *)0x0) {
          SbmFlushStream((hCtx->vbvInfo).vbv,(VideoStreamDataInfo *)hCtx->pCurStreamFrame);
          hCtx->pCurStreamFrame = (FramePicInfo *)0x0;
        }
      }
      else if ((hCtx->vbvInfo).pVbvStreamData != (VideoStreamDataInfo *)0x0) {
        SbmFlushStream((hCtx->vbvInfo).vbv,(hCtx->vbvInfo).pVbvStreamData);
        (hCtx->vbvInfo).pVbvStreamData = (VideoStreamDataInfo *)0x0;
        (hCtx->vbvInfo).nVbvDataSize = 0;
      }
      hCtx->nDecStep = '\x01';
      return 0xfb;
    }
    H264CheckBsDmaBusy(h264DecCtx);
    H264VeIsr(h264DecCtx);
    param5 = H264GetDecodeMbNum(h264DecCtx);
    picSizeInMb = hCtx->nMbWidth * hCtx->nMbHeight * (2 - (uint)hCtx->bFrameMbsOnlyFlag);
    if (hCtx->nPicStructure != '\x03') {
      picSizeInMb = picSizeInMb >> 1;
    }
    hCtx->bLastMbInSlice = param5;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: decMbNum=%d, picSizeInMb=%d\n\n",_cdc_malloc,"cedarc",
             "H264ProcessNaluUnit",0xb12,param5,picSizeInMb);
    }
    if (picSizeInMb <= param5) {
      if ((param5 != picSizeInMb) && (param5 != picSizeInMb * 2)) {
        if (hCtx->bFstField == '\0') {
          ((hCtx->frmBufInf).pCurPicturePtr)->bDecSecondFieldError = '\x01';
        }
        else {
          ((hCtx->frmBufInf).pCurPicturePtr)->bDecFirstFieldError = '\x01';
        }
        ((hCtx->frmBufInf).pCurPicturePtr)->bDecErrorFlag = '\x01';
      }
      hCtx->nCurSliceNum = 0;
      hCtx->bLastMbInSlice = 0;
      hCtx->nDecFrameStatus = '\x02';
      if ((hCtx->frmBufInf).pCurPicturePtr == (H264PicInfo *)0x0) {
        return 0xfb;
      }
      if (((hCtx->frmBufInf).pCurPicturePtr)->bKeyFrame == '\x01') {
        ret = 3;
      }
      else {
        ret = 1;
      }
    }
  }
  return ret;
}

