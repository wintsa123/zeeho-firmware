// 功能：设置 HeaderToDlctx。
// rea decompile_all
// name: setHeaderToDlctx
// address: 0x10d948
// body: available
// range: 0x10d948-0x10dcc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int setHeaderToDlctx(DownloadCtxT *d,CdxHttpStreamImplT *impl)

{
  int iVar1;
  CdxHttpHeaderFieldT *pCVar2;
  CdxHttpHeaderFieldT *pCVar3;
  char *pcVar4;
  CdxHttpStreamImplT *impl_local;
  DownloadCtxT *d_local;
  CdxHttpHeaderFieldT *pHttpHeader;
  int i;
  
  pCVar2 = impl->pHttpHeader;
  if (impl->nHttpHeaderSize < 1) {
    iVar1 = 0;
  }
  else {
    d->nHttpHeaderSize = impl->nHttpHeaderSize;
    pCVar3 = (CdxHttpHeaderFieldT *)
             AwPalloc(impl->pool,d->nHttpHeaderSize << 4,"CdxHttpStream.c",0xba0);
    d->pHttpHeader = pCVar3;
    if (d->pHttpHeader == (CdxHttpHeaderFieldT *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcalloc failed.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","setHeaderToDlctx",0xba3);
      }
      iVar1 = -1;
    }
    else {
      memset(d->pHttpHeader,0,(long)impl->nHttpHeaderSize << 4);
      for (i = 0; i < d->nHttpHeaderSize; i = i + 1) {
        pCVar3 = d->pHttpHeader;
        pcVar4 = AwStrDup(impl->pool,pCVar2[i].key,"CdxHttpStream.c",0xba9);
        pCVar3[i].key = pcVar4;
        if (d->pHttpHeader[i].key == (char *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mdup key failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","setHeaderToDlctx",0xbac);
          }
          clearHttpHeader(d->pHttpHeader,d->nHttpHeaderSize,d->pool);
          return -1;
        }
        pCVar3 = d->pHttpHeader;
        pcVar4 = AwStrDup(impl->pool,pCVar2[i].val,"CdxHttpStream.c",0xbb0);
        pCVar3[i].val = pcVar4;
        if (d->pHttpHeader[i].val == (char *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mdup val failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","setHeaderToDlctx",0xbb3);
          }
          clearHttpHeader(d->pHttpHeader,d->nHttpHeaderSize,d->pool);
          return -1;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: ============ impl->pHttpHeader[i].val(%s):%s\n",_pthread_join,
                 "awplayer","setHeaderToDlctx",3000,d->pHttpHeader[i].key,d->pHttpHeader[i].val);
        }
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}

