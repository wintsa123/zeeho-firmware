// 功能：功能未能确认；可见对 memcpy、cdc_malloc 的调用。
// rea decompile_all
// name: Vp8DecoderInit
// address: 0x102a00
// body: available
// range: 0x102a00-0x102c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b205c7c09457c1b9fee3b84a9f171f3304cc1775e00a4a37446ca65708c71988
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Vp8DecoderInit(DecoderInterface *pSelf,VConfig *pConfig,VideoStreamInfo *pVideoInfo,
                  VideoFbmInfo *pFbmInfo)

{
  s8 sVar1;
  int iVar2;
  vp8_dec_t *vp8Dec;
  uint64_t uVar3;
  VideoFbmInfo *pFbmInfo_local;
  VideoStreamInfo *pVideoInfo_local;
  VConfig *pConfig_local;
  DecoderInterface *pSelf_local;
  vp8_dec_t *vp8DecHandle;
  Vp8DecodeContext *pVp8Context;
  
  pSelf[4].Destroy = (_func_void_DecoderInterface_ptr *)pFbmInfo;
  memcpy(&pSelf[1].Reset,pConfig,0xc0);
  *(int *)&pSelf[3].GetFbmNum = pVideoInfo->eCodecFormat;
  *(int *)((long)&pSelf[3].GetFbmNum + 4) = pVideoInfo->nWidth;
  *(int *)&pSelf[3].GetFbm = pVideoInfo->nHeight;
  *(int *)((long)&pSelf[3].GetFbm + 4) = pVideoInfo->nFrameRate;
  *(int *)&pSelf[3].Decode = pVideoInfo->nFrameDuration;
  *(int *)((long)&pSelf[3].Decode + 4) = pVideoInfo->nAspectRatio;
  *(undefined4 *)((long)&pSelf[3].Destroy + 4) = 0;
  pSelf[3].SetSpecialData = (_func_int_DecoderInterface_ptr_void_ptr *)0x0;
  *(int *)&pSelf[3].Destroy = pVideoInfo->bIs3DStream;
  vp8Dec = (vp8_dec_t *)cdc_malloc(0x4098,"Vp8DecoderInit",0x6f);
  if (vp8Dec == (vp8_dec_t *)0x0) {
    cdc_free(pSelf);
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mvp8_open, malloc memory fail.\x1b[0m\n",_FbmDestroy,
             "cedarc","Vp8DecoderInit",0x73);
    }
    iVar2 = -1;
  }
  else {
    memset(vp8Dec,0,0x4098);
    vp8Dec->memops = (ScMemOpsS *)pSelf[2].Decode;
    vp8Dec->pVconfig = (VConfig *)&pSelf[1].Reset;
    sVar1 = vp8_init_decode(vp8Dec);
    if (sVar1 == -1) {
      cdc_free(pSelf);
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mvp8_open, malloc memory fail.\x1b[0m\n",_FbmDestroy,
               "cedarc","Vp8DecoderInit",0x7d);
      }
      iVar2 = -1;
    }
    else {
      uVar3 = CdcVeGetIcVeVersion((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
      vp8Dec->veVersion = (u32)uVar3;
      pSelf[4].Init =
           (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *)vp8Dec
      ;
      iVar2 = 0;
    }
  }
  return iVar2;
}

