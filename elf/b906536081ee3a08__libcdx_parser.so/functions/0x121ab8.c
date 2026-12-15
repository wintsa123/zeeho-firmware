// 功能：功能未能确认；可见对 CdxStreamSize、CdxStreamAttribute 的调用。
// rea decompile_all
// name: __AsfPsrGetMediaInfo
// address: 0x121ab8
// body: available
// range: 0x121ab8-0x12207f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "EAUDIOCODECFORMAT": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __AsfPsrGetMediaInfo(CdxParserT *parser,CdxMediaInfoT *mediaInfo)

{
  AudioStreamInfo *pAVar1;
  VideoStreamInfo *pVVar2;
  cdx_uint32 cVar3;
  cdx_int64 cVar4;
  long lVar5;
  CdxMediaInfoT *mediaInfo_local;
  CdxParserT *parser_local;
  AudioStreamInfo *audioSI;
  AsfCodecS *codec;
  VideoStreamInfo *videoSI;
  AsfCodecS *codec_1;
  AsfParserImplS *impl;
  CdxParserT *__mptr;
  int videoActiveIndex;
  int typeIndex;
  int streamIndex;
  
  cVar4 = CdxStreamSize(*(CdxStreamT **)(parser + 1));
  mediaInfo->fileSize = cVar4;
  mediaInfo->programNum = 1;
  mediaInfo->programIndex = 0;
  cVar3 = CdxStreamAttribute(*(CdxStreamT **)(parser + 1));
  mediaInfo->bSeekable = (uint)((cVar3 & 1) != 0);
  mediaInfo->program[0].audioNum = *(cdx_int32 *)(*(long *)(parser + 6) + 0x934);
  typeIndex = 0;
  for (streamIndex = 0; streamIndex < *(int *)(*(long *)(parser + 6) + 0x58);
      streamIndex = streamIndex + 1) {
    if (*(int *)(*(long *)(*(long *)(parser + 6) + ((long)streamIndex + 0xc) * 8) + 0x10) == 1) {
      lVar5 = *(long *)(*(long *)(parser + 6) + ((long)streamIndex + 0xc) * 8);
      pAVar1 = mediaInfo->program[0].audio + typeIndex;
      pAVar1->eCodecFormat = *(EAUDIOCODECFORMAT *)(lVar5 + 0x14);
      pAVar1->eSubCodecFormat = *(int *)(lVar5 + 0x1c);
      pAVar1->nChannelNum = *(int *)(lVar5 + 0x40);
      pAVar1->nBitsPerSample = *(int *)(lVar5 + 0x2c);
      pAVar1->nSampleRate = *(int *)(lVar5 + 0x44);
      pAVar1->nAvgBitrate = *(int *)(lVar5 + 0x48);
      pAVar1->nBlockAlign = *(int *)(lVar5 + 0x4c);
      pAVar1->pCodecSpecificData = *(char **)(lVar5 + 0x38);
      pAVar1->nCodecSpecificDataLen = *(int *)(lVar5 + 0x30);
      builtin_memcpy(pAVar1->strLang,"Unknown language",0x11);
      typeIndex = typeIndex + 1;
    }
  }
  mediaInfo->program[0].videoNum = *(cdx_int32 *)(*(long *)(parser + 6) + 0x930);
  typeIndex = 0;
  videoActiveIndex = -1;
  for (streamIndex = 0; streamIndex < *(int *)(*(long *)(parser + 6) + 0x58);
      streamIndex = streamIndex + 1) {
    if (*(int *)(*(long *)(*(long *)(parser + 6) + ((long)streamIndex + 0xc) * 8) + 0x10) == 0) {
      lVar5 = *(long *)(*(long *)(parser + 6) + ((long)streamIndex + 0xc) * 8);
      pVVar2 = mediaInfo->program[0].video + typeIndex;
      pVVar2->eCodecFormat = *(int *)(lVar5 + 0x14);
      pVVar2->nWidth = *(int *)(lVar5 + 0x24);
      pVVar2->nHeight = *(int *)(lVar5 + 0x28);
      pVVar2->nFrameRate = 25000;
      pVVar2->pCodecSpecificData = *(char **)(lVar5 + 0x38);
      pVVar2->nCodecSpecificDataLen = *(int *)(lVar5 + 0x30);
      typeIndex = typeIndex + 1;
      videoActiveIndex = streamIndex;
    }
  }
  mediaInfo->program[0].subtitleNum = 0;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: open flags(0x%x)\n",_pthread_join,"awplayer","__AsfPsrGetMediaInfo",
           0x16d,*(uint *)&parser[1].ops);
  }
  if (((ulong)parser[1].ops & 1) == 0) {
    for (streamIndex = 0; streamIndex < *(int *)(*(long *)(parser + 6) + 0x58);
        streamIndex = streamIndex + 1) {
      if (*(int *)(*(long *)(*(long *)(parser + 6) + ((long)streamIndex + 0xc) * 8) + 0x10) == 1) {
        *(undefined4 *)(*(long *)(*(long *)(parser + 6) + ((long)streamIndex + 0xc) * 8) + 0x58) = 1
        ;
        mediaInfo->program[0].audioIndex =
             **(cdx_int32 **)(*(long *)(parser + 6) + ((long)streamIndex + 0xc) * 8);
        break;
      }
    }
  }
  else {
    for (streamIndex = 0; streamIndex < *(int *)(*(long *)(parser + 6) + 0x58);
        streamIndex = streamIndex + 1) {
      if (*(int *)(*(long *)(*(long *)(parser + 6) + ((long)streamIndex + 0xc) * 8) + 0x10) == 1) {
        *(undefined4 *)(*(long *)(*(long *)(parser + 6) + ((long)streamIndex + 0xc) * 8) + 0x58) = 1
        ;
      }
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: mutil audio...\n",_pthread_join,"awplayer","__AsfPsrGetMediaInfo",
             0x177);
    }
    mediaInfo->program[0].audioIndex = 0;
  }
  if ((*(int *)(*(long *)(parser + 6) + 0x930) != 0) && (-1 < videoActiveIndex)) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: choose the video stream index: %d\n",_MD5_Final,"awplayer",
             "__AsfPsrGetMediaInfo",0x196,videoActiveIndex);
    }
    *(undefined4 *)(*(long *)(*(long *)(parser + 6) + ((long)videoActiveIndex + 0xc) * 8) + 0x58) =
         1;
    mediaInfo->program[0].videoIndex =
         **(cdx_int32 **)(*(long *)(parser + 6) + ((long)videoActiveIndex + 0xc) * 8);
  }
  if (((*(long *)(*(long *)(parser + 6) + 0x878) < 1) &&
      (*(long *)(*(long *)(parser + 6) + 0x50) != 0)) &&
     (*(long *)(*(long *)(parser + 6) + 0x860) != 0)) {
    lVar5 = 0;
    if (*(long *)(*(long *)(parser + 6) + 0x860) != 0) {
      lVar5 = (*(long *)(*(long *)(parser + 6) + 0x50) << 3) /
              *(long *)(*(long *)(parser + 6) + 0x860);
    }
    *(long *)(*(long *)(parser + 6) + 0x878) = lVar5 * 1000;
  }
  mediaInfo->program[0].duration = (cdx_uint32)*(undefined8 *)(*(long *)(parser + 6) + 0x878);
  return 0;
}

