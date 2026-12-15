// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: PrintMediaInfo
// address: 0x1ba154
// body: available
// range: 0x1ba154-0x1ba517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "EAUDIOCODECFORMAT": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PrintMediaInfo(CdxMediaInfoT *mediaInfo)

{
  VideoStreamInfo *pVVar1;
  AudioStreamInfo *pAVar2;
  CdxMediaInfoT *mediaInfo_local;
  SubtitleStreamInfo_conflict2 *subtitle;
  AudioStreamInfo_conflict2 *audio;
  VideoStreamInfo_conflict *video;
  CdxProgramS_conflict *program;
  int32_t i;
  
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: *********PrintMediaInfo begin*********\n",_MD5_Final,"awplayer",
           "PrintMediaInfo",0x1d4);
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: fileSize = %lld, bSeekable = %d, duration = %d, audioNum = %d, videoNum = %d, subtitleNum = %d \n"
           ,_MD5_Final,"awplayer","PrintMediaInfo",0x1e2,mediaInfo->fileSize,mediaInfo->bSeekable,
           mediaInfo->program[0].duration,mediaInfo->program[0].audioNum,
           mediaInfo->program[0].videoNum,mediaInfo->program[0].subtitleNum);
  }
  for (i = 0; (i < 1 && (i < mediaInfo->program[0].videoNum)); i = i + 1) {
    pVVar1 = mediaInfo->program[0].video + i;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: ***Video[%d]*** eCodecFormat = 0x%x, nWidth = %d, nHeight = %d, nFrameRate = %d, nFrameDuration = %d, bIs3DStream = %d, bSecureFlag = %d \n"
             ,_MD5_Final,"awplayer","PrintMediaInfo",0x1f6,i,pVVar1->eCodecFormat,pVVar1->nWidth,
             pVVar1->nHeight,pVVar1->nFrameRate,pVVar1->nFrameDuration,pVVar1->bIs3DStream,
             pVVar1->bSecureStreamFlag);
    }
  }
  for (i = 0; (i < 0x20 && (i < mediaInfo->program[0].audioNum)); i = i + 1) {
    pAVar2 = mediaInfo->program[0].audio + i;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: ***Audio[%d]*** eCodecFormat = 0x%x, eSubCodecFormat = 0x%x, nChannelNum = %d, nBitsPerSample = %d, nSampleRate = %d \n"
             ,_MD5_Final,"awplayer","PrintMediaInfo",0x208,i,pAVar2->eCodecFormat,
             pAVar2->eSubCodecFormat,pAVar2->nChannelNum,pAVar2->nBitsPerSample,pAVar2->nSampleRate)
      ;
    }
  }
  for (i = 0; (i < 0x20 && (i < mediaInfo->program[0].subtitleNum)); i = i + 1) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: ***Subtitle[%d]*** eCodecFormat = 0x%x, strLang = (%s) \n",_MD5_Final,
             "awplayer","PrintMediaInfo",0x215,i,mediaInfo->program[0].subtitle[i].eCodecFormat,
             (char *)mediaInfo->program[0].subtitle[i].strLang);
    }
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: *********PrintMediaInfo end*********\n",_MD5_Final,"awplayer",
           "PrintMediaInfo",0x218);
  }
  return;
}

