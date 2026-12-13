// 功能：功能未能确认；可见对 GetEstBandwidthKbps 的调用。
// rea decompile_all
// name: dlCacheState
// address: 0x10a8dc
// body: available
// range: 0x10a8dc-0x10aa37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int dlCacheState(StreamCacheStateS *cacheState,DownloadCtxT *d)

{
  int iVar1;
  DownloadCtxT *d_local;
  StreamCacheStateS *cacheState_local;
  cdx_int32 kbps;
  cdx_int32 percent;
  
  percent = 0;
  kbps = 0;
  memset(cacheState,0,0x10);
  if (d->totalSize < 1) {
    percent = 0;
  }
  else {
    percent = 0;
    if (d->totalSize != 0) {
      percent = (cdx_int32)((d->bufPos * 100) / d->totalSize);
    }
  }
  cacheState->nPercentage = percent;
  iVar1 = GetEstBandwidthKbps(d->bandWidthEst,&kbps);
  if (iVar1 == 0) {
    cacheState->nBandwidthKbps = kbps;
  }
  else {
    cacheState->nBandwidthKbps = 0;
  }
  cacheState->nCacheCapacity = d->bufSize;
  cacheState->nCacheSize = (cdx_int32)d->bufPos;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: dlCacheState[%d], nCacheSize:%d, nCacheCapacity %d, nBandwidthKbps:%dkbps, percent:%d%%\n"
           ,_pthread_join,"awplayer","dlCacheState",0x711,d->id,cacheState->nCacheSize,
           cacheState->nCacheCapacity,cacheState->nBandwidthKbps,cacheState->nPercentage);
  }
  return 0;
}

