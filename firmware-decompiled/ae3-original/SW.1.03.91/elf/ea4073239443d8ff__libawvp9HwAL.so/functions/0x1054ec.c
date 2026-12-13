// 功能：功能未能确认；可见对 memcpy、Vp9HwInitDecode 的调用。
// rea decompile_all
// name: Vp9HwDecoderInit
// address: 0x1054ec
// body: available
// range: 0x1054ec-0x1056f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Vp9HwDecoderInit(DecoderInterface *pSelf,VConfig *pConfig,VideoStreamInfo *pVideoInfo,
                    VideoFbmInfo *pFbmInfo)

{
  int iVar1;
  Vp9HwDecode *pVp9HwDec;
  void *pvVar2;
  VideoFbmInfo *pFbmInfo_local;
  VideoStreamInfo *pVideoInfo_local;
  VConfig *pConfig_local;
  DecoderInterface *pSelf_local;
  Vp9HwDecode *pVp9HwDecHandle;
  Vp9HwDecodeContext *pVp9HwContext;
  
  pSelf[4].Reset = (_func_void_DecoderInterface_ptr *)pFbmInfo;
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
  pVp9HwDec = malloc(0xa1e0);
  if (pVp9HwDec == (Vp9HwDecode *)0x0) {
    free(pSelf);
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mVp9Hw_open, malloc memory fail.\x1b[0m\n",_FbmDestroy,
             "cedarc","Vp9HwDecoderInit",0x7e);
    }
    iVar1 = -1;
  }
  else {
    memset(pVp9HwDec,0,0xa1e0);
    Vp9HwInitDecode((Vp9HwDecodeContext *)pSelf,pVp9HwDec);
    pVp9HwDec->pConfig = (VConfig_conflict *)&pSelf[1].Reset;
    pvVar2 = CdcVeGetGroupRegAddr((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo,5);
    pVp9HwDec->nRegisterBaseAddr = (size_addr)pvVar2;
    uVp9RegisterBaseAddr = pVp9HwDec->nRegisterBaseAddr;
    pvVar2 = CdcVeGetGroupRegAddr((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo,0);
    pVp9HwDec->nTopBaseAddr = (size_addr)pvVar2;
    uVp9TopBaseAddr = pVp9HwDec->nTopBaseAddr;
    pSelf[4].Init =
         (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *)
         pVp9HwDec;
    iVar1 = 0;
  }
  return iVar1;
}

