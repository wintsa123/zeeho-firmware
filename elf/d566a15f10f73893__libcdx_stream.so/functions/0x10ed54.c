// 功能：功能未能确认；可见对 CreateHttpStreamImpl、__AwPoolCreate 的调用。
// rea decompile_all
// name: __CdxHttpStreamCreate
// address: 0x10ed54
// body: available
// range: 0x10ed54-0x10f10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "HttpStreamStateE": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CdxStreamT * __CdxHttpStreamCreate(CdxDataSourceT *source)

{
  cdx_int32 cVar1;
  CdxHttpStreamImplT *impl_00;
  AwPoolT *pAVar2;
  CdxUrlT *pCVar3;
  cdx_int64 cVar4;
  cdx_char *pcVar5;
  char *pcVar6;
  CdxDataSourceT *source_local;
  cdx_int32 result;
  AwPoolT *pool;
  CdxUrlT *url;
  CdxHttpStreamImplT *impl;
  
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: source uri:(%s)\n",_CdxSockSetBlocking,"awplayer",
           "__CdxHttpStreamCreate",0xd2f,(char *)source->uri);
  }
  impl_00 = CreateHttpStreamImpl();
  if (impl_00 == (CdxHttpStreamImplT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCreateHttpStreamImpl failed.\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","__CdxHttpStreamCreate",0xd34);
    }
  }
  else {
    pAVar2 = (AwPoolT *)__AwPoolCreate(0,"CdxHttpStream.c",0xd38);
    if (pAVar2 == (AwPoolT *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mpool is NULL.\x1b[0m\n",_pthread_mutex_destroy,"awplayer"
               ,"__CdxHttpStreamCreate",0xd3b);
      }
      free(impl_00);
    }
    else {
      impl_00->pool = pAVar2;
      pCVar3 = (CdxUrlT *)CdxUrlNew(source->uri);
      if (pCVar3 == (CdxUrlT *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mCdxUrlNew failed.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","__CdxHttpStreamCreate",0xd45);
        }
      }
      else {
        impl_00->url = pCVar3;
        cVar1 = SetDataSourceFields(source,impl_00);
        if (-1 < cVar1) {
          cVar4 = source->offset;
          if (cVar4 < 0) {
            cVar4 = 0;
          }
          impl_00->baseOffset = cVar4;
          pcVar5 = (cdx_char *)GetUA(impl_00->nHttpHeaderSize,impl_00->pHttpHeader);
          impl_00->ua = pcVar5;
          impl_00->ioState = 1;
          impl_00->state = HTTP_STREAM_IDLE;
          impl_00->isDTMB = 0;
          pcVar6 = strstr(pCVar3->file,"aw_dtmb_http.ts");
          if ((pcVar6 != (char *)0x0) && (impl_00->isDTMB = 1, _GLOBAL_LOG_LEVEL < 4)) {
            printf("%s: %s <%s:%u>: It is a dtmb stream!\n",_pthread_key_create,"awplayer",
                   "__CdxHttpStreamCreate",0xd5a);
          }
          pthread_mutex_init((pthread_mutex_t *)&impl_00->lock,(pthread_mutexattr_t *)0x0);
          pthread_cond_init((pthread_cond_t *)&impl_00->cond,(pthread_condattr_t *)0x0);
          pthread_cond_init((pthread_cond_t *)&impl_00->condPrepared,(pthread_condattr_t *)0x0);
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: http stream open.\n",_pthread_key_create,"awplayer",
                   "__CdxHttpStreamCreate",0xd61);
          }
          return &impl_00->base;
        }
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mSet datasource failed.\x1b[0m\n",_pthread_mutex_destroy
                 ,"awplayer","__CdxHttpStreamCreate",0xd4d);
        }
      }
      if (impl_00 != (CdxHttpStreamImplT *)0x0) {
        if (impl_00->url != (CdxUrlT *)0x0) {
          CdxUrlFree(impl_00->url);
          impl_00->url = (CdxUrlT *)0x0;
        }
        ClearDataSourceFields(impl_00);
        AwPoolDestroy(impl_00->pool);
        free(impl_00);
      }
    }
  }
  return (CdxStreamT *)0x0;
}

