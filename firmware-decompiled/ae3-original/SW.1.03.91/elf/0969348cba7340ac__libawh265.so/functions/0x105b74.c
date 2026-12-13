// 功能：功能未能确认；可见对 DecoderReturnOneSbmStream、DecoderRequestOneSbmStream2 的调用。
// rea decompile_all
// name: HevcDecRequestOneFrameStream2
// address: 0x105b74
// body: available
// range: 0x105b74-0x106987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcDecRequestOneFrameStream2(HevcContex *pHevcDec)

{
  int iVar1;
  HevcContex *pHevcDec_local;
  char *ptr_1;
  char *ptr;
  s32 nAfterStartCodeIdx;
  s32 nConsumedSize;
  char *pCurrentDataPtr;
  s32 nIdx;
  s32 nExtraSize;
  s32 nRet;
  HevcStreamInfo *pStreamInfo;
  HevcNaluType eNaluType;
  s32 bFirstSliceSegment;
  s32 nCounter;
  s32 nNaluDataSize;
  s32 bKeyFrameOnly;
  
  nCounter = 0x32;
  eNaluType = HEVC_UNSPEC63;
  pStreamInfo = pHevcDec->pStreamInfo;
  bKeyFrameOnly = pStreamInfo->bFindKeyFrameOnly;
LAB_00105bb0:
  do {
    while( true ) {
      nAfterStartCodeIdx = 0;
      if ((pStreamInfo->nCurrentStreamDataSize < 5) ||
         (pStreamInfo->pCurrentStreamDataptr == (char *)0x0)) {
        if (pStreamInfo->pStreamTemp != (VideoStreamDataInfo *)0x0) {
          if (pStreamInfo->nCurrentStreamIdx == 0) {
            DecoderReturnOneSbmStream(pStreamInfo);
          }
          else if ((0 < pStreamInfo->nCurrentStreamIdx) &&
                  (pStreamInfo->pStreamList[pStreamInfo->nCurrentStreamIdx + -1] !=
                   pStreamInfo->pStreamTemp)) {
            pStreamInfo->pStreamList[pStreamInfo->nCurrentStreamIdx] = pStreamInfo->pStreamTemp;
            pStreamInfo->nCurrentStreamIdx = pStreamInfo->nCurrentStreamIdx + 1;
            pStreamInfo->pStreamTemp = (VideoStreamDataInfo *)0x0;
          }
        }
        nRet = DecoderRequestOneSbmStream2(pHevcDec);
        if (nRet == 5) {
          return 5;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  request one stream successfully: 0x%p\n",_cdc_malloc,"cedarc",
                 "HevcDecRequestOneFrameStream2",0x503,pStreamInfo->pStreamTemp);
        }
      }
      else if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:  there is still enough data, no need to request a new stream data,                 data lenght: %d\n"
               ,_cdc_malloc,"cedarc","HevcDecRequestOneFrameStream2",0x508,
               pStreamInfo->nCurrentStreamDataSize);
      }
      nNaluDataSize = DecoderSearchStreamDataStartCode2(pHevcDec,&nAfterStartCodeIdx);
      pStreamInfo->nFirstDataTrunkSize = pStreamInfo->nFirstDataTrunkSize - nAfterStartCodeIdx;
      if (pStreamInfo->nFirstDataTrunkSize < 0) {
        pStreamInfo->nFirstDataTrunkSize = 0;
      }
      if (-1 < nNaluDataSize) break;
      if ((pStreamInfo->nCurrentDataBufIdx == 0) && (pStreamInfo->nCurrentStreamIdx == 0)) {
        pStreamInfo->nCurrentDataBufIdx = 0;
        DecoderReturnOneSbmStream(pStreamInfo);
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  no start code in the rest data, add stream to list,                        continue to request stream \n"
                 ,_cdc_malloc,"cedarc","HevcDecRequestOneFrameStream2",0x532);
        }
        pStreamInfo->pStreamList[pStreamInfo->nCurrentStreamIdx] = pStreamInfo->pStreamTemp;
        pStreamInfo->nCurrentStreamIdx = pStreamInfo->nCurrentStreamIdx + 1;
        if (0x14a < pStreamInfo->nCurrentStreamIdx) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>:  Hevc maybe error. Too many sbm stream in current frame.                         Stream List is full \n"
                   ,_GetBufferSize,"cedarc","HevcDecRequestOneFrameStream2",0x539);
          }
          HevcDecReturnAllSbmStreams(pHevcDec);
        }
        pStreamInfo->pStreamTemp = (VideoStreamDataInfo *)0x0;
        pStreamInfo->pCurrentStreamDataptr = (char *)0x0;
        pStreamInfo->nCurrentStreamDataSize = 0;
      }
      nCounter = nCounter + -1;
      if (nCounter < 1) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>:  h265 decoder cannot find start code within %d frame stream data\n"
                 ,_GetBufferSize,"cedarc","HevcDecRequestOneFrameStream2",0x546,0x32);
        }
        pStreamInfo->pStreamList[pStreamInfo->nCurrentStreamIdx] = pStreamInfo->pStreamTemp;
        pStreamInfo->nCurrentStreamIdx = pStreamInfo->nCurrentStreamIdx + 1;
        pStreamInfo->pStreamTemp = (VideoStreamDataInfo *)0x0;
        pStreamInfo->pCurrentStreamDataptr = (char *)0x0;
        pStreamInfo->nCurrentStreamDataSize = 0;
        HevcDecReturnAllSbmStreams(pHevcDec);
        return 5;
      }
    }
    pStreamInfo->nCurrentStreamNaluNum = pStreamInfo->nCurrentStreamNaluNum + 1;
    nCounter = 0x32;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>:  find a start code, search nalu number: %d\n",_cdc_malloc,"cedarc",
             "HevcDecRequestOneFrameStream2",0x516,pStreamInfo->nCurrentStreamNaluNum);
    }
    eNaluType = (int)(uint)(byte)*pStreamInfo->pAfterStartCodePtr >> 1 & HEVC_UNSPEC63;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>:  get eNaluType %d, nAfterStartCodeIdx: %d\n",_cdc_malloc,"cedarc",
             "HevcDecRequestOneFrameStream2",0x556,eNaluType,nAfterStartCodeIdx);
    }
    if (bKeyFrameOnly != 0) {
      if (((((eNaluType != HEVC_NAL_IDR_W_RADL) && (eNaluType != HEVC_NAL_VPS)) &&
           (eNaluType != HEVC_NAL_IDR_N_LP)) &&
          ((eNaluType != HEVC_NAL_SPS && (eNaluType != HEVC_NAL_CRA_NUT)))) &&
         (eNaluType != HEVC_NAL_PPS)) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  key frame only flag, continue search next nalu,                         nalu type: %d, nAfterStartCodeIdx: %d, size: %d\n"
                 ,_cdc_malloc,"cedarc","HevcDecRequestOneFrameStream2",0x560,eNaluType,
                 nAfterStartCodeIdx,pStreamInfo->nCurrentStreamDataSize);
        }
        if (pStreamInfo->bStreamWithStartCode == 0) {
          if (pStreamInfo->bHasTwoDataTrunkFlag == 0) {
            pStreamInfo->pCurrentStreamDataptr =
                 pStreamInfo->pCurrentStreamDataptr + (nAfterStartCodeIdx + nNaluDataSize);
          }
          else {
            pStreamInfo->pCurrentStreamDataptr =
                 pStreamInfo->pCurrentStreamDataptr + (nAfterStartCodeIdx + nNaluDataSize);
            if (pStreamInfo->pSbmBufEnd < pStreamInfo->pCurrentStreamDataptr) {
              nExtraSize = (int)pStreamInfo->pCurrentStreamDataptr -
                           ((int)pStreamInfo->pSbmBufEnd + 1);
              pStreamInfo->pCurrentStreamDataptr = pStreamInfo->pSbmBuf + nExtraSize;
            }
          }
          pStreamInfo->nCurrentStreamDataSize =
               pStreamInfo->nCurrentStreamDataSize - (nAfterStartCodeIdx + nNaluDataSize);
        }
        else {
          pStreamInfo->nCurrentStreamDataSize =
               pStreamInfo->nCurrentStreamDataSize - nAfterStartCodeIdx;
          pStreamInfo->pCurrentStreamDataptr = pStreamInfo->pAfterStartCodePtr;
        }
        if ((pStreamInfo->bSearchNextStartCode != 0) && (eNaluType < HEVC_NAL_IDR_W_RADL)) {
          if (pStreamInfo->bHasTwoDataTrunkFlag == 0) {
            bFirstSliceSegment = (s32)((byte)pStreamInfo->pAfterStartCodePtr[2] >> 7);
          }
          else {
            ptr = pStreamInfo->pAfterStartCodePtr;
            SbmPtrPlusOne(&ptr,pStreamInfo->pSbmBuf,pStreamInfo->pSbmBufEnd);
            SbmPtrPlusOne(&ptr,pStreamInfo->pSbmBuf,pStreamInfo->pSbmBufEnd);
            bFirstSliceSegment = (s32)((byte)*ptr >> 7);
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: bHasTwoDataTrunk 000 pSbmBuf: %p, pSbmBufEnd: %p,                                  curr: %p, diff: %d \n"
                     ,_cdc_malloc,"cedarc","HevcDecRequestOneFrameStream2",0x585,
                     pStreamInfo->pSbmBuf,pStreamInfo->pSbmBufEnd,ptr,
                     (int)pStreamInfo->pSbmBufEnd - (int)ptr);
            }
          }
          if (bFirstSliceSegment != 0) {
            pHevcDec->nStreamFrameNum = pHevcDec->nStreamFrameNum + 1;
          }
        }
        pHevcDec->pStreamInfo->bPtsCaculated = 0;
        goto LAB_00105bb0;
      }
      if (((eNaluType == HEVC_NAL_IDR_W_RADL) || (eNaluType == HEVC_NAL_IDR_N_LP)) ||
         (eNaluType == HEVC_NAL_CRA_NUT)) {
        bKeyFrameOnly = 0;
        pStreamInfo->bFindKeyFrameOnly = 0;
      }
    }
    bFirstSliceSegment = 0;
    if (((eNaluType < HEVC_NAL_VPS) || (HEVC_NAL_AUD < eNaluType)) &&
       (eNaluType != HEVC_NAL_SEI_PREFIX)) {
      if ((eNaluType < (HEVC_NAL_RASL_N|HEVC_NAL_TSA_N)) ||
         (((HEVC_NAL_RASL_N|HEVC_NAL_RADL_R) < eNaluType &&
          (eNaluType < (HEVC_NAL_IDR_N_LP|HEVC_NAL_TSA_N))))) {
        if (pStreamInfo->bHasTwoDataTrunkFlag == 0) {
          bFirstSliceSegment = (s32)((byte)pStreamInfo->pAfterStartCodePtr[2] >> 7);
        }
        else {
          ptr_1 = pStreamInfo->pAfterStartCodePtr;
          SbmPtrPlusOne(&ptr_1,pStreamInfo->pSbmBuf,pStreamInfo->pSbmBufEnd);
          SbmPtrPlusOne(&ptr_1,pStreamInfo->pSbmBuf,pStreamInfo->pSbmBufEnd);
          bFirstSliceSegment = (s32)((byte)*ptr_1 >> 7);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: bHasTwoDataTrunk 111 pSbmBuf: %p, pSbmBufEnd: %p,                         curr: %p, diff: %d \n"
                   ,_cdc_malloc,"cedarc","HevcDecRequestOneFrameStream2",0x5bd,pStreamInfo->pSbmBuf,
                   pStreamInfo->pSbmBufEnd,ptr_1,(int)pStreamInfo->pSbmBufEnd - (int)ptr_1);
          }
        }
        if (bFirstSliceSegment == 1) {
          if (pStreamInfo->bCurrentFrameStartcodeFound != 0) {
            pStreamInfo->bCurrentFrameStartcodeFound = 0;
            if (((pStreamInfo->eNaluType == HEVC_NAL_IDR_W_RADL) ||
                (pStreamInfo->eNaluType == HEVC_NAL_IDR_N_LP)) ||
               (pStreamInfo->eNaluType == HEVC_NAL_CRA_NUT)) {
              return 2;
            }
            return 1;
          }
          pStreamInfo->eNaluType = eNaluType;
          pStreamInfo->bCurrentFrameStartcodeFound = 1;
          nIdx = HevcDecoderAddPtsToList(pHevcDec,pStreamInfo->pStreamTemp);
          HevcPtsListInfoDebug(pHevcDec,nIdx,1,0);
        }
      }
    }
    else if (pStreamInfo->bCurrentFrameStartcodeFound == 1) {
      pStreamInfo->bCurrentFrameStartcodeFound = 0;
      if (((pStreamInfo->eNaluType == HEVC_NAL_IDR_W_RADL) ||
          (pStreamInfo->eNaluType == HEVC_NAL_IDR_N_LP)) ||
         (pStreamInfo->eNaluType == HEVC_NAL_CRA_NUT)) {
        return 2;
      }
      return 1;
    }
    pStreamInfo->nCurrentStreamDataSize = pStreamInfo->nCurrentStreamDataSize - nAfterStartCodeIdx;
    pStreamInfo->pCurrentStreamDataptr = pStreamInfo->pAfterStartCodePtr;
    if (pStreamInfo->bStreamWithStartCode == 1) {
      nNaluDataSize = pStreamInfo->nCurrentStreamDataSize;
    }
    pCurrentDataPtr = pStreamInfo->pCurrentStreamDataptr;
    nConsumedSize = HevcFindNextNaluStartCode(pHevcDec,nNaluDataSize);
    pStreamInfo->pDataBuf[pStreamInfo->nCurrentDataBufIdx] = pCurrentDataPtr;
    pStreamInfo->bHasTwoDataTrunk[pStreamInfo->nCurrentDataBufIdx] =
         (u8)pStreamInfo->bHasTwoDataTrunkFlag;
    pStreamInfo->FirstDataTrunkSize[pStreamInfo->nCurrentDataBufIdx] =
         pStreamInfo->nFirstDataTrunkSize;
    pStreamInfo->bIsLocalBuf[pStreamInfo->nCurrentDataBufIdx] = (u8)pStreamInfo->bUseLocalBufFlag;
    pStreamInfo->eNaluTypeList[pStreamInfo->nCurrentDataBufIdx] = eNaluType;
    iVar1 = pStreamInfo->nCurrentDataBufIdx;
    pStreamInfo->nCurrentDataBufIdx = iVar1 + 1;
    pStreamInfo->nDataSize[iVar1] = nConsumedSize;
    if (0x149 < pStreamInfo->nCurrentDataBufIdx) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>:  maybe error. Too many nal units in current frame.                 Stream List is full \n"
               ,_GetBufferSize,"cedarc","HevcDecRequestOneFrameStream2",0x604);
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: pStreamInfo->nCurrentDataBufIdx: %d,                     pStreamInfo->nFirstDataTrunkSize: %d,                     nConsumedSize: %d, eNaluType: %d \n"
               ,___gmon_start__,"cedarc","HevcDecRequestOneFrameStream2",0x609,
               pStreamInfo->nCurrentDataBufIdx,pStreamInfo->nFirstDataTrunkSize,nConsumedSize,
               eNaluType);
      }
      HevcDecReturnAllSbmStreams(pHevcDec);
      return 5;
    }
    pStreamInfo->nCurrentStreamDataSize = pStreamInfo->nCurrentStreamDataSize - nConsumedSize;
    if ((pStreamInfo->bHasTwoDataTrunkFlag != 0) &&
       (pStreamInfo->nFirstDataTrunkSize =
             pStreamInfo->nFirstDataTrunkSize -
             (pStreamInfo->pStreamTemp->nLength - pStreamInfo->nCurrentStreamDataSize),
       pStreamInfo->nFirstDataTrunkSize < 0)) {
      pStreamInfo->nFirstDataTrunkSize = pStreamInfo->pStreamTemp->nLength;
    }
    if (pStreamInfo->nCurrentStreamDataSize < 6) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:  add one stream to list, pStreamInfo: %p \n",_cdc_malloc,"cedarc",
               "HevcDecRequestOneFrameStream2",0x61a,pStreamInfo->pStreamTemp);
      }
      pStreamInfo->pStreamList[pStreamInfo->nCurrentStreamIdx] = pStreamInfo->pStreamTemp;
      pStreamInfo->pStreamTemp = (VideoStreamDataInfo *)0x0;
      pStreamInfo->nCurrentStreamIdx = pStreamInfo->nCurrentStreamIdx + 1;
      if (0x149 < pStreamInfo->nCurrentStreamIdx) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>:  Hevc maybe error. Too many sbm streams in current frame.                     Stream List is full \n"
                 ,_GetBufferSize,"cedarc","HevcDecRequestOneFrameStream2",0x622);
        }
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: pStreamInfo->nCurrentDataBufIdx: %d,                         pStreamInfo->nFirstDataTrunkSize: %d,                         nConsumedSize: %d, eNaluType: %d \n"
                 ,___gmon_start__,"cedarc","HevcDecRequestOneFrameStream2",0x627,
                 pStreamInfo->nCurrentDataBufIdx,pStreamInfo->nFirstDataTrunkSize,nConsumedSize,
                 eNaluType);
        }
        HevcDecReturnAllSbmStreams(pHevcDec);
      }
    }
  } while( true );
}

