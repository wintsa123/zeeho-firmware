// 功能：功能未能确认；可见对 memcpy、cdc_malloc 的调用。
// rea decompile_all
// name: Mpeg2DecoderInit
// address: 0x102f60
// body: available
// range: 0x102f60-0x1031cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Mpeg2DecoderInit(DecoderInterface *pSelf,VConfig *pConfig,VideoStreamInfo *pVideoInfo,
                    VideoFbmInfo *pFbmInfo)

{
  int iVar1;
  Mpeg2DecodeInfo *pMpeg2Dec;
  VideoFbmInfo *pFbmInfo_local;
  VideoStreamInfo *pVideoInfo_local;
  VConfig *pConfig_local;
  DecoderInterface *pSelf_local;
  Mpeg2DecodeInfo *pMpeg2DecHandle;
  Mpeg2DecodeContext *pMpeg2Context;
  
  pSelf[4].Destroy = (_func_void_DecoderInterface_ptr *)pFbmInfo;
  pConfig->bDispErrorFrame = 1;
  memcpy(&pSelf[1].Reset,pConfig,0xc0);
  *(int *)&pSelf[3].GetFbmNum = pVideoInfo->eCodecFormat;
  *(int *)((long)&pSelf[3].GetFbmNum + 4) = pVideoInfo->nWidth;
  *(int *)&pSelf[3].GetFbm = pVideoInfo->nHeight;
  *(int *)((long)&pSelf[3].GetFbm + 4) = pVideoInfo->nFrameRate;
  *(int *)&pSelf[3].Decode = pVideoInfo->nFrameDuration;
  *(int *)((long)&pSelf[3].Decode + 4) = pVideoInfo->nAspectRatio;
  *(int *)((long)&pSelf[3].Destroy + 4) = pVideoInfo->nCodecSpecificDataLen;
  pSelf[3].SetSpecialData =
       (_func_int_DecoderInterface_ptr_void_ptr *)pVideoInfo->pCodecSpecificData;
  *(int *)&pSelf[3].Destroy = pVideoInfo->bIs3DStream;
  pMpeg2Dec = (Mpeg2DecodeInfo *)cdc_malloc(0x12d8,"Mpeg2DecoderInit",0x7f);
  if (pMpeg2Dec == (Mpeg2DecodeInfo *)0x0) {
    cdc_free(pSelf);
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmpeg2_open, malloc memory fail.\x1b[0m\n",_GetBufferSize,
             "cedarc","Mpeg2DecoderInit",0x83);
    }
    iVar1 = -1;
  }
  else {
    memset(pMpeg2Dec,0,0x12d8);
    pMpeg2Dec->memops = pConfig->memops;
    pMpeg2Dec->pConfig = (VConfig *)&pSelf[1].Reset;
    pSelf[4].Init =
         (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *)
         pMpeg2Dec;
    Mpeg2InitDecode((Mpeg2DecodeContext *)pSelf);
    CdcVeReset((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
    if ((((pSelf[3].SetSpecialData != (_func_int_DecoderInterface_ptr_void_ptr *)0x0) &&
         (*pSelf[3].SetSpecialData == (_func_int_DecoderInterface_ptr_void_ptr)0x0)) &&
        (pSelf[3].SetSpecialData[1] == (_func_int_DecoderInterface_ptr_void_ptr)0x0)) &&
       ((pSelf[3].SetSpecialData[2] == (_func_int_DecoderInterface_ptr_void_ptr)0x1 &&
        (pSelf[3].SetSpecialData[3] == (_func_int_DecoderInterface_ptr_void_ptr)0xb3)))) {
      (pMpeg2Dec->picInfo).bIsMpeg1Flag = *(int *)&pSelf[3].GetFbmNum == 0x102;
      Mpeg2ParseSequenceInfo(pMpeg2Dec,(u8 *)pSelf[3].SetSpecialData,'\x02');
    }
    iVar1 = 0;
  }
  return iVar1;
}

