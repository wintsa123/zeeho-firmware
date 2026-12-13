// 功能：功能未能确认；可见对 FbmCreateBuffer、GetBufferSize 的调用。
// rea decompile_all
// name: FbmCreate
// address: 0x104ae0
// body: available
// range: 0x104ae0-0x104cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

Fbm * FbmCreate(FbmCreateInfo *pFbmCreateInfo,VideoFbmInfo *pFbmInfo)

{
  Fbm *pFVar1;
  VideoFbmInfo *pFbmInfo_local;
  FbmCreateInfo *pFbmCreateInfo_local;
  int nCLineStride;
  int nYLineStride;
  int nCBufSize;
  int nYBufferSize;
  
  nYBufferSize = 0;
  nCBufSize = 0;
  nYLineStride = 0;
  nCLineStride = 0;
  if ((pFbmInfo->bIs3DStream == 1) && (pFbmCreateInfo->bGpuBufValid == 1)) {
    pFbmInfo->bTwoStreamShareOneFbm = 1;
    if (pFbmInfo->pFbmFirst == (void *)0x0) {
      pFVar1 = FbmCreateBuffer(pFbmCreateInfo,pFbmInfo);
      pFbmInfo->pFbmFirst = pFVar1;
      if (pFbmInfo->pFbmFirst != (void *)0x0) {
        pFVar1 = FbmCreateBuffer(pFbmCreateInfo,pFbmInfo);
        pFbmInfo->pFbmSecond = pFVar1;
        if ((pFbmInfo->pFbmSecond == (void *)0x0) && (_GLOBAL_LOG_LEVEL < 7)) {
          printf("%s: %s <%s:%u>: \x1b[40;31mpFbmInfo->pFbmSecond=NULL\n\x1b[0m\n",
                 _pthread_mutex_init,"fbm.c","FbmCreate",0x1aa);
        }
        GetBufferSize((pFbmInfo->pFbmBufInfo).ePixelFormat,(pFbmInfo->pFbmBufInfo).nBufWidth,
                      (pFbmInfo->pFbmBufInfo).nBufHeight,&nYBufferSize,&nCBufSize,&nYLineStride,
                      &nCLineStride,(pFbmInfo->pFbmBufInfo).nAlignValue);
        pFbmInfo->nMinorYBufOffset = nYBufferSize;
        pFbmInfo->nMinorCBufOffset = nCBufSize * 2;
      }
      pFVar1 = pFbmInfo->pFbmFirst;
    }
    else {
      pFVar1 = pFbmInfo->pFbmSecond;
    }
  }
  else if (pFbmInfo->pFbmFirst == (void *)0x0) {
    pFVar1 = FbmCreateBuffer(pFbmCreateInfo,pFbmInfo);
    pFbmInfo->pFbmFirst = pFVar1;
    pFVar1 = pFbmInfo->pFbmFirst;
  }
  else if (pFbmInfo->pFbmSecond == (void *)0x0) {
    pFVar1 = FbmCreateBuffer(pFbmCreateInfo,pFbmInfo);
    pFbmInfo->pFbmSecond = pFVar1;
    pFbmInfo->nMinorYBufOffset = 0;
    pFbmInfo->nMinorCBufOffset = 0;
    pFVar1 = pFbmInfo->pFbmSecond;
  }
  else {
    pFVar1 = (Fbm *)0x0;
  }
  return pFVar1;
}

