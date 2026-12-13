// 功能：功能未能确认；可见对 Mp4InitGlobalVariable、memcpy 的调用。
// rea decompile_all
// name: Mp4NormalDecoderInit
// address: 0x104ecc
// body: available
// range: 0x104ecc-0x105417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Mp4NormalDecoderInit
              (DecoderInterface *pSelf,VConfig *pConfig,VideoStreamInfo *pVideoInfo,
              VideoFbmInfo *pFbmInfo)

{
  s32 sVar1;
  Mp4DecState *s_00;
  VideoFbmInfo *pFbmInfo_local;
  VideoStreamInfo *pVideoInfo_local;
  VConfig *pConfig_local;
  DecoderInterface *pSelf_local;
  Mp4DecState *s;
  Mp4DecCtx *p;
  s32 ret;
  
  Mp4InitGlobalVariable();
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: -----------Mp4NormalDecoderInit---------\n",_Mp4ResetSwBitsStatus,
           "cedarc","Mp4NormalDecoderInit",0x248);
  }
  pSelf[5].Decode = (_func_int_DecoderInterface_ptr_int_int_int_int64_t *)pFbmInfo;
  memcpy(&pSelf[1].Reset,pConfig,0xc0);
  s_00 = (Mp4DecState *)cdc_calloc(1,0xe0,"Mp4NormalDecoderInit",0x24d);
  if (s_00 == (Mp4DecState *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmpeg4_open, picture size zero.\x1b[0m\n",_mp4sdcx_reg78,
             "cedarc","Mp4NormalDecoderInit",0x250);
    }
  }
  else {
    pSelf[4].Decode = (_func_int_DecoderInterface_ptr_int_int_int_int64_t *)s_00;
    *(int *)&pSelf[3].GetFbmNum = pVideoInfo->eCodecFormat;
    *(int *)((long)&pSelf[3].GetFbmNum + 4) = pVideoInfo->nWidth;
    *(int *)&pSelf[3].GetFbm = pVideoInfo->nHeight;
    *(int *)((long)&pSelf[3].GetFbm + 4) = pVideoInfo->nFrameRate;
    *(int *)((long)&pSelf[3].Decode + 4) = pVideoInfo->nAspectRatio;
    *(int *)((long)&pSelf[3].Destroy + 4) = pVideoInfo->nCodecSpecificDataLen;
    pSelf[3].SetSpecialData =
         (_func_int_DecoderInterface_ptr_void_ptr *)pVideoInfo->pCodecSpecificData;
    *(int *)&pSelf[3].Destroy = pVideoInfo->bIs3DStream;
    if ((((*(int *)&pSelf[3].GetFbmNum == 0x108) || (*(int *)&pSelf[3].GetFbmNum == 0x109)) ||
        (*(int *)&pSelf[3].GetFbmNum == 0x10a)) || (*(int *)&pSelf[3].GetFbmNum == 0x10c)) {
      if (*(int *)((long)&pSelf[3].Decode + 4) == 0) {
        *(undefined4 *)((long)&pSelf[3].Decode + 4) = 1000;
      }
      _nMp4BaseMpegRegisterAddr =
           CdcVeGetGroupRegAddr((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo,1);
      _nMp4BaseVC1RegisterAddr =
           CdcVeGetGroupRegAddr((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo,3);
      sVar1 = Mp4InitMallocBuffer((Mp4DecCtx *)pSelf,s_00);
      if (sVar1 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mallocate deblock fail.\n\x1b[0m\n",_mp4sdcx_reg78,
                 "cedarc","Mp4NormalDecoderInit",0x277);
        }
      }
      else {
        Mp4InitDecodeParams((Mp4DecCtx *)pSelf,s_00);
        s_00->pMp4HdrInf->width = (u16)*(undefined4 *)((long)&pSelf[3].GetFbmNum + 4);
        s_00->pMp4HdrInf->height = (u16)*(undefined4 *)&pSelf[3].GetFbm;
        sVar1 = mp4NormalParseInitInfo
                          ((Mp4DecCtx *)pSelf,(u8 *)pVideoInfo->pCodecSpecificData,
                           pVideoInfo->nCodecSpecificDataLen);
        if (sVar1 == 0) {
          if (((pVideoInfo->bReOpenEngine == 0) && (s_00->pMp4HdrInf->width != 0)) &&
             ((s_00->pMp4HdrInf->height != 0 && (pVideoInfo->pCodecSpecificData != (char *)0x0)))) {
            if (s_00->bMallocFrmBufFlag == '\0') {
              sVar1 = Mp4MallocBuffer((Mp4DecCtx *)pSelf,s_00);
              if (sVar1 < 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mallocate deblock fail.\n\x1b[0m\n",
                         _mp4sdcx_reg78,"cedarc","Mp4NormalDecoderInit",0x290);
                }
                goto LAB_00105404;
              }
              Mp4SetBuffer(s_00);
              Mp4SetPicSize(s_00);
              s_00->bMallocFrmBufFlag = '\x01';
            }
          }
          else {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: pMp4HdrInf->width==0 || pMp4HdrInf->height ==0!\n",_Mp4Bitpos,
                     "cedarc","Mp4NormalDecoderInit",0x29b);
            }
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: bReOpenEngine==%d, width= %d, height=%d\n",_cdc_malloc,
                     "cedarc","Mp4NormalDecoderInit",0x29d,pVideoInfo->bReOpenEngine,
                     (uint)s_00->pMp4HdrInf->width,(uint)s_00->pMp4HdrInf->height);
            }
          }
          return 0;
        }
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mmpeg4_open, parse initialize information fail.\x1b[0m\n"
                 ,_mp4sdcx_reg78,"cedarc","Mp4NormalDecoderInit",0x284);
        }
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmpeg4_open, picture size zero.\x1b[0m\n",_mp4sdcx_reg78,
             "cedarc","Mp4NormalDecoderInit",0x264);
    }
  }
LAB_00105404:
  Destroy(pSelf);
  return -1;
}

