// 功能：功能未能确认；可见对 CdxParserGetMediaInfo、memcpy 的调用。
// rea decompile_all
// name: SetMediaInfo
// address: 0x17462c
// body: available
// range: 0x17462c-0x174953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 SetMediaInfo(CdxHlsParser *hlsParser)

{
  CdxMediaInfoT *mediaInfo;
  cdx_int32 cVar1;
  CdxHlsParser *hlsParser_local;
  CdxMediaInfoT audioMediaInfo;
  int32_t ret;
  CdxMediaInfoT *pMediaInfo;
  
  if (hlsParser->child[0] == (CdxParserT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mhlsParser->child[0] == NULL\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","SetMediaInfo",0x5af);
    }
    cVar1 = -1;
  }
  else {
    mediaInfo = &hlsParser->mediaInfo;
    cVar1 = CdxParserGetMediaInfo(hlsParser->child[0],mediaInfo);
    if (cVar1 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mhlsParser->child[0] getMediaInfo error!\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","SetMediaInfo",0x5b6);
      }
      cVar1 = -1;
    }
    else {
      if (hlsParser->child[1] != (CdxParserT *)0x0) {
        memset(&audioMediaInfo,0,0x3950);
        cVar1 = CdxParserGetMediaInfo(hlsParser->child[1],&audioMediaInfo);
        if (cVar1 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31maudio stream getMediaInfo error!\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","SetMediaInfo",0x5c1);
          }
          return -1;
        }
        (hlsParser->mediaInfo).program[0].audioNum = audioMediaInfo.program[0].audioNum;
        (hlsParser->mediaInfo).program[0].audioIndex = audioMediaInfo.program[0].audioIndex;
        memcpy((hlsParser->mediaInfo).program[0].audio,audioMediaInfo.program[0].audio,0x1300);
      }
      if (hlsParser->child[2] != (CdxParserT *)0x0) {
        memset(&audioMediaInfo,0,0x3950);
        cVar1 = CdxParserGetMediaInfo(hlsParser->child[2],&audioMediaInfo);
        if (cVar1 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mSubtitle stream getMediaInfo error!\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","SetMediaInfo",0x5d1);
          }
          return -1;
        }
        (hlsParser->mediaInfo).program[0].subtitleNum = audioMediaInfo.program[0].subtitleNum;
        (hlsParser->mediaInfo).program[0].subtitleIndex = audioMediaInfo.program[0].subtitleIndex;
        memcpy((hlsParser->mediaInfo).program[0].subtitle,audioMediaInfo.program[0].subtitle,0x2200)
        ;
      }
      if (hlsParser->isMasterParser == 0) {
        if ((hlsParser->mPlaylist->u).mediaPlaylistPrivate.mIsComplete == false) {
          (hlsParser->mediaInfo).bSeekable = 0;
          (hlsParser->mediaInfo).program[0].duration = 0;
        }
        else {
          (hlsParser->mediaInfo).bSeekable = 1;
          (hlsParser->mediaInfo).program[0].duration =
               (cdx_uint32)((hlsParser->mPlaylist->u).mediaPlaylistPrivate.mDurationUs / 1000);
        }
        (hlsParser->u).media.curItemInf.size = mediaInfo->fileSize;
      }
      (hlsParser->mediaInfo).programNum = 1;
      (hlsParser->mediaInfo).programIndex = 0;
      mediaInfo->fileSize = -1;
      cVar1 = 0;
    }
  }
  return cVar1;
}

