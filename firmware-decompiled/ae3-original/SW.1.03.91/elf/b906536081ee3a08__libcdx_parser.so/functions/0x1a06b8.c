// 功能：功能未能确认；可见对 memcpy、builtin_memcpy 的调用。
// rea decompile_all
// name: CdxMpgParserGetMediaInfo
// address: 0x1a06b8
// body: available
// range: 0x1a06b8-0x1a0f7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "EAUDIOCODECFORMAT": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 CdxMpgParserGetMediaInfo(CdxParserT *parser,CdxMediaInfoT *pMediaInfo)

{
  CdxProgramS *__s;
  cdx_int32 cVar1;
  uint uVar2;
  long lVar3;
  CdxParserOpsS *pCVar4;
  CdxMediaInfoT *pMediaInfo_local;
  CdxParserT *parser_local;
  CdxProgramS *pProgramS;
  MpgParserContextT *mMpgParserCxt;
  DvdIfoT *pDvdIfoS;
  CdxMpgParserT *pCdxMpgParserT;
  cdx_uint8 j;
  cdx_uint8 i;
  
  if (parser == (CdxParserT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmpg file parser lib has not been initiated!\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","CdxMpgParserGetMediaInfo",0x1f8);
    }
    cVar1 = -1;
  }
  else {
    lVar3 = *(long *)(parser + 1);
    pCVar4 = parser[1].ops;
    pMediaInfo->fileSize = *(cdx_int64 *)(lVar3 + 0x76b8);
    pMediaInfo->bSeekable = 0;
    pMediaInfo->programNum = 1;
    pMediaInfo->programIndex = 0;
    __s = pMediaInfo->program;
    memset(__s,0,0x3588);
    pMediaInfo->program[0].audioNum = (int)*(short *)((long)&parser[4].ops + 2);
    pMediaInfo->program[0].subtitleNum = (int)*(short *)((long)&parser[4].ops + 4);
    pMediaInfo->program[0].videoNum = (int)*(short *)&parser[4].ops;
    pMediaInfo->program[0].flags = 0;
    pMediaInfo->bSeekable = 1;
    pMediaInfo->program[0].video[0].eCodecFormat = parser[10].type;
    pMediaInfo->program[0].video[0].nWidth = *(int *)&parser[10].field_0x4;
    pMediaInfo->program[0].video[0].nHeight = *(int *)&parser[10].ops;
    pMediaInfo->program[0].video[0].nFrameRate = *(int *)((long)&parser[10].ops + 4);
    pMediaInfo->program[0].video[0].bIs3DStream = 0;
    if (*(char *)(lVar3 + 0x77fb) == '\x01') {
      pMediaInfo->program[0].video[0].nCodecSpecificDataLen = 0xf0;
      pMediaInfo->program[0].video[0].pCodecSpecificData = (char *)(lVar3 + 0x77fc);
    }
    else {
      pMediaInfo->program[0].video[0].nCodecSpecificDataLen = 0;
      pMediaInfo->program[0].video[0].pCodecSpecificData = (char *)0x0;
    }
    if (pMediaInfo->program[0].subtitleNum != 0) {
      for (i = '\0'; (int)(uint)i < pMediaInfo->program[0].subtitleNum; i = i + '\x01') {
        __s->subtitle[(int)(uint)i].nReferenceVideoFrameRate =
             pMediaInfo->program[0].video[0].nFrameRate;
        __s->subtitle[(int)(uint)i].nReferenceVideoWidth = pMediaInfo->program[0].video[0].nWidth;
        __s->subtitle[(int)(uint)i].nReferenceVideoHeight = pMediaInfo->program[0].video[0].nHeight;
        __s->subtitle[(int)(uint)i].eCodecFormat = *(ESubtitleCodec *)((long)&parser[0x14d].ops + 4)
        ;
        __s->subtitle[(int)(uint)i].eTextFormat = parser[0x14e].type;
        if (*(int *)&pCVar4->control == 1) {
          __s->subtitle[(int)(uint)i].nStreamIndex =
               (uint)*(byte *)((long)&pCVar4[6].prefetch + (long)(int)(uint)i + 1);
          __s->subtitle[(int)(uint)i].sPaletteInfo.bValid = 1;
          __s->subtitle[(int)(uint)i].sPaletteInfo.nEntryCount = 0x10;
          for (j = '\0'; j < 0x10; j = j + '\x01') {
            __s->subtitle[(int)(uint)i].sPaletteInfo.entry[(int)(uint)j] =
                 *(int *)((long)&pCVar4[0x14].close + (long)(int)(uint)j * 4 + 4);
          }
          memcpy(__s->subtitle[(int)(uint)i].strLang,
                 (void *)((long)&pCVar4[6].attribute + (long)(int)(uint)i * 0x20 + 1),0x20);
        }
        else {
          __s->subtitle[(int)(uint)i].sPaletteInfo.bValid = 0;
          uVar2 = (uint)i;
          builtin_memcpy(__s->subtitle[(int)uVar2].strLang,"Unknown ",8);
          builtin_memcpy(__s->subtitle[(int)uVar2].strLang + 8,"subtitle",8);
          __s->subtitle[(int)uVar2].strLang[0x10] = '\0';
        }
      }
    }
    if (*(int *)&pCVar4->control == 0) {
      for (i = '\0'; (int)(uint)i < pMediaInfo->program[0].audioNum; i = i + '\x01') {
        __s->audio[(int)(uint)i].eCodecFormat =
             *(EAUDIOCODECFORMAT *)((long)parser + (long)(int)(uint)i * 0x98 + 0x178);
        if (__s->audio[(int)(uint)i].eCodecFormat == AUDIO_CODEC_FORMAT_PCM) {
          __s->audio[(int)(uint)i].eSubCodecFormat = 0x1ffa0;
        }
        __s->audio[(int)(uint)i].nChannelNum =
             *(int *)((long)parser + (long)(int)(uint)i * 0x98 + 0x180);
        __s->audio[(int)(uint)i].nAvgBitrate = 0;
        __s->audio[(int)(uint)i].nMaxBitRate = 0;
        __s->audio[(int)(uint)i].nSampleRate =
             *(int *)((long)parser + (long)(int)(uint)i * 0x98 + 0x188);
        __s->audio[(int)(uint)i].nBitsPerSample =
             *(int *)((long)parser + (long)(int)(uint)i * 0x98 + 0x184);
        uVar2 = (uint)i;
        builtin_memcpy(__s->audio[(int)uVar2].strLang,"Unknown ",8);
        builtin_memcpy(__s->audio[(int)uVar2].strLang + 8,"language",8);
        __s->audio[(int)uVar2].strLang[0x10] = '\0';
        __s->audio[(int)(uint)i].eDataEncodeType = 1;
      }
    }
    else {
      j = '\0';
      for (i = '\0'; (int)(uint)i < pMediaInfo->program[0].audioNum; i = i + '\x01') {
        while ((j < *(byte *)&pCVar4->getStatus &&
               (*(char *)((long)&pCVar4[5].attribute + (long)(int)(uint)j + 4) != '\x01'))) {
          j = j + '\x01';
        }
        memcpy(__s->audio[(int)(uint)i].strLang,
               (void *)((long)&pCVar4[1].getStatus + (long)(int)(uint)j * 0x20 + 4),0x20);
        __s->audio[(int)(uint)i].eDataEncodeType = 1;
        __s->audio[(int)(uint)i].eCodecFormat =
             (uint)*(byte *)((long)&pCVar4[5].read + (long)(int)(uint)j + 4);
        __s->audio[(int)(uint)i].nChannelNum =
             (uint)*(ushort *)((long)&pCVar4->getStatus + (long)(int)(uint)j * 2 + 2);
        __s->audio[(int)(uint)i].nBitsPerSample =
             (uint)*(ushort *)((long)&pCVar4->init + (long)(int)(uint)j * 2 + 2);
        __s->audio[(int)(uint)i].nSampleRate =
             *(int *)((long)&pCVar4[1].prefetch + (long)(int)(uint)j * 4 + 4);
        __s->audio[(int)(uint)i].nAvgBitrate = 0;
        __s->audio[(int)(uint)i].nMaxBitRate = 0;
        if (__s->audio[(int)(uint)i].eCodecFormat == AUDIO_CODEC_FORMAT_PCM) {
          __s->audio[(int)(uint)i].eSubCodecFormat = 0x10001;
        }
        j = j + '\x01';
      }
    }
    pMediaInfo->program[0].duration = *(cdx_uint32 *)((long)&parser[8].ops + 4);
    cVar1 = 0;
  }
  return cVar1;
}

