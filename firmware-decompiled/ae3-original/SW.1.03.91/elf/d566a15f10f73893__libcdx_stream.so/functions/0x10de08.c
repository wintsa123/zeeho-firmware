// 功能：设置 InfoToDlctx。
// rea decompile_all
// name: setInfoToDlctx
// address: 0x10de08
// body: available
// range: 0x10de08-0x10e077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int setInfoToDlctx(DownloadCtxT *d,CdxHttpStreamImplT *impl)

{
  int iVar1;
  cdx_char *pcVar2;
  CdxUrlT *pCVar3;
  CdxHttpStreamImplT *impl_local;
  DownloadCtxT *d_local;
  int i;
  
  d->ua = impl->ua;
  d->pool = impl->pool;
  pcVar2 = (cdx_char *)AwStrDup(impl->pool,(char *)impl->sourceUri,"CdxHttpStream.c",0xbed);
  d->sourceUri = pcVar2;
  if (d->sourceUri == (cdx_char *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mdup failed.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "setInfoToDlctx",0xbf0);
    }
    iVar1 = -1;
  }
  else {
    d->cacheManager = impl->cacheManager;
    d->oneThread = (uint)(impl->threadNum == 1);
    iVar1 = setHeaderToDlctx(d,impl);
    if (iVar1 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mset header failed.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","setInfoToDlctx",0xbf9);
      }
      AwPfree(d->pool,d->sourceUri);
      d->sourceUri = (cdx_char *)0x0;
      iVar1 = -1;
    }
    else {
      pCVar3 = calloc(1,0x40);
      d->urlT = pCVar3;
      if (d->urlT == (CdxUrlT *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mmalloc size=%d\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","setInfoToDlctx",0xc02,0x40);
        }
        clearHttpHeader(d->pHttpHeader,d->nHttpHeaderSize,d->pool);
        d->pHttpHeader = (CdxHttpHeaderFieldT *)0x0;
        AwPfree(d->pool,d->sourceUri);
        d->sourceUri = (cdx_char *)0x0;
        iVar1 = -1;
      }
      else {
        d->baseOffset = impl->baseOffset;
        setUrlToDlctx(d->urlT,impl->url);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

