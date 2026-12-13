// 功能：功能未能确认；可见对 HevcCallocNormal、HevcFreeNormal 的调用。
// rea decompile_all
// name: HevcDecodeNalVps
// address: 0x117784
// body: available
// range: 0x117784-0x11803b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcDecodeNalVps(HevcContex *pHevcDec)

{
  HevcVPS *pHVar1;
  HevcVPS *pHVar2;
  u32 uVar3;
  HevcContex *pHevcDec_local;
  HevcVPS *pVps;
  s32 nRet;
  GetBitContext *pGb;
  s32 nTemp;
  s32 nVpsId;
  s32 bCprmsPresentFlag;
  s32 j;
  s32 i;
  
  nVpsId = 0;
  nTemp = 0;
  pGb = &pHevcDec->getBit;
  pVps = HevcCallocNormal(1,0x314);
  if (pVps == (HevcVPS *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode nal vps calloc fail\x1b[0m\n",_FbmDestroy,
             "cedarc","HevcDecodeNalVps",0x47b);
    }
    if (pVps != (HevcVPS *)0x0) {
      HevcFreeNormal(&pVps);
      return -1;
    }
  }
  nVpsId = HevcGetNBitsNormal(pGb,4);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>:  compatibility debug. vps id: %d \n",_cdc_malloc,"cedarc",
           "HevcDecodeNalVps",0x482,nVpsId);
  }
  if (0x10 < nVpsId) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode nal vps, vps id larger than MAX_VPS_NUM \x1b[0m\n"
             ,_FbmDestroy,"cedarc","HevcDecodeNalVps",0x485);
    }
    if (pVps != (HevcVPS *)0x0) {
      HevcFreeNormal(&pVps);
      return -1;
    }
  }
  nTemp = HevcGetNBitsNormal(pGb,2);
  if (nTemp != 3) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode nal vps, vps_reserved_three_2bits != 3 \x1b[0m\n"
             ,_FbmDestroy,"cedarc","HevcDecodeNalVps",0x48b);
    }
    if (pVps != (HevcVPS *)0x0) {
      HevcFreeNormal(&pVps);
      return -1;
    }
  }
  uVar3 = HevcGetNBitsNormal(pGb,6);
  pVps->nVpsMaxLayers = uVar3 + 1;
  uVar3 = HevcGetNBitsNormal(pGb,3);
  pVps->nVpsMaxSubLayers = uVar3 + 1;
  uVar3 = HevcGetOneBitNormal(pGb);
  pVps->bVpsTemporalIdNestingFlag = (u8)uVar3;
  nTemp = HevcGetNBitsNormal(pGb,0x10);
  if (nTemp != 0xffff) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode nal vps, vps_reserved_0xffff_16bits != 0xffff \x1b[0m\n"
             ,_FbmDestroy,"cedarc","HevcDecodeNalVps",0x494);
    }
    if (pVps != (HevcVPS *)0x0) {
      HevcFreeNormal(&pVps);
      return -1;
    }
  }
  if (7 < pVps->nVpsMaxSubLayers) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode nal vps, vps_max_sub_layers > 7 \x1b[0m\n",
             _FbmDestroy,"cedarc","HevcDecodeNalVps",0x499);
    }
    if (pVps != (HevcVPS *)0x0) {
      HevcFreeNormal(&pVps);
      return -1;
    }
  }
  nRet = HevcParsePTL(pHevcDec,&pVps->Ptl,pVps->nVpsMaxSubLayers);
  if (nRet < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode nal vps, The profile is unsupport \x1b[0m\n",
             _FbmDestroy,"cedarc","HevcDecodeNalVps",0x49f);
    }
    if (pVps != (HevcVPS *)0x0) {
      HevcFreeNormal(&pVps);
      return -1;
    }
  }
  else if (nRet == 0x21) {
    return 0x21;
  }
  uVar3 = HevcGetOneBitNormal(pGb);
  pVps->bVpsSubLayerOrderingInfoPresentFlag = uVar3;
  if (pVps->bVpsSubLayerOrderingInfoPresentFlag == 0) {
    i = pVps->nVpsMaxSubLayers + -1;
  }
  else {
    i = 0;
  }
  do {
    if (pVps->nVpsMaxSubLayers + -1 < i) {
      uVar3 = HevcGetNBitsNormal(pGb,6);
      pVps->nVpsMaxLayerId = uVar3;
      uVar3 = HevcGetUeNormal(pGb);
      pVps->nVpsNumLayerSets = uVar3 + 1;
      for (i = 1; i < pVps->nVpsNumLayerSets; i = i + 1) {
        for (j = 0; j <= pVps->nVpsMaxLayerId; j = j + 1) {
          HevcSkipBitsNormal(pGb,1);
        }
      }
      uVar3 = HevcGetOneBitNormal(pGb);
      pHVar1 = pVps;
      pVps->bVpsTimingInfoPresentFlag = (u8)uVar3;
      if (pVps->bVpsTimingInfoPresentFlag != '\0') {
        uVar3 = HevcGetNBitsLongNormal(pGb,0x20);
        pHVar2 = pVps;
        pHVar1->nVpsNumUnitsInTick = uVar3;
        uVar3 = HevcGetNBitsLongNormal(pGb,0x20);
        pHVar2->nVpsTimeScale = uVar3;
        uVar3 = HevcGetOneBitNormal(pGb);
        pVps->bVpsPocProportionalToTimingFlag = (u8)uVar3;
        if (pVps->bVpsPocProportionalToTimingFlag != '\0') {
          uVar3 = HevcGetUeNormal(pGb);
          pVps->nVpsNumTicksPocDiffOne = uVar3 + 1;
        }
        uVar3 = HevcGetUeNormal(pGb);
        pVps->nVpsNumHrdParameters = uVar3;
        for (i = 0; i < pVps->nVpsNumHrdParameters; i = i + 1) {
          bCprmsPresentFlag = 1;
          HevcGetUeNormal(pGb);
          if (0 < i) {
            bCprmsPresentFlag = HevcGetOneBitNormal(pGb);
          }
          HevcParseHRD(pHevcDec,bCprmsPresentFlag,pVps->nVpsMaxSubLayers);
        }
      }
      uVar3 = HevcGetOneBitNormal(pGb);
      pVps->bVpsExtensionFlag = uVar3;
      if ((pVps->bVpsExtensionFlag != 0) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>:  vps extension flag == 1 \n",_GetBufferSize,"cedarc",
               "HevcDecodeNalVps",0x4de);
      }
      if (pHevcDec->VpsList[nVpsId] == (HevcVPS *)0x0) {
        pHevcDec->VpsList[nVpsId] = pVps;
      }
      else {
        nTemp = memcmp(pHevcDec->VpsList[nVpsId],pVps,0x314);
        if (nTemp == 0) {
          HevcFreeNormal(&pVps);
        }
        else {
          HevcFreeNormal(pHevcDec->VpsList + nVpsId);
          pHevcDec->VpsList[nVpsId] = pVps;
        }
      }
      return 0;
    }
    uVar3 = HevcGetUeNormal(pGb);
    pHVar1 = pVps;
    pVps->nVpsMaxDecPicBuffering[i] = uVar3 + 1;
    uVar3 = HevcGetUeNormal(pGb);
    pHVar1->nVpsNumReorderPics[i] = uVar3;
    uVar3 = HevcGetUeNormal(pGb);
    pVps->nVpsMaxLatencyIncrease[i] = uVar3 - 1;
    pHevcDec->nVpsMaxDecPicBuffering = pVps->nVpsMaxDecPicBuffering[i];
    pHevcDec->nVpsNumReorderPics = pVps->nVpsNumReorderPics[i];
    if (0x14 < pVps->nVpsMaxDecPicBuffering[i]) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode nal vps, vps_max_dec_pic_buffering[i] > HEVC_MAX_DPB_SIZE \x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcDecodeNalVps",0x4b4);
      }
      if (pVps != (HevcVPS *)0x0) {
        HevcFreeNormal(&pVps);
        return -1;
      }
    }
    if (pVps->nVpsMaxDecPicBuffering[i] - 1 < pVps->nVpsNumReorderPics[i]) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decode nal vps,                 vps_max_num_reorder_pics(%d) > vps_max_dec_pic_buffering(%d) \x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcDecodeNalVps",0x4bb,(ulong)pVps->nVpsNumReorderPics[i],
               (ulong)pVps->nVpsMaxDecPicBuffering[i]);
      }
      pVps->nVpsMaxDecPicBuffering[i] = pVps->nVpsNumReorderPics[i] + 1;
    }
    i = i + 1;
  } while( true );
}

