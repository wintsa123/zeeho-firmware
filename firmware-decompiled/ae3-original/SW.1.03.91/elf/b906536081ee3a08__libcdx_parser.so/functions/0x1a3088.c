// 功能：功能未能确认；可见对 CdxStreamRead、MpgStatusInitParamsProcess 的调用。
// rea decompile_all
// name: MpgRead
// address: 0x1a3088
// body: available
// range: 0x1a3088-0x1a3eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int16 MpgRead(CdxMpgParserT *MpgParser)

{
  cdx_uint8 *pcVar1;
  cdx_uint8 *pcVar2;
  cdx_uint8 cVar3;
  byte bVar4;
  cdx_int16 cVar5;
  cdx_uint32 cVar6;
  cdx_int64 cVar7;
  CdxMpgParserT *MpgParser_local;
  cdx_int16 nRet;
  cdx_int64 nPacketLength;
  cdx_uint32 nCurPtsHigh;
  cdx_uint32 nCurPtsLow;
  cdx_uint32 nCurScrHigh;
  cdx_uint32 nCurScrLow;
  cdx_bool flag4;
  cdx_bool flag3;
  cdx_bool flag2;
  cdx_bool flag1;
  cdx_int64 nRemainDataLen;
  cdx_int64 nOrgPacketLen;
  cdx_int32 nSize;
  cdx_uint32 nNext32bits;
  MpgParserContextT *mMpgParserCxt;
  cdx_uint8 nSubStreamId;
  cdx_uint32 nCheckPackSize;
  cdx_uint32 nCurId;
  cdx_bool bDecodeOneSubPicFlag;
  cdx_bool bHasScrFlag;
  cdx_bool bHasPtsFlag;
  cdx_uint8 *pCurPacketPtr;
  cdx_uint8 *pCurPtr;
  cdx_uint8 *pBuf1;
  
  pBuf1 = (cdx_uint8 *)0x0;
  pCurPtr = (cdx_uint8 *)0x0;
  pCurPacketPtr = (cdx_uint8 *)0x0;
  bHasPtsFlag = 0;
  bHasScrFlag = 0;
  bDecodeOneSubPicFlag = 0;
  nCurScrLow = 0;
  nCurScrHigh = 0;
  nCurPtsLow = 0;
  nCurPtsHigh = 0;
  nNext32bits = 0;
  nCurId = 0;
  nSize = 0;
  nCheckPackSize = 0;
  nPacketLength = 0;
  nOrgPacketLen = 0;
  nRemainDataLen = 0;
  nSubStreamId = '\0';
  nRet = 0;
  mMpgParserCxt = MpgParser->pMpgParserContext;
  if (mMpgParserCxt->bIsPsFlag == '\0') {
    cVar6 = CdxStreamRead(mMpgParserCxt->pStreamT,(mMpgParserCxt->mDataChunkT).pStartAddr,0x8000);
    if ((int)cVar6 < 1) {
      cVar5 = -1;
    }
    else {
      (mMpgParserCxt->mDataChunkT).nUpdateSize = cVar6;
      (mMpgParserCxt->mDataChunkT).bWaitingUpdateFlag = 1;
LAB_001a3ea0:
      cVar5 = 0;
    }
    return cVar5;
  }
  if (MpgParser->bHasChangedStatus != 0) {
    MpgStatusInitParamsProcess(MpgParser);
    if (mMpgParserCxt->bHasNvpackFlag == 1) {
      MpgParser->bForbidSwitchScr = 1;
    }
    else {
      MpgParser->bForbidSwitchScr = 0;
    }
    MpgParser->bHasChangedStatus = 0;
  }
LAB_001a3158:
  do {
    while( true ) {
      if ((mMpgParserCxt->mDataChunkT).bWaitingUpdateFlag != 0) {
        return 1;
      }
      (mMpgParserCxt->mDataChunkT).nUpdateSize = 0;
      (mMpgParserCxt->mDataChunkT).nSegmentNum = 0;
      (mMpgParserCxt->mDataChunkT).bHasPtsFlag = 0;
      cVar3 = MpgReadParserReadData(MpgParser);
      if (cVar3 == '\0') {
        return -1;
      }
      bVar4 = MpgReadJudgeNextDataType(MpgParser);
      nRet = (cdx_int16)bVar4;
      if (nRet != 1) break;
      nCheckPackSize = nCheckPackSize + 0x40000;
      if (0x1fffff < nCheckPackSize) {
        return -1;
      }
    }
    nCheckPackSize = 0;
    pCurPtr = (mMpgParserCxt->mDataChunkT).pReadPtr;
    pBuf1 = pCurPtr;
    if (mMpgParserCxt->nCheckStatus != 1) goto LAB_001a3254;
LAB_001a3310:
    while (cVar6 = MpgOpenShowDword(pCurPtr), cVar6 != 0x1bb) {
LAB_001a3434:
      nNext32bits = MpgOpenShowDword(pCurPtr);
      pBuf1 = MpgReadJudgePacket(MpgParser,pCurPtr,nNext32bits,&nRet);
      if (nRet == 0) {
        pCurPtr = pBuf1;
        goto LAB_001a3254;
      }
      if (nRet == 1) {
        pCurPtr = pBuf1;
      }
      else {
        if ((mMpgParserCxt->mDataChunkT).pEndPtr < pCurPtr + 6) goto LAB_001a34b4;
        if ((mMpgParserCxt->mDataChunkT).nUpdateSize == 0) {
          nCurId = nNext32bits;
        }
        else if (nNext32bits != (mMpgParserCxt->mDataChunkT).nId) {
          (mMpgParserCxt->mDataChunkT).bWaitingUpdateFlag = 1;
          return 0;
        }
        pcVar1 = pCurPtr + 4;
        bHasPtsFlag = 0;
        nOrgPacketLen = (cdx_int64)(int)(uint)CONCAT11(*pcVar1,pCurPtr[5]);
        pCurPtr = pcVar1;
        if (mMpgParserCxt->bIsISO11172Flag == 0) {
          pCurPtr = MpgReadProcessNonISO11172
                              (MpgParser,pcVar1,&nRet,&nPacketLength,&nCurPtsLow,&nCurPtsHigh);
        }
        else {
          pCurPtr = MpgReadProcessIsISO11172
                              (MpgParser,pcVar1,&nRet,&nPacketLength,&nCurPtsLow,&nCurPtsHigh);
        }
        pcVar1 = pCurPtr;
        if (nRet == 1) {
          bHasPtsFlag = 1;
        }
        pCurPacketPtr = pCurPtr;
        nSubStreamId = *pCurPtr;
        pcVar2 = pCurPtr;
        if (nPacketLength < 0) goto LAB_001a3da0;
        pcVar2 = pCurPtr + nPacketLength;
        if (((MpgParser->bFfrrStatusFlag == 0) && (nSubStreamId = *pCurPtr, nNext32bits == 0x1bd))
           && ((mMpgParserCxt->mDataChunkT).nId == 0x1bd)) {
          if ((nSubStreamId < 0x20) || (0x3f < nSubStreamId)) {
            flag1 = 0;
          }
          else {
            flag1 = 1;
          }
          if (((mMpgParserCxt->mDataChunkT).nSubId < 0x20) ||
             (0x3f < (mMpgParserCxt->mDataChunkT).nSubId)) {
            flag2 = 0;
          }
          else {
            flag2 = 1;
          }
          if ((flag1 == 0) || (flag2 != 0)) {
            flag3 = 0;
          }
          else {
            flag3 = 1;
          }
          if ((flag1 == 0) && (flag2 != 0)) {
            flag4 = 1;
          }
          else {
            flag4 = 0;
          }
          if (((flag3 != 0) || (flag4 != 0)) && ((mMpgParserCxt->mDataChunkT).nUpdateSize != 0)) {
            (mMpgParserCxt->mDataChunkT).bWaitingUpdateFlag = 1;
            return 0;
          }
        }
        if ((mMpgParserCxt->mDataChunkT).pEndPtr < pcVar2) {
          pCurPtr = pcVar2;
          nRet = MpgReadNotEnoughData(MpgParser);
          if (nRet == 1) {
            return 0;
          }
          if (nRet == -1) {
            return -1;
          }
          pCurPtr = (mMpgParserCxt->mDataChunkT).pReadPtr;
          pBuf1 = pCurPtr;
          if (mMpgParserCxt->nCheckStatus != 1) goto LAB_001a3224;
        }
        else {
          if ((nCurId == mMpgParserCxt->nAudioId) && (mMpgParserCxt->nAudioId == 0x1bd)) {
            flag1 = 1;
          }
          else {
            flag1 = 0;
          }
          flag2 = (cdx_bool)((nCurId & 0xe0) == 0xc0);
          if ((flag1 == 0) && (flag2 == 0)) {
LAB_001a3940:
            pCurPtr = pcVar2;
            if (((mMpgParserCxt->mDataChunkT).nUpdateSize != 0) && (bHasPtsFlag != 0)) {
              (mMpgParserCxt->mDataChunkT).bWaitingUpdateFlag = 1;
              return 0;
            }
            if ((((bHasScrFlag != 0) && (mMpgParserCxt->bHasInitAVSFlag != 0)) && (bHasPtsFlag != 0)
                ) && ((MpgParser->bForbidSwitchScr == 0 && (mMpgParserCxt->bGetRightPtsFlag == 1))))
            {
              MpgReadCheckScrPts(MpgParser,nCurId,nCurScrLow,nCurScrHigh,nCurPtsLow,nCurPtsHigh);
            }
            while (((bHasPtsFlag != 0 && (mMpgParserCxt->bHasInitAVSFlag != 0)) &&
                   (mMpgParserCxt->bSwitchScrOverFlag == 0))) {
              (mMpgParserCxt->mDataChunkT).bHasPtsFlag = 1;
              cVar6 = MpgTimePts2Ms(nCurPtsLow >> 1 | nCurPtsHigh << 0x1f,mMpgParserCxt->nBaseSCR,
                                    mMpgParserCxt->nBaseTime);
              (mMpgParserCxt->mDataChunkT).nPts = cVar6;
              if ((mMpgParserCxt->bFstValidPtsFlag == '\x01') &&
                 ((mMpgParserCxt->mDataChunkT).nPts < mMpgParserCxt->nBasePts)) {
                mMpgParserCxt->nBasePts = (mMpgParserCxt->mDataChunkT).nPts;
              }
              mMpgParserCxt->bFstValidPtsFlag = '\0';
              if ((mMpgParserCxt->bPreviewModeFlag != '\0') ||
                 (mMpgParserCxt->nBasePts <= (mMpgParserCxt->mDataChunkT).nPts)) {
                if ((mMpgParserCxt->bHasNvpackFlag == 1) && (MpgParser->bForbidSwitchScr == 1)) {
                  MpgParser->bForbidSwitchScr = 0;
                  mMpgParserCxt->nPreSCR = nCurScrLow >> 1 | nCurScrHigh << 0x1f;
                }
                (mMpgParserCxt->mDataChunkT).nPts =
                     (mMpgParserCxt->mDataChunkT).nPts - mMpgParserCxt->nBasePts;
                if ((MpgParser->nTotalTimeLength != 0) &&
                   (MpgParser->nTotalTimeLength <= (mMpgParserCxt->mDataChunkT).nPts)) {
                  (mMpgParserCxt->mDataChunkT).nPts = 0xffffffff;
                  (mMpgParserCxt->mDataChunkT).bHasPtsFlag = 0;
                  pcVar2 = pCurPtr;
                  if (mMpgParserCxt->bGetRightPtsFlag == 0) goto LAB_001a3da0;
                }
                if ((mMpgParserCxt->bGetRightPtsFlag == 0) &&
                   (mMpgParserCxt->nDisplayTime < mMpgParserCxt->nFileTimeLength)) {
                  bVar4 = MpgStatusSelectSuitPts(MpgParser);
                  nRet = (cdx_int16)bVar4;
                  if (nRet == 1) {
                    nRet = 1;
                    goto LAB_001a3158;
                  }
                  if (nRet == 2) {
                    return -1;
                  }
                  mMpgParserCxt->nPreSCR = nCurScrLow >> 1 | nCurScrHigh << 0x1f;
                }
                if ((nCurId == mMpgParserCxt->nVideoId) &&
                   (mMpgParserCxt->nPreVideoMaxPts < (mMpgParserCxt->mDataChunkT).nPts)) {
                  mMpgParserCxt->nPreVideoMaxPts = (mMpgParserCxt->mDataChunkT).nPts;
                }
                goto LAB_001a3cd8;
              }
              (mMpgParserCxt->mDataChunkT).bHasPtsFlag = 0;
              bHasPtsFlag = 0;
            }
            if ((mMpgParserCxt->bGetRightPtsFlag != 0) ||
               (pcVar2 = pCurPtr, mMpgParserCxt->nFileTimeLength <= mMpgParserCxt->nDisplayTime)) {
LAB_001a3cd8:
              nRet = MpgReadAddPacketIntoArray
                               (MpgParser,nCurId,nSubStreamId,pCurPacketPtr,nPacketLength,
                                nOrgPacketLen,bHasPtsFlag);
              pcVar2 = pCurPtr;
              if (nRet == -1) {
                if ((bHasPtsFlag != 0) && ((mMpgParserCxt->mDataChunkT).nUpdateSize != 0)) {
                  (mMpgParserCxt->mDataChunkT).bWaitingUpdateFlag = 1;
                  return 0;
                }
              }
              else if (nRet == 0) {
                bDecodeOneSubPicFlag = 1;
              }
              else if (nRet == 1) {
                bDecodeOneSubPicFlag = 0;
              }
            }
          }
          else if (MpgParser->bFfrrStatusFlag != 1) {
            if (MpgParser->bChangeAudioFlag == '\x01') {
              if ((MpgParser->bDiscardAud == 0) && (bHasPtsFlag != 0)) {
                if (((uint)*pCurPtr == mMpgParserCxt->nAudioStreamId) && (flag1 != 0)) {
                  MpgParser->bChangeAudioFlag = '\0';
                }
                else if ((nCurId == mMpgParserCxt->nAudioId) && (flag2 != 0)) {
                  MpgParser->bChangeAudioFlag = '\0';
                }
              }
              if (MpgParser->bChangeAudioFlag == '\x01') goto LAB_001a3da0;
            }
            pCurPtr = pcVar2;
            pCurPacketPtr = MpgReadProcessAudioPacket(MpgParser,nCurId,pcVar1,&nPacketLength);
            pcVar2 = pCurPtr;
            if (pCurPacketPtr != (cdx_uint8 *)0x0) {
              if ((mMpgParserCxt->mDataChunkT).bWaitingUpdateFlag == 1) {
                return 0;
              }
              goto LAB_001a3940;
            }
          }
LAB_001a3da0:
          pCurPtr = pcVar2;
          (mMpgParserCxt->mDataChunkT).pReadPtr = pCurPtr;
          if (((0x7fff < (mMpgParserCxt->mDataChunkT).nUpdateSize) ||
              (0x1f < (mMpgParserCxt->mDataChunkT).nSegmentNum)) || (bDecodeOneSubPicFlag == 1)) {
            (mMpgParserCxt->mDataChunkT).bWaitingUpdateFlag = 1;
            return 0;
          }
          nRemainDataLen = (long)(mMpgParserCxt->mDataChunkT).pEndPtr - (long)pCurPtr;
          if (nRemainDataLen < 0x800) goto LAB_001a34b4;
          pCurPtr = MpgReadFindStartCode(MpgParser,&nRet);
          pBuf1 = pCurPtr;
          if (nRet == 0) goto LAB_001a3254;
          if (nRet != 1) goto LAB_001a3ea0;
        }
      }
    }
    if (((mMpgParserCxt->bHasNvpackFlag == 1) && (mMpgParserCxt->bFindNvpackFlag == 0)) &&
       (mMpgParserCxt->bGetRightPtsFlag == 1)) {
      nRemainDataLen = (long)(mMpgParserCxt->mDataChunkT).pEndPtr - (long)pBuf1;
      if (0x7ff < nRemainDataLen) {
        VobCheckUseInfo(MpgParser,pBuf1);
        mMpgParserCxt->bFindNvpackFlag = 1;
        cVar7 = CdxStreamTell(mMpgParserCxt->pStreamT);
        mMpgParserCxt->nLastNvPackPos = cVar7 - nRemainDataLen;
        goto LAB_001a33bc;
      }
LAB_001a34b4:
      nRet = MpgReadNotEnoughData(MpgParser);
      if (nRet == 1) {
        return 0;
      }
      if (nRet == -1) {
        return -1;
      }
      pCurPtr = (mMpgParserCxt->mDataChunkT).pReadPtr;
      pBuf1 = pCurPtr;
      if (mMpgParserCxt->nCheckStatus == 1) goto LAB_001a3310;
    }
    else {
LAB_001a33bc:
      if ((MpgParser->bIsVOB != '\x01') || (mMpgParserCxt->bHasNvpackFlag != 1)) {
        nSize = (cdx_int32)CONCAT11(pCurPtr[4],pCurPtr[5]);
        pCurPtr = pCurPtr + (long)nSize + 6;
        goto LAB_001a3434;
      }
      pCurPtr = pBuf1 + 0x800;
      (mMpgParserCxt->mDataChunkT).pReadPtr = pCurPtr;
    }
LAB_001a3224:
    pBuf1 = MpgOpenFindPackStart
                      ((mMpgParserCxt->mDataChunkT).pReadPtr,(mMpgParserCxt->mDataChunkT).pEndPtr);
LAB_001a3254:
    if (pBuf1 != (cdx_uint8 *)0x0) {
      if (mMpgParserCxt->bIsISO11172Flag == 0) {
        MpgTimeMpeg2ReadPackSCR(pBuf1 + 4,&nCurScrLow,&nCurScrHigh,(cdx_uint32 *)0x0);
        bHasScrFlag = 1;
        nSize = pBuf1[0xd] & 7;
        pCurPtr = pBuf1 + 0xd + (long)nSize + 1;
      }
      else {
        MpgTimeMpeg1ReadPackSCR(pBuf1 + 4,&nCurScrLow,&nCurScrHigh);
        bHasScrFlag = 1;
        pCurPtr = pBuf1 + 0xc;
      }
      goto LAB_001a3310;
    }
    MpgReadNotFindPackStart(MpgParser);
    if ((mMpgParserCxt->mDataChunkT).bWaitingUpdateFlag == 1) {
      return 0;
    }
  } while( true );
}

