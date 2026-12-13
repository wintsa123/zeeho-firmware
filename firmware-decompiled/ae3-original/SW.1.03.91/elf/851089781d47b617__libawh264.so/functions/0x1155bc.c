// 功能：功能未能确认；可见对 memcpy、cdc_malloc 的调用。
// rea decompile_all
// name: H264DecoderInit
// address: 0x1155bc
// body: available
// range: 0x1155bc-0x115bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int H264DecoderInit(DecoderInterface *pSelf,VConfig *pConfig,VideoStreamInfo *pVideoInfo,
                   VideoFbmInfo *pFbmInfo)

{
  u32 uVar1;
  s32 sVar2;
  H264Dec *h264Dec;
  u8 *puVar3;
  void *pvVar4;
  uint64_t uVar5;
  H264Context *pHVar6;
  long *plVar7;
  long lVar8;
  VideoFbmInfo *pFbmInfo_local;
  VideoStreamInfo *pVideoInfo_local;
  VConfig *pConfig_local;
  DecoderInterface *pSelf_local;
  s32 ret;
  H264MvcContext *pMVCContext;
  H264Dec *h264DecHandle;
  H264DecCtx *h264DecCtx;
  
  memcpy(&pSelf[1].Reset,pConfig,0xc0);
  memcpy(&pSelf[3].GetFbmNum,pVideoInfo,0x40);
  pSelf[4].Reset = (_func_void_DecoderInterface_ptr *)pFbmInfo;
  if (*(int *)&pSelf[1].SetSpecialData == 1) {
    *(undefined4 *)&pSelf[3].Destroy = 0;
  }
  h264Dec = (H264Dec *)cdc_malloc(0x1088,"H264DecoderInit",0xce);
  if (h264Dec != (H264Dec *)0x0) {
    memset(h264Dec,0,0x1088);
    pSelf[4].Init =
         (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *)h264Dec;
    if (h264Dec->bPrintfRegFlag == 0) {
      uVar1 = CdcGetConfigParamterInt("ve_printf_register",0);
      h264Dec->bPrintfRegFlag = uVar1;
    }
    puVar3 = (u8 *)cdc_malloc(0x1000,"H264DecoderInit",0xdf);
    h264Dec->dataBuffer = puVar3;
    if (h264Dec->dataBuffer != (u8 *)0x0) {
      pvVar4 = CdcVeGetGroupRegAddr((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo,2);
      h264Dec->nRegisterBaseAddr = (size_addr)pvVar4;
      uVar5 = CdcVeGetIcVeVersion((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
      h264Dec->nVeVersion = uVar5;
      h264Dec->nDecIpVersion = h264Dec->nVeVersion >> 0x20;
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>:  get the nIcversion = %llx, nDecIpVersion = %llx\n",___gmon_start__,
               "cedarc","H264DecoderInit",0xee,h264Dec->nVeVersion,h264Dec->nDecIpVersion);
      }
      pHVar6 = (H264Context *)cdc_malloc(0xe698,"H264DecoderInit",0xf0);
      h264Dec->pHContext = pHVar6;
      if ((h264Dec->pHContext != (H264Context *)0x0) &&
         (sVar2 = H264InitDecode((H264DecCtx *)pSelf,h264Dec,h264Dec->pHContext), -1 < sVar2)) {
        h264Dec->pHContext->bSecureosEn = *(s32 *)((long)&pSelf[1].SetPerformCmd + 4);
        H264ResetDecoderParams(h264Dec->pHContext);
        if (pSelf[3].SetSpecialData != (_func_int_DecoderInterface_ptr_void_ptr *)0x0) {
          h264Dec->pHContext->bDecExtraDataFlag = '\x01';
        }
        if (*(int *)&pSelf[3].Destroy == 1) {
          pHVar6 = (H264Context *)cdc_malloc(0xe698,"H264DecoderInit",0x106);
          h264Dec->pMinorHContext = pHVar6;
          if (((h264Dec->pMinorHContext == (H264Context *)0x0) ||
              (sVar2 = H264InitDecode((H264DecCtx *)pSelf,h264Dec,h264Dec->pMinorHContext),
              sVar2 < 0)) ||
             (plVar7 = (long *)cdc_malloc(0x10,"H264DecoderInit",0x10f), plVar7 == (long *)0x0))
          goto LAB_00115b28;
          lVar8 = cdc_malloc(0xc,"H264DecoderInit",0x114);
          *plVar7 = lVar8;
          if (*plVar7 == 0) goto LAB_00115b28;
          h264Dec->pMinorHContext->pMvcContext = plVar7;
          H264ResetDecoderParams(h264Dec->pMinorHContext);
          h264Dec->pMinorHContext->bDecExtraDataFlag = '\0';
          h264Dec->pMinorHContext->nExtraDataLen = 0;
          h264Dec->pMinorHContext->pExtraDataBuf = (u8 *)0x0;
          h264Dec->pMinorHContext->bIsAvc = h264Dec->pHContext->bIsAvc;
        }
        if (((*(int *)&pSelf[2].Reset == 1) && (0 < *(int *)((long)&pSelf[3].GetFbmNum + 4))) &&
           (0 < *(int *)&pSelf[3].GetFbm)) {
          sVar2 = H264PallocBufferBeforeDecode((H264DecCtx *)pSelf,h264Dec->pHContext);
          if (sVar2 != 0) {
            return sVar2;
          }
          if ((*(int *)&pSelf[3].Destroy == 1) &&
             (sVar2 = H264PallocBufferBeforeDecode((H264DecCtx *)pSelf,h264Dec->pMinorHContext),
             sVar2 != 0)) {
            return sVar2;
          }
        }
        *(undefined1 *)&pSelf[4].Decode = 0;
        if (*(char *)&pSelf[4].Decode == '\0') {
          pSelf[4].Destroy = H264GetBits;
          pSelf[4].SetSpecialData = H264GetUeGolomb;
          pSelf[4].SetExtraScaleInfo = H264ShowBits;
          pSelf[4].GetPerformInfo = H264GetSeGolomb;
          pSelf[4].SetPerformCmd = (_func_int_DecoderInterface_ptr_EVDECODERSETPERFORMCMD *)0x0;
        }
        else {
          pSelf[4].Destroy = H264GetBitsSw;
          pSelf[4].SetSpecialData = H264GetUeGolombSw;
          pSelf[4].SetExtraScaleInfo = H264ShowBitsSw;
          pSelf[4].GetPerformInfo = H264GetSeGolombSw;
          pSelf[4].SetPerformCmd = H264InitGetBitsSw;
          puVar3 = (u8 *)cdc_malloc(0x400,"H264DecoderInit",0x14a);
          h264Dec->pDecHeaderBuf = puVar3;
          if (h264Dec->pDecHeaderBuf == (u8 *)0x0) goto LAB_00115b28;
          h264Dec->nDecHeaderBufSize = 0x400;
        }
        return 0;
      }
    }
  }
LAB_00115b28:
  if (h264Dec != (H264Dec *)0x0) {
    if (h264Dec->pHContext != (H264Context *)0x0) {
      H264FreeMemory(h264Dec,h264Dec->pHContext);
    }
    if (h264Dec->pMinorHContext != (H264Context *)0x0) {
      H264FreeMemory(h264Dec,h264Dec->pMinorHContext);
    }
    cdc_free(h264Dec);
    pSelf[4].Init =
         (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *)0x0;
  }
  if (pSelf != (DecoderInterface *)0x0) {
    cdc_free(pSelf);
  }
  return -1;
}

