// 功能：功能未能确认；可见对 CdxStreamAttribute 的调用。
// rea decompile_all
// name: __WvParserGetMediaInfo
// address: 0x1cb218
// body: available
// range: 0x1cb218-0x1cb437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "EAUDIOCODECFORMAT": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __WvParserGetMediaInfo(CdxParserT *parser,CdxMediaInfoT *mediaInfo)

{
  cdx_int32 cVar1;
  cdx_uint32 cVar2;
  CdxMediaInfoT *mediaInfo_local;
  CdxParserT *parser_local;
  WvParserImplS *impl;
  CdxParserT *__mptr;
  CdxProgramS_conflict1 *cdxProgram;
  
  memset(mediaInfo,0,0x3950);
  if (parser[6].type == CDX_PARSER_MOV) {
    mediaInfo->programNum = 1;
    mediaInfo->programIndex = 0;
    memset(mediaInfo->program,0,0x3588);
    mediaInfo->program[0].id = 0;
    mediaInfo->program[0].audioNum = 1;
    mediaInfo->program[0].videoNum = 0;
    mediaInfo->program[0].subtitleNum = 0;
    mediaInfo->program[0].audioIndex = 0;
    mediaInfo->program[0].videoIndex = 0;
    mediaInfo->program[0].subtitleIndex = 0;
    cVar2 = CdxStreamAttribute(*(CdxStreamT **)(parser + 1));
    mediaInfo->bSeekable = (uint)((cVar2 & 1) != 0);
    mediaInfo->fileSize = *(cdx_int64 *)(parser + 5);
    mediaInfo->program[0].duration = (cdx_uint32)parser[1].ops;
    mediaInfo->program[0].audio[0].eCodecFormat = AUDIO_CODEC_FORMAT_WV;
    mediaInfo->program[0].audio[0].eSubCodecFormat = 0;
    mediaInfo->program[0].audio[0].nChannelNum = parser[0xb].type;
    mediaInfo->program[0].audio[0].nBitsPerSample = 0x10;
    mediaInfo->program[0].audio[0].nSampleRate = *(int *)((long)&parser[10].ops + 4);
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: fileSize:%lld,  duration:%d, ChannelNum: = %d,  BitsPerSample:%d, SampleRate:%d\n"
             ,_MD5_Final,"awplayer","__WvParserGetMediaInfo",0x1d3,mediaInfo->fileSize,
             mediaInfo->program[0].duration,mediaInfo->program[0].audio[0].nChannelNum,
             mediaInfo->program[0].audio[0].nBitsPerSample,
             mediaInfo->program[0].audio[0].nSampleRate);
    }
    cVar1 = 0;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31maudio parse status no PSR_OK\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","__WvParserGetMediaInfo",0x1b6);
    }
    cVar1 = -1;
  }
  return cVar1;
}

