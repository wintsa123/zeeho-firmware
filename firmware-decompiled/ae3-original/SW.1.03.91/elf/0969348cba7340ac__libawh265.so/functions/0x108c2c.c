// 功能：功能未能确认；可见对 DecoderDecodeOneNalu、usleep 的调用。
// rea decompile_all
// name: HevcDecDecodeOneFrame
// address: 0x108c2c
// body: available
// range: 0x108c2c-0x10943f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

HevcDecodeFrameResult HevcDecDecodeOneFrame(HevcContex *pHevcDec,s32 bDecodeKeyFrameOnly)

{
  bool bVar1;
  int iVar2;
  FramePicInfo *pFVar3;
  s32 bDecodeKeyFrameOnly_local;
  HevcContex *pHevcDec_local;
  FramePicInfo *pStreamFramePic;
  s32 nMinPocIndex;
  s32 nMinPoc;
  s32 nNaluDataSize;
  HevcNaluType eCurNaluType;
  s32 nNaluNum;
  int bSkipNonKeyFrame;
  HevcDecodeFrameResult eReturnValue;
  s32 i;
  
  eReturnValue = HEVC_RESULT_OK;
  pHevcDec->pCurrDPB = (HevcFrame *)0x0;
  pHevcDec->bErrorFrameFlag = 0;
  pHevcDec->sliceType = -1;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>:  HevcDecDecodeOneFrame(). start.  buf number: %d, md5 frame: %d\n",
           _cdc_malloc,"cedarc","HevcDecDecodeOneFrame",0xb17,
           pHevcDec->pStreamInfo->nCurrentDataBufIdx,pHevcDec->nMd5Frame);
  }
  pFVar3 = pHevcDec->pStreamInfo->pCurStreamFrame;
  if (pHevcDec->pStreamInfo->pSbm->nType == 1) {
    nNaluNum = pFVar3->nCurNaluIdx;
  }
  else {
    nNaluNum = pHevcDec->pStreamInfo->nCurrentDataBufIdx;
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: *** ntype = %d, num = %d\n",_cdc_malloc,"cedarc","HevcDecDecodeOneFrame"
           ,0xb23,pHevcDec->pStreamInfo->pSbm->nType,nNaluNum);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: *** bSkipNonKeyFrame = %d, %d, %d, nNaluNum = %d\n",_cdc_malloc,"cedarc"
           ,"HevcDecDecodeOneFrame",0xb26,0,bDecodeKeyFrameOnly,
           pHevcDec->pStreamInfo->bFindKeyFrameOnly,nNaluNum);
  }
  for (i = 0; i < nNaluNum; i = i + 1) {
    if ((bDecodeKeyFrameOnly == 0) && (pHevcDec->pStreamInfo->bFindKeyFrameOnly == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (pHevcDec->pStreamInfo->pSbm->nType == 1) {
      eCurNaluType = pFVar3->pNaluInfoList[i].nType;
      nNaluDataSize = pFVar3->pNaluInfoList[i].nDataSize;
    }
    else {
      eCurNaluType = pHevcDec->pStreamInfo->eNaluTypeList[i];
      nNaluDataSize = pHevcDec->pStreamInfo->nDataSize[i];
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: *** eCurNaluType = %d, i = %d, num = %d\n",_cdc_malloc,"cedarc",
             "HevcDecDecodeOneFrame",0xb3c,eCurNaluType,i,nNaluNum);
    }
    if (((eCurNaluType == HEVC_NAL_IDR_W_RADL) || (eCurNaluType == HEVC_NAL_IDR_N_LP)) ||
       (eCurNaluType == HEVC_NAL_CRA_NUT)) {
      if (pHevcDec->pStreamInfo->bFindKeyFrameOnly != 0) {
        pHevcDec->pStreamInfo->bFindKeyFrameOnly = 0;
      }
LAB_00108fd8:
      if ((eCurNaluType < (HEVC_NAL_IDR_N_LP|HEVC_NAL_TSA_N)) && (_GLOBAL_LOG_LEVEL < 3)) {
        printf("%s: %s <%s:%u>:     buf: %d, size: %d, nalu type: %d \n",_cdc_malloc,"cedarc",
               "HevcDecDecodeOneFrame",0xb53,i,nNaluDataSize,eCurNaluType);
      }
      if ((nNaluDataSize < 0xa00001) && (eCurNaluType < 0x40)) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: ***** eCurNaluType = %d\n",_cdc_malloc,"cedarc",
                 "HevcDecDecodeOneFrame",0xb5d,eCurNaluType);
        }
        eReturnValue = DecoderDecodeOneNalu(pHevcDec,i);
        if ((((eReturnValue == HEVC_RESULT_PICTURES_SIZE_CHANGE) ||
             (eReturnValue == HEVC_RESULT_NO_FRAME_BUFFER)) ||
            (eReturnValue == HEVC_RESULT_RESET_INTRA_DECODER)) ||
           ((eReturnValue == HEVC_RESULT_DROP_THE_FRAME ||
            (eReturnValue == HEVC_RESULT_INIT_FBM_FAILED)))) {
          return eReturnValue;
        }
        if (eReturnValue == HEVC_RESULT_NULA_DATA_ERROR) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: h265 decode nalu error, continue decode next nalu! nalu type: %d, size: %d\n"
                   ,_GetBufferSize,"cedarc","HevcDecDecodeOneFrame",0xb6b,eCurNaluType,nNaluDataSize
                  );
          }
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: *******pHevcDec->pCurrFrame = %p,i = %d\n",_GetBufferSize,
                   "cedarc","HevcDecDecodeOneFrame",0xb6c,pHevcDec->pCurrFrame,i);
          }
        }
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mh265 decode nalu error. nalu type: %d, size: %d, index: %d\x1b[0m\n"
                 ,_FbmDestroy,"cedarc","HevcDecDecodeOneFrame",0xb59,(ulong)eCurNaluType,
                 (ulong)(uint)nNaluDataSize,(ulong)(uint)i);
        }
        usleep(1000);
      }
    }
    else {
      if ((HEVC_NAL_BLA_N_LP < eCurNaluType) || (!bVar1)) goto LAB_00108fd8;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: skip the non-keyframe, flag: %d, %d, naluType = %d, i = %d, naluNum = %d\n"
               ,_cdc_malloc,"cedarc","HevcDecDecodeOneFrame",0xb48,bDecodeKeyFrameOnly,
               pHevcDec->pStreamInfo->bFindKeyFrameOnly,eCurNaluType,i,nNaluNum);
      }
      if (nNaluNum + -1 <= i) {
        HevcDecoderDeleteOnePtsFromList(pHevcDec,pHevcDec->nLastPts);
      }
    }
  }
  if ((pHevcDec->pSps != (HevcSPS *)0x0) && ((pHevcDec->debug).nCtuNum < pHevcDec->pSps->nCtbSize))
  {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>:  ctuNum not rignt: %d, %d\n",_GetBufferSize,"cedarc",
             "HevcDecDecodeOneFrame",0xb72,(pHevcDec->debug).nCtuNum,pHevcDec->pSps->nCtbSize);
    }
    pHevcDec->bErrorFrameFlag = 1;
  }
  if ((pHevcDec->pCurrDPB != (HevcFrame *)0x0) && (pHevcDec->bErrorFrameFlag == 1)) {
    pHevcDec->pCurrDPB->bErrorFrameFlag = 1;
  }
  if (pHevcDec->pCurrDPB != (HevcFrame *)0x0) {
    nMinPoc = -1;
    nMinPocIndex = 0;
    for (i = 0; i < 0x100; i = i + 1) {
      if ((pHevcDec->nSqueueFramePocList[i] < nMinPoc) || (nMinPoc == -1)) {
        nMinPoc = pHevcDec->nSqueueFramePocList[i];
        nMinPocIndex = i;
      }
      if (pHevcDec->nSqueueFramePocList[i] == 0x1fffffff) break;
    }
    if (i < 0x100) {
      pHevcDec->nSqueueFramePocList[i] = pHevcDec->pCurrDPB->nPoc;
    }
    else {
      pHevcDec->nSqueueFramePocList[nMinPocIndex] = pHevcDec->pCurrDPB->nPoc;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>:  decode one frame : poc = %d, errorFlag = %d\n",_cdc_malloc,"cedarc",
             "HevcDecDecodeOneFrame",0xb91,pHevcDec->pCurrDPB->nPoc,
             pHevcDec->pCurrDPB->bErrorFrameFlag);
    }
    iVar2 = HevcSavePicInfo(pHevcDec);
    if (iVar2 == -1) {
      return ~HEVC_RESULT_OK;
    }
  }
  pHevcDec->bMd5AvailableFlag = 0;
  return eReturnValue;
}

