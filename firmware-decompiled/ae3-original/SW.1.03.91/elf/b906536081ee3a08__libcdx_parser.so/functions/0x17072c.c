// 功能：功能未能确认；可见对 ClearHlsExtraDataContainer、CdxParserControl 的调用。
// rea decompile_all
// name: GetExtraDataContainer
// address: 0x17072c
// body: available
// range: 0x17072c-0x170a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GetExtraDataContainer(CdxHlsParser *hlsParser,CdxStreamT *stream,CdxParserT *parser)

{
  void *pvVar1;
  CdxHttpHeaderFieldT *pCVar2;
  long lVar3;
  char *pcVar4;
  CdxParserT *parser_local;
  CdxStreamT *stream_local;
  CdxHlsParser *hlsParser_local;
  ExtraDataContainerT *extraDataContainer;
  CdxHttpHeaderFieldsT *hdr1;
  CdxHttpHeaderFieldsT *hdr;
  int32_t i;
  
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: *********extraDataContainer\n",_MD5_Final,"awplayer",
           "GetExtraDataContainer",0xbd);
  }
  ClearHlsExtraDataContainer(hlsParser);
  extraDataContainer = (ExtraDataContainerT *)0x0;
  if (stream == (CdxStreamT *)0x0) {
    if (parser != (CdxParserT *)0x0) {
      CdxParserControl(parser,0x11,&extraDataContainer);
    }
  }
  else {
    CdxStreamGetMetaData(stream,(cdx_char *)"extra-data",&extraDataContainer);
  }
  if (extraDataContainer != (ExtraDataContainerT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: extraDataContainer\n",_MD5_Final,"awplayer","GetExtraDataContainer",
             0xca);
    }
    (hlsParser->extraDataContainer).extraDataType = extraDataContainer->extraDataType;
    if (extraDataContainer->extraDataType == EXTRA_DATA_HTTP_HEADER) {
      pvVar1 = malloc(0x10);
      (hlsParser->extraDataContainer).extraData = pvVar1;
      hdr = extraDataContainer->extraData;
      hdr1 = (hlsParser->extraDataContainer).extraData;
      hdr1->num = hdr->num;
      pCVar2 = malloc((long)hdr1->num << 4);
      hdr1->pHttpHeader = pCVar2;
      for (i = 0; i < hdr1->num; i = i + 1) {
        pCVar2 = hdr1->pHttpHeader;
        lVar3 = (long)i;
        pcVar4 = strdup(hdr->pHttpHeader[i].key);
        pCVar2[lVar3].key = pcVar4;
        pCVar2 = hdr1->pHttpHeader;
        lVar3 = (long)i;
        pcVar4 = strdup(hdr->pHttpHeader[i].val);
        pCVar2[lVar3].val = pcVar4;
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: extraDataContainer %s %s\n",_MD5_Final,"awplayer",
                 "GetExtraDataContainer",0xdf,hdr1->pHttpHeader[i].key,hdr1->pHttpHeader[i].val);
        }
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: it is not supported now. extraDataType(%d)\n",_usleep,"awplayer",
             "GetExtraDataContainer",0xe5,extraDataContainer->extraDataType);
    }
  }
  return;
}

