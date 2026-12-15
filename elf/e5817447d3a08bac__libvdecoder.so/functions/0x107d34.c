// 功能：功能未能确认；可见对 cdc_calloc、sprintf 的调用。
// rea decompile_all
// name: FbmUpdateProcInfo
// address: 0x107d34
// body: available
// range: 0x107d34-0x108113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FbmUpdateProcInfo(Fbm *pFbm)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  char *param0;
  Fbm *pFbm_local;
  int count;
  char *pDebugInfo;
  VideoFbmInfo *pFbmInfo;
  int nRenderHoldNum;
  int nDecoderHoldNum;
  int nValidNum;
  int i;
  
  nValidNum = 0;
  nDecoderHoldNum = 0;
  nRenderHoldNum = 0;
  if (pFbm == (Fbm *)0x0) {
    iVar1 = -1;
  }
  else {
    pvVar3 = pFbm->pFbmInfo;
    for (i = 0; i < pFbm->nMaxFrameNum; i = i + 1) {
      if (pFbm->pFrames[i].Flag.bInValidPictureQueue == 1) {
        nValidNum = nValidNum + 1;
      }
      if (pFbm->pFrames[i].Flag.bUsedByDecoder == 1) {
        nDecoderHoldNum = nDecoderHoldNum + 1;
      }
      if (pFbm->pFrames[i].Flag.bUsedByRender == 1) {
        nRenderHoldNum = nRenderHoldNum + 1;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: i=%d, picture=%p, displed=%d, valid=%d, decode=%d, render=%d\n\n",
               _CdcMallocCheckFlag,"fbm.c","FbmUpdateProcInfo",0x6a2,i,&pFbm->pFrames[i].vpicture,
               pFbm->pFrames[i].Flag.bAlreadyDisplayed,pFbm->pFrames[i].Flag.bInValidPictureQueue,
               pFbm->pFrames[i].Flag.bUsedByDecoder,pFbm->pFrames[i].Flag.bUsedByRender);
      }
    }
    param0 = (char *)cdc_calloc(1,0x2800,"FbmUpdateProcInfo",0x6a8);
    if (param0 == (char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc for pDebugInfo falied\x1b[0m\n",
               _pthread_mutex_init,"fbm.c","FbmUpdateProcInfo",0x6ab);
      }
      iVar1 = -1;
    }
    else {
      iVar1 = sprintf(param0,"fbm: totalNum[%d], validNum[%d], decHoldNum[%d], renderHoldNum[%d]\n",
                      pFbm->nMaxFrameNum,nValidNum,nDecoderHoldNum,nRenderHoldNum);
      iVar2 = sprintf(param0 + iVar1,
                      "fbm: align[%d], bGpuBuf[%d], w&h[%d,%d], offset[%d,%d,%d,%d], bHdr[%d], b10bit[%d], bAfbc[%d]\n"
                      ,pFbm->nAlignValue,pFbm->bUseGpuBuf,*(int *)((long)pvVar3 + 0x1c),
                      *(int *)((long)pvVar3 + 0x20),*(int *)((long)pvVar3 + 0x48),
                      *(int *)((long)pvVar3 + 0x4c),*(int *)((long)pvVar3 + 0x40),
                      *(int *)((long)pvVar3 + 0x44),*(int *)((long)pvVar3 + 0x34),
                      *(int *)((long)pvVar3 + 0x38),*(int *)((long)pvVar3 + 0x3c));
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: count = %d\n",_CdcMallocCheckFlag,"fbm.c","FbmUpdateProcInfo",0x6c0,
               iVar1 + iVar2);
      }
      CdcVeProcInfoUpdate(pFbm->sVeops,pFbm->pVeOpsSelf,param0,iVar1 + iVar2,0);
      cdc_free(param0);
      iVar1 = 0;
    }
  }
  return iVar1;
}

