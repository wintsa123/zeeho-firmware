// 功能：功能未能确认；可见对 HevcCallocNormal、HevcSpsDefaultValue 的调用。
// rea decompile_all
// name: HevcDecodeNalSps
// address: 0x118050
// body: available
// range: 0x118050-0x119407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcDecodeNalSps(HevcContex *pHevcDec)

{
  s32 sVar1;
  s32 sVar2;
  HevcSPS *pHVar3;
  u32 uVar4;
  s32 sVar5;
  HevcContex *pHevcDec_local;
  HevcSPS *pSps;
  s32 nVSd;
  s32 nHSd;
  s32 nStart;
  s32 bFlag;
  s32 nSpsId;
  s32 nRet;
  GetBitContext *pGb;
  s32 i;
  
  pGb = &pHevcDec->getBit;
  pSps = HevcCallocNormal(1,0x34d4);
  if (pSps == (HevcSPS *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode nal sps. calloc fail \x1b[0m\n",_FbmDestroy,
             "cedarc","HevcDecodeNalSps",0x525);
    }
    sVar5 = -1;
  }
  else {
    HevcSpsDefaultValue(pSps);
    pHVar3 = pSps;
    uVar4 = HevcGetNBitsNormal(pGb,4);
    pHVar3->nVpsId = uVar4;
    if (0x1f < pSps->nVpsId) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode nal sps. vps id > 32 \x1b[0m\n",_FbmDestroy,
               "cedarc","HevcDecodeNalSps",0x52d);
      }
      if (pSps != (HevcSPS *)0x0) {
        HevcFreeNormal(&pSps);
        return -1;
      }
    }
    if (pHevcDec->VpsList[pSps->nVpsId] == (HevcVPS *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode nal sps. vpslist[%d] == NULL  \x1b[0m\n",
               _FbmDestroy,"cedarc","HevcDecodeNalSps",0x532,(ulong)pSps->nVpsId);
      }
      if (pSps != (HevcSPS *)0x0) {
        HevcFreeNormal(&pSps);
        return -1;
      }
    }
    uVar4 = HevcGetNBitsNormal(pGb,3);
    pSps->nMaxSubLayers = uVar4 + 1;
    if (7 < pSps->nMaxSubLayers) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode nal sps. max sub layer(%d) > 7, out of range  \x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcDecodeNalSps",0x538,(ulong)(uint)pSps->nMaxSubLayers);
      }
      if (pSps != (HevcSPS *)0x0) {
        HevcFreeNormal(&pSps);
        return -1;
      }
    }
    HevcGetOneBitNormal(pGb);
    nRet = HevcParsePTL(pHevcDec,&pSps->Ptl,pSps->nMaxSubLayers);
    if (nRet < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode nal sps, The profile is unsupport \x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcDecodeNalSps",0x53f);
      }
      if (pSps != (HevcSPS *)0x0) {
        HevcFreeNormal(&pSps);
        return -1;
      }
    }
    else if (nRet == 0x21) {
      return 0x21;
    }
    nSpsId = HevcGetUeNormal(pGb);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>:  compatibility debug.    sps id: %d \n",_cdc_malloc,"cedarc",
             "HevcDecodeNalSps",0x546,nSpsId);
    }
    if (0x20 < nSpsId) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode nal sps, sps id(%d) > 32, id is out of range \x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcDecodeNalSps",0x549,(ulong)(uint)nSpsId);
      }
      if (pSps != (HevcSPS *)0x0) {
        HevcFreeNormal(&pSps);
        return -1;
      }
    }
    uVar4 = HevcGetUeNormal(pGb);
    pSps->nChromaFormatIdc = uVar4;
    if (pSps->nChromaFormatIdc != 1) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode nal sps, chroma_format_idc(%d) != 1, not support \x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcDecodeNalSps",0x550,(ulong)(uint)pSps->nChromaFormatIdc);
      }
      if (pSps != (HevcSPS *)0x0) {
        HevcFreeNormal(&pSps);
        return -1;
      }
    }
    if (pSps->nChromaFormatIdc == 3) {
      uVar4 = HevcGetOneBitNormal(pGb);
      pSps->bSeparateColourPlaneFlag = (u8)uVar4;
    }
    uVar4 = HevcGetUeNormal(pGb);
    pSps->nWidth = uVar4;
    uVar4 = HevcGetUeNormal(pGb);
    pSps->nHeight = uVar4;
    bFlag = HevcGetOneBitNormal(pGb);
    (pSps->PicConfWin).bOffsetAvailable = bFlag;
    if (bFlag != 0) {
      uVar4 = HevcGetUeNormal(pGb);
      (pSps->PicConfWin).nLeftOffset = uVar4 * 2;
      uVar4 = HevcGetUeNormal(pGb);
      (pSps->PicConfWin).nRightOffset = uVar4 * 2;
      uVar4 = HevcGetUeNormal(pGb);
      (pSps->PicConfWin).nTopOffset = uVar4 * 2;
      uVar4 = HevcGetUeNormal(pGb);
      (pSps->PicConfWin).nBottomOffset = uVar4 * 2;
      if (((pSps->PicConfWin).nLeftOffset + (pSps->PicConfWin).nRightOffset +
           (pSps->PicConfWin).nTopOffset + (pSps->PicConfWin).nBottomOffset != 0) &&
         (_GLOBAL_LOG_LEVEL < 3)) {
        printf("%s: %s <%s:%u>:  picture conformance offset. top: %d, bottom: %d, left: %d, right: %d \n"
               ,_cdc_malloc,"cedarc","HevcDecodeNalSps",0x567,(pSps->PicConfWin).nTopOffset,
               (pSps->PicConfWin).nBottomOffset,(pSps->PicConfWin).nLeftOffset,
               (pSps->PicConfWin).nRightOffset);
      }
      sVar5 = (pSps->PicConfWin).nLeftOffset;
      sVar1 = (pSps->PicConfWin).nRightOffset;
      sVar2 = (pSps->PicConfWin).nTopOffset;
      (pSps->OutPutWindow).bOffsetAvailable = (pSps->PicConfWin).bOffsetAvailable;
      (pSps->OutPutWindow).nLeftOffset = sVar5;
      (pSps->OutPutWindow).nRightOffset = sVar1;
      (pSps->OutPutWindow).nTopOffset = sVar2;
      (pSps->OutPutWindow).nBottomOffset = (pSps->PicConfWin).nBottomOffset;
    }
    uVar4 = HevcGetUeNormal(pGb);
    pSps->nBitDepthLuma = uVar4 + 8;
    uVar4 = HevcGetUeNormal(pGb);
    pSps->nBitDepthChroma = uVar4 + 8;
    if ((pSps->nBitDepthLuma != pSps->nBitDepthChroma) && (_GLOBAL_LOG_LEVEL < 6)) {
      printf("%s: %s <%s:%u>: 265 decode nal sps, luam bit depth != chroma bit depth\n",
             _GetBufferSize,"cedarc","HevcDecodeNalSps",0x56f);
    }
    uVar4 = HevcGetUeNormal(pGb);
    pSps->nLog2MaxPocLsb = uVar4 + 4;
    if (0x10 < pSps->nLog2MaxPocLsb) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode nal sps, log2_max_pic_order_cnt_lsb(%d) > 16, out of range \x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcDecodeNalSps",0x575,(ulong)pSps->nLog2MaxPocLsb);
      }
      if (pSps != (HevcSPS *)0x0) {
        HevcFreeNormal(&pSps);
        return -1;
      }
    }
    bFlag = HevcGetOneBitNormal(pGb);
    if (bFlag == 0) {
      nStart = pSps->nMaxSubLayers + -1;
    }
    else {
      nStart = 0;
    }
    for (i = nStart; i <= pSps->nMaxSubLayers + -1; i = i + 1) {
      uVar4 = HevcGetUeNormal(pGb);
      pSps->TemporalLayer[i].nSpsMaxDecPicBuffering = uVar4 + 1;
      uVar4 = HevcGetUeNormal(pGb);
      pSps->TemporalLayer[i].nSpsMaxNumReoderPics = uVar4;
      uVar4 = HevcGetUeNormal(pGb);
      pSps->TemporalLayer[i].nSpsMaxLatencyIncrease = uVar4;
      if (0x14 < pSps->TemporalLayer[i].nSpsMaxDecPicBuffering) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mh265 decode nal sps, sps_max_dec_pic_buffering(%d) > 16, out of range\x1b[0m\n"
                 ,_FbmDestroy,"cedarc","HevcDecodeNalSps",0x585,
                 (ulong)(uint)pSps->TemporalLayer[i].nSpsMaxDecPicBuffering);
        }
        if (pSps != (HevcSPS *)0x0) {
          HevcFreeNormal(&pSps);
          return -1;
        }
      }
      if (pSps->TemporalLayer[i].nSpsMaxDecPicBuffering + -1 <
          pSps->TemporalLayer[i].nSpsMaxNumReoderPics) {
        if (0x14 < pSps->TemporalLayer[i].nSpsMaxNumReoderPics) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mh265 decode nal sps, sps_max_num_reorder_pics(%d) > 16, out of range\x1b[0m\n"
                   ,_FbmDestroy,"cedarc","HevcDecodeNalSps",0x58e,
                   (ulong)(uint)pSps->TemporalLayer[i].nSpsMaxNumReoderPics);
          }
          if (pSps != (HevcSPS *)0x0) {
            HevcFreeNormal(&pSps);
            return -1;
          }
        }
        pSps->TemporalLayer[i].nSpsMaxDecPicBuffering =
             pSps->TemporalLayer[i].nSpsMaxNumReoderPics + 1;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:  sps max buffering: %d\n",_cdc_malloc,"cedarc","HevcDecodeNalSps",
               0x594,pSps->TemporalLayer[i].nSpsMaxDecPicBuffering);
      }
      if (bFlag == 0) {
        for (i = 0; i < nStart; i = i + 1) {
          pSps->TemporalLayer[i].nSpsMaxDecPicBuffering =
               pSps->TemporalLayer[nStart].nSpsMaxDecPicBuffering;
          pSps->TemporalLayer[i].nSpsMaxNumReoderPics =
               pSps->TemporalLayer[nStart].nSpsMaxNumReoderPics;
          pSps->TemporalLayer[i].nSpsMaxLatencyIncrease =
               pSps->TemporalLayer[nStart].nSpsMaxLatencyIncrease;
        }
      }
    }
    uVar4 = HevcGetUeNormal(pGb);
    pHVar3 = pSps;
    pSps->nLog2MinCbSize = uVar4 + 3;
    uVar4 = HevcGetUeNormal(pGb);
    pHVar3->nLog2DiffMaxMinCbSize = uVar4;
    uVar4 = HevcGetUeNormal(pGb);
    pHVar3 = pSps;
    pSps->nLog2MinTbSize = uVar4 + 2;
    uVar4 = HevcGetUeNormal(pGb);
    pHVar3->nLog2DiffMaxMinTbSize = uVar4;
    uVar4 = HevcGetUeNormal(pGb);
    pSps->nMaxTransformHierarchydepthInter = uVar4;
    uVar4 = HevcGetUeNormal(pGb);
    pSps->nMaxTransformHierarchydepthIntra = uVar4;
    uVar4 = HevcGetOneBitNormal(pGb);
    pSps->bScalingListEnableFlag = (u8)uVar4;
    if (pSps->bScalingListEnableFlag != '\0') {
      HevcScalingListDefaultData(&pSps->ScalingList);
      uVar4 = HevcGetOneBitNormal(pGb);
      pSps->bSpsScalingListDataPresentFlag = (u8)uVar4;
      if (pSps->bSpsScalingListDataPresentFlag != '\0') {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  scaling list data sps____  id: %d\n",_cdc_malloc,"cedarc",
                 "HevcDecodeNalSps",0x5b0,nSpsId);
        }
        HevcScalingListDefaultData(&pSps->ScalingList);
        HevcParseScalingListData(pHevcDec,&pSps->ScalingList);
        HevcShowScalingListData(&pSps->ScalingList,1);
      }
    }
    uVar4 = HevcGetOneBitNormal(pGb);
    pSps->bAmpEnableFlag = (u8)uVar4;
    uVar4 = HevcGetOneBitNormal(pGb);
    pSps->bSaoEnabled = (u8)uVar4;
    uVar4 = HevcGetOneBitNormal(pGb);
    pSps->bPcmEnableFlag = uVar4;
    if (pSps->bPcmEnableFlag == 0) {
      (pSps->pcm).nPcmBitDepthLuma = '\b';
      (pSps->pcm).nPcmBitdepthChroma = '\b';
      (pSps->pcm).nLog2MinPcmCbSize = 3;
      (pSps->pcm).nLog2DiffMaxMinPcmCbSize = 2;
    }
    else {
      uVar4 = HevcGetNBitsNormal(pGb,4);
      (pSps->pcm).nPcmBitDepthLuma = (char)uVar4 + '\x01';
      uVar4 = HevcGetNBitsNormal(pGb,4);
      (pSps->pcm).nPcmBitdepthChroma = (char)uVar4 + '\x01';
      uVar4 = HevcGetUeNormal(pGb);
      pHVar3 = pSps;
      (pSps->pcm).nLog2MinPcmCbSize = uVar4 + 3;
      uVar4 = HevcGetUeNormal(pGb);
      (pHVar3->pcm).nLog2DiffMaxMinPcmCbSize = uVar4;
      uVar4 = HevcGetOneBitNormal(pGb);
      (pSps->pcm).bLoopFilterDisableFlag = (u8)uVar4;
    }
    pHVar3 = pSps;
    uVar4 = HevcGetUeNormal(pGb);
    pHVar3->nNumStRps = uVar4;
    if (0x40 < pSps->nNumStRps) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 nal sps. the num of short term ref(%d) is out of range \x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcDecodeNalSps",0x5d2,(ulong)pSps->nNumStRps);
      }
      if (pSps != (HevcSPS *)0x0) {
        HevcFreeNormal(&pSps);
        return -1;
      }
    }
    for (i = 0; i < (int)pSps->nNumStRps; i = i + 1) {
      HevcParseShortTermRefSet(pHevcDec,pSps->StRps + i,pSps,0);
      HevcShowShortRefPicSetInfoDebug(pSps->StRps + i,-1);
    }
    uVar4 = HevcGetOneBitNormal(pGb);
    pSps->bLongtermRefPicsPresentFlag = (u8)uVar4;
    if (pSps->bLongtermRefPicsPresentFlag != '\0') {
      uVar4 = HevcGetUeNormal(pGb);
      pSps->nNumLongTermRefPicsSps = (u8)uVar4;
      for (i = 0; i < (int)(uint)pSps->nNumLongTermRefPicsSps; i = i + 1) {
        uVar4 = HevcGetNBitsNormal(pGb,pSps->nLog2MaxPocLsb);
        pSps->nLtRefPicPocLsbSps[i] = (u16)uVar4;
        uVar4 = HevcGetOneBitNormal(pGb);
        pSps->bUsedByCurrPicLtSpsFlag[i] = (u8)uVar4;
      }
    }
    uVar4 = HevcGetOneBitNormal(pGb);
    pSps->bSpsTemporalMvpEnableFlag = (u8)uVar4;
    uVar4 = HevcGetOneBitNormal(pGb);
    pSps->bSpsStrongIntraSmoothingenableFlag = (u8)uVar4;
    bFlag = HevcGetOneBitNormal(pGb);
    if (bFlag != 0) {
      HevcParseVuiParameters(pHevcDec,pSps);
    }
    pSps->nCedarxTopOffset = (pSps->OutPutWindow).nTopOffset;
    pSps->nCedarxLeftOffset = (pSps->OutPutWindow).nLeftOffset;
    pSps->nCedarxBottomOffset =
         pSps->nHeight - ((pSps->OutPutWindow).nTopOffset + (pSps->OutPutWindow).nBottomOffset);
    pSps->nCedarxRightOffset =
         pSps->nWidth - ((pSps->OutPutWindow).nLeftOffset + (pSps->OutPutWindow).nRightOffset);
    if ((pHevcDec->ControlInfo).bScaleDownEnable != 0) {
      nHSd = (pHevcDec->ControlInfo).nHorizonScaleDownRatio;
      nVSd = (pHevcDec->ControlInfo).nVerticalScaleDownRatio;
      pSps->nCedarxTopOffsetSd = (pSps->OutPutWindow).nTopOffset >> (nVSd & 0x1fU);
      pSps->nCedarxLeftOffsetSd = (pSps->OutPutWindow).nLeftOffset >> (nHSd & 0x1fU);
      pSps->nCedarxBottomOffsetSd =
           (pSps->nHeight >> (nVSd & 0x1fU)) -
           ((pSps->OutPutWindow).nTopOffset + (pSps->OutPutWindow).nBottomOffset >> (nVSd & 0x1fU));
      pSps->nCedarxRightOffsetSd =
           (pSps->nWidth >> (nHSd & 0x1fU)) -
           ((pSps->OutPutWindow).nLeftOffset + (pSps->OutPutWindow).nRightOffset >> (nHSd & 0x1fU));
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:  nHsd: %d, nVsd: %d;  top: %d, bottom: %d, left: %d, right: %d\n",
               _cdc_malloc,"cedarc","HevcDecodeNalSps",0x608,nHSd,nVSd,pSps->nCedarxTopOffsetSd,
               pSps->nCedarxBottomOffsetSd,pSps->nCedarxLeftOffsetSd,pSps->nCedarxRightOffsetSd);
      }
    }
    HevcGetOneBitNormal(pGb);
    pSps->nLog2CtbSize = pSps->nLog2MinCbSize + pSps->nLog2DiffMaxMinCbSize;
    pSps->nLog2MinPusize = pSps->nLog2MinCbSize - 1;
    pSps->nCtbWidth =
         pSps->nWidth + (1 << (ulong)(pSps->nLog2CtbSize & 0x1f)) + -1 >>
         (pSps->nLog2CtbSize & 0x1f);
    pSps->nCtbHeight =
         pSps->nHeight + (1 << (ulong)(pSps->nLog2CtbSize & 0x1f)) + -1 >>
         (pSps->nLog2CtbSize & 0x1f);
    pSps->nCtbSize = pSps->nCtbWidth * pSps->nCtbHeight;
    pSps->nMinCbWidth = pSps->nWidth >> (pSps->nLog2MinCbSize & 0x1f);
    pSps->nMinCbHeight = pSps->nHeight >> (pSps->nLog2MinCbSize & 0x1f);
    pSps->nMinTbWidth = pSps->nWidth >> (pSps->nLog2MinTbSize & 0x1f);
    pSps->nMinTbHeight = pSps->nHeight >> (pSps->nLog2MinTbSize & 0x1f);
    pSps->nMinPuWidth = pSps->nWidth >> (pSps->nLog2MinPusize & 0x1f);
    pSps->nMinPuHeight = pSps->nHeight >> (pSps->nLog2MinPusize & 0x1f);
    pSps->nQpBdOffset = (pSps->nBitDepthLuma + -8) * 6;
    if (pHevcDec->SpsList[nSpsId] == (HevcSPS *)0x0) {
      pHevcDec->SpsList[nSpsId] = pSps;
    }
    else {
      nRet = memcmp(pSps,pHevcDec->SpsList[nSpsId],0x34d4);
      if (nRet == 0) {
        HevcFreeNormal(&pSps);
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  new sps ...... \n",_cdc_malloc,"cedarc","HevcDecodeNalSps",0x627)
          ;
        }
        HevcFreeNormal(pHevcDec->SpsList + nSpsId);
        pHevcDec->SpsList[nSpsId] = pSps;
      }
    }
    pHevcDec->bHadFindSpsFlag = 1;
    if (((pHevcDec->SpsList[nSpsId] != (HevcSPS *)0x0) && (pHevcDec->SpsList[nSpsId]->nWidth < 0x40)
        ) && (pHevcDec->SpsList[nSpsId]->nHeight < 0x40)) {
      pHevcDec->bHadFindSpsFlag = 0;
    }
    sVar5 = 0;
  }
  return sVar5;
}

