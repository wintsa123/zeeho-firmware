// 功能：功能未能确认；可见对 memcpy、HevcCallocNormal 的调用。
// rea decompile_all
// name: H265DecoderInit
// address: 0x110d48
// body: available
// range: 0x110d48-0x111237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int H265DecoderInit(DecoderInterface *pSelf,VConfig *pConfig,VideoStreamInfo *pVideoInfo,
                   VideoFbmInfo_conflict *pFbmInfo)

{
  int iVar1;
  u32 uVar2;
  s32 sVar3;
  HevcContex *pHevcDec_00;
  VideoFbmInfo_conflict *pFbmInfo_local;
  VideoStreamInfo *pVideoInfo_local;
  VConfig *pConfig_local;
  DecoderInterface *pSelf_local;
  HevcContex *pHevcDec;
  s32 nRet;
  H265DecCtx *pH265Ctx;
  s32 i;
  
  if (pSelf == (DecoderInterface *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 decoder initial error. context pointer is null\x1b[0m\n"
             ,_FbmDestroy,"cedarc","H265DecoderInit",0x67);
    }
    iVar1 = 0;
  }
  else {
    memcpy(&pSelf[1].Reset,pConfig,0xc0);
    memcpy(&pSelf[3].GetFbmNum,pVideoInfo,0x40);
    pSelf[4].Reset = (_func_void_DecoderInterface_ptr *)pFbmInfo;
    pHevcDec_00 = HevcCallocNormal(1,0x34a8);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: pVideoInfo->eCodecFormat: %x\n",_cdc_malloc,"cedarc","H265DecoderInit"
             ,0x6f,pVideoInfo->eCodecFormat);
    }
    if (pHevcDec_00 == (HevcContex *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decoder calloc faill, get a null pointer\x1b[0m\n",
               _FbmDestroy,"cedarc","H265DecoderInit",0x72);
      }
      iVar1 = 0;
    }
    else {
      if (pHevcDec_00->bPrintfRegFlag == 0) {
        uVar2 = CdcGetConfigParamterInt("ve_printf_register",0);
        pHevcDec_00->bPrintfRegFlag = uVar2;
      }
      pHevcDec_00->pConfig = (VConfig *)&pSelf[1].Reset;
      pHevcDec_00->pVideoStreamInfo = (VideoStreamInfo *)&pSelf[3].GetFbmNum;
      pHevcDec_00->bDisplayErrorFrameFlag = pConfig->bDispErrorFrame;
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: bDisplayErrorFrameFlag = %d\n",___gmon_start__,"cedarc",
               "H265DecoderInit",0x80,pHevcDec_00->bDisplayErrorFrameFlag);
      }
      sVar3 = HevcDecInitContext(pHevcDec_00);
      if (sVar3 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m h265 decoder initial error.....\x1b[0m\n",_FbmDestroy,
                 "cedarc","H265DecoderInit",0x84);
        }
        pHevcDec_00->eDecodStep = H265_STEP_CRASH;
        iVar1 = -1;
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: *** specificData = %p, len = %d\n",___gmon_start__,"cedarc",
                 "H265DecoderInit",0x8a,pSelf[3].SetSpecialData,
                 *(int *)((long)&pSelf[3].Destroy + 4));
        }
        if (pSelf[3].SetSpecialData != (_func_int_DecoderInterface_ptr_void_ptr *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>:  h265 decoder process pCodecSpecificData  \n",_cdc_malloc,
                   "cedarc","H265DecoderInit",0x8d);
          }
          sVar3 = HevcDecInitProcessSpecificData
                            (pHevcDec_00,(char *)pSelf[3].SetSpecialData,
                             *(s32 *)((long)&pSelf[3].Destroy + 4));
          if (sVar3 < 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31m h265 decoder process initial data error.....\x1b[0m\n"
                     ,_FbmDestroy,"cedarc","H265DecoderInit",0x93);
            }
            pHevcDec_00->eDecodStep = H265_STEP_CRASH;
            return -1;
          }
        }
        pHevcDec_00->eDecodStep = H265_STEP_REQUEST_STREAM;
        pHevcDec_00->bFrameDurationZeroFlag = (uint)(*(int *)&pSelf[3].Decode == 0);
        pHevcDec_00->nLastPts = -1;
        pHevcDec_00->nLastStreamPts = -1;
        pHevcDec_00->bFbmInitFlag = 0;
        pSelf[4].Init =
             (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *)
             pHevcDec_00;
        memset(&pHevcDec_00->H265PerformInf,0,0xc);
        if (pVideoInfo->nFrameRate != 0) {
          if ((0 < pVideoInfo->nFrameRate) && (pVideoInfo->nFrameRate < 200)) {
            pVideoInfo->nFrameRate = pVideoInfo->nFrameRate * 1000;
            *(int *)((long)&pSelf[3].GetFbm + 4) = pVideoInfo->nFrameRate;
          }
          iVar1 = 0;
          if (pVideoInfo->nFrameRate != 0) {
            iVar1 = 1000000000 / pVideoInfo->nFrameRate;
          }
          *(int *)&pSelf[3].Decode = iVar1;
          if (80000 < *(int *)&pSelf[3].Decode) {
            *(undefined4 *)&pSelf[3].Decode = 33000;
          }
          (pHevcDec_00->H265PerformInf).H265PerfInfo.nFrameDuration = *(int *)&pSelf[3].Decode;
        }
        for (i = 0; i < 0x100; i = i + 1) {
          pHevcDec_00->nSqueueFramePocList[i] = 0x1fffffff;
        }
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

