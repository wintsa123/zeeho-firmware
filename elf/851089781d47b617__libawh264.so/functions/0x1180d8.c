// 功能：功能未能确认；可见对 H264ProcessExtraData2、CdcVeReset 的调用。
// rea decompile_all
// name: H264DecoderDecodeSbmFrame
// address: 0x1180d8
// body: available
// range: 0x1180d8-0x11906b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x118888 to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int H264DecoderDecodeSbmFrame
              (DecoderInterface *pSelf,s32 bEndOfStream,s32 bDecodeKeyFrameOnly,
              s32 bSkipBFrameIfDelay,int64_t nCurrentTimeUs)

{
  u32 sliceLen_00;
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  u8 uVar5;
  int iVar6;
  s32 sVar7;
  H264Dec *h264Dec_00;
  FramePicInfo *pFVar8;
  VideoStreamDataInfo *pDataInfo;
  int64_t nCurrentTimeUs_local;
  s32 bSkipBFrameIfDelay_local;
  s32 bDecodeKeyFrameOnly_local;
  s32 bEndOfStream_local;
  DecoderInterface *pSelf_local;
  H264Context *majorHCtx;
  FramePicInfo *pFramePic;
  VideoStreamDataInfo *pStream;
  u32 nCurNaluIdx;
  FramePicInfo *pCurStreamFrame;
  u8 bIsFullFrame;
  u32 sliceLen;
  u8 bExtSliceFlag;
  u8 bSliceFlag;
  u8 bForceRetunFrame;
  s32 nal_unit_type;
  H264Dec *h264Dec;
  H264DecCtx *h264DecCtx;
  VideoPicture *curFrmInfo;
  s32 ret;
  H264Context *hCtx;
  
  ret = 0;
  h264Dec_00 = (H264Dec *)pSelf[4].Init;
  if (h264Dec_00->nDecStreamIndex == '\0') {
    hCtx = h264Dec_00->pHContext;
    hCtx->nBufIndexOffset = 0;
  }
  else {
    hCtx = h264Dec_00->pMinorHContext;
    hCtx->nBufIndexOffset = 9;
  }
  if (hCtx == (H264Context *)0x0) {
    return 0;
  }
  hCtx->bEndOfStream = bEndOfStream;
  hCtx->nSystemTime = nCurrentTimeUs;
  hCtx->bSkipBFrameIfDelay = bSkipBFrameIfDelay;
  hCtx->bDecodeKeyFrameOnly = bDecodeKeyFrameOnly;
  if (hCtx->nDecStep == '\0') {
    if (hCtx->bDecExtraDataFlag == '\x01') {
      ret = H264ProcessExtraData2((H264DecCtx *)pSelf,hCtx);
      if (ret == -1) {
        return -1;
      }
      hCtx->bDecExtraDataFlag = '\0';
    }
    CdcVeReset((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
    H264InitFuncCtrlRegister((H264DecCtx *)pSelf);
    hCtx->bNeedCheckFbmNum = '\x01';
    if (hCtx->pVbv->bUseNewVeMemoryProgram == 0) {
      H264SetVbvParams(h264Dec_00,hCtx,hCtx->pVbvBase,hCtx->pVbvBase + ((ulong)hCtx->nVbvSize - 1),0
                       ,7);
    }
    hCtx->nDecStep = '\x01';
  }
  if (hCtx->nDecStep == '\x01') {
    if (hCtx->bNeedCheckFbmNum == '\x01') {
      hCtx->bNeedFindIFrm = hCtx->bNeedFindIFrm | bDecodeKeyFrameOnly;
      hCtx->bDecodeKeyFrameOnly = bDecodeKeyFrameOnly;
      if ((hCtx->pFbm != (Fbm *)0x0) && (iVar6 = FbmEmptyBufferNum(hCtx->pFbm), iVar6 == 0)) {
        if ((*(int *)((long)&pSelf[2].GetFbmNum + 4) == 1) ||
           (sVar7 = H264HoldFrameBuffer((H264DecCtx *)pSelf,hCtx), sVar7 == 1)) {
          H264ProcessDecodeFrameBuffer((H264DecCtx *)pSelf,hCtx,'\0');
          hCtx->nRequestBufFailedNum = hCtx->nRequestBufFailedNum + '\x01';
          if (10 < hCtx->nRequestBufFailedNum) {
            H264ProcessDecodeFrameBuffer((H264DecCtx *)pSelf,hCtx,'\x01');
            hCtx->nRequestBufFailedNum = '\0';
          }
        }
        return 4;
      }
      hCtx->nRequestBufFailedNum = '\0';
      if ((hCtx->pFbmScaledown != (Fbm *)0x0) &&
         (iVar6 = FbmEmptyBufferNum(hCtx->pFbmScaledown), iVar6 == 0)) {
        return 4;
      }
      hCtx->bNeedCheckFbmNum = '\0';
      hCtx->bNeedCheckFrameFull = '\x01';
    }
    if (hCtx->bNeedCheckFrameFull == '\x01') {
      if ((hCtx->pCurStreamFrame == (FramePicInfo *)0x0) &&
         (uVar5 = H264DetectIsFullFrame((H264DecCtx *)pSelf,hCtx), uVar5 == '\0')) {
        return 5;
      }
      hCtx->bNeedCheckFrameFull = '\0';
    }
    if ((hCtx->pCurStreamFrame == (FramePicInfo *)0x0) &&
       (ret = H264RequestOneFrameStream((H264DecCtx *)pSelf,hCtx), ret != 0)) {
      return ret;
    }
    CdcVeReset((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
    H264InitFuncCtrlRegister((H264DecCtx *)pSelf);
    hCtx->nDecStep = '\a';
  }
  do {
    uVar5 = (u8)bDecodeKeyFrameOnly;
    if (hCtx->nDecStep != '\a') {
LAB_00118cd8:
      if ((hCtx->nDecStep == '\x04') && ((ret == 3 || (ret == 1)))) {
        hCtx->nDecFrameCount = hCtx->nDecFrameCount + 1;
        if (*(int *)((long)&pSelf[2].GetPerformInfo + 4) == 1) {
          uVar1 = *(uint *)&pSelf[3].Init;
          uVar2 = 0;
          if (uVar1 != 0) {
            uVar2 = hCtx->nDecFrameCount / uVar1;
          }
          if (hCtx->nDecFrameCount == uVar2 * uVar1) {
            h264UpdateProcInfo((H264DecCtx *)pSelf,hCtx);
          }
        }
        if (((((hCtx->frmBufInf).pCurPicturePtr)->bDecErrorFlag == '\x01') &&
            (*(int *)&pSelf[1].Decode == 1)) && (*(int *)&pSelf[1].SetExtraScaleInfo == 0)) {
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
          if (((*(int *)((long)&pSelf[1].Reset + 4) == 1) || (*(int *)&pSelf[1].Reset == 1)) ||
             ((hCtx->bYv12OutFlag == '\x01' || (hCtx->bNv21OutFlag == '\x01')))) {
            curFrmInfo = ((hCtx->frmBufInf).pCurPicturePtr)->pScaleDownVPicture;
          }
          else {
            curFrmInfo = ((hCtx->frmBufInf).pCurPicturePtr)->pVPicture;
          }
          if ((*(int *)&pSelf[1].SetExtraScaleInfo == 0) &&
             (sVar7 = H264ProcessErrorFrame((H264DecCtx *)pSelf,hCtx), sVar7 != 0)) {
            return 2;
          }
          if (((hCtx->frmBufInf).pCurPicturePtr != (H264PicInfo *)0x0) &&
             (curFrmInfo != (VideoPicture *)0x0)) {
            ((hCtx->frmBufInf).pCurPicturePtr)->nDecFrameOrder = hCtx->nCurFrmNum;
            hCtx->nCurFrmNum = hCtx->nCurFrmNum + 1;
            H264CongigureDisplayParameters((H264DecCtx *)pSelf,hCtx);
            if (hCtx->bDropFrame == '\x01') {
              hCtx->bPreDropFrame = '\x01';
            }
            if (*(int *)&pSelf[3].Destroy == 0) {
              H264SortDisplayFrameOrder((H264DecCtx *)pSelf,hCtx,uVar5);
            }
            else {
              if (h264Dec_00->nDecStreamIndex == '\x01') {
                H264SortDisplayFrameOrder((H264DecCtx *)pSelf,h264Dec_00->pHContext,uVar5);
                H264SortDisplayFrameOrder((H264DecCtx *)pSelf,hCtx,uVar5);
              }
              else {
                h264Dec_00->pMajorRefFrame = (hCtx->frmBufInf).pCurPicturePtr;
              }
              h264Dec_00->nDecStreamIndex = '\x01' - h264Dec_00->nDecStreamIndex;
            }
          }
          hCtx->bNeedCheckFbmNum = '\x01';
        }
        hCtx->nDecStep = '\x01';
      }
      return ret;
    }
    if ((hCtx->pCurStreamFrame == (FramePicInfo *)0x0) &&
       (sVar7 = H264RequestOneFrameStream((H264DecCtx *)pSelf,hCtx), sVar7 != 0)) {
      return sVar7;
    }
    pFVar8 = hCtx->pCurStreamFrame;
    uVar1 = (hCtx->vbvInfo).nCurNaluIdx;
    sliceLen_00 = pFVar8->pNaluInfoList[uVar1].nDataSize;
    (hCtx->vbvInfo).pReadPtr = (u8 *)pFVar8->pNaluInfoList[uVar1].pDataBuf;
    iVar6 = pFVar8->pNaluInfoList[uVar1].nType;
    if (iVar6 == 7) {
      pDataInfo = SbmRequestStream((hCtx->vbvInfo).vbv);
      if (pDataInfo == (VideoStreamDataInfo *)0x0) {
        SbmReturnStream((hCtx->vbvInfo).vbv,(VideoStreamDataInfo *)hCtx->pCurStreamFrame);
        hCtx->pCurStreamFrame = (FramePicInfo *)0x0;
        return 5;
      }
      if (*(int *)pDataInfo->pData != 8) {
        SbmFlushStream((hCtx->vbvInfo).vbv,(VideoStreamDataInfo *)hCtx->pCurStreamFrame);
        hCtx->pCurStreamFrame = (FramePicInfo *)0x0;
        SbmReturnStream((hCtx->vbvInfo).vbv,pDataInfo);
        return 0;
      }
      SbmReturnStream((hCtx->vbvInfo).vbv,pDataInfo);
    }
    hCtx->nNalRefIdc = pFVar8->pNaluInfoList[uVar1].nNalRefIdc;
    H264DecodeProcessData((H264DecCtx *)pSelf,hCtx,(u8)iVar6,sliceLen_00,*(u8 *)&pSelf[4].Decode);
    (*pSelf[4].Destroy)(pSelf);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 2222 nal_unit_type=%d,  slice size: %d, nalRefIdc = %d\n",_cdc_malloc,
             "cedarc","H264DecoderDecodeSbmFrame",0x5be,iVar6,sliceLen_00,hCtx->nNalRefIdc);
    }
    ret = H264ProcessNaluUnit((H264DecCtx *)pSelf,hCtx,(u8)iVar6,sliceLen_00 << 3,
                              h264Dec_00->nDecStreamIndex);
    hCtx->nByteLensCurFrame = hCtx->nByteLensCurFrame + sliceLen_00;
    if ((iVar6 == 6) && (*(char *)&pSelf[4].Decode == '\0')) {
      CdcVeReset((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
    }
    if ((ret == 3) || (ret == 1)) {
      if ((hCtx->vbvInfo).nCurNaluIdx != hCtx->pCurStreamFrame->nCurNaluIdx + -1) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m*** something is erro, nCurNaluIdx = %d, totalNalu = %d\x1b[0m\n"
                 ,_GetBufferSize,"cedarc","H264DecoderDecodeSbmFrame",0x5cf,
                 (ulong)(uint)(hCtx->vbvInfo).nCurNaluIdx,
                 (ulong)(hCtx->pCurStreamFrame->nCurNaluIdx - 1));
        }
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (hCtx->pCurStreamFrame != (FramePicInfo *)0x0) {
        SbmFlushStream((hCtx->vbvInfo).vbv,(VideoStreamDataInfo *)hCtx->pCurStreamFrame);
        hCtx->pCurStreamFrame = (FramePicInfo *)0x0;
      }
      hCtx->nDecStep = '\x04';
      goto LAB_00118cd8;
    }
    if (hCtx->bIsAvc == '\0') {
      if (ret == 0xfb) {
        if ((iVar6 == 1) || (iVar6 == 5)) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        if ((h264Dec_00->nDecStreamIndex == '\x01') && ((iVar6 == 0xe || (iVar6 == 0x14)))) {
          bVar4 = true;
        }
        else {
          bVar4 = false;
        }
        if ((bVar3) || (bVar4)) {
          hCtx->bFrameEndFlag = '\0';
        }
      }
      else if ((ret != 0) && (ret != 0xfc)) {
        if (ret != 0xff) {
          if (ret == 4) {
            hCtx->nDecStep = '\x01';
          }
          else if (ret == 0xfa) {
            hCtx->nDecStep = '\x01';
            ret = 0;
          }
          return ret;
        }
        hCtx->nDecStep = '\x04';
        ret = 1;
        hCtx->nDecFrameStatus = '\x02';
        if (hCtx->pCurStreamFrame != (FramePicInfo *)0x0) {
          SbmReturnStream((hCtx->vbvInfo).vbv,(VideoStreamDataInfo *)hCtx->pCurStreamFrame);
          hCtx->pCurStreamFrame = (FramePicInfo *)0x0;
        }
        goto LAB_00118cd8;
      }
    }
    else if (((ret != 0) && (ret != 0xfb)) && (ret != 0xfc)) {
      if (ret != 0xff) {
        if (ret == 4) {
          hCtx->nDecStep = '\x01';
        }
        else if (ret == 0xfa) {
          hCtx->nDecStep = '\x01';
          ret = 0;
        }
        return ret;
      }
      hCtx->nDecStep = '\x04';
      ret = 1;
      hCtx->nDecFrameStatus = '\x02';
      if (hCtx->pCurStreamFrame != (FramePicInfo *)0x0) {
        SbmReturnStream((hCtx->vbvInfo).vbv,(VideoStreamDataInfo *)hCtx->pCurStreamFrame);
        hCtx->pCurStreamFrame = (FramePicInfo *)0x0;
      }
      goto LAB_00118cd8;
    }
    if (ret == 0xfc) {
      if ((hCtx->frmBufInf).pCurPicturePtr != (H264PicInfo *)0x0) {
        hCtx->bPreDropFrame = '\x01';
        H264SortDisplayFrameOrder((H264DecCtx *)pSelf,hCtx,uVar5);
      }
      if (hCtx->pCurStreamFrame != (FramePicInfo *)0x0) {
        SbmFlushStream((hCtx->vbvInfo).vbv,(VideoStreamDataInfo *)hCtx->pCurStreamFrame);
        hCtx->pCurStreamFrame = (FramePicInfo *)0x0;
      }
      hCtx->nDecStep = '\x01';
      return 0;
    }
    (hCtx->vbvInfo).nCurNaluIdx = (hCtx->vbvInfo).nCurNaluIdx + 1;
    if (hCtx->pCurStreamFrame->nCurNaluIdx <= (hCtx->vbvInfo).nCurNaluIdx) {
      if (hCtx->pCurStreamFrame != (FramePicInfo *)0x0) {
        SbmFlushStream((hCtx->vbvInfo).vbv,(VideoStreamDataInfo *)hCtx->pCurStreamFrame);
        hCtx->pCurStreamFrame = (FramePicInfo *)0x0;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: the curFrameSteam can not decode one frame\n",_cdc_malloc,"cedarc",
               "H264DecoderDecodeSbmFrame",0x63a);
      }
    }
  } while( true );
}

