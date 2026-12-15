// 功能：功能未能确认；可见对 HevcOutputFrame、HevcResetClearRefs 的调用。
// rea decompile_all
// name: HevcSetNewRef
// address: 0x10ee20
// body: available
// range: 0x10ee20-0x10fb3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcSetNewRef(HevcContex *pHevcDec,s32 nPoc)

{
  u32 *puVar1;
  HevcFrame *pHVar2;
  HevcNaluType HVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  bool bVar7;
  s32 sVar8;
  VideoPicture *pVVar9;
  undefined8 *puVar10;
  s32 nPoc_local;
  HevcContex *pHevcDec_local;
  sunxi_metadata mMetaData;
  afbc_header afbcHeader;
  display_master_data dispMaster;
  s32 bFlush;
  HevcFrame *pHf;
  u8 mbSize;
  u8 blockSplit;
  u8 yuvTransform;
  u8 headerLayout;
  u8 topCrop;
  s32 nRet;
  s32 nTryTime;
  s32 bPocErrorFlag;
  HevcFrame *pRef;
  s32 nTryTime_1;
  s32 i;
  
  bVar7 = false;
  for (i = 0; i < 0x14; i = i + 1) {
    pHVar2 = pHevcDec->DPB + i;
    if ((((pHVar2->pFbmBuffer != (VideoPicture *)0x0) && (pHVar2->nSequence == pHevcDec->nSeqDecode)
         ) && (nPoc == pHVar2->nPoc)) && (pHevcDec->nNuhLayerId == 0)) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>:  current POC(%d) is in DPB, clear refs as maybe lost large stream-data\n"
               ,_GetBufferSize,"cedarc","HevcSetNewRef",0x27f,nPoc);
      }
      bVar7 = true;
      HevcOutputFrame(pHevcDec,1);
      HevcResetClearRefs(pHevcDec);
    }
  }
  if (pHevcDec->bFbmInitFlag == 0) {
    nTryTime = 0;
    sVar8 = HevcInitialFBM(pHevcDec);
    if (sVar8 < 0) {
      return 0x24;
    }
    pHevcDec->bFbmInitFlag = 1;
    do {
      pVVar9 = (VideoPicture *)FbmRequestBuffer(pHevcDec->fbm);
      pHevcDec->pCurrFrame = pVVar9;
      if (pHevcDec->pCurrFrame == (VideoPicture *)0x0) {
        usleep(1000);
      }
      nTryTime = nTryTime + 1;
    } while ((nTryTime < 1000) && (pHevcDec->pCurrFrame == (VideoPicture *)0x0));
    if ((999 < nTryTime) &&
       ((pHevcDec->pCurrFrame == (VideoPicture *)0x0 && (_GLOBAL_LOG_LEVEL < 7)))) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 decoder cost request fbm buffer timeout \x1b[0m\n",
             _FbmDestroy,"cedarc","HevcSetNewRef",0x298);
    }
    if (pHevcDec->pCurrFrame == (VideoPicture *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>:  first fbm requests no buffer after inition\n",_GetBufferSize,
               "cedarc","HevcSetNewRef",0x29c);
      }
      return 0x20;
    }
    if ((pHevcDec->ControlInfo).secOutputEnabled != 0) {
      nTryTime_1 = 0;
      do {
        pVVar9 = (VideoPicture *)FbmRequestBuffer(pHevcDec->SecondFbm);
        pHevcDec->pCurrSecFrame = pVVar9;
        if (pHevcDec->pCurrSecFrame == (VideoPicture *)0x0) {
          usleep(1000);
        }
        nTryTime_1 = nTryTime_1 + 1;
      } while ((nTryTime_1 < 1000) && (pHevcDec->pCurrSecFrame == (VideoPicture *)0x0));
      if ((999 < nTryTime_1) &&
         ((pHevcDec->pCurrSecFrame == (VideoPicture *)0x0 && (_GLOBAL_LOG_LEVEL < 7)))) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decoder cost request second fbm buffer timeout \x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcSetNewRef",0x2aa);
      }
      if (pHevcDec->pCurrSecFrame == (VideoPicture *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>:  second fbm requests no buffer after inition\n",_GetBufferSize,
                 "cedarc","HevcSetNewRef",0x2ae);
        }
        return 0x20;
      }
    }
  }
  if (pHevcDec->pCurrFrame == (VideoPicture *)0x0) {
    pVVar9 = (VideoPicture *)FbmRequestBuffer(pHevcDec->fbm);
    pHevcDec->pCurrFrame = pVVar9;
    if (pHevcDec->pCurrFrame == (VideoPicture *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:  no frame buffer first fbm\n",_cdc_malloc,"cedarc","HevcSetNewRef",
               0x2ba);
      }
      return 0x20;
    }
  }
  if ((pHevcDec->ControlInfo).secOutputEnabled != 0) {
    if (pHevcDec->pCurrSecFrame == (VideoPicture *)0x0) {
      pVVar9 = (VideoPicture *)FbmRequestBuffer(pHevcDec->SecondFbm);
      pHevcDec->pCurrSecFrame = pVVar9;
    }
    if (pHevcDec->pCurrSecFrame == (VideoPicture *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:  no frame buffer second fbm \n",_cdc_malloc,"cedarc","HevcSetNewRef"
               ,0x2c4);
      }
      return 0x20;
    }
  }
  i = 0;
  while ((i < 0x14 && (pRef = pHevcDec->DPB + i, pRef->pFbmBuffer != (VideoPicture *)0x0))) {
    i = i + 1;
  }
  if ((i == 0x14) && (_GLOBAL_LOG_LEVEL < 7)) {
    printf("%s: %s <%s:%u>: \x1b[40;31m h265 DPB buffer is full \x1b[0m\n",_FbmDestroy,"cedarc",
           "HevcSetNewRef",0x2d1);
  }
  pRef->pFbmBuffer = pHevcDec->pCurrFrame;
  pHevcDec->pCurrFrame = (VideoPicture *)0x0;
  if ((pHevcDec->eNaluType < HEVC_NAL_BLA_W_LP) || (HEVC_NAL_CRA_NUT < pHevcDec->eNaluType)) {
    pRef->bKeyFrame = 0;
  }
  else {
    pRef->bKeyFrame = 1;
  }
  pRef->nPoc = nPoc;
  pRef->bFlags = 3;
  if ((pHevcDec->SliceHeader).bPicOutputFlag == '\0') {
    pRef->bFlags = pRef->bFlags & 0xfffffffe;
  }
  pRef->nSequence = pHevcDec->nSeqDecode;
  (pRef->pFbmBuffer->nCurFrameInfo).nVidFrmQP = (pHevcDec->SliceHeader).nSliceQp;
  (pRef->pFbmBuffer->nCurFrameInfo).nVidFrmDisW =
       pRef->pFbmBuffer->nRightOffset - pRef->pFbmBuffer->nLeftOffset;
  (pRef->pFbmBuffer->nCurFrameInfo).nVidFrmDisH =
       pRef->pFbmBuffer->nBottomOffset - pRef->pFbmBuffer->nTopOffset;
  pRef->pFbmBuffer->nTopOffset = pHevcDec->pSps->nCedarxTopOffset;
  pRef->pFbmBuffer->nBottomOffset = pHevcDec->pSps->nCedarxBottomOffset;
  pRef->pFbmBuffer->nLeftOffset = pHevcDec->pSps->nCedarxLeftOffset;
  pRef->pFbmBuffer->nRightOffset = pHevcDec->pSps->nCedarxRightOffset;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>:  offset: top: %d, bottom: %d, left: %d, right: %d,             display w: %d, display h: %d \n"
           ,_cdc_malloc,"cedarc","HevcSetNewRef",0x2ff,pRef->pFbmBuffer->nTopOffset,
           pRef->pFbmBuffer->nBottomOffset,pRef->pFbmBuffer->nLeftOffset,
           pRef->pFbmBuffer->nRightOffset,
           pRef->pFbmBuffer->nRightOffset - pRef->pFbmBuffer->nLeftOffset,
           pRef->pFbmBuffer->nBottomOffset - pRef->pFbmBuffer->nTopOffset);
  }
  pRef->pFbmBuffer->ePixelFormat = pHevcDec->eDisplayPixelFormat;
  pRef->LuamPhyAddr = pRef->pFbmBuffer->phyYBufAddr;
  pRef->ChromaPhyAddr = pRef->pFbmBuffer->phyCBufAddr;
  pRef->nLower2bitBufOffset = pRef->pFbmBuffer->nLower2BitBufOffset;
  pRef->nLower2bitStride = pRef->pFbmBuffer->nLower2BitBufStride;
  pRef->pFbmBuffer->video_full_range_flag = (int)(pHevcDec->pSps->vui).bVideoFullRangeFlag;
  pRef->pFbmBuffer->colour_primaries = (pHevcDec->pSps->vui).nColourPrimaries;
  if ((pHevcDec->SeiDisInfo).prefTranChara == '\x12') {
    (pHevcDec->pSps->vui).nTransferCharacteristic = '\x12';
  }
  pRef->pFbmBuffer->transfer_characteristics = (uint)(pHevcDec->pSps->vui).nTransferCharacteristic;
  pRef->pFbmBuffer->matrix_coeffs = (uint)(pHevcDec->pSps->vui).nMatrixCoeffs;
  memcpy(&dispMaster,(pHevcDec->SeiDisInfo).displayPrimariesX,6);
  memcpy(dispMaster.display_primaries_y,(pHevcDec->SeiDisInfo).displayPrimariesY,6);
  puVar1 = &(pHevcDec->SeiDisInfo).maxMasteringLuminance;
  dispMaster.max_display_mastering_luminance = *puVar1;
  dispMaster.min_display_mastering_luminance = (pHevcDec->SeiDisInfo).minMasteringLuminance;
  uVar5 = *(undefined8 *)puVar1;
  dispMaster.white_point_x = (pHevcDec->SeiDisInfo).whitePointX;
  dispMaster.white_point_y = (pHevcDec->SeiDisInfo).whitePointY;
  uVar4 = CONCAT26(dispMaster.white_point_y,
                   CONCAT24(dispMaster.white_point_x,dispMaster.display_primaries_y._2_4_));
  uVar6._0_2_ = (pHevcDec->SeiDisInfo).maxContentLightLevel;
  uVar6._2_2_ = (pHevcDec->SeiDisInfo).maxPicAverLightLevel;
  HevcInitAfbcInfo(pHevcDec,pRef,&afbcHeader,'\x04','\x01','\0','\x01','\x10');
  mMetaData.afbc_head.signature = afbcHeader.signature;
  mMetaData.afbc_head._4_4_ = afbcHeader._4_4_;
  mMetaData.afbc_head.body_size = afbcHeader.body_size;
  mMetaData.afbc_head._12_4_ = afbcHeader._12_4_;
  mMetaData.afbc_head.inputbits = afbcHeader.inputbits;
  mMetaData.afbc_head._20_4_ = afbcHeader._20_4_;
  mMetaData.afbc_head._24_4_ = afbcHeader._24_4_;
  mMetaData.afbc_head._28_4_ = afbcHeader._28_4_;
  mMetaData.flag = 0;
  if (pHevcDec->bEnableAfbcFlag != 0) {
    mMetaData.flag = 0x10;
  }
  if ((pHevcDec->SeiDisInfo).bHdrFlag != 0) {
    mMetaData.flag = mMetaData.flag | 1;
  }
  if ((pRef->pFbmBuffer->pMetaData != (void *)0x0) &&
     ((pHevcDec->ControlInfo).secOutputEnabled != 1)) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: pMetaData = %p, is not NULL\n",_cdc_malloc,"cedarc","HevcSetNewRef",
             0x330,pRef->pFbmBuffer->pMetaData);
    }
    memset(pRef->pFbmBuffer->pMetaData,0,0x40);
    puVar10 = pRef->pFbmBuffer->pMetaData;
    *puVar10 = dispMaster._0_8_;
    puVar10[1] = uVar4;
    puVar10[2] = uVar5;
    puVar10[3] = CONCAT44(mMetaData.afbc_head.signature,uVar6);
    puVar10[4] = CONCAT44(mMetaData.afbc_head.body_size,mMetaData.afbc_head._4_4_);
    puVar10[5] = CONCAT44(mMetaData.afbc_head.inputbits,mMetaData.afbc_head._12_4_);
    puVar10[6] = CONCAT44(mMetaData.afbc_head._24_4_,mMetaData.afbc_head._20_4_);
    puVar10[7] = CONCAT44(mMetaData.flag,mMetaData.afbc_head._28_4_);
  }
  if ((pHevcDec->ControlInfo).secOutputEnabled != 0) {
    pRef->pSecFbmBuffer = pHevcDec->pCurrSecFrame;
    pRef->SecLuamPhyAddr = pRef->pSecFbmBuffer->phyYBufAddr;
    pRef->SecChromaPhyAddr = pRef->pSecFbmBuffer->phyCBufAddr;
    pRef->pSecFbmBuffer->nTopOffset = pHevcDec->pSps->nCedarxTopOffsetSd;
    pRef->pSecFbmBuffer->nBottomOffset = pHevcDec->pSps->nCedarxBottomOffsetSd;
    pRef->pSecFbmBuffer->nLeftOffset = pHevcDec->pSps->nCedarxLeftOffsetSd;
    pRef->pSecFbmBuffer->nRightOffset = pHevcDec->pSps->nCedarxRightOffsetSd;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>:  Scale down offset: top: %d, bottom: %d, left: %d, right: %d \n",
             _cdc_malloc,"cedarc","HevcSetNewRef",0x348,pRef->pSecFbmBuffer->nTopOffset,
             pRef->pSecFbmBuffer->nBottomOffset,pRef->pSecFbmBuffer->nLeftOffset,
             pRef->pSecFbmBuffer->nRightOffset);
    }
    (pRef->pSecFbmBuffer->nCurFrameInfo).nVidFrmQP = (pHevcDec->SliceHeader).nSliceQp;
    (pRef->pSecFbmBuffer->nCurFrameInfo).nVidFrmDisW =
         pRef->pSecFbmBuffer->nRightOffset - pRef->pSecFbmBuffer->nLeftOffset;
    (pRef->pSecFbmBuffer->nCurFrameInfo).nVidFrmDisH =
         pRef->pSecFbmBuffer->nBottomOffset - pRef->pSecFbmBuffer->nTopOffset;
    pRef->pSecFbmBuffer->ePixelFormat = pHevcDec->eDisplayPixelFormat;
    pHevcDec->pCurrSecFrame = (VideoPicture *)0x0;
  }
  if (bVar7) {
    pRef->bErrorFrameFlag = 1;
  }
  else {
    pRef->bErrorFrameFlag = 0;
  }
  pHevcDec->pCurrDPB = pRef;
  if (pHevcDec->bDropFrameAdaptiveEnable == 0) {
    pRef->bDropFlag = 0;
    return 0;
  }
  HVar3 = pHevcDec->eNaluType;
  if (HVar3 == HEVC_NAL_STSA_N) {
LAB_0010fa78:
    pRef->bDropFlag = 1;
    (pHevcDec->debug).nDecoderDropFrameNum = (pHevcDec->debug).nDecoderDropFrameNum + 1;
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>:  hevc decoder drop one frame. poc: %d \n",_GetBufferSize,"cedarc",
             "HevcSetNewRef",0x365,pHevcDec->nPoc);
    }
    if (((pHevcDec->H265PerformInf).performCtrlFlag & 1) != 0) {
      (pHevcDec->H265PerformInf).H265PerfInfo.nDropFrameNum =
           (pHevcDec->H265PerformInf).H265PerfInfo.nDropFrameNum + 1;
    }
  }
  else {
    if (HVar3 < HEVC_NAL_STSA_R) {
      if ((HVar3 == HEVC_NAL_TRAIL_N) || (HVar3 == HEVC_NAL_TSA_N)) goto LAB_0010fa78;
    }
    else if ((HVar3 == HEVC_NAL_RADL_N) || (HVar3 == HEVC_NAL_RASL_N)) goto LAB_0010fa78;
    pRef->bDropFlag = 0;
  }
  return 0;
}

