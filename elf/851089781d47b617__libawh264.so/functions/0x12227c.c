// 功能：功能未能确认；可见对 CdcVeReset、H264InitFuncCtrlRegister 的调用。
// rea decompile_all
// name: H264DecoderDecodeSbmStream
// address: 0x12227c
// body: available
// range: 0x12227c-0x12410f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int H264DecoderDecodeSbmStream
              (DecoderInterface *pSelf,s32 bEndOfStream,s32 bDecodeKeyFrameOnly,
              s32 bSkipBFrameIfDelay,int64_t nCurrentTimeUs)

{
  uint uVar1;
  uint uVar2;
  s8 sVar3;
  int iVar4;
  s32 sVar5;
  u32 uVar6;
  ulong uVar7;
  u8 bDecodeKeyFrameOnly_00;
  int64_t nCurrentTimeUs_local;
  s32 bSkipBFrameIfDelay_local;
  s32 bDecodeKeyFrameOnly_local;
  s32 bEndOfStream_local;
  DecoderInterface *pSelf_local;
  u8 nValue;
  int nal_unit_type;
  u32 bitOffset2;
  u32 nSecondVbvDataSize;
  u32 nFirstVbvDataSize;
  u8 *pFirstReadPtr;
  u8 bSearch_St_Code;
  u8 bForceRetunFrame;
  u8 bExtSliceFlag;
  u8 bSliceFlag;
  u32 nOldVbvDataSize;
  u8 *pOldReadPtr;
  u32 bitOffset1;
  u32 ve_status_reg;
  H264Context *majorHCtx;
  H264Dec *h264Dec;
  H264DecCtx *h264DecCtx;
  u32 nValidSliceLen;
  VideoPicture *curFrmInfo;
  u32 realSliceLen;
  u8 *pNewReadPtr;
  u32 sliceLen;
  u32 sliceDataBits;
  s32 i;
  s32 ret;
  H264Context *hCtx;
  
  majorHCtx = (H264Context *)0x0;
  nal_unit_type = 0;
  ve_status_reg = 0;
  ret = 0;
  i = 0;
  bitOffset1 = 0;
  sliceDataBits = 0;
  sliceLen = 0;
  pOldReadPtr = (u8 *)0x0;
  nOldVbvDataSize = 0;
  pNewReadPtr = (u8 *)0x0;
  bSliceFlag = '\0';
  bExtSliceFlag = '\0';
  realSliceLen = 0;
  curFrmInfo = (VideoPicture *)0x0;
  bForceRetunFrame = '\0';
  bSearch_St_Code = '\0';
  pFirstReadPtr = (u8 *)0x0;
  nFirstVbvDataSize = 0;
  nSecondVbvDataSize = 0;
  h264Dec = (H264Dec *)pSelf[4].Init;
  if ((code)h264Dec->nDecStreamIndex == (code)0x0) {
    hCtx = h264Dec->pHContext;
    hCtx->nBufIndexOffset = 0;
  }
  else {
    hCtx = h264Dec->pMinorHContext;
    hCtx->nBufIndexOffset = 9;
  }
  if (hCtx == (H264Context *)0x0) {
    ret = 0;
  }
  else {
    hCtx->bEndOfStream = bEndOfStream;
    hCtx->nSystemTime = nCurrentTimeUs;
    hCtx->bSkipBFrameIfDelay = bSkipBFrameIfDelay;
    hCtx->bDecodeKeyFrameOnly = bDecodeKeyFrameOnly;
    h264DecCtx = (H264DecCtx *)pSelf;
    if (hCtx->nDecStep == '\0') {
      CdcVeReset((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
      H264InitFuncCtrlRegister(h264DecCtx);
      hCtx->bNeedCheckFbmNum = '\x01';
      if (hCtx->bDecExtraDataFlag == '\x01') {
        ret = H264ProcessExtraData(h264DecCtx,hCtx);
        if (ret != 0) {
          return ret;
        }
        CdcMemFlushCache(h264Dec->memops,hCtx->pExtraDataBuf,hCtx->nExtraDataLen);
        H264SetVbvParams(h264Dec,hCtx,hCtx->pExtraDataBuf,hCtx->pExtraDataBuf + 0x3ff,
                         hCtx->nExtraDataLen,7);
      }
      else {
        H264SetVbvParams(h264Dec,hCtx,hCtx->pVbvBase,hCtx->pVbvBase + ((ulong)hCtx->nVbvSize - 1),0,
                         7);
        ret = H264RequestBitstreamData(h264DecCtx,hCtx);
        if (ret != 0) {
          hCtx->nDecStep = '\x01';
          return ret;
        }
      }
      H264DecoderSetIsAvcFlag(h264DecCtx,hCtx);
      if ((hCtx->bDecExtraDataFlag == '\x01') || (hCtx->bIsAvc == '\0')) {
        hCtx->nDecStep = '\x02';
      }
      else {
        hCtx->nDecStep = '\x03';
      }
    }
    if (hCtx->nDecStep == '\x01') {
      if (hCtx->bNeedCheckFbmNum == '\x01') {
        hCtx->bNeedFindIFrm = hCtx->bNeedFindIFrm | bDecodeKeyFrameOnly;
        hCtx->bDecodeKeyFrameOnly = bDecodeKeyFrameOnly;
        if ((hCtx->pFbm != (Fbm *)0x0) && (iVar4 = FbmEmptyBufferNum(hCtx->pFbm), iVar4 == 0)) {
          if (((h264DecCtx->vconfig).bIsTvStream == 1) ||
             (sVar5 = H264HoldFrameBuffer(h264DecCtx,hCtx), sVar5 == 1)) {
            bForceRetunFrame = '\0';
            H264ProcessDecodeFrameBuffer(h264DecCtx,hCtx,'\0');
            hCtx->nRequestBufFailedNum = hCtx->nRequestBufFailedNum + '\x01';
            if (10 < hCtx->nRequestBufFailedNum) {
              bForceRetunFrame = '\x01';
              H264ProcessDecodeFrameBuffer(h264DecCtx,hCtx,'\x01');
              hCtx->nRequestBufFailedNum = '\0';
            }
          }
          return 4;
        }
        hCtx->nRequestBufFailedNum = '\0';
        if ((hCtx->pFbmScaledown != (Fbm *)0x0) &&
           (iVar4 = FbmEmptyBufferNum(hCtx->pFbmScaledown), iVar4 == 0)) {
          return 4;
        }
        hCtx->bNeedCheckFbmNum = '\0';
      }
      if ((((hCtx->vbvInfo).pVbvStreamData == (VideoStreamDataInfo *)0x0) &&
          ((hCtx->vbvInfo).nVbvDataSize < 5)) &&
         (ret = H264RequestBitstreamData(h264DecCtx,hCtx), ret != 0)) {
        return ret;
      }
      CdcVeReset((h264DecCtx->vconfig).veOpsS,(h264DecCtx->vconfig).pVeOpsSelf);
      H264InitFuncCtrlRegister(h264DecCtx);
      H264DecoderSetIsAvcFlag(h264DecCtx,hCtx);
      if ((hCtx->bDecExtraDataFlag == '\x01') || (hCtx->bIsAvc == '\0')) {
        hCtx->nDecStep = '\x02';
        hCtx->bFrameEndFlag = '\0';
      }
      else {
        hCtx->nDecStep = '\x03';
      }
    }
LAB_001233a8:
    do {
      do {
        bDecodeKeyFrameOnly_00 = (u8)bDecodeKeyFrameOnly;
        if (hCtx->nDecStep != '\x02') goto LAB_00123d6c;
        if ((h264DecCtx->vconfig).bIsTvStream == 1) {
          hCtx->bFrameEndFlag = '\x01';
        }
        else if ((((h264DecCtx->videoStreamInfo).bIsFramePackage == 0) &&
                 (hCtx->bFrameEndFlag == '\0')) &&
                ((bEndOfStream == 0 && (hCtx->bDecExtraDataFlag == '\0')))) {
          sVar3 = H264JudgeFrameEnd(h264DecCtx,hCtx);
          ret = (s32)sVar3;
          if ((ret < 0) && (hCtx->nDecStep = '\x01', h264Dec->pConfig->bIsFullFramePerPiece == 0)) {
            return 5;
          }
          hCtx->bFrameEndFlag = '\x01';
        }
        pOldReadPtr = (hCtx->vbvInfo).pReadPtr;
        nOldVbvDataSize = (hCtx->vbvInfo).nVbvDataSize;
        H264SearchStartcode(h264DecCtx,hCtx);
        ret = CdcVeWaitInterrupt((h264DecCtx->vconfig).veOpsS,(h264DecCtx->vconfig).pVeOpsSelf);
        if ((ret < 0) && ((h264DecCtx->vconfig).bIsTvStream == 1)) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: wait ve time out, %d\n\n",___gmon_start__,"cedarc",
                   "H264DecoderDecodeSbmStream",0x356,0x356);
          }
          if (((hCtx->frmBufInf).pCurPicturePtr != (H264PicInfo *)0x0) &&
             (((hCtx->frmBufInf).pCurPicturePtr)->pVPicture != (VideoPicture *)0x0)) {
            FbmReturnBuffer(hCtx->pFbm,((hCtx->frmBufInf).pCurPicturePtr)->pVPicture,0);
          }
          if ((hCtx->vbvInfo).pVbvStreamData != (VideoStreamDataInfo *)0x0) {
            SbmFlushStream((hCtx->vbvInfo).vbv,(hCtx->vbvInfo).pVbvStreamData);
            (hCtx->vbvInfo).pVbvStreamData = (VideoStreamDataInfo *)0x0;
            (hCtx->vbvInfo).nVbvDataSize = 0;
          }
          hCtx->nDecStep = '\x01';
          return 0;
        }
        H264CheckBsDmaBusy(h264DecCtx);
        ve_status_reg = H264VeIsr(h264DecCtx);
        if (ve_status_reg == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mhere1 error: ve_status_reg=%d\n\x1b[0m\n",
                   _GetBufferSize,"cedarc","H264DecoderDecodeSbmStream",0x36c,0);
          }
          CdcVeReset((h264DecCtx->vconfig).veOpsS,(h264DecCtx->vconfig).pVeOpsSelf);
          hCtx->nDecStep = '\x01';
          return 0;
        }
        H264UpdateDataPointer(h264DecCtx,hCtx,'\x01');
        if (pOldReadPtr + nOldVbvDataSize < (hCtx->vbvInfo).pVbvBufEnd) {
          uVar7 = (ulong)nOldVbvDataSize;
        }
        else {
          uVar7 = (ulong)nOldVbvDataSize - (ulong)hCtx->nVbvSize;
        }
        pNewReadPtr = pOldReadPtr + uVar7;
        if (((hCtx->vbvInfo).pReadPtr < pNewReadPtr) ||
           ((pOldReadPtr <= (hCtx->vbvInfo).pReadPtr && (pNewReadPtr < pOldReadPtr)))) {
          bitOffset1 = ((int)(hCtx->vbvInfo).pReadPtr - (int)(hCtx->vbvInfo).pVbvBuf) * 8;
          sliceDataBits = (hCtx->vbvInfo).nVbvDataSize << 3;
          if ((h264DecCtx->vconfig).bSecureosEn == 0) {
            nal_unit_type = (int)*(hCtx->vbvInfo).pReadPtr;
          }
          else {
            CdcMemRead(h264Dec->memops,&nal_unit_type,(hCtx->vbvInfo).pReadPtr,1);
          }
          nal_unit_type = nal_unit_type & 0x1f;
          if (6 < (hCtx->vbvInfo).nVbvDataSize) {
            H264SearchStartcode(h264DecCtx,hCtx);
            ret = CdcVeWaitInterrupt((h264DecCtx->vconfig).veOpsS,(h264DecCtx->vconfig).pVeOpsSelf);
            if ((ret < 0) && ((h264DecCtx->vconfig).bIsTvStream == 1)) {
              if (_GLOBAL_LOG_LEVEL < 4) {
                printf("%s: %s <%s:%u>: wait ve time out, %d\n\n",___gmon_start__,"cedarc",
                       "H264DecoderDecodeSbmStream",0x399,0x399);
              }
              if (((hCtx->frmBufInf).pCurPicturePtr != (H264PicInfo *)0x0) &&
                 (((hCtx->frmBufInf).pCurPicturePtr)->pVPicture != (VideoPicture *)0x0)) {
                FbmReturnBuffer(hCtx->pFbm,((hCtx->frmBufInf).pCurPicturePtr)->pVPicture,0);
              }
              if ((hCtx->vbvInfo).pVbvStreamData != (VideoStreamDataInfo *)0x0) {
                SbmFlushStream((hCtx->vbvInfo).vbv,(hCtx->vbvInfo).pVbvStreamData);
                (hCtx->vbvInfo).pVbvStreamData = (VideoStreamDataInfo *)0x0;
                (hCtx->vbvInfo).nVbvDataSize = 0;
              }
              hCtx->nDecStep = '\x01';
              return 0;
            }
            H264CheckBsDmaBusy(h264DecCtx);
            ve_status_reg = H264VeIsr(h264DecCtx);
            if (ve_status_reg == 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mhere2 error: ve_status_reg=%d\n\x1b[0m\n",
                       _GetBufferSize,"cedarc","H264DecoderDecodeSbmStream",0x3ae,0);
              }
              CdcVeReset((h264DecCtx->vconfig).veOpsS,(h264DecCtx->vconfig).pVeOpsSelf);
              hCtx->nDecStep = '\x01';
              return 0;
            }
            if ((ve_status_reg & 1) != 0) {
              bitOffset2 = H264GetbitOffset(h264DecCtx,'\x01');
              if (bitOffset2 < bitOffset1) {
                sliceDataBits = bitOffset1 - bitOffset2;
              }
              else {
                sliceDataBits = bitOffset2 - bitOffset1;
              }
            }
          }
          H264ConfigureEptbDetect(h264DecCtx,hCtx,sliceDataBits,'\x01');
          uVar6 = (*h264DecCtx->GetBits)(h264DecCtx,8);
          hCtx->nNalRefIdc = (uint)((uVar6 & 0x60) != 0);
          nal_unit_type = uVar6 & 0x1f;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: 1111 nal_unit_type=%d  slice size: %d\n",_cdc_malloc,"cedarc",
                   "H264DecoderDecodeSbmStream",0x3c4,nal_unit_type,sliceDataBits >> 3);
          }
          ret = H264ProcessNaluUnit(h264DecCtx,hCtx,(u8)nal_unit_type,sliceDataBits,
                                    h264Dec->nDecStreamIndex);
          hCtx->nByteLensCurFrame = hCtx->nByteLensCurFrame + (sliceDataBits >> 3);
          if ((ret == 3) || (ret == 1)) {
            H264UpdateDataPointer(h264DecCtx,hCtx,'\0');
            if (((hCtx->vbvInfo).nVbvDataSize < 5) &&
               ((hCtx->vbvInfo).pVbvStreamData != (VideoStreamDataInfo *)0x0)) {
              SbmFlushStream((hCtx->vbvInfo).vbv,(hCtx->vbvInfo).pVbvStreamData);
              (hCtx->vbvInfo).pVbvStreamData = (VideoStreamDataInfo *)0x0;
              (hCtx->vbvInfo).nVbvDataSize = 0;
            }
            hCtx->nDecStep = '\x04';
            goto LAB_00123d6c;
          }
          if (ret == 0xfb) {
            if ((nal_unit_type == 1) || (nal_unit_type == 5)) {
              bSliceFlag = '\x01';
            }
            else {
              bSliceFlag = '\0';
            }
            if ((h264Dec->nDecStreamIndex == '\x01') &&
               ((nal_unit_type == 0xe || (nal_unit_type == 0x14)))) {
              bExtSliceFlag = '\x01';
            }
            else {
              bExtSliceFlag = '\0';
            }
            if ((bSliceFlag == '\x01') || (bExtSliceFlag == '\x01')) {
              hCtx->bFrameEndFlag = '\0';
            }
            goto LAB_001233a8;
          }
          if ((ret != 0) && (ret != 0xfc)) {
            if (ret != 0xff) {
              if (ret == 4) {
                (hCtx->vbvInfo).pReadPtr = (hCtx->vbvInfo).pReadPtr + -4;
                if ((hCtx->vbvInfo).pReadPtr < (hCtx->vbvInfo).pVbvBuf) {
                  (hCtx->vbvInfo).pReadPtr = (hCtx->vbvInfo).pReadPtr + (hCtx->vbvInfo).nVbvDataSize
                  ;
                }
                (hCtx->vbvInfo).nVbvDataSize = (hCtx->vbvInfo).nVbvDataSize + 4;
                hCtx->nDecStep = '\x01';
              }
              else if (ret == 0xfa) {
                (hCtx->vbvInfo).pReadPtr = (hCtx->vbvInfo).pReadPtr + -4;
                if ((hCtx->vbvInfo).pReadPtr < (hCtx->vbvInfo).pVbvBuf) {
                  (hCtx->vbvInfo).pReadPtr = (hCtx->vbvInfo).pReadPtr + (hCtx->vbvInfo).nVbvDataSize
                  ;
                }
                (hCtx->vbvInfo).nVbvDataSize = (hCtx->vbvInfo).nVbvDataSize + 4;
                hCtx->nDecStep = '\x01';
                ret = 0;
              }
              return ret;
            }
            hCtx->nDecStep = '\x04';
            ret = 1;
            hCtx->nDecFrameStatus = '\x02';
            (hCtx->vbvInfo).pReadPtr = (hCtx->vbvInfo).pReadPtr + -4;
            if ((hCtx->vbvInfo).pReadPtr < (hCtx->vbvInfo).pVbvBuf) {
              (hCtx->vbvInfo).pReadPtr = (hCtx->vbvInfo).pReadPtr + (hCtx->vbvInfo).nVbvDataSize;
            }
            (hCtx->vbvInfo).nVbvDataSize = (hCtx->vbvInfo).nVbvDataSize + 4;
            goto LAB_00123d6c;
          }
          H264UpdateDataPointer(h264DecCtx,hCtx,'\0');
          if (ret == 0xfc) {
            if ((hCtx->frmBufInf).pCurPicturePtr != (H264PicInfo *)0x0) {
              hCtx->bPreDropFrame = '\x01';
              H264SortDisplayFrameOrder(h264DecCtx,hCtx,bDecodeKeyFrameOnly_00);
            }
            (hCtx->vbvInfo).nVbvDataSize = 0;
          }
        }
        else {
          (hCtx->vbvInfo).nVbvDataSize = 0;
        }
      } while (4 < (hCtx->vbvInfo).nVbvDataSize);
      if (hCtx->bDecExtraDataFlag == '\x01') {
        hCtx->bDecExtraDataFlag = '\0';
        hCtx->nDecStep = '\0';
        return 0;
      }
      if ((hCtx->vbvInfo).pVbvStreamData != (VideoStreamDataInfo *)0x0) {
        SbmFlushStream((hCtx->vbvInfo).vbv,(hCtx->vbvInfo).pVbvStreamData);
        (hCtx->vbvInfo).pVbvStreamData = (VideoStreamDataInfo *)0x0;
        (hCtx->vbvInfo).nVbvDataSize = 0;
      }
      ret = H264RequestBitstreamData(h264DecCtx,hCtx);
      if ((hCtx->bNeedFindPPS == 1) || (hCtx->bNeedFindSPS == 1)) {
        hCtx->bFrameEndFlag = '\0';
      }
    } while (ret == 0);
    hCtx->nDecStep = '\x01';
  }
  return ret;
LAB_00123d6c:
  if (hCtx->nDecStep != '\x03') goto LAB_00123d80;
  sliceLen = 0;
  if (realSliceLen == 0) {
    for (i = 0; i < hCtx->nNalLengthSize; i = i + 1) {
      sliceLen = sliceLen * 0x100;
      if ((h264DecCtx->vconfig).bSecureosEn == 0) {
        sliceLen = sliceLen + *(hCtx->vbvInfo).pReadPtr;
      }
      else {
        CdcMemRead(h264Dec->memops,&nValue,(hCtx->vbvInfo).pReadPtr,1);
        sliceLen = sliceLen + nValue;
      }
      (hCtx->vbvInfo).pReadPtr = (hCtx->vbvInfo).pReadPtr + 1;
      if ((hCtx->vbvInfo).pVbvBufEnd < (hCtx->vbvInfo).pReadPtr) {
        (hCtx->vbvInfo).pReadPtr = (hCtx->vbvInfo).pVbvBuf;
      }
    }
    (hCtx->vbvInfo).nVbvDataSize = (hCtx->vbvInfo).nVbvDataSize - hCtx->nNalLengthSize;
  }
  else {
    sliceLen = realSliceLen;
    realSliceLen = 0;
  }
  if (((uint)(hCtx->vbvInfo).nVbvDataSize < sliceLen) || (sliceLen == 0)) {
    sliceLen = (hCtx->vbvInfo).nVbvDataSize;
  }
  else {
    if ((h264DecCtx->vconfig).bSecureosEn == 0) {
      nal_unit_type = (int)*(hCtx->vbvInfo).pReadPtr;
    }
    else {
      CdcMemRead(h264Dec->memops,&nal_unit_type,(hCtx->vbvInfo).pReadPtr,1);
    }
    hCtx->nNalRefIdc = (uint)((nal_unit_type & 0x60U) != 0);
    nal_unit_type = nal_unit_type & 0x1f;
    if (nal_unit_type == 6) {
      H264CheckBsDmaBusy(h264DecCtx);
      CdcVeReset((h264DecCtx->vconfig).veOpsS,(h264DecCtx->vconfig).pVeOpsSelf);
    }
    realSliceLen = 0;
    if ((nal_unit_type == 7) &&
       (realSliceLen = H264SearchNaluSize(h264Dec,(hCtx->vbvInfo).pVbvBuf,(hCtx->vbvInfo).pReadPtr,
                                          (hCtx->vbvInfo).pVbvBufEnd,sliceLen),
       sliceLen <= realSliceLen)) {
      realSliceLen = 0;
    }
    H264ConfigureAvcRegister(h264DecCtx,hCtx,'\x01',sliceLen << 3);
    (*h264DecCtx->GetBits)(h264DecCtx,8);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 2222 nal_unit_type=%d  slice size: %d\n",_cdc_malloc,"cedarc",
             "H264DecoderDecodeSbmStream",0x47f,nal_unit_type,sliceLen);
    }
    ret = H264ProcessNaluUnit(h264DecCtx,hCtx,(u8)nal_unit_type,sliceLen << 3,
                              h264Dec->nDecStreamIndex);
    hCtx->nByteLensCurFrame = hCtx->nByteLensCurFrame + sliceLen;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>:  decode nalu return: %d \n",_cdc_malloc,"cedarc",
             "H264DecoderDecodeSbmStream",0x483,ret);
    }
    if (nal_unit_type == 6) {
      CdcVeReset((h264DecCtx->vconfig).veOpsS,(h264DecCtx->vconfig).pVeOpsSelf);
    }
    if ((ret == 3) || (ret == 1)) {
      (hCtx->vbvInfo).pReadPtr = (hCtx->vbvInfo).pReadPtr + sliceLen;
      if ((uint)(hCtx->vbvInfo).nVbvDataSize < sliceLen) {
        sliceLen = (hCtx->vbvInfo).nVbvDataSize;
      }
      (hCtx->vbvInfo).nVbvDataSize = (hCtx->vbvInfo).nVbvDataSize - sliceLen;
      if (((hCtx->vbvInfo).nVbvDataSize <= hCtx->nNalLengthSize) &&
         ((hCtx->vbvInfo).pVbvStreamData != (VideoStreamDataInfo *)0x0)) {
        SbmFlushStream((hCtx->vbvInfo).vbv,(hCtx->vbvInfo).pVbvStreamData);
        (hCtx->vbvInfo).pVbvStreamData = (VideoStreamDataInfo *)0x0;
        (hCtx->vbvInfo).nVbvDataSize = 0;
      }
      if ((hCtx->vbvInfo).pVbvBufEnd < (hCtx->vbvInfo).pReadPtr) {
        (hCtx->vbvInfo).pReadPtr =
             (hCtx->vbvInfo).pReadPtr +
             ~((long)(hCtx->vbvInfo).pVbvBufEnd - (long)(hCtx->vbvInfo).pVbvBuf);
      }
      hCtx->nDecStep = '\x04';
LAB_00123d80:
      if ((hCtx->nDecStep == '\x04') && ((ret == 3 || (ret == 1)))) {
        hCtx->nDecFrameCount = hCtx->nDecFrameCount + 1;
        if ((h264DecCtx->vconfig).bSetProcInfoEnable == 1) {
          uVar1 = (h264DecCtx->vconfig).nSetProcInfoFreq;
          uVar2 = 0;
          if (uVar1 != 0) {
            uVar2 = hCtx->nDecFrameCount / uVar1;
          }
          if (hCtx->nDecFrameCount == uVar2 * uVar1) {
            h264UpdateProcInfo(h264DecCtx,hCtx);
          }
        }
        if (((((hCtx->frmBufInf).pCurPicturePtr)->bDecErrorFlag == '\x01') &&
            ((h264DecCtx->vconfig).bThumbnailMode == 1)) &&
           ((h264DecCtx->vconfig).bDispErrorFrame == 0)) {
          ret = 0;
        }
        hCtx->nPrevFrmNumOffset = hCtx->nFrmNumOffset;
        hCtx->nPrevFrmNum = hCtx->nFrmNum;
        hCtx->nPrevPocMsb = hCtx->nPocMsb;
        hCtx->nPrevPocLsb = hCtx->nPocLsb;
        ((hCtx->frmBufInf).pCurPicturePtr)->nPictType = (uint)hCtx->nSliceType;
        if (hCtx->nNalRefIdc != 0) {
          hCtx->nPrevPocMsb = hCtx->nPocMsb;
          hCtx->nPrevPocLsb = hCtx->nPocLsb;
          H264ExecuteRefPicMarking(hCtx,hCtx->mmco,hCtx->nMmcoIndex);
        }
        if (hCtx->bFstField == '\x01') {
          ret = 0;
          hCtx->bNeedCheckFbmNum = '\0';
        }
        else {
          if (((((h264DecCtx->vconfig).bRotationEn == 1) ||
               ((h264DecCtx->vconfig).bScaleDownEn == 1)) || (hCtx->bYv12OutFlag == '\x01')) ||
             (hCtx->bNv21OutFlag == '\x01')) {
            curFrmInfo = ((hCtx->frmBufInf).pCurPicturePtr)->pScaleDownVPicture;
          }
          else {
            curFrmInfo = ((hCtx->frmBufInf).pCurPicturePtr)->pVPicture;
          }
          if (((h264DecCtx->vconfig).bDispErrorFrame == 0) &&
             (sVar5 = H264ProcessErrorFrame(h264DecCtx,hCtx), sVar5 != 0)) {
            return 2;
          }
          if (((hCtx->frmBufInf).pCurPicturePtr != (H264PicInfo *)0x0) &&
             (curFrmInfo != (VideoPicture *)0x0)) {
            ((hCtx->frmBufInf).pCurPicturePtr)->nDecFrameOrder = hCtx->nCurFrmNum;
            hCtx->nCurFrmNum = hCtx->nCurFrmNum + 1;
            H264CongigureDisplayParameters(h264DecCtx,hCtx);
            if (hCtx->bDropFrame == '\x01') {
              hCtx->bPreDropFrame = '\x01';
            }
            if ((h264DecCtx->videoStreamInfo).bIs3DStream == 0) {
              H264SortDisplayFrameOrder(h264DecCtx,hCtx,bDecodeKeyFrameOnly_00);
            }
            else {
              if (h264Dec->nDecStreamIndex == '\x01') {
                majorHCtx = h264Dec->pHContext;
                H264SortDisplayFrameOrder(h264DecCtx,majorHCtx,bDecodeKeyFrameOnly_00);
                H264SortDisplayFrameOrder(h264DecCtx,hCtx,bDecodeKeyFrameOnly_00);
              }
              else {
                h264Dec->pMajorRefFrame = (hCtx->frmBufInf).pCurPicturePtr;
              }
              h264Dec->nDecStreamIndex = '\x01' - h264Dec->nDecStreamIndex;
            }
          }
          hCtx->bNeedCheckFbmNum = '\x01';
        }
        hCtx->nDecStep = '\x01';
      }
      return ret;
    }
    if (((ret != 0) && (ret != 0xfb)) && (ret != 0xfc)) {
      if (ret != 0xff) {
        if (ret == 4) {
          (hCtx->vbvInfo).pReadPtr = (hCtx->vbvInfo).pReadPtr + -(long)hCtx->nNalLengthSize;
          if ((hCtx->vbvInfo).pReadPtr < (hCtx->vbvInfo).pVbvBuf) {
            (hCtx->vbvInfo).pReadPtr = (hCtx->vbvInfo).pReadPtr + (hCtx->vbvInfo).nVbvDataSize;
          }
          (hCtx->vbvInfo).nVbvDataSize = (hCtx->vbvInfo).nVbvDataSize + hCtx->nNalLengthSize;
          hCtx->nDecStep = '\x01';
        }
        else if (ret == 0xfa) {
          (hCtx->vbvInfo).pReadPtr = (hCtx->vbvInfo).pReadPtr + -(long)hCtx->nNalLengthSize;
          if ((hCtx->vbvInfo).pReadPtr < (hCtx->vbvInfo).pVbvBuf) {
            (hCtx->vbvInfo).pReadPtr = (hCtx->vbvInfo).pReadPtr + (hCtx->vbvInfo).nVbvDataSize;
          }
          (hCtx->vbvInfo).nVbvDataSize = (hCtx->vbvInfo).nVbvDataSize + hCtx->nNalLengthSize;
          hCtx->nDecStep = '\x01';
          ret = 0;
        }
        return ret;
      }
      hCtx->nDecStep = '\x04';
      ret = 1;
      hCtx->nDecFrameStatus = '\x02';
      (hCtx->vbvInfo).pReadPtr = (hCtx->vbvInfo).pReadPtr + -(long)hCtx->nNalLengthSize;
      if ((hCtx->vbvInfo).pReadPtr < (hCtx->vbvInfo).pVbvBuf) {
        (hCtx->vbvInfo).pReadPtr = (hCtx->vbvInfo).pReadPtr + (hCtx->vbvInfo).nVbvDataSize;
      }
      (hCtx->vbvInfo).nVbvDataSize = (hCtx->vbvInfo).nVbvDataSize + hCtx->nNalLengthSize;
      goto LAB_00123d80;
    }
  }
  if (realSliceLen == 0) {
    uVar1 = sliceLen;
  }
  else {
    uVar1 = realSliceLen;
  }
  (hCtx->vbvInfo).pReadPtr = (hCtx->vbvInfo).pReadPtr + uVar1;
  if (realSliceLen == 0) {
    nValidSliceLen = sliceLen;
  }
  else {
    nValidSliceLen = realSliceLen;
  }
  if ((uint)(hCtx->vbvInfo).nVbvDataSize < nValidSliceLen) {
    nValidSliceLen = (hCtx->vbvInfo).nVbvDataSize;
  }
  (hCtx->vbvInfo).nVbvDataSize = (hCtx->vbvInfo).nVbvDataSize - nValidSliceLen;
  if (realSliceLen != 0) {
    realSliceLen = sliceLen - realSliceLen;
  }
  if ((hCtx->vbvInfo).pVbvBufEnd < (hCtx->vbvInfo).pReadPtr) {
    (hCtx->vbvInfo).pReadPtr =
         (hCtx->vbvInfo).pReadPtr +
         ~((long)(hCtx->vbvInfo).pVbvBufEnd - (long)(hCtx->vbvInfo).pVbvBuf);
  }
  if (ret == 0xfc) {
    hCtx->bPreDropFrame = '\x01';
    H264SortDisplayFrameOrder(h264DecCtx,hCtx,bDecodeKeyFrameOnly_00);
  }
  if ((hCtx->vbvInfo).nVbvDataSize <= hCtx->nNalLengthSize) {
    if ((hCtx->vbvInfo).pVbvStreamData != (VideoStreamDataInfo *)0x0) {
      SbmFlushStream((hCtx->vbvInfo).vbv,(hCtx->vbvInfo).pVbvStreamData);
      (hCtx->vbvInfo).pVbvStreamData = (VideoStreamDataInfo *)0x0;
      (hCtx->vbvInfo).nVbvDataSize = 0;
    }
    ret = H264RequestBitstreamData(h264DecCtx,hCtx);
    if (ret != 0) {
      hCtx->nDecStep = '\x01';
      return ret;
    }
  }
  goto LAB_00123d6c;
}

