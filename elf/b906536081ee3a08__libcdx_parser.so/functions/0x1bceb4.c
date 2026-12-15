// 功能：功能未能确认；可见对 CdxStreamSize、CdxStreamAttribute 的调用。
// rea decompile_all
// name: CdxMp3ParserGetMediaInfo
// address: 0x1bceb4
// body: available
// range: 0x1bceb4-0x1bd087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "EAUDIOCODECFORMAT": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t CdxMp3ParserGetMediaInfo(CdxParserT *parser,CdxMediaInfoT *mediaInfo)

{
  cdx_uint32 cVar1;
  cdx_int64 cVar2;
  CdxMediaInfoT *mediaInfo_local;
  CdxParserT *parser_local;
  MP3ParserImpl *mp3;
  AudioStreamInfo_conflict2 *audio;
  int32_t ret;
  
  cVar2 = CdxStreamSize(*(CdxStreamT **)(parser + 1));
  mediaInfo->fileSize = cVar2;
  mediaInfo->program[0].audio[0].eCodecFormat = AUDIO_CODEC_FORMAT_MP3;
  mediaInfo->program[0].audio[0].nChannelNum = (uint)*(ushort *)&parser[8].ops;
  mediaInfo->program[0].audio[0].nSampleRate = *(int *)((long)&parser[8].ops + 4);
  mediaInfo->program[0].audio[0].nAvgBitrate = parser[9].type;
  mediaInfo->program[0].audio[0].nMaxBitRate = parser[9].type;
  mediaInfo->program[0].audioNum = mediaInfo->program[0].audioNum + 1;
  mediaInfo->program[0].duration = (cdx_uint32)*(undefined8 *)(parser + 10);
  cVar1 = CdxStreamAttribute(*(CdxStreamT **)(parser + 1));
  mediaInfo->bSeekable = (uint)((cVar1 & 1) != 0);
  mediaInfo->programNum = 1;
  mediaInfo->programIndex = 0;
  if (((*(long *)(parser + 0xc) == 0) || (**(int **)(parser + 0xc) == 0)) ||
     (mediaInfo->id3v2HadParsed != 0)) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: No id3 version 1 or id3 version 2 has been parsed, return none...\n",
             _pthread_join,"awplayer","CdxMp3ParserGetMediaInfo",0x4cf);
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: mp3 version 1...\n",_pthread_join,"awplayer",
             "CdxMp3ParserGetMediaInfo",0x4cb);
    }
    Id3BaseGetMetaData(mediaInfo,*(ID3 **)(parser + 0xc));
  }
  return 0;
}

