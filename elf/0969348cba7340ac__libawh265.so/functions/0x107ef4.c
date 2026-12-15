// 功能：功能未能确认；可见对 HevcGetPreprocessData、HevcParserInitGetBits 的调用。
// rea decompile_all
// name: DecoderDecodeOneNalu
// address: 0x107ef4
// body: available
// range: 0x107ef4-0x108c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

HevcDecodeFrameResult DecoderDecodeOneNalu(HevcContex *pHevcDec,s32 nNaluIndex)

{
  NaluInfo *pNVar1;
  HevcNaluType HVar2;
  short sVar3;
  s32 sVar4;
  HevcDecodeFrameResult HVar5;
  int param5;
  HevcStreamInfo *pHVar6;
  s32 nNaluIndex_local;
  HevcContex *pHevcDec_local;
  s32 nBufSize;
  NaluInfo *pNaluInfo;
  FramePicInfo *pStreamFramePic;
  HevcStreamInfo *pStreamInfo;
  s32 nRet;
  s32 bISLocalBufFlag;
  HevcNaluType eNaluType;
  s32 bVeInterruptErrorFlag;
  HevcDecodeFrameResult eReturnValue;
  s32 i;
  char *pBuf;
  
  bVeInterruptErrorFlag = 0;
  pHVar6 = pHevcDec->pStreamInfo;
  pHVar6->nBufIndex = nNaluIndex;
  if (pHVar6->pSbm->nType == 1) {
    pNVar1 = pHevcDec->pStreamInfo->pCurStreamFrame->pNaluInfoList + nNaluIndex;
    eNaluType = pNVar1->nType;
    pBuf._0_4_ = (int)pNVar1->pDataBuf;
    bISLocalBufFlag = 0;
  }
  else {
    eNaluType = pHVar6->eNaluTypeList[nNaluIndex];
    pBuf._0_4_ = (int)pHVar6->pDataBuf[nNaluIndex];
    bISLocalBufFlag = (s32)pHVar6->bIsLocalBuf[nNaluIndex];
  }
  if (bISLocalBufFlag == 0) {
    pHVar6->pCurrentBufPhy = (u32)pHVar6->pSbmBufPhy;
    pHVar6->pCurrentBufEndPhy = (u32)pHVar6->pSbmBufEndPhy;
    pHVar6->nBitsOffset = ((int)pBuf - (int)pHVar6->pSbmBuf) * 8;
  }
  else {
    pHVar6->pCurrentBufPhy = (u32)pHVar6->pLocalBufPhy;
    pHVar6->pCurrentBufEndPhy = (u32)pHVar6->pLocalBufEndPhy;
    pHVar6->nBitsOffset = ((int)pBuf - (int)pHVar6->pLocalBuf) * 8;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: DecoderDecodeOneNalu() use local buffer.  \n",_cdc_malloc,"cedarc",
             "DecoderDecodeOneNalu",0x9b1);
    }
  }
  if (pHevcDec->pConfig->bSecureosEn == 0) {
    if (eNaluType < (HEVC_NAL_IDR_N_LP|HEVC_NAL_TSA_N)) {
      pHevcDec->bHardwareGetBitsFlag = 1;
    }
    else {
      pHevcDec->bHardwareGetBitsFlag = 0;
    }
  }
  else {
    pHevcDec->bHardwareGetBitsFlag = 1;
  }
  if (pHevcDec->bHardwareGetBitsFlag == 0) {
    (pHevcDec->getBit).bUseHardware = 0;
    HevcGetPreprocessData(pHevcDec,nNaluIndex);
    sVar3 = pHVar6->nShByteSize;
    sVar4 = HevcParserInitGetBits(&pHevcDec->getBit,pHVar6->ShByte,(int)pHVar6->nShByteSize << 3);
    if (sVar4 < 0) {
      if ((HEVC_NAL_PPS < eNaluType) || (sVar3 < 1)) {
        return HEVC_RESULT_OK;
      }
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>:  h265 decoder initial Get Bits error.                       nalu type: %d,data size: %d, idx: %d\n"
               ,_GetBufferSize,"cedarc","DecoderDecodeOneNalu",0xa09,eNaluType,(int)sVar3,nNaluIndex
              );
        return HEVC_RESULT_NULA_DATA_ERROR;
      }
      return HEVC_RESULT_NULA_DATA_ERROR;
    }
  }
  else {
    (pHevcDec->getBit).bUseHardware = 1;
    (pHevcDec->getBit).RegBaseAddr = pHevcDec->HevcDecRegBaseAddr;
    HevcInitialHwStreamDecode(pHevcDec);
  }
  sVar4 = HevcParserGetNaluType(pHevcDec);
  if (sVar4 < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 decoder get nalu type error. parser nalu type: %d\x1b[0m\n"
             ,_FbmDestroy,"cedarc","DecoderDecodeOneNalu",0xa13,(ulong)eNaluType);
    }
    return HEVC_RESULT_NULA_DATA_ERROR;
  }
  if ((eNaluType == HEVC_NAL_IDR_W_RADL) || (eNaluType == HEVC_NAL_IDR_N_LP)) {
    for (i = 0; i < 0x100; i = i + 1) {
      pHevcDec->nSqueueFramePocList[i] = 0x1fffffff;
    }
  }
  HVar2 = pHevcDec->eNaluType;
  if (HVar2 == HEVC_NAL_PPS) {
    sVar4 = HevcDecodeNalPps(pHevcDec);
    if (-1 < sVar4) {
      return HEVC_RESULT_OK;
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 decoder decode nal pps error.\x1b[0m\n",_FbmDestroy,
             "cedarc","DecoderDecodeOneNalu",0xa40);
      return HEVC_RESULT_NULA_DATA_ERROR;
    }
    return HEVC_RESULT_NULA_DATA_ERROR;
  }
  if (HVar2 < HEVC_NAL_AUD) {
    if (HVar2 < (HEVC_NAL_IDR_N_LP|HEVC_NAL_TSA_N)) {
      if (((HEVC_NAL_RASL_N|HEVC_NAL_RADL_R) < HVar2) || (HVar2 < (HEVC_NAL_RASL_N|HEVC_NAL_TSA_N)))
      {
        if ((pHevcDec->bHadFindSpsFlag == 0) || (pHevcDec->bHadFindPpsFlag == 0)) {
          HevcDecoderDeleteOnePtsFromList(pHevcDec,pHevcDec->nLastPts);
          return HEVC_RESULT_DROP_THE_FRAME;
        }
        sVar4 = HevcDecodeSliceHeader(pHevcDec);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  after slice header, current frame poc = %d, type: %d\n",
                 _cdc_malloc,"cedarc","DecoderDecodeOneNalu",0xa64,pHevcDec->nPoc,
                 pHevcDec->eNaluType);
        }
        if (sVar4 == 0x21) {
          return HEVC_RESULT_PICTURES_SIZE_CHANGE;
        }
        if (sVar4 < 0) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>:  h265 decoder decode nal slice header error.\n",_GetBufferSize,
                   "cedarc","DecoderDecodeOneNalu",0xa6d);
          }
          pHevcDec->bErrorFrameFlag = 1;
        }
        if (pHevcDec->nMaxRa == 0x7fffffff) {
          if ((((pHevcDec->eNaluType == HEVC_NAL_CRA_NUT) ||
               (pHevcDec->eNaluType == HEVC_NAL_BLA_W_RADL)) ||
              (pHevcDec->eNaluType == HEVC_NAL_BLA_W_LP)) ||
             (pHevcDec->eNaluType == HEVC_NAL_BLA_N_LP)) {
            pHevcDec->nMaxRa = pHevcDec->nPoc;
          }
          else if ((pHevcDec->eNaluType == HEVC_NAL_IDR_W_RADL) ||
                  (pHevcDec->eNaluType == HEVC_NAL_IDR_N_LP)) {
            pHevcDec->nMaxRa = -0x7ffffffe;
          }
        }
        if (((pHevcDec->eNaluType == HEVC_NAL_RASL_R) || (pHevcDec->eNaluType == HEVC_NAL_RASL_N))
           && (pHevcDec->nPoc <= pHevcDec->nMaxRa)) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>:  no need to decode poc: %d, md5 frame: %d \n",___gmon_start__,
                   "cedarc","DecoderDecodeOneNalu",0xa7e,pHevcDec->nPoc,pHevcDec->nMd5Frame);
          }
          HevcDecoderDeleteOnePtsFromList(pHevcDec,pHevcDec->nLastPts);
          return HEVC_RESULT_DROP_THE_FRAME;
        }
        if ((pHevcDec->eNaluType == HEVC_NAL_RASL_R) && (pHevcDec->nMaxRa < pHevcDec->nPoc)) {
          pHevcDec->nMaxRa = -0x7ffffffe;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: bFirstSliceInPicFlag = %d, sliceType = %d\n",_cdc_malloc,"cedarc",
                 "DecoderDecodeOneNalu",0xa89,(uint)(pHevcDec->SliceHeader).bFirstSliceInPicFlag,
                 (pHevcDec->SliceHeader).eSliceType);
        }
        if ((pHevcDec->SliceHeader).bFirstSliceInPicFlag == '\0') {
          if (pHevcDec->pCurrDPB == (HevcFrame *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31m h265 error.  current frame first slice is missing \x1b[0m\n"
                     ,_FbmDestroy,"cedarc","DecoderDecodeOneNalu",0xaa0);
              return HEVC_RESULT_NULA_DATA_ERROR;
            }
            return HEVC_RESULT_NULA_DATA_ERROR;
          }
        }
        else {
          HVar5 = HevcFrameStart(pHevcDec);
          if (HVar5 == HEVC_RESULT_DROP_THE_FRAME) {
            HevcDecoderDeleteOnePtsFromList(pHevcDec,pHevcDec->nLastPts);
            return HEVC_RESULT_DROP_THE_FRAME;
          }
          if (((HVar5 == HEVC_RESULT_NO_FRAME_BUFFER) || (HVar5 == HEVC_RESULT_RESET_INTRA_DECODER))
             || (HVar5 == HEVC_RESULT_INIT_FBM_FAILED)) {
            return HVar5;
          }
          if ((int)HVar5 < 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode frame start error \x1b[0m\n",
                     _FbmDestroy,"cedarc","DecoderDecodeOneNalu",0xa9a);
              return HEVC_RESULT_NULA_DATA_ERROR;
            }
            return HEVC_RESULT_NULA_DATA_ERROR;
          }
        }
        if (pHevcDec->eNaluType != pHevcDec->eFirstNaluType) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m h265 error. nal type change (between slices) in the same frame \x1b[0m\n"
                   ,_FbmDestroy,"cedarc","DecoderDecodeOneNalu",0xaa6);
            return HEVC_RESULT_NULA_DATA_ERROR;
          }
          return HEVC_RESULT_NULA_DATA_ERROR;
        }
        if ((((pHevcDec->SliceHeader).bDependentSliceSegmentFlag == '\0') &&
            ((pHevcDec->SliceHeader).eSliceType != HEVC_I_SLICE)) &&
           (sVar4 = HevcSliceRps(pHevcDec), sVar4 < 0)) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m h265 error. construct current slice ref list error \x1b[0m\n"
                   ,_FbmDestroy,"cedarc","DecoderDecodeOneNalu",0xab0);
          }
          pHevcDec->bErrorFrameFlag = 1;
        }
        if (pHevcDec->pCurrDPB->bDropFlag == 1) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>:  Drop one slice poc: %d \n",_cdc_malloc,"cedarc",
                   "DecoderDecodeOneNalu",0xab9,(int)pHevcDec);
          }
          return HEVC_RESULT_DROP_THE_FRAME;
        }
        HevcDecodeOneSlice(pHevcDec);
        param5 = CdcVeWaitInterrupt(pHevcDec->pConfig->veOpsS,pHevcDec->pConfig->pVeOpsSelf);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  CdcVeWaitInterrupt() ret: %d \n",_cdc_malloc,"cedarc",
                 "DecoderDecodeOneNalu",0xad0,param5);
        }
        if (param5 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m h265 wait ve interrupt error \x1b[0m\n",_FbmDestroy,
                   "cedarc","DecoderDecodeOneNalu",0xad3);
          }
          bVeInterruptErrorFlag = 1;
        }
        sVar4 = HevcVeStatusInfo(pHevcDec,bVeInterruptErrorFlag);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: ve status: ret = %d, poc = %d\n",_cdc_malloc,"cedarc",
                 "DecoderDecodeOneNalu",0xade,sVar4,pHevcDec->nPoc);
        }
        if (-1 < sVar4) {
          return HEVC_RESULT_OK;
        }
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode one slice hardware error \x1b[0m\n",
                 _FbmDestroy,"cedarc","DecoderDecodeOneNalu",0xae1);
        }
        return HEVC_RESULT_NULA_DATA_ERROR;
      }
    }
    else {
      if (HVar2 == HEVC_NAL_VPS) {
        sVar4 = HevcDecodeNalVps(pHevcDec);
        if (-1 < sVar4) {
          if (sVar4 == 0x21) {
            return HEVC_RESULT_PICTURES_SIZE_CHANGE;
          }
          return HEVC_RESULT_OK;
        }
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m h265 decoder decode nal vps error.\x1b[0m\n",
                 _FbmDestroy,"cedarc","DecoderDecodeOneNalu",0xa27);
          return HEVC_RESULT_NULA_DATA_ERROR;
        }
        return HEVC_RESULT_NULA_DATA_ERROR;
      }
      if (HVar2 == HEVC_NAL_SPS) {
        sVar4 = HevcDecodeNalSps(pHevcDec);
        if (-1 < sVar4) {
          if (sVar4 == 0x21) {
            return HEVC_RESULT_PICTURES_SIZE_CHANGE;
          }
          return HEVC_RESULT_OK;
        }
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m h265 decoder decode nal sps error.\x1b[0m\n",
                 _FbmDestroy,"cedarc","DecoderDecodeOneNalu",0xa33);
          return HEVC_RESULT_NULA_DATA_ERROR;
        }
        return HEVC_RESULT_NULA_DATA_ERROR;
      }
    }
  }
  else {
    if (HVar2 < HEVC_NAL_FD_NUT) {
      if (HVar2 < HEVC_NAL_EOS_NUT) {
        return HEVC_RESULT_OK;
      }
      pHevcDec->nSeqDecode = pHevcDec->nSeqDecode + 1U & 0xff;
      pHevcDec->nMaxRa = 0x7fffffff;
      return HEVC_RESULT_OK;
    }
    if (HVar2 == HEVC_NAL_FD_NUT) {
      return HEVC_RESULT_OK;
    }
    if (HVar2 < (HEVC_NAL_SEI_SUFFIX|HEVC_NAL_TRAIL_R)) {
      HevcDecodeNalSei(pHevcDec);
      return HEVC_RESULT_OK;
    }
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>:  skipped nalu\n",_cdc_malloc,"cedarc","DecoderDecodeOneNalu",0xafe);
  }
  return HEVC_RESULT_OK;
}

