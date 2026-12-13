// 功能：功能未能确认；可见对 Mp4InitGlobalVariable、memcpy 的调用。
// rea decompile_all
// name: Mp4Divx311DecoderInit
// address: 0x106828
// body: available
// range: 0x106828-0x106c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Mp4Divx311DecoderInit
              (DecoderInterface *pSelf,VConfig *pConfig,VideoStreamInfo *pVideoInfo,
              VideoFbmInfo *pFbmInfo)

{
  s32 sVar1;
  Mp4Divx311DecState *s_00;
  VideoFbmInfo *pFbmInfo_local;
  VideoStreamInfo *pVideoInfo_local;
  VConfig *pConfig_local;
  DecoderInterface *pSelf_local;
  Mp4Divx311DecState *s;
  Mp4DecCtx *p;
  s32 ret;
  
  Mp4InitGlobalVariable();
  pSelf[5].Decode = (_func_int_DecoderInterface_ptr_int_int_int_int64_t *)pFbmInfo;
  memcpy(&pSelf[1].Reset,pConfig,0xc0);
  s_00 = (Mp4Divx311DecState *)cdc_calloc(1,0xf0,"Mp4Divx311DecoderInit",0x260);
  if (s_00 == (Mp4Divx311DecState *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmpeg4_open, picture size zero.\x1b[0m\n",_Mp4Bitpos,
             "cedarc","Mp4Divx311DecoderInit",0x263);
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
    if ((((*(int *)&pSelf[3].GetFbmNum == 0x105) || (*(int *)&pSelf[3].GetFbmNum == 0x106)) ||
        (*(int *)&pSelf[3].GetFbmNum == 0x10e)) ||
       ((*(int *)&pSelf[3].GetFbmNum == 0x10f || (*(int *)&pSelf[3].GetFbmNum == 0x107)))) {
      if ((*(int *)((long)&pSelf[3].GetFbmNum + 4) == 0) || (*(int *)&pSelf[3].GetFbm == 0)) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mmpeg4_open, picture size zero.\x1b[0m\n",_Mp4Bitpos,
                 "cedarc","Mp4Divx311DecoderInit",0x27f);
        }
      }
      else {
        if (*(int *)((long)&pSelf[3].Decode + 4) == 0) {
          *(undefined4 *)((long)&pSelf[3].Decode + 4) = 1000;
        }
        _nMp4BaseMpegRegisterAddr =
             CdcVeGetGroupRegAddr((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo,1);
        _nMp4BaseVC1RegisterAddr =
             CdcVeGetGroupRegAddr((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo,3);
        s_00->pConfig = (VConfig *)&pSelf[1].Reset;
        sVar1 = Mp4Divx311MallocBuffer((Mp4DecCtx *)pSelf,s_00);
        if (sVar1 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mallocate deblock fail.\n\x1b[0m\n",_Mp4Bitpos,
                   "cedarc","Mp4Divx311DecoderInit",0x293);
          }
        }
        else {
          Mp4Divx311InitDecodeParams((Mp4DecCtx *)pSelf,s_00);
          sVar1 = mp4Divx311ParseInitInfo
                            ((Mp4DecCtx *)pSelf,(u8 *)pVideoInfo->pCodecSpecificData,
                             pVideoInfo->nCodecSpecificDataLen);
          if (sVar1 == 0) {
            Mp4Divx311SetBuffer(s_00);
            Mp4Divx311SetPicSize(s_00);
            return 0;
          }
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mmpeg4_open, parse initialize information fail.\x1b[0m\n"
                   ,_Mp4Bitpos,"cedarc","Mp4Divx311DecoderInit",0x29d);
          }
        }
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmpeg4_open, picture size zero.\x1b[0m\n",_Mp4Bitpos,
             "cedarc","Mp4Divx311DecoderInit",0x278);
    }
  }
  Destroy(pSelf);
  return -1;
}

