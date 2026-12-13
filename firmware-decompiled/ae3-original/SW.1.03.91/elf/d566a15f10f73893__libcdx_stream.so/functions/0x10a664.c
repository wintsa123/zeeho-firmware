// 功能：功能未能确认；可见对 GetEstBandwidthKbps、CacheManagerCheckCacheUseup 的调用。
// rea decompile_all
// name: httpGetCacheState
// address: 0x10a664
// body: available
// range: 0x10a664-0x10a8db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int httpGetCacheState(StreamCacheStateS *cacheState,CdxStreamT *stream)

{
  int iVar1;
  cdx_int64 cVar2;
  CdxStreamT *stream_local;
  StreamCacheStateS *cacheState_local;
  cdx_int32 kbpsOne;
  DownloadCtxT *dl;
  CdxHttpStreamImplT *impl;
  CdxStreamT *__mptr;
  cdx_int64 posMin;
  cdx_int64 posMax;
  cdx_int32 kbps;
  cdx_int32 percent;
  cdx_int32 i;
  
  percent = 0;
  kbps = 0;
  kbpsOne = 0;
  posMax = 0;
  posMin = 0x7fffffffffffffff;
  impl = (CdxHttpStreamImplT *)stream;
  __mptr = stream;
  for (i = 0; i < impl->threadNum; i = i + 1) {
    dl = impl->dlCtx + i;
    if (posMax < dl->startPos + dl->bufPos) {
      posMax = dl->startPos + dl->bufPos;
    }
    if (dl->startPos + dl->bufPos <= posMin) {
      posMin = dl->startPos + dl->bufPos;
    }
    GetEstBandwidthKbps(dl->bandWidthEst,&kbpsOne);
    if (dl->bWorking == 1) {
      kbps = kbps + kbpsOne;
    }
  }
  memset(cacheState,0,0x10);
  if (impl->totalSize < 1) {
    percent = 0;
  }
  else {
    percent = 0;
    if (impl->totalSize != 0) {
      percent = (cdx_int32)((posMax * 100) / impl->totalSize);
    }
  }
  cacheState->nPercentage = percent;
  cacheState->nBandwidthKbps = kbps;
  cacheState->nCacheCapacity = 0xa00000;
  iVar1 = CacheManagerCheckCacheUseup(impl->cacheManager);
  if (iVar1 == 0) {
    iVar1 = (int)posMin;
    cVar2 = CacheManagerGetReqDataPos(impl->cacheManager);
    cacheState->nCacheSize = iVar1 - (int)cVar2;
  }
  else {
    iVar1 = (int)posMax;
    cVar2 = CacheManagerGetReqDataPos(impl->cacheManager);
    cacheState->nCacheSize = iVar1 - (int)cVar2;
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: httpGetCacheState nCacheSize:%d, nCacheCapacity %d, nBandwidthKbps:%dkbps, percent:%d%%\n"
           ,_pthread_join,"awplayer","httpGetCacheState",0x6ed,cacheState->nCacheSize,
           cacheState->nCacheCapacity,cacheState->nBandwidthKbps,cacheState->nPercentage);
  }
  return 0;
}

