// 功能：功能未能确认；可见对 AwStrDup、AwPalloc 的调用。
// rea decompile_all
// name: SetDataSourceFields
// address: 0x10b8e0
// body: available
// range: 0x10b8e0-0x10bd0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 SetDataSourceFields(CdxDataSourceT *source,CdxHttpStreamImplT *impl)

{
  int iVar1;
  int *piVar2;
  cdx_char *pcVar3;
  CdxHttpHeaderFieldT *pCVar4;
  char *pcVar5;
  CdxHttpStreamImplT *impl_local;
  CdxDataSourceT *source_local;
  CdxHttpHeaderFieldsT *pHttpHeaders;
  cdx_int32 i;
  
  if (source->uri != (cdx_char *)0x0) {
    piVar2 = source->extraData;
    pcVar3 = (cdx_char *)AwStrDup(impl->pool,(char *)source->uri,"CdxHttpStream.c",0x86c);
    impl->sourceUri = pcVar3;
    if (source->extraData != (void *)0x0) {
      impl->nHttpHeaderSize = *piVar2;
      pCVar4 = (CdxHttpHeaderFieldT *)
               AwPalloc(impl->pool,impl->nHttpHeaderSize << 4,"CdxHttpStream.c",0x872);
      impl->pHttpHeader = pCVar4;
      if (impl->pHttpHeader == (CdxHttpHeaderFieldT *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mPalloc failed.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","SetDataSourceFields",0x875);
        }
        ClearDataSourceFields(impl);
        return -1;
      }
      memset(impl->pHttpHeader,0,(long)impl->nHttpHeaderSize << 4);
      for (i = 0; i < impl->nHttpHeaderSize; i = i + 1) {
        iVar1 = strcasecmp(*(char **)(*(long *)(piVar2 + 2) + (long)i * 0x10),"Set-Cookie");
        if (iVar1 == 0) {
          pCVar4 = impl->pHttpHeader;
          pcVar5 = AwStrDup(impl->pool,"Cookie","CdxHttpStream.c",0x87e);
          pCVar4[i].key = pcVar5;
        }
        else {
          pCVar4 = impl->pHttpHeader;
          pcVar5 = AwStrDup(impl->pool,*(char **)(*(long *)(piVar2 + 2) + (long)i * 0x10),
                            "CdxHttpStream.c",0x883);
          pCVar4[i].key = pcVar5;
        }
        if (impl->pHttpHeader[i].key == (char *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mdup key failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","SetDataSourceFields",0x887);
          }
          ClearDataSourceFields(impl);
          return -1;
        }
        pCVar4 = impl->pHttpHeader;
        pcVar5 = AwStrDup(impl->pool,*(char **)(*(long *)(piVar2 + 2) + (long)i * 0x10 + 8),
                          "CdxHttpStream.c",0x88c);
        pCVar4[i].val = pcVar5;
        if (impl->pHttpHeader[i].val == (char *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mdup val failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","SetDataSourceFields",0x88f);
          }
          ClearDataSourceFields(impl);
          return -1;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: ============ impl->pHttpHeader[i].val(%s):%s\n",_pthread_join,
                 "awplayer","SetDataSourceFields",0x894,impl->pHttpHeader[i].key,
                 impl->pHttpHeader[i].val);
        }
      }
    }
    if (0 < source->probeSize) {
      impl->probeSize = source->probeSize;
    }
  }
  return 0;
}

