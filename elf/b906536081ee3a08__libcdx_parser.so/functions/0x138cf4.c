// 功能：功能未能确认；可见对 CdxStreamGetMetaData、memcpy 的调用。
// rea decompile_all
// name: __RemuxPsrInit
// address: 0x138cf4
// body: available
// range: 0x138cf4-0x138f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __RemuxPsrInit(CdxParserT *parser)

{
  cdx_int32 cVar1;
  void *pvVar2;
  CdxParserT *parser_local;
  ExtraDataContainerT *extraDataContainer;
  cdx_int32 ret;
  CdxMediaInfoT *pMediaInfo;
  CdxRemuxParserImplS *impl;
  CdxParserT *__mptr;
  
  extraDataContainer = (ExtraDataContainerT *)0x0;
  impl = (CdxRemuxParserImplS *)parser;
  __mptr = parser;
  cVar1 = CdxStreamGetMetaData
                    (*(CdxStreamT **)(parser + 1),(cdx_char *)"extra-data",&extraDataContainer);
  if ((cVar1 == 0) && (extraDataContainer != (ExtraDataContainerT *)0x0)) {
    (impl->extraDataContainer).extraDataType = extraDataContainer->extraDataType;
    if (extraDataContainer->extraDataType == EXTRA_DATA_RTSP) {
      pvVar2 = malloc(0x3950);
      (impl->extraDataContainer).extraData = pvVar2;
      memcpy((impl->extraDataContainer).extraData,extraDataContainer->extraData,0x3950);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: xxx get mediainfo.\n",_pthread_join,"awplayer","__RemuxPsrInit",0x232)
      ;
    }
    pMediaInfo = (impl->extraDataContainer).extraData;
    impl->hasAudio = pMediaInfo->program[0].audioNum;
    impl->hasVideo = pMediaInfo->program[0].videoNum;
    impl->read_packet_time = -1;
    if ((impl->hasAudio == 0) && (impl->hasVideo == 0)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mno av found!\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
               "__RemuxPsrInit",0x241);
      }
    }
    else {
      if ((impl->hasVideo == 0) || (ret = GetVideoPkt(impl), -1 < ret)) {
        return 0;
      }
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: get video pkt failed.\n",_usleep,"awplayer","__RemuxPsrInit",0x24b);
      }
    }
  }
  else if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mget extra-data failed.\x1b[0m\n",_pthread_mutex_destroy,
           "awplayer","__RemuxPsrInit",0x236);
  }
  if ((impl->extraDataContainer).extraData != (void *)0x0) {
    free((impl->extraDataContainer).extraData);
    (impl->extraDataContainer).extraData = (void *)0x0;
  }
  return -1;
}

