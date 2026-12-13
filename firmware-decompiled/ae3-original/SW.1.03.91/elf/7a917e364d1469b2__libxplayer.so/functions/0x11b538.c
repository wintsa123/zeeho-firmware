// 功能：设置 DataSourceFields。
// rea decompile_all
// name: setDataSourceFields
// address: 0x11b538
// body: available
// range: 0x11b538-0x11bbbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int setDataSourceFields(DemuxCompContext *demuxDhr,CdxDataSourceT *source,void *pHTTPServer,
                       char *uri,CdxKeyedVectorT *pHeaders)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  cdx_char *pcVar4;
  size_t sVar5;
  int *__s;
  void *pvVar6;
  CdxKeyedVectorT __s_00;
  long lVar7;
  CdxKeyedVectorT *pHeaders_local;
  char *uri_local;
  void *pHTTPServer_local;
  CdxDataSourceT *source_local;
  DemuxCompContext *demuxDhr_local;
  char *value_1;
  char *key_1;
  CdxKeyedVectorT *rtspHeader;
  char *value;
  char *key;
  CdxHttpHeaderFieldsT *pHttpHeaders;
  int nHeaderSize;
  int i;
  
  clearDataSourceFields(source);
  pcVar3 = strstr(uri,"://");
  if (pcVar3 == (char *)0x0) {
    sVar5 = strlen(uri);
    pcVar4 = malloc(sVar5 + 8);
    source->uri = pcVar4;
    if (source->uri == (cdx_char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcan not dump string of uri.\x1b[0m\n",
               _PlayerRequestStreamBuffer,"demuxComponent","setDataSourceFields",0xef6);
      }
      return -1;
    }
    sprintf((char *)source->uri,"file://%s",uri);
  }
  else {
    pcVar4 = (cdx_char *)strdup(uri);
    source->uri = pcVar4;
    if (source->uri == (cdx_char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcan not dump string of uri.\x1b[0m\n",
               _PlayerRequestStreamBuffer,"demuxComponent","setDataSourceFields",0xeed);
      }
      return -1;
    }
  }
  source->pHTTPServer = pHTTPServer;
  if ((pHeaders == (CdxKeyedVectorT *)0x0) ||
     ((iVar1 = strncasecmp("http://",uri,7), iVar1 != 0 &&
      (iVar1 = strncasecmp("https://",uri,8), iVar1 != 0)))) {
    if ((pHeaders == (CdxKeyedVectorT *)0x0) || (iVar1 = strncasecmp("rtsp://",uri,7), iVar1 != 0))
    {
      iVar1 = strncasecmp("bdmv://",uri,7);
      if (iVar1 == 0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: trace...\n",_pthread_mutex_unlock,"demuxComponent",
                 "setDataSourceFields",0xf65);
        }
        setDataSourceFields::lexical_block_2::bdmvED.ioCb = &demuxIoOps;
        setDataSourceFields::lexical_block_2::bdmvED.cbHdr = demuxDhr;
        source->extraData = &setDataSourceFields::lexical_block_2::bdmvED;
        source->extraDataType = EXTRA_DATA_BDMV;
      }
    }
    else {
      iVar1 = pHeaders->size;
      if (iVar1 < 1) {
        return 0;
      }
      pvVar6 = (void *)CdxKeyedVectorCreate(iVar1);
      if (pvVar6 == (void *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: CdxKeyedVectorCreate() failed\n",_pthread_mutex_unlock,
                 "demuxComponent","setDataSourceFields",0xf4e);
        }
        clearDataSourceFields(source);
        return -1;
      }
      source->extraData = pvVar6;
      source->extraDataType = EXTRA_DATA_RTSP;
      for (i = 0; i < iVar1; i = i + 1) {
        iVar2 = CdxKeyedVectorAdd(pvVar6,pHeaders[(long)i * 2 + 1],pHeaders[(long)i * 2 + 2]);
        if (iVar2 != 0) {
          clearDataSourceFields(source);
          return -1;
        }
      }
    }
  }
  else {
    iVar1 = pHeaders->size;
    if (0 < iVar1) {
      __s = malloc(0x10);
      if (__s == (int *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mcan not malloc memory for http header.\x1b[0m\n",
                 _PlayerRequestStreamBuffer,"demuxComponent","setDataSourceFields",0xf0e);
        }
        clearDataSourceFields(source);
        return -1;
      }
      memset(__s,0,0x10);
      *__s = iVar1;
      pvVar6 = malloc((long)iVar1 << 4);
      *(void **)(__s + 2) = pvVar6;
      if (*(long *)(__s + 2) == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mcan not malloc memory for http header.\x1b[0m\n",
                 _PlayerRequestStreamBuffer,"demuxComponent","setDataSourceFields",0xf19);
        }
        free(__s);
        clearDataSourceFields(source);
        return -1;
      }
      source->extraData = __s;
      source->extraDataType = EXTRA_DATA_HTTP_HEADER;
      for (i = 0; i < iVar1; i = i + 1) {
        __s_00 = pHeaders[(long)i * 2 + 2];
        if (pHeaders[(long)i * 2 + 1] == (CdxKeyedVectorT)0x0) {
          *(undefined8 *)(*(long *)(__s + 2) + (long)i * 0x10) = 0;
        }
        else {
          lVar7 = *(long *)(__s + 2);
          pcVar3 = strdup((char *)pHeaders[(long)i * 2 + 1]);
          *(char **)(lVar7 + (long)i * 0x10) = pcVar3;
          if (*(long *)(*(long *)(__s + 2) + (long)i * 0x10) == 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mcan not dump string of http header.\x1b[0m\n",
                     _PlayerRequestStreamBuffer,"demuxComponent","setDataSourceFields",0xf2b);
            }
            clearDataSourceFields(source);
            return -1;
          }
        }
        if (__s_00 == (CdxKeyedVectorT)0x0) {
          *(undefined8 *)(*(long *)(__s + 2) + (long)i * 0x10 + 8) = 0;
        }
        else {
          lVar7 = *(long *)(__s + 2);
          pcVar3 = strdup((char *)__s_00);
          *(char **)(lVar7 + (long)i * 0x10 + 8) = pcVar3;
          if (*(long *)(*(long *)(__s + 2) + (long)i * 0x10 + 8) == 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mcan not dump string of http header.\x1b[0m\n",
                     _PlayerRequestStreamBuffer,"demuxComponent","setDataSourceFields",0xf38);
            }
            clearDataSourceFields(source);
            return -1;
          }
        }
      }
    }
  }
  return 0;
}

