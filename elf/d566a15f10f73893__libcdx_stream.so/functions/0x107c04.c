// 功能：功能未能确认；可见对 AwPfree、AwPalloc 的调用。
// rea decompile_all
// name: ReSetHeaderFields
// address: 0x107c04
// body: available
// range: 0x107c04-0x107f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 ReSetHeaderFields(CdxHttpHeaderFieldsT *pHdrs,DownloadCtxT *d)

{
  cdx_int32 cVar1;
  CdxHttpHeaderFieldT *pCVar2;
  char *pcVar3;
  DownloadCtxT *d_local;
  CdxHttpHeaderFieldsT *pHdrs_local;
  int i;
  
  if ((pHdrs == (CdxHttpHeaderFieldsT *)0x0) || (d == (DownloadCtxT *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcheck para\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "ReSetHeaderFields",0x2d4);
    }
    cVar1 = -1;
  }
  else {
    if (d->pHttpHeader != (CdxHttpHeaderFieldT *)0x0) {
      for (i = 0; i < d->nHttpHeaderSize; i = i + 1) {
        if (d->pHttpHeader[i].key != (char *)0x0) {
          AwPfree(d->pool,d->pHttpHeader[i].key);
        }
        if (d->pHttpHeader[i].val != (char *)0x0) {
          AwPfree(d->pool,d->pHttpHeader[i].val);
        }
      }
      AwPfree(d->pool,d->pHttpHeader);
      d->pHttpHeader = (CdxHttpHeaderFieldT *)0x0;
    }
    d->nHttpHeaderSize = pHdrs->num;
    pCVar2 = (CdxHttpHeaderFieldT *)AwPalloc(d->pool,pHdrs->num << 4,"CdxHttpStream.c",0x2eb);
    d->pHttpHeader = pCVar2;
    if (d->pHttpHeader == (CdxHttpHeaderFieldT *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","ReSetHeaderFields",0x2ee);
      }
      cVar1 = -1;
    }
    else {
      for (i = 0; i < d->nHttpHeaderSize; i = i + 1) {
        pCVar2 = d->pHttpHeader;
        pcVar3 = AwStrDup(d->pool,pHdrs->pHttpHeader[i].key,"CdxHttpStream.c",0x2f5);
        pCVar2[i].key = pcVar3;
        pCVar2 = d->pHttpHeader;
        pcVar3 = AwStrDup(d->pool,pHdrs->pHttpHeader[i].val,"CdxHttpStream.c",0x2f7);
        pCVar2[i].val = pcVar3;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: extraDataContainer %s %s\n",_pthread_join,"awplayer",
                 "ReSetHeaderFields",0x2fa,d->pHttpHeader[i].key,d->pHttpHeader[i].val);
        }
      }
      cVar1 = 0;
    }
  }
  return cVar1;
}

