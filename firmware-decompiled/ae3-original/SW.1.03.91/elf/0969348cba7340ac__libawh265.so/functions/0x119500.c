// 功能：功能未能确认；可见对 HevcCallocNormal、HevcPpsDefaultValue 的调用。
// rea decompile_all
// name: HevcDecodeNalPps
// address: 0x119500
// body: available
// range: 0x119500-0x11aff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcDecodeNalPps(HevcContex *pHevcDec)

{
  int iVar1;
  int iVar2;
  HevcPPS *pHVar3;
  HevcPPS *pHVar4;
  u32 uVar5;
  s32 sVar6;
  u32 *puVar7;
  s32 *psVar8;
  HevcTilePositionInfo *pHVar9;
  HevcContex *pHevcDec_local;
  HevcPPS *pPps;
  HevcPPS *pTempPps;
  s32 nTbY;
  s32 nTbX;
  HevcSPS *pSps;
  s32 nPpsId;
  GetBitContext *pGb;
  s32 nVal;
  s32 nTileY;
  s32 nTileX;
  s32 nSum;
  s32 y;
  s32 x;
  s32 nCtbAddrRs;
  s32 nTileId;
  s32 j;
  s32 i;
  
  pGb = &pHevcDec->getBit;
  pPps = HevcCallocNormal(1,0x6e8);
  if (pPps == (HevcPPS *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode pps error. Calloc memory fail\x1b[0m\n",
             _FbmDestroy,"cedarc","HevcDecodeNalPps",0x694);
    }
    sVar6 = -1;
  }
  else {
    HevcPpsDefaultValue(pPps);
    nPpsId = HevcGetUeNormal(pGb);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>:  compatibility debug.    -pps id: %d \n",_cdc_malloc,"cedarc",
             "HevcDecodeNalPps",0x69a,nPpsId);
    }
    if (0x100 < nPpsId) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode pps error. pps_id(%d) > 256, out of range\x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcDecodeNalPps",0x69d,(ulong)(uint)nPpsId);
      }
      if (pPps != (HevcPPS *)0x0) {
        HevcFreeNormal(&pPps);
        return -1;
      }
    }
    pHVar3 = pPps;
    uVar5 = HevcGetUeNormal(pGb);
    pHVar3->nSpsId = uVar5;
    if (0x20 < pPps->nSpsId) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode pps error. sps_id(%d) > 256, out of range\x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcDecodeNalPps",0x6a3,(ulong)pPps->nSpsId);
      }
      if (pPps != (HevcPPS *)0x0) {
        HevcFreeNormal(&pPps);
        return -1;
      }
    }
    if (pHevcDec->SpsList[pPps->nSpsId] == (HevcSPS *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode pps error. sps[%d] == NULL\x1b[0m\n",
               _FbmDestroy,"cedarc","HevcDecodeNalPps",0x6a8,(ulong)pPps->nSpsId);
      }
      if (pPps != (HevcPPS *)0x0) {
        HevcFreeNormal(&pPps);
        return -1;
      }
    }
    pSps = pHevcDec->SpsList[pPps->nSpsId];
    uVar5 = HevcGetOneBitNormal(pGb);
    pPps->bDependentSliceSegmentsEnabledFlag = (u8)uVar5;
    uVar5 = HevcGetOneBitNormal(pGb);
    pPps->bOutputFlagPresentFlag = (u8)uVar5;
    uVar5 = HevcGetNBitsNormal(pGb,3);
    pPps->nNumExtraSliceHeaderBits = uVar5;
    uVar5 = HevcGetOneBitNormal(pGb);
    pPps->bSignDataHidingflag = (u8)uVar5;
    uVar5 = HevcGetOneBitNormal(pGb);
    pPps->bCabacInitPresentFlag = (u8)uVar5;
    uVar5 = HevcGetUeNormal(pGb);
    pPps->nNumRefIdxL0DefaultActive = uVar5 + 1;
    uVar5 = HevcGetUeNormal(pGb);
    pHVar3 = pPps;
    pPps->nNumRefIdxL1DefaultActive = uVar5 + 1;
    sVar6 = HevcGetSeNormal(pGb);
    pHVar3->nInitQpMinus26 = sVar6;
    uVar5 = HevcGetOneBitNormal(pGb);
    pPps->bConstrainedIntraPredFlag = (u8)uVar5;
    uVar5 = HevcGetOneBitNormal(pGb);
    pPps->bTransformSkipEnabledFlag = (u8)uVar5;
    uVar5 = HevcGetOneBitNormal(pGb);
    pPps->bCuQpDeltaEnabledFlag = (u8)uVar5;
    if (pPps->bCuQpDeltaEnabledFlag != '\0') {
      uVar5 = HevcGetUeNormal(pGb);
      pPps->nDiffCuQpDeltaDepth = uVar5;
    }
    pHVar3 = pPps;
    sVar6 = HevcGetSeNormal(pGb);
    pHVar3->nPpsCbQpOffset = sVar6;
    if ((pPps->nPpsCbQpOffset < -0xc) || (0xc < pPps->nPpsCbQpOffset)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode pps error. pPps->nPpsCbQpOffset(%d) if out of range \x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcDecodeNalPps",0x6be,(ulong)(uint)pPps->nPpsCbQpOffset);
      }
      if (pPps != (HevcPPS *)0x0) {
        HevcFreeNormal(&pPps);
        return -1;
      }
    }
    pHVar3 = pPps;
    sVar6 = HevcGetSeNormal(pGb);
    pHVar3->nPpsCrQpOffset = sVar6;
    if ((pPps->nPpsCrQpOffset < -0xc) || (0xc < pPps->nPpsCrQpOffset)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode pps error. pPps->nPpsCrQpOffset(%d) if out of range \x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcDecodeNalPps",0x6c5,(ulong)(uint)pPps->nPpsCrQpOffset);
      }
      if (pPps != (HevcPPS *)0x0) {
        HevcFreeNormal(&pPps);
        return -1;
      }
    }
    uVar5 = HevcGetOneBitNormal(pGb);
    pPps->bPpsSliceChromaQpOffsetsPresentFlag = (u8)uVar5;
    uVar5 = HevcGetOneBitNormal(pGb);
    pPps->bWeightedPredFlag = (u8)uVar5;
    uVar5 = HevcGetOneBitNormal(pGb);
    pPps->bWeightedBipredFlag = (u8)uVar5;
    uVar5 = HevcGetOneBitNormal(pGb);
    pPps->bTransquantBypassEnableFlag = (u8)uVar5;
    uVar5 = HevcGetOneBitNormal(pGb);
    pPps->bTilesEnabledFlag = (u8)uVar5;
    uVar5 = HevcGetOneBitNormal(pGb);
    pPps->bEntropyCodingSyncEnabledFlag = (u8)uVar5;
    if (pPps->bTilesEnabledFlag != '\0') {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:  h265 debug. tile enalbe \n",_cdc_malloc,"cedarc","HevcDecodeNalPps"
               ,0x6d2);
      }
      uVar5 = HevcGetUeNormal(pGb);
      pPps->nNumTileColums = uVar5 + 1;
      uVar5 = HevcGetUeNormal(pGb);
      pHVar3 = pPps;
      pPps->nNumTileRows = uVar5 + 1;
      puVar7 = HevcCallocNormal(pPps->nNumTileColums,4);
      pHVar4 = pPps;
      pHVar3->ColumnWidth = puVar7;
      puVar7 = HevcCallocNormal(pPps->nNumTileRows,4);
      pHVar4->RowHeight = puVar7;
      if ((pPps->ColumnWidth == (u32 *)0x0) || (pPps->RowHeight == (u32 *)0x0)) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode pps. calloc array fail \x1b[0m\n",
                 _FbmDestroy,"cedarc","HevcDecodeNalPps",0x6d9);
        }
        if (pPps != (HevcPPS *)0x0) {
          HevcFreeNormal(&pPps->RowHeight);
          HevcFreeNormal(&pPps->ColumnWidth);
          HevcFreeNormal(&pPps);
          return -1;
        }
      }
      uVar5 = HevcGetOneBitNormal(pGb);
      pPps->bUniformSpacingFlag = (u8)uVar5;
      if (pPps->bUniformSpacingFlag == '\0') {
        nSum = 0;
        for (i = 0; i < pPps->nNumTileColums + -1; i = i + 1) {
          uVar5 = HevcGetUeNormal(pGb);
          pPps->ColumnWidth[i] = uVar5 + 1;
          nSum = pPps->ColumnWidth[i] + nSum;
        }
        if (pSps->nCtbWidth < nSum) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode pps error. tile width is out of range \x1b[0m\n"
                   ,_FbmDestroy,"cedarc","HevcDecodeNalPps",0x6e7);
          }
          if (pPps != (HevcPPS *)0x0) {
            HevcFreeNormal(&pPps->RowHeight);
            HevcFreeNormal(&pPps->ColumnWidth);
            HevcFreeNormal(&pPps);
            return -1;
          }
        }
        pPps->ColumnWidth[(long)pPps->nNumTileColums + -1] = pSps->nCtbWidth - nSum;
        nSum = 0;
        for (i = 0; i < pPps->nNumTileRows + -1; i = i + 1) {
          uVar5 = HevcGetUeNormal(pGb);
          pPps->RowHeight[i] = uVar5 + 1;
          nSum = pPps->RowHeight[i] + nSum;
        }
        if (pSps->nCtbHeight < nSum) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode pps error. tile heights is out of range \x1b[0m\n"
                   ,_FbmDestroy,"cedarc","HevcDecodeNalPps",0x6f3);
          }
          if (pPps != (HevcPPS *)0x0) {
            HevcFreeNormal(&pPps->RowHeight);
            HevcFreeNormal(&pPps->ColumnWidth);
            HevcFreeNormal(&pPps);
            return -1;
          }
        }
        pPps->RowHeight[(long)pPps->nNumTileRows + -1] = pSps->nCtbHeight - nSum;
      }
      uVar5 = HevcGetOneBitNormal(pGb);
      pPps->bLoopFilterAcrossTilesEnableFlag = (u8)uVar5;
    }
    uVar5 = HevcGetOneBitNormal(pGb);
    pPps->bPpsLoopFilterAcrossSlicesEnableFlag = (u8)uVar5;
    uVar5 = HevcGetOneBitNormal(pGb);
    pPps->bDeblockingFilterControlPresentFlag = (u8)uVar5;
    if (pPps->bDeblockingFilterControlPresentFlag != '\0') {
      uVar5 = HevcGetOneBitNormal(pGb);
      pPps->bDeblocingFilterOverrideEnableFlag = (u8)uVar5;
      uVar5 = HevcGetOneBitNormal(pGb);
      pPps->bPpsDeblockingDisableFlag = (u8)uVar5;
      if (pPps->bPpsDeblockingDisableFlag == '\0') {
        sVar6 = HevcGetSeNormal(pGb);
        pPps->nPpsBetaOffset = sVar6 * 2;
        sVar6 = HevcGetSeNormal(pGb);
        pPps->nPpsTcOffset = sVar6 * 2;
        if ((pPps->nPpsBetaOffset < -0xd) || (0xd < pPps->nPpsBetaOffset)) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode pps error. pps_beta_offset_div2(%d) is out of range \x1b[0m\n"
                   ,_FbmDestroy,"cedarc","HevcDecodeNalPps",0x70c,
                   (ulong)(uint)(pPps->nPpsBetaOffset / 2));
          }
          if (pPps != (HevcPPS *)0x0) {
            HevcFreeNormal(&pPps->RowHeight);
            HevcFreeNormal(&pPps->ColumnWidth);
            HevcFreeNormal(&pPps);
            return -1;
          }
        }
        if ((pPps->nPpsTcOffset < -0xd) || (0xd < pPps->nPpsTcOffset)) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode pps error. pps_tc_offset_div2(%d) is out of range \x1b[0m\n"
                   ,_FbmDestroy,"cedarc","HevcDecodeNalPps",0x712,(ulong)(uint)pPps->nPpsTcOffset);
          }
          if (pPps != (HevcPPS *)0x0) {
            HevcFreeNormal(&pPps->RowHeight);
            HevcFreeNormal(&pPps->ColumnWidth);
            HevcFreeNormal(&pPps);
            return -1;
          }
        }
      }
    }
    uVar5 = HevcGetOneBitNormal(pGb);
    pPps->bPpsScalingListDataPresentFlag = (u8)uVar5;
    if (pPps->bPpsScalingListDataPresentFlag != '\0') {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:  scaling list data pps.....   id: %d\n",_cdc_malloc,"cedarc",
               "HevcDecodeNalPps",0x71c,nPpsId);
      }
      HevcScalingListDefaultData(&pPps->ScalingList);
      HevcParseScalingListData(pHevcDec,&pPps->ScalingList);
      HevcShowScalingListData(&pPps->ScalingList,0);
    }
    uVar5 = HevcGetOneBitNormal(pGb);
    pPps->bListsModificationPresentFlag = (u8)uVar5;
    uVar5 = HevcGetUeNormal(pGb);
    pPps->nLog2ParallelMergeLevelMinus2 = uVar5;
    uVar5 = HevcGetOneBitNormal(pGb);
    pPps->bSliceHeaderExtentionPresentFlag = (u8)uVar5;
    uVar5 = HevcGetOneBitNormal(pGb);
    pPps->bPpsExtensionFlag = (u8)uVar5;
    if (pPps->bTilesEnabledFlag != '\0') {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: bTilesEnabled. tile colum: %d, tile rows: %d \n",_cdc_malloc,
               "cedarc","HevcDecodeNalPps",0x72d,pPps->nNumTileColums,pPps->nNumTileRows);
      }
      pHVar3 = pPps;
      psVar8 = HevcCallocNormal(pPps->nNumTileColums + 1,4);
      pHVar4 = pPps;
      pHVar3->ColumBoundary = psVar8;
      psVar8 = HevcCallocNormal(pPps->nNumTileRows + 1,4);
      pHVar3 = pPps;
      pHVar4->RowBoundary = psVar8;
      psVar8 = HevcCallocNormal(pSps->nCtbWidth,4);
      pHVar3->ColumIdxX = psVar8;
      if (((pPps->ColumBoundary == (s32 *)0x0) || (pPps->RowBoundary == (s32 *)0x0)) ||
         (pPps->ColumIdxX == (s32 *)0x0)) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode pps calloc error, tile context 0\x1b[0m\n"
                 ,_FbmDestroy,"cedarc","HevcDecodeNalPps",0x735);
        }
        if (pPps != (HevcPPS *)0x0) {
          HevcFreeNormal(&pPps->RowHeight);
          HevcFreeNormal(&pPps->ColumnWidth);
          HevcFreeNormal(&pPps->ColumBoundary);
          HevcFreeNormal(&pPps->RowBoundary);
          HevcFreeNormal(&pPps->ColumIdxX);
          HevcFreeNormal(&pPps->CtbAddrRsToTs);
          HevcFreeNormal(&pPps->CtbAddrTsToRs);
          HevcFreeNormal(&pPps->TileId);
          HevcFreeNormal(&pPps->TileIdInRs);
          HevcFreeNormal(&pPps->TilePosInfo);
          HevcFreeNormal(&pPps);
          return -1;
        }
      }
      pHVar3 = pPps;
      if (pPps->bUniformSpacingFlag != '\0') {
        if (pPps->ColumnWidth == (u32 *)0x0) {
          puVar7 = HevcCallocNormal(pPps->nNumTileColums,4);
          pHVar4 = pPps;
          pHVar3->ColumnWidth = puVar7;
          puVar7 = HevcCallocNormal(pPps->nNumTileColums,4);
          pHVar4->RowHeight = puVar7;
        }
        if ((pPps->ColumnWidth == (u32 *)0x0) || (pPps->RowHeight == (u32 *)0x0)) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode pps calloc error, tile context 1\x1b[0m\n"
                   ,_FbmDestroy,"cedarc","HevcDecodeNalPps",0x741);
          }
          if (pPps != (HevcPPS *)0x0) {
            HevcFreeNormal(&pPps->RowHeight);
            HevcFreeNormal(&pPps->ColumnWidth);
            HevcFreeNormal(&pPps->ColumBoundary);
            HevcFreeNormal(&pPps->RowBoundary);
            HevcFreeNormal(&pPps->ColumIdxX);
            HevcFreeNormal(&pPps->CtbAddrRsToTs);
            HevcFreeNormal(&pPps->CtbAddrTsToRs);
            HevcFreeNormal(&pPps->TileId);
            HevcFreeNormal(&pPps->TileIdInRs);
            HevcFreeNormal(&pPps->TilePosInfo);
            HevcFreeNormal(&pPps);
            return -1;
          }
        }
        for (i = 0; i < pPps->nNumTileColums; i = i + 1) {
          iVar1 = 0;
          if (pPps->nNumTileColums != 0) {
            iVar1 = ((i + 1) * pSps->nCtbWidth) / pPps->nNumTileColums;
          }
          iVar2 = 0;
          if (pPps->nNumTileColums != 0) {
            iVar2 = (pSps->nCtbWidth * i) / pPps->nNumTileColums;
          }
          pPps->ColumnWidth[i] = iVar1 - iVar2;
        }
        for (i = 0; i < pPps->nNumTileRows; i = i + 1) {
          iVar1 = 0;
          if (pPps->nNumTileRows != 0) {
            iVar1 = ((i + 1) * pSps->nCtbHeight) / pPps->nNumTileRows;
          }
          iVar2 = 0;
          if (pPps->nNumTileRows != 0) {
            iVar2 = (pSps->nCtbHeight * i) / pPps->nNumTileRows;
          }
          pPps->RowHeight[i] = iVar1 - iVar2;
        }
      }
      pHVar3 = pPps;
      *pPps->ColumBoundary = 0;
      for (i = 0; i < pPps->nNumTileColums; i = i + 1) {
        pPps->ColumBoundary[(long)i + 1] = pPps->ColumBoundary[i] + pPps->ColumnWidth[i];
      }
      *pPps->RowBoundary = 0;
      for (i = 0; i < pPps->nNumTileRows; i = i + 1) {
        pPps->RowBoundary[(long)i + 1] = pPps->RowBoundary[i] + pPps->RowHeight[i];
      }
      j = 0;
      for (i = 0; i < pSps->nCtbWidth; i = i + 1) {
        if (pPps->ColumBoundary[j] < i) {
          j = j + 1;
        }
        pPps->ColumIdxX[i] = j;
      }
      psVar8 = HevcCallocNormal(pSps->nCtbSize,4);
      pHVar4 = pPps;
      pHVar3->CtbAddrRsToTs = psVar8;
      psVar8 = HevcCallocNormal(pSps->nCtbSize,4);
      pHVar3 = pPps;
      pHVar4->CtbAddrTsToRs = psVar8;
      psVar8 = HevcCallocNormal(pSps->nCtbSize,4);
      pHVar4 = pPps;
      pHVar3->TileId = psVar8;
      psVar8 = HevcCallocNormal(pSps->nCtbSize,4);
      pHVar3 = pPps;
      pHVar4->TileIdInRs = psVar8;
      pHVar9 = HevcCallocNormal(pPps->nNumTileRows * pPps->nNumTileColums,8);
      pHVar3->TilePosInfo = pHVar9;
      if (((pPps->CtbAddrRsToTs == (s32 *)0x0) || (pPps->CtbAddrTsToRs == (s32 *)0x0)) ||
         ((pPps->TilePosInfo == (HevcTilePositionInfo *)0x0 ||
          ((pPps->TileId == (s32 *)0x0 || (pPps->TileIdInRs == (s32 *)0x0)))))) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode pps calloc error, tile context 1\x1b[0m\n"
                 ,_FbmDestroy,"cedarc","HevcDecodeNalPps",0x766);
        }
        if (pPps != (HevcPPS *)0x0) {
          HevcFreeNormal(&pPps->RowHeight);
          HevcFreeNormal(&pPps->ColumnWidth);
          HevcFreeNormal(&pPps->ColumBoundary);
          HevcFreeNormal(&pPps->RowBoundary);
          HevcFreeNormal(&pPps->ColumIdxX);
          HevcFreeNormal(&pPps->CtbAddrRsToTs);
          HevcFreeNormal(&pPps->CtbAddrTsToRs);
          HevcFreeNormal(&pPps->TileId);
          HevcFreeNormal(&pPps->TileIdInRs);
          HevcFreeNormal(&pPps->TilePosInfo);
          HevcFreeNormal(&pPps);
          return -1;
        }
      }
      pHVar3 = pPps;
      for (nCtbAddrRs = 0; nCtbAddrRs < pSps->nCtbSize; nCtbAddrRs = nCtbAddrRs + 1) {
        iVar1 = pSps->nCtbWidth;
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = nCtbAddrRs / iVar1;
        }
        nTbX = nCtbAddrRs - iVar2 * iVar1;
        nTbY = 0;
        if (pSps->nCtbWidth != 0) {
          nTbY = nCtbAddrRs / pSps->nCtbWidth;
        }
        nTileX = 0;
        nTileY = 0;
        nVal = 0;
        for (i = 0; i < pPps->nNumTileColums; i = i + 1) {
          if (nTbX < pPps->ColumBoundary[(long)i + 1]) {
            nTileX = i;
            break;
          }
        }
        for (i = 0; i < pPps->nNumTileRows; i = i + 1) {
          if (nTbY < pPps->RowBoundary[(long)i + 1]) {
            nTileY = i;
            break;
          }
        }
        for (i = 0; i < nTileX; i = i + 1) {
          nVal = pPps->RowHeight[nTileY] * pPps->ColumnWidth[i] + nVal;
        }
        for (i = 0; i < nTileY; i = i + 1) {
          nVal = pSps->nCtbWidth * pPps->RowHeight[i] + nVal;
        }
        nVal = (((nTbY - pPps->RowBoundary[nTileY]) * pPps->ColumnWidth[nTileX] + nTbX) -
               pPps->ColumBoundary[nTileX]) + nVal;
        pPps->CtbAddrRsToTs[nCtbAddrRs] = nVal;
        pPps->CtbAddrTsToRs[nVal] = nCtbAddrRs;
      }
      nTileId = 0;
      for (j = 0; j < pPps->nNumTileRows; j = j + 1) {
        for (i = 0; i < pPps->nNumTileColums; i = i + 1) {
          pPps->TilePosInfo[nTileId].nTileStartAddrX = (s16)pPps->ColumBoundary[i];
          pPps->TilePosInfo[nTileId].nTileStartAddrY = (s16)pPps->RowBoundary[j];
          pPps->TilePosInfo[nTileId].nTileEndAddrX = (short)pPps->ColumBoundary[(long)i + 1] + -1;
          pPps->TilePosInfo[nTileId].nTileEndAddrY = (short)pPps->RowBoundary[(long)j + 1] + -1;
          for (y = pPps->RowBoundary[j]; y < pPps->RowBoundary[(long)j + 1]; y = y + 1) {
            for (x = pPps->ColumBoundary[i]; x < pPps->ColumBoundary[(long)i + 1]; x = x + 1) {
              pPps->TileIdInRs[pSps->nCtbWidth * y + x] = nTileId;
              pPps->TileId[pPps->CtbAddrRsToTs[pSps->nCtbWidth * y + x]] = nTileId;
            }
          }
          nTileId = nTileId + 1;
        }
      }
      psVar8 = HevcCallocNormal(nTileId,4);
      pHVar3->TilePositionRs = psVar8;
      if (pPps->TilePositionRs == (s32 *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode pps calloc error, tile context 2\x1b[0m\n"
                 ,_FbmDestroy,"cedarc","HevcDecodeNalPps",0x7a0);
        }
        if (pPps != (HevcPPS *)0x0) {
          HevcFreeNormal(&pPps->RowHeight);
          HevcFreeNormal(&pPps->ColumnWidth);
          HevcFreeNormal(&pPps->ColumBoundary);
          HevcFreeNormal(&pPps->RowBoundary);
          HevcFreeNormal(&pPps->ColumIdxX);
          HevcFreeNormal(&pPps->CtbAddrRsToTs);
          HevcFreeNormal(&pPps->CtbAddrTsToRs);
          HevcFreeNormal(&pPps->TileId);
          HevcFreeNormal(&pPps->TileIdInRs);
          HevcFreeNormal(&pPps->TilePosInfo);
          HevcFreeNormal(&pPps);
          return -1;
        }
      }
      for (j = 0; j < pPps->nNumTileRows; j = j + 1) {
        for (i = 0; i < pPps->nNumTileColums; i = i + 1) {
          pPps->TilePositionRs[pPps->nNumTileColums * j + i] =
               pPps->RowBoundary[j] * pSps->nCtbWidth + pPps->ColumBoundary[i];
        }
      }
    }
    if (pHevcDec->PpsList[nPpsId] != (HevcPPS *)0x0) {
      pTempPps = pHevcDec->PpsList[nPpsId];
      HevcFreePpsBuffer(pTempPps);
      HevcFreeNormal(pHevcDec->PpsList + nPpsId);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:  free pps(%d) \n",_cdc_malloc,"cedarc","HevcDecodeNalPps",0x7af,
               nPpsId);
      }
    }
    pHevcDec->PpsList[nPpsId] = pPps;
    pHevcDec->bHadFindPpsFlag = 1;
    sVar6 = 0;
  }
  return sVar6;
}

