// 功能：功能未能确认；可见对 HevcGetOneBitNormal、HevcClearRefs 的调用。
// rea decompile_all
// name: HevcDecodeSliceHeader
// address: 0x11b68c
// body: available
// range: 0x11b68c-0x11d24b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcDecodeSliceHeader(HevcContex *pHevcDec)

{
  HevcSliceHeader *pHVar1;
  GetBitContext *gb;
  uint nLenght;
  int param6;
  int param6_00;
  int param8;
  int iVar2;
  int iVar3;
  bool bVar4;
  u32 uVar5;
  int iVar6;
  s32 sVar7;
  HevcSliceType HVar8;
  u32 uVar9;
  HevcSPS *__s2;
  HevcSPS *pHVar10;
  s32 *psVar11;
  HevcContex *pHevcDec_local;
  s32 nRest;
  s32 nSegments;
  s32 nOffsetLen;
  s32 nPreNumEntryPointOffsets;
  s32 bIsDBFEnabled;
  s32 bIsSAOEnabled;
  s32 nBitsOfRefs;
  s32 nNumRefs;
  s32 bFlag;
  s32 nRet;
  s32 nRpsIdx;
  s32 nBits;
  s32 bShortTermRefPicSetSpsFlag;
  s32 nSliceAddressLength;
  s32 nMaxDecPicBuffers;
  s32 nMaxNumReoderPics;
  s32 nPreMaxDecPicBuffers;
  s32 nPreMaxNumReoderPics;
  s32 nIndex;
  s32 nPreHeight;
  s32 nPreWidht;
  GetBitContext *pGb;
  HevcSliceHeader *pSh;
  HevcSPS *pCurSps;
  s32 bDeblokingFilterOverrideFlag;
  s32 nPoc;
  s32 nTemp;
  s32 j;
  s32 i;
  
  pHVar1 = &pHevcDec->SliceHeader;
  gb = &pHevcDec->getBit;
  uVar5 = HevcGetOneBitNormal(gb);
  (pHevcDec->SliceHeader).bFirstSliceInPicFlag = (u8)uVar5;
  if ((pHevcDec->SliceHeader).bFirstSliceInPicFlag != '\0') {
    (pHevcDec->SliceHeader).bCabacInitFlag = '\0';
    (pHevcDec->SliceHeader).bCollocatedFromL0Flag = '\x01';
    (pHevcDec->SliceHeader).nNumEntryPointOffsets = 0;
    (pHevcDec->SliceHeader).nSliceCbQpOffset = 0;
    (pHevcDec->SliceHeader).nSliceCrQpOffset = 0;
    (pHevcDec->SliceHeader).nMaxNumMergeCand = 5;
    (pHevcDec->SliceHeader).bSliceTemporalMvpEnableFlag = '\x01';
    (pHevcDec->SliceHeader).nCollocatedRefIdx = 0;
    (pHevcDec->SliceHeader).bIsNotBlowDelayFlag = '\0';
  }
  if (((((pHevcDec->eNaluType == HEVC_NAL_IDR_W_RADL) || (pHevcDec->eNaluType == HEVC_NAL_IDR_N_LP))
       || (pHevcDec->eNaluType == HEVC_NAL_BLA_W_RADL)) ||
      ((pHevcDec->eNaluType == HEVC_NAL_BLA_W_LP || (pHevcDec->eNaluType == HEVC_NAL_BLA_N_LP)))) &&
     ((pHevcDec->SliceHeader).bFirstSliceInPicFlag != '\0')) {
    pHevcDec->nSeqDecode = pHevcDec->nSeqDecode + 1U & 0xff;
    pHevcDec->nMaxRa = 0x7fffffff;
    if ((pHevcDec->eNaluType == HEVC_NAL_IDR_W_RADL) || (pHevcDec->eNaluType == HEVC_NAL_IDR_N_LP))
    {
      HevcClearRefs(pHevcDec);
    }
  }
  (pHevcDec->SliceHeader).bNoOutPutOfPriorPicsFlag = '\0';
  if (((HEVC_NAL_RASL_N|HEVC_NAL_RADL_R) < pHevcDec->eNaluType) &&
     (pHevcDec->eNaluType < (HEVC_NAL_BLA_W_LP|HEVC_NAL_RASL_N))) {
    uVar5 = HevcGetOneBitNormal(gb);
    (pHevcDec->SliceHeader).bNoOutPutOfPriorPicsFlag = (u8)uVar5;
  }
  uVar5 = HevcGetUeNormal(gb);
  pHVar1->nPpsId = uVar5;
  if ((pHVar1->nPpsId < 0x100) && (pHevcDec->PpsList[pHVar1->nPpsId] != (HevcPPS *)0x0)) {
    if ((((pHevcDec->SliceHeader).bFirstSliceInPicFlag == '\0') &&
        (pHevcDec->pPps != pHevcDec->PpsList[pHVar1->nPpsId])) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode slice header error. pps change between slices \x1b[0m\n"
             ,_FbmDestroy,"cedarc","HevcDecodeSliceHeader",0x8c9);
    }
    pHevcDec->pPps = pHevcDec->PpsList[pHVar1->nPpsId];
    __s2 = pHevcDec->SpsList[pHevcDec->pPps->nSpsId];
    if (__s2 == (HevcSPS *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m*** the sps is null when had pps\x1b[0m\n",_FbmDestroy,
               "cedarc","HevcDecodeSliceHeader",0x8d0);
      }
      sVar7 = -1;
    }
    else {
      if (pHevcDec->pSps == (HevcSPS *)0x0) {
        pHVar10 = HevcCallocNormal(1,0x34d4);
        pHevcDec->pSps = pHVar10;
        if (pHevcDec->pSps == (HevcSPS *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m***malloc failed***\x1b[0m\n",_FbmDestroy,"cedarc",
                   "HevcDecodeSliceHeader",0x8d9);
          }
          return -1;
        }
        memcpy(pHevcDec->pSps,__s2,0x34d4);
        HevcClearRefs(pHevcDec);
        pHevcDec->nSeqDecode = pHevcDec->nSeqDecode + 1U & 0xff;
        pHevcDec->nMaxRa = 0x7fffffff;
        pHevcDec->bPreHdrFlag = (pHevcDec->SeiDisInfo).bHdrFlag;
      }
      else {
        iVar6 = memcmp(pHevcDec->pSps,__s2,0x34d4);
        if (iVar6 != 0) {
          iVar6 = pHevcDec->pSps->nWidth;
          param6 = pHevcDec->pSps->nHeight;
          iVar2 = pHevcDec->pSps->nMaxSubLayers + -1;
          param6_00 = pHevcDec->pSps->TemporalLayer[iVar2].nSpsMaxNumReoderPics;
          iVar2 = pHevcDec->pSps->TemporalLayer[iVar2].nSpsMaxDecPicBuffering;
          memcpy(pHevcDec->pSps,__s2,0x34d4);
          iVar3 = pHevcDec->pSps->nMaxSubLayers + -1;
          param8 = pHevcDec->pSps->TemporalLayer[iVar3].nSpsMaxNumReoderPics;
          iVar3 = pHevcDec->pSps->TemporalLayer[iVar3].nSpsMaxDecPicBuffering;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: pre ref buffer num: %d, %d, cur: %d, %d\n",_cdc_malloc,"cedarc",
                   "HevcDecodeSliceHeader",0x8f3,iVar2,param6_00,iVar3,param8);
          }
          if ((pHevcDec->bPreHdrFlag != -1) &&
             (pHevcDec->bPreHdrFlag != (pHevcDec->SeiDisInfo).bHdrFlag)) {
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>:  hdr-flag change, call back size change: %d, %d\n",
                     ___gmon_start__,"cedarc","HevcDecodeSliceHeader",0x8f9,pHevcDec->bPreHdrFlag,
                     (pHevcDec->SeiDisInfo).bHdrFlag);
            }
            pHevcDec->bPreHdrFlag = (pHevcDec->SeiDisInfo).bHdrFlag;
            return 0x21;
          }
          pHevcDec->bPreHdrFlag = (pHevcDec->SeiDisInfo).bHdrFlag;
          if ((iVar6 != pHevcDec->pSps->nWidth) || (param6 != pHevcDec->pSps->nHeight)) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>:  h265 picture size change. old size: %dx%d, new size: %dx%d \n"
                     ,_GetBufferSize,"cedarc","HevcDecodeSliceHeader",0x904,iVar6,param6,
                     pHevcDec->pSps->nWidth,pHevcDec->pSps->nHeight);
            }
            return 0x21;
          }
          if ((param6_00 != param8) || (iVar2 != iVar3)) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: h265 ref buffer num change. old: %d, %d, new : %d, %d\n",
                     _GetBufferSize,"cedarc","HevcDecodeSliceHeader",0x90d,iVar2,param6_00,iVar3,
                     param8);
            }
            return 0x21;
          }
        }
      }
      (pHevcDec->SliceHeader).bDependentSliceSegmentFlag = '\0';
      if ((pHevcDec->SliceHeader).bFirstSliceInPicFlag == '\0') {
        if (pHevcDec->pPps->bDependentSliceSegmentsEnabledFlag != '\0') {
          uVar5 = HevcGetOneBitNormal(gb);
          (pHevcDec->SliceHeader).bDependentSliceSegmentFlag = (u8)uVar5;
        }
        sVar7 = HevcCeilLog2(pHevcDec->pSps->nCtbWidth * pHevcDec->pSps->nCtbHeight);
        uVar5 = HevcGetNBitsNormal(gb,sVar7);
        (pHevcDec->SliceHeader).nSliceSegmentAddr = uVar5;
        if ((pHevcDec->pSps->nCtbSize < (pHevcDec->SliceHeader).nSliceSegmentAddr) &&
           (_GLOBAL_LOG_LEVEL < 7)) {
          printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode slice header error. slice_segment_address is out of range \x1b[0m\n"
                 ,_FbmDestroy,"cedarc","HevcDecodeSliceHeader",0x91d);
        }
        if ((pHevcDec->SliceHeader).bDependentSliceSegmentFlag == '\0') {
          (pHevcDec->SliceHeader).nSliceAddr = (pHevcDec->SliceHeader).nSliceSegmentAddr;
          pHevcDec->nSliceIdx = pHevcDec->nSliceIdx + 1;
        }
      }
      else {
        (pHevcDec->SliceHeader).nSliceSegmentAddr = 0;
        (pHevcDec->SliceHeader).nSliceAddr = (pHevcDec->SliceHeader).nSliceSegmentAddr;
        pHevcDec->nSliceIdx = 0;
        pHevcDec->bSliceInitialized = 0;
      }
      (pHevcDec->SliceHeader).bNextSlice =
           (pHevcDec->SliceHeader).bDependentSliceSegmentFlag == '\0';
      if ((pHevcDec->SliceHeader).bDependentSliceSegmentFlag == '\0') {
        pHevcDec->bSliceInitialized = 0;
        for (i = 0; i < pHevcDec->pPps->nNumExtraSliceHeaderBits; i = i + 1) {
          HevcSkipBitsNormal(gb,1);
        }
        HVar8 = HevcGetUeNormal(gb);
        (pHevcDec->SliceHeader).eSliceType = HVar8;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: ******* pSh->eSliceType = %d\n",_cdc_malloc,"cedarc",
                 "HevcDecodeSliceHeader",0x933,(pHevcDec->SliceHeader).eSliceType);
        }
        if ((((pHevcDec->SliceHeader).eSliceType == HEVC_B_SLICE) ||
            ((pHevcDec->SliceHeader).eSliceType == HEVC_P_SLICE)) ||
           ((pHevcDec->SliceHeader).eSliceType == HEVC_I_SLICE)) {
          HVar8 = (pHevcDec->SliceHeader).eSliceType;
          if (HVar8 == HEVC_P_SLICE) {
            if (pHevcDec->sliceType == '\0') {
              pHevcDec->sliceType = '\0';
            }
            else {
              pHevcDec->sliceType = '\x01';
            }
          }
          else if (HVar8 == HEVC_B_SLICE) {
            pHevcDec->sliceType = '\0';
          }
          else if (HVar8 == HEVC_I_SLICE) {
            if (pHevcDec->sliceType == '\0') {
              pHevcDec->sliceType = '\0';
            }
            else if (pHevcDec->sliceType == '\x01') {
              pHevcDec->sliceType = '\x01';
            }
            else {
              pHevcDec->sliceType = '\x02';
            }
          }
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode slice header error. unknown slice type : %d\x1b[0m\n"
                   ,_FbmDestroy,"cedarc","HevcDecodeSliceHeader",0x938,
                   (ulong)(pHevcDec->SliceHeader).eSliceType);
          }
          pHevcDec->sliceType = -1;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: ******* pSh->eSliceType = %d, pHevcDec->sliceType = %d \n",
                 _cdc_malloc,"cedarc","HevcDecodeSliceHeader",0x954,
                 (pHevcDec->SliceHeader).eSliceType,(int)pHevcDec->sliceType);
        }
        (pHevcDec->SliceHeader).bPicOutputFlag = '\x01';
        if (pHevcDec->pPps->bOutputFlagPresentFlag != '\0') {
          uVar5 = HevcGetOneBitNormal(gb);
          (pHevcDec->SliceHeader).bPicOutputFlag = (u8)uVar5;
        }
        if (pHevcDec->pSps->bSeparateColourPlaneFlag != '\0') {
          uVar5 = HevcGetNBitsNormal(gb,2);
          (pHevcDec->SliceHeader).nColourPlaneId = (u8)uVar5;
        }
        if ((pHevcDec->eNaluType == HEVC_NAL_IDR_W_RADL) ||
           (pHevcDec->eNaluType == HEVC_NAL_IDR_N_LP)) {
          (pHevcDec->SliceHeader).pShortTermRps = (HevcShortTermRPS *)0x0;
          (pHevcDec->SliceHeader).LongTermRps.nNumOfRefs = 0;
          (pHevcDec->SliceHeader).bSliceTemporalMvpEnableFlag = '\0';
          pHevcDec->nPoc = 0;
        }
        else {
          uVar5 = HevcGetNBitsNormal(gb,pHevcDec->pSps->nLog2MaxPocLsb);
          (pHevcDec->SliceHeader).nPicOrderCntLsb = uVar5;
          nPoc = HevcComputePoc(pHevcDec,(pHevcDec->SliceHeader).nPicOrderCntLsb);
          if (((pHevcDec->SliceHeader).bFirstSliceInPicFlag == '\0') && (nPoc != pHevcDec->nPoc)) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>:  h265 decoder slice header. POC change between slices in the same picture \n"
                     ,_GetBufferSize,"cedarc","HevcDecodeSliceHeader",0x969);
            }
            nPoc = pHevcDec->nPoc;
          }
          pHevcDec->nPoc = nPoc;
          uVar5 = HevcGetOneBitNormal(gb);
          if (uVar5 == 0) {
            HevcParseShortTermRefSet(pHevcDec,&(pHevcDec->SliceHeader).SliceRps,pHevcDec->pSps,1);
            (pHevcDec->SliceHeader).pShortTermRps = &(pHevcDec->SliceHeader).SliceRps;
          }
          else {
            sVar7 = HevcCeilLog2(pHevcDec->pSps->nNumStRps);
            if (sVar7 < 1) {
              uVar5 = 0;
            }
            else {
              uVar5 = HevcGetNBitsNormal(gb,sVar7);
            }
            if (0x3f < (int)uVar5) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: the nRpsIdx is overflow: nRpsIdx = %d, max = %d \n",
                       _GetBufferSize,"cedarc","HevcDecodeSliceHeader",0x97d,uVar5,0x3f);
              }
              return -1;
            }
            (pHevcDec->SliceHeader).pShortTermRps = pHevcDec->pSps->StRps + (int)uVar5;
          }
          HevcShowShortRefPicSetInfoDebug((pHevcDec->SliceHeader).pShortTermRps,pHevcDec->nPoc);
          sVar7 = HevcParseLongTermRefSet(pHevcDec,&(pHevcDec->SliceHeader).LongTermRps);
          if ((sVar7 < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
            printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode slice header. decode long term rps error \x1b[0m\n"
                   ,_FbmDestroy,"cedarc","HevcDecodeSliceHeader",0x988);
          }
          if (pHevcDec->pSps->bSpsTemporalMvpEnableFlag == '\0') {
            (pHevcDec->SliceHeader).bSliceTemporalMvpEnableFlag = '\0';
          }
          else {
            uVar5 = HevcGetOneBitNormal(gb);
            (pHevcDec->SliceHeader).bSliceTemporalMvpEnableFlag = (u8)uVar5;
          }
        }
        if (((((pHevcDec->nTemporalId == 0) && (pHevcDec->eNaluType != HEVC_NAL_TRAIL_N)) &&
             (pHevcDec->eNaluType != HEVC_NAL_TSA_N)) &&
            ((pHevcDec->eNaluType != HEVC_NAL_STSA_N && (pHevcDec->eNaluType != HEVC_NAL_RADL_N))))
           && ((pHevcDec->eNaluType != HEVC_NAL_RADL_R &&
               ((pHevcDec->eNaluType != HEVC_NAL_RASL_N && (pHevcDec->eNaluType != HEVC_NAL_RASL_R))
               )))) {
          pHevcDec->nPocTid0 = pHevcDec->nPoc;
        }
        if (pHevcDec->pSps->bSaoEnabled != '\0') {
          uVar5 = HevcGetOneBitNormal(gb);
          (pHevcDec->SliceHeader).bSliceSampleAdaptiveOffsetFlag[0] = (u8)uVar5;
          uVar5 = HevcGetOneBitNormal(gb);
          (pHevcDec->SliceHeader).bSliceSampleAdaptiveOffsetFlag[2] = (u8)uVar5;
          (pHevcDec->SliceHeader).bSliceSampleAdaptiveOffsetFlag[1] =
               (pHevcDec->SliceHeader).bSliceSampleAdaptiveOffsetFlag[2];
        }
        (pHevcDec->SliceHeader).nNumOfRefs[1] = 0;
        (pHevcDec->SliceHeader).nNumOfRefs[0] = (pHevcDec->SliceHeader).nNumOfRefs[1];
        (pHevcDec->SliceHeader).bCabacInitFlag = '\0';
        if (((pHevcDec->SliceHeader).eSliceType == HEVC_P_SLICE) ||
           ((pHevcDec->SliceHeader).eSliceType == HEVC_B_SLICE)) {
          (pHevcDec->SliceHeader).nNumOfRefs[0] = pHevcDec->pPps->nNumRefIdxL0DefaultActive;
          if ((pHevcDec->SliceHeader).eSliceType == HEVC_B_SLICE) {
            (pHevcDec->SliceHeader).nNumOfRefs[1] = pHevcDec->pPps->nNumRefIdxL1DefaultActive;
          }
          uVar5 = HevcGetOneBitNormal(gb);
          if (uVar5 != 0) {
            uVar5 = HevcGetUeNormal(gb);
            (pHevcDec->SliceHeader).nNumOfRefs[0] = uVar5 + 1;
            if ((pHevcDec->SliceHeader).eSliceType == HEVC_B_SLICE) {
              uVar5 = HevcGetUeNormal(gb);
              (pHevcDec->SliceHeader).nNumOfRefs[1] = uVar5 + 1;
            }
          }
          if ((0x10 < (pHevcDec->SliceHeader).nNumOfRefs[0]) ||
             (0x10 < (pHevcDec->SliceHeader).nNumOfRefs[1])) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31m h265 slice header error. The ref pictures num is out of range.                     L0: %d, L1: %d \x1b[0m\n"
                     ,_FbmDestroy,"cedarc","HevcDecodeSliceHeader",0x9be,
                     (ulong)(uint)(pHevcDec->SliceHeader).nNumOfRefs[0],
                     (ulong)(uint)(pHevcDec->SliceHeader).nNumOfRefs[1]);
            }
            return -1;
          }
          (pHevcDec->SliceHeader).bRplModificationFlag[0] = '\0';
          (pHevcDec->SliceHeader).bRplModificationFlag[1] = '\0';
          sVar7 = HevcComputeNumOfRefs(pHevcDec);
          if ((sVar7 == 0) && (_GLOBAL_LOG_LEVEL < 7)) {
            printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode slice header error.                     Number of refs == 0 in P or B slice \x1b[0m\n"
                   ,_FbmDestroy,"cedarc","HevcDecodeSliceHeader",0x9c9);
          }
          if ((pHevcDec->pPps->bListsModificationPresentFlag != '\0') && (1 < sVar7)) {
            sVar7 = HevcCeilLog2(sVar7);
            uVar5 = HevcGetOneBitNormal(gb);
            (pHevcDec->SliceHeader).bRplModificationFlag[0] = (u8)uVar5;
            if ((pHevcDec->SliceHeader).bRplModificationFlag[0] != '\0') {
              for (i = 0; i < (pHevcDec->SliceHeader).nNumOfRefs[0]; i = i + 1) {
                uVar5 = HevcGetNBitsNormal(gb,sVar7);
                pHVar1->ListEntryLx[0][i] = uVar5;
              }
            }
            if ((pHevcDec->SliceHeader).eSliceType == HEVC_B_SLICE) {
              uVar5 = HevcGetOneBitNormal(gb);
              (pHevcDec->SliceHeader).bRplModificationFlag[1] = (u8)uVar5;
              if ((pHevcDec->SliceHeader).bRplModificationFlag[1] != '\0') {
                for (i = 0; i < (pHevcDec->SliceHeader).nNumOfRefs[1]; i = i + 1) {
                  uVar5 = HevcGetNBitsNormal(gb,sVar7);
                  pHVar1->ListEntryLx[1][i] = uVar5;
                }
              }
            }
          }
          if ((pHevcDec->SliceHeader).eSliceType == HEVC_B_SLICE) {
            uVar5 = HevcGetOneBitNormal(gb);
            (pHevcDec->SliceHeader).bMvdL1ZeroFlag = (u8)uVar5;
          }
          if (pHevcDec->pPps->bCabacInitPresentFlag != '\0') {
            uVar5 = HevcGetOneBitNormal(gb);
            (pHevcDec->SliceHeader).bCabacInitFlag = (u8)uVar5;
          }
          if ((pHevcDec->SliceHeader).bSliceTemporalMvpEnableFlag != '\0') {
            (pHevcDec->SliceHeader).bCollocatedList = '\0';
            if ((pHevcDec->SliceHeader).eSliceType == HEVC_B_SLICE) {
              uVar5 = HevcGetOneBitNormal(gb);
              (pHevcDec->SliceHeader).bCollocatedFromL0Flag = (u8)uVar5;
              (pHevcDec->SliceHeader).bCollocatedList =
                   (pHevcDec->SliceHeader).bCollocatedFromL0Flag == '\0';
            }
            else {
              (pHevcDec->SliceHeader).bCollocatedFromL0Flag = '\x01';
            }
            if (((pHevcDec->SliceHeader).eSliceType == HEVC_I_SLICE) ||
               ((((pHevcDec->SliceHeader).bCollocatedFromL0Flag != '\x01' ||
                 ((pHevcDec->SliceHeader).nNumOfRefs[0] < 2)) &&
                (((pHevcDec->SliceHeader).bCollocatedFromL0Flag != '\0' ||
                 ((pHevcDec->SliceHeader).nNumOfRefs[1] < 2)))))) {
              (pHevcDec->SliceHeader).nCollocatedRefIdx = 0;
            }
            else {
              uVar5 = HevcGetUeNormal(gb);
              (pHevcDec->SliceHeader).nCollocatedRefIdx = uVar5;
              if ((pHVar1->nNumOfRefs[(int)(uint)(pHevcDec->SliceHeader).bCollocatedList] <
                   (pHevcDec->SliceHeader).nCollocatedRefIdx) && (_GLOBAL_LOG_LEVEL < 7)) {
                printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode slice header error.                             Collocated ref idx(%d) invalid \x1b[0m\n"
                       ,_FbmDestroy,"cedarc","HevcDecodeSliceHeader",0x9f8,
                       (ulong)(uint)(pHevcDec->SliceHeader).nCollocatedRefIdx);
              }
            }
          }
          if (((pHevcDec->pPps->bWeightedPredFlag != '\0') &&
              ((pHevcDec->SliceHeader).eSliceType == HEVC_P_SLICE)) ||
             ((pHevcDec->pPps->bWeightedBipredFlag != '\0' &&
              ((pHevcDec->SliceHeader).eSliceType == HEVC_B_SLICE)))) {
            HevcParseWeightTable2(pHevcDec);
            HevcInitWpScaling(&pHevcDec->SliceHeader,pHevcDec->pSps->nBitDepthLuma,
                              pHevcDec->pSps->nBitDepthChroma);
          }
          uVar5 = HevcGetUeNormal(gb);
          (pHevcDec->SliceHeader).nMaxNumMergeCand = 5 - uVar5;
          if ((((pHevcDec->SliceHeader).nMaxNumMergeCand == 0) ||
              (5 < (pHevcDec->SliceHeader).nMaxNumMergeCand)) && (_GLOBAL_LOG_LEVEL < 7)) {
            printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode slice header error.                     merge candidates number(%d) invalid \x1b[0m\n"
                   ,_FbmDestroy,"cedarc","HevcDecodeSliceHeader",0xa0f,
                   (ulong)(pHevcDec->SliceHeader).nMaxNumMergeCand);
          }
        }
        else {
          (pHevcDec->SliceHeader).nCollocatedRefIdx = 0;
          if ((pHevcDec->SliceHeader).bSliceTemporalMvpEnableFlag != '\0') {
            (pHevcDec->SliceHeader).bCollocatedFromL0Flag = '\x01';
          }
        }
        sVar7 = HevcGetSeNormal(gb);
        (pHevcDec->SliceHeader).nSliceQpDelta = sVar7;
        if (pHevcDec->pPps->bPpsSliceChromaQpOffsetsPresentFlag != '\0') {
          sVar7 = HevcGetSeNormal(gb);
          (pHevcDec->SliceHeader).nSliceCbQpOffset = sVar7;
          sVar7 = HevcGetSeNormal(gb);
          (pHevcDec->SliceHeader).nSliceCrQpOffset = sVar7;
        }
        if (pHevcDec->pPps->bDeblockingFilterControlPresentFlag == '\0') {
          (pHevcDec->SliceHeader).bSlicDeblockingFilterDisableFlag = '\0';
          (pHevcDec->SliceHeader).nBetaOffset = 0;
          (pHevcDec->SliceHeader).nTcOffset = 0;
        }
        else {
          bDeblokingFilterOverrideFlag = 0;
          if (pHevcDec->pPps->bDeblocingFilterOverrideEnableFlag != '\0') {
            bDeblokingFilterOverrideFlag = HevcGetOneBitNormal(gb);
          }
          if (bDeblokingFilterOverrideFlag == 0) {
            (pHevcDec->SliceHeader).bSlicDeblockingFilterDisableFlag =
                 pHevcDec->pPps->bPpsDeblockingDisableFlag;
            (pHevcDec->SliceHeader).nBetaOffset = pHevcDec->pPps->nPpsBetaOffset;
            (pHevcDec->SliceHeader).nTcOffset = pHevcDec->pPps->nPpsTcOffset;
          }
          else {
            uVar5 = HevcGetOneBitNormal(gb);
            (pHevcDec->SliceHeader).bSlicDeblockingFilterDisableFlag = (u8)uVar5;
            if ((pHevcDec->SliceHeader).bSlicDeblockingFilterDisableFlag == '\0') {
              sVar7 = HevcGetSeNormal(gb);
              (pHevcDec->SliceHeader).nBetaOffset = sVar7 * 2;
              sVar7 = HevcGetSeNormal(gb);
              (pHevcDec->SliceHeader).nTcOffset = sVar7 * 2;
            }
          }
        }
        if ((pHevcDec->pSps->bSaoEnabled == '\0') ||
           (((pHevcDec->SliceHeader).bSliceSampleAdaptiveOffsetFlag[0] == '\0' &&
            ((pHevcDec->SliceHeader).bSliceSampleAdaptiveOffsetFlag[1] == '\0')))) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        if ((pHevcDec->pPps->bPpsLoopFilterAcrossSlicesEnableFlag == '\0') ||
           ((!bVar4 && ((pHevcDec->SliceHeader).bSlicDeblockingFilterDisableFlag != '\0')))) {
          (pHevcDec->SliceHeader).bSliceLoopFilterAcrossSliceEnableFlag =
               pHevcDec->pPps->bPpsLoopFilterAcrossSlicesEnableFlag;
        }
        else {
          uVar5 = HevcGetOneBitNormal(gb);
          (pHevcDec->SliceHeader).bSliceLoopFilterAcrossSliceEnableFlag = (u8)uVar5;
        }
      }
      else if ((pHevcDec->bSliceInitialized == 0) && (_GLOBAL_LOG_LEVEL < 7)) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decoder slice header error. Independent slice segment missing \x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcDecodeSliceHeader",0xa4b);
      }
      if ((pHevcDec->pPps->bTilesEnabledFlag != '\0') ||
         (pHevcDec->pPps->bEntropyCodingSyncEnabledFlag != '\0')) {
        iVar6 = (pHevcDec->SliceHeader).nNumEntryPointOffsets;
        uVar5 = HevcGetUeNormal(gb);
        (pHevcDec->SliceHeader).nNumEntryPointOffsets = uVar5;
        if (pHevcDec->pPps->bEntropyCodingSyncEnabledFlag == '\0') {
          if ((pHevcDec->pSps->nCtbSize < (pHevcDec->SliceHeader).nNumEntryPointOffsets) ||
             ((pHevcDec->SliceHeader).nNumEntryPointOffsets < 0)) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode slice error.                      num_entry_point_offsets(%d) out of range\x1b[0m\n"
                     ,_FbmDestroy,"cedarc","HevcDecodeSliceHeader",0xa64,
                     (ulong)(uint)(pHevcDec->SliceHeader).nNumEntryPointOffsets);
            }
            (pHevcDec->SliceHeader).nNumEntryPointOffsets = 0;
            return -1;
          }
        }
        else if ((pHevcDec->pSps->nCtbHeight < (pHevcDec->SliceHeader).nNumEntryPointOffsets) ||
                ((pHevcDec->SliceHeader).nNumEntryPointOffsets < 0)) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode slice error.                      num_entry_point_offsets(%d) out of range\x1b[0m\n"
                   ,_FbmDestroy,"cedarc","HevcDecodeSliceHeader",0xa58,
                   (ulong)(uint)(pHevcDec->SliceHeader).nNumEntryPointOffsets);
          }
          (pHevcDec->SliceHeader).nNumEntryPointOffsets = 0;
          return -1;
        }
        if (0 < (pHevcDec->SliceHeader).nNumEntryPointOffsets) {
          if (iVar6 < (pHevcDec->SliceHeader).nNumEntryPointOffsets) {
            HevcFreeNormal(&(pHevcDec->SliceHeader).EntryPointOffset);
            HevcFreeNormal(&(pHevcDec->SliceHeader).Size);
            HevcFreeNormal(&(pHevcDec->SliceHeader).Offset);
            psVar11 = HevcCallocNormal((pHevcDec->SliceHeader).nNumEntryPointOffsets,4);
            (pHevcDec->SliceHeader).EntryPointOffset = psVar11;
            psVar11 = HevcCallocNormal((pHevcDec->SliceHeader).nNumEntryPointOffsets,4);
            (pHevcDec->SliceHeader).Size = psVar11;
            psVar11 = HevcCallocNormal((pHevcDec->SliceHeader).nNumEntryPointOffsets,4);
            (pHevcDec->SliceHeader).Offset = psVar11;
            if (((((pHevcDec->SliceHeader).EntryPointOffset == (s32 *)0x0) ||
                 ((pHevcDec->SliceHeader).Size == (s32 *)0x0)) ||
                ((pHevcDec->SliceHeader).Offset == (s32 *)0x0)) && (_GLOBAL_LOG_LEVEL < 7)) {
              printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode slice error. calloc memory fail\x1b[0m\n"
                     ,_FbmDestroy,"cedarc","HevcDecodeSliceHeader",0xa7a);
            }
          }
          uVar5 = HevcGetUeNormal(gb);
          nLenght = uVar5 + 1 & 0xf;
          for (i = 0; i < (pHevcDec->SliceHeader).nNumEntryPointOffsets; i = i + 1) {
            nTemp = 0;
            for (j = 0; j < (int)(uVar5 + 1) >> 4; j = j + 1) {
              uVar9 = HevcGetNBitsNormal(gb,0x10);
              nTemp = uVar9 + nTemp * 0x10000;
            }
            if (nLenght != 0) {
              uVar9 = HevcGetNBitsNormal(gb,nLenght);
              nTemp = uVar9 + (nTemp << (ulong)nLenght);
            }
            (pHevcDec->SliceHeader).EntryPointOffset[i] = nTemp + 1;
          }
        }
      }
      if (pHevcDec->pPps->bSliceHeaderExtentionPresentFlag != '\0') {
        uVar5 = HevcGetUeNormal(gb);
        for (i = 0; i < (int)uVar5; i = i + 1) {
          HevcSkipBitsNormal(gb,8);
        }
      }
      (pHevcDec->SliceHeader).nSliceQp =
           pHevcDec->pPps->nInitQpMinus26 + 0x1a + (pHevcDec->SliceHeader).nSliceQpDelta;
      if (((0x33 < (pHevcDec->SliceHeader).nSliceQp) ||
          ((pHevcDec->SliceHeader).nSliceQp < -pHevcDec->pSps->nQpBdOffset)) &&
         (_GLOBAL_LOG_LEVEL < 7)) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode slice header error. qp(%d) out of range [%d, 51] \x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcDecodeSliceHeader",0xaa1,
               (ulong)(uint)(pHevcDec->SliceHeader).nSliceQp,
               (ulong)(uint)-pHevcDec->pSps->nQpBdOffset);
      }
      (pHevcDec->SliceHeader).nSliceCtbAddrRs = (pHevcDec->SliceHeader).nSliceSegmentAddr;
      if ((((pHevcDec->SliceHeader).nSliceCtbAddrRs == 0) &&
          ((pHevcDec->SliceHeader).bDependentSliceSegmentFlag != '\0')) && (_GLOBAL_LOG_LEVEL < 7))
      {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode slice header error. slice segment addr error \x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcDecodeSliceHeader",0xaa7);
      }
      pHevcDec->bSliceInitialized = 1;
      sVar7 = 0;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode slice header error. pps id(%d) out of range \x1b[0m\n"
             ,_FbmDestroy,"cedarc","HevcDecodeSliceHeader",0x8c4,(ulong)(uint)pHVar1->nPpsId);
    }
    sVar7 = -1;
  }
  return sVar7;
}

