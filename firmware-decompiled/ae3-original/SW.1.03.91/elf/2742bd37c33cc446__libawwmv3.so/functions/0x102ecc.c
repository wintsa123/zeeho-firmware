// 功能：功能未能确认；可见对 cdc_malloc、memcpy 的调用。
// rea decompile_all
// name: Vc1DecoderInit
// address: 0x102ecc
// body: available
// range: 0x102ecc-0x1033d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Vc1DecoderInit(DecoderInterface *pSelf,VConfig *pConfig,VideoStreamInfo *pVideoInfo,
                  VideoFbmInfo *pFbmInfo)

{
  s8 sVar1;
  s32 sVar2;
  Vc1Result VVar3;
  u32 picWidth;
  u32 picHeight;
  uint64_t uVar4;
  void *pvVar5;
  u8 *puVar6;
  VideoFbmInfo *pFbmInfo_local;
  VideoStreamInfo *pVideoInfo_local;
  VConfig *pConfig_local;
  DecoderInterface *pSelf_local;
  int height;
  int width;
  Vc1DecodeContext *pVc1Context;
  Vc1DecodeInfo *pVc1Dec;
  
  pVc1Dec = (Vc1DecodeInfo *)0x0;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: Vc1 Decoder Init...\n",_cdc_malloc,"cedarc","Vc1DecoderInit",0x5b);
  }
  if (pSelf == (DecoderInterface *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: Vc1 Open Fail.\n",_GetBufferSize,"cedarc","Vc1DecoderInit",0x5e);
    }
  }
  else {
    pSelf[4].Destroy = (_func_void_DecoderInterface_ptr *)pFbmInfo;
    pVc1Dec = (Vc1DecodeInfo *)cdc_malloc(0x1540,"Vc1DecoderInit",99);
    if (pVc1Dec == (Vc1DecodeInfo *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: Vc1 Open, Malloc Memory Fail.\n",_GetBufferSize,"cedarc",
               "Vc1DecoderInit",0x66);
      }
    }
    else {
      memset(pVc1Dec,0,0x1540);
      pSelf[4].Init =
           (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *)
           pVc1Dec;
      memcpy(&pSelf[1].Reset,pConfig,0xc0);
      memcpy(&pSelf[3].GetFbmNum,pVideoInfo,0x40);
      pVc1Dec->memops = (ScMemOpsS_conflict *)pSelf[2].Decode;
      pVc1Dec->veOpsS = (VeOpsS *)pSelf[2].SetSpecialData;
      pVc1Dec->pVeOpsSelf = pSelf[2].SetExtraScaleInfo;
      uVar4 = CdcVeGetIcVeVersion((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
      pVc1Dec->veVersion = uVar4;
      sVar2 = Vc1DecCtxInit(pVc1Dec,pVideoInfo->nWidth,pVideoInfo->nHeight);
      if (-1 < sVar2) {
        CdcVeReset((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
        pvVar5 = CdcVeGetGroupRegAddr
                           ((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo,3);
        pVc1Dec->vc1RegisterAddr = (size_addr)pvVar5;
        nVC1Vc1RegisterBaseAddr = pVc1Dec->vc1RegisterAddr;
        nVC1TopRegisterBaseAddr =
             (size_addr)
             CdcVeGetGroupRegAddr((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo,0);
        puVar6 = CdcMemPalloc((ScMemOpsS *)pSelf[2].Decode,0x400,pSelf[2].SetSpecialData,
                              pSelf[2].SetExtraScaleInfo);
        pVc1Dec->privDataBuf = puVar6;
        if (pVc1Dec->privDataBuf != (u8 *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: nCodecSpecificDataLen: %d\n",___gmon_start__,"cedarc",
                   "Vc1DecoderInit",0x99,*(int *)((long)&pSelf[3].Destroy + 4));
          }
          if (pSelf[3].SetSpecialData == (_func_int_DecoderInterface_ptr_void_ptr *)0x0) {
            pVc1Dec->video_bs_src = 2;
          }
          else {
            VVar3 = Vc1DecExtraData((Vc1DecodeContext *)pSelf,(u8 *)pVideoInfo->pCodecSpecificData,
                                    pVideoInfo->nCodecSpecificDataLen);
            if (VVar3 != vc1_ResultOK) goto LAB_00103308;
          }
          if (pVc1Dec->video_bs_src < 2) {
            if ((pVc1Dec->sSeqParams).MaxCodedWidth == 0) {
              picWidth = pVideoInfo->nWidth;
            }
            else {
              picWidth = (u32)(pVc1Dec->sSeqParams).MaxCodedWidth;
            }
            if ((pVc1Dec->sSeqParams).MaxCodedHeight == 0) {
              picHeight = pVideoInfo->nHeight;
            }
            else {
              picHeight = (u32)(pVc1Dec->sSeqParams).MaxCodedHeight;
            }
            if (((pVc1Dec->mallocFrmBufFlag == '\0') && (picWidth != 0)) && (picHeight != 0)) {
              sVar1 = Vc1RequestFrameMemory((Vc1DecodeContext *)pSelf,pVc1Dec,picWidth,picHeight);
              if (sVar1 == -1) goto LAB_00103308;
              pVc1Dec->mallocFrmBufFlag = '\x01';
            }
          }
          return 0;
        }
      }
    }
  }
LAB_00103308:
  if (pVc1Dec->privDataBuf != (u8 *)0x0) {
    CdcMemPfree((ScMemOpsS *)pSelf[2].Decode,pVc1Dec->privDataBuf,pSelf[2].SetSpecialData,
                pSelf[2].SetExtraScaleInfo);
    pVc1Dec->privDataBuf = (u8 *)0x0;
  }
  if (pVc1Dec != (Vc1DecodeInfo *)0x0) {
    Vc1DecCtxExit(pVc1Dec);
    cdc_free(pVc1Dec);
  }
  if (pSelf[4].GetFbm != (_func_Fbm_ptr_DecoderInterface_ptr_int *)0x0) {
    FbmDestroy(pSelf[4].GetFbm);
    pSelf[4].GetFbm = (_func_Fbm_ptr_DecoderInterface_ptr_int *)0x0;
  }
  if (pSelf[4].Decode != (_func_int_DecoderInterface_ptr_int_int_int_int64_t *)0x0) {
    FbmDestroy(pSelf[4].Decode);
    pSelf[4].Decode = (_func_int_DecoderInterface_ptr_int_int_int_int64_t *)0x0;
  }
  if (pSelf != (DecoderInterface *)0x0) {
    cdc_free(pSelf);
  }
  return -1;
}

