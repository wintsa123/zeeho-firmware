// 功能：功能未能确认；可见对 usleep、memcpy 的调用。
// rea decompile_all
// name: __CdxMkvParserGetMediaInfo
// address: 0x17fff4
// body: available
// range: 0x17fff4-0x1812d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Enum "EAUDIOCODECFORMAT": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __CdxMkvParserGetMediaInfo(CdxParserT *parser,CdxMediaInfoT *pMediaInfo)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  cdx_int32 cVar4;
  uint uVar5;
  CdxParserOpsS *pCVar6;
  CdxMediaInfoT *pMediaInfo_local;
  CdxParserT *parser_local;
  cdx_int32 stream_idx;
  MatroskaDemuxContext *matroska;
  CdxMkvParser *impl;
  cdx_int32 extradata_size;
  cdx_uint8 *extradata;
  int j;
  int i;
  
  if ((parser == (CdxParserT *)0x0) || (parser[8].ops == (CdxParserOpsS *)0x0)) {
    cVar4 = -1;
  }
  else {
    pCVar6 = parser[8].ops;
    do {
      if (*(int *)((long)&parser[7].ops + 4) == 0) break;
      usleep(100);
    } while (parser[8].type == CDX_PARSER_MOV);
    memset(pMediaInfo,0,0x3950);
    pMediaInfo->programNum = 1;
    pMediaInfo->programIndex = 0;
    if ((pCVar6[0x59].init == (_func_cdx_int32_CdxParserT_ptr *)0x0) &&
       (*(int *)&pCVar6[0x13].attribute < 1)) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: cannot seek\n",_usleep,"awplayer","__CdxMkvParserGetMediaInfo",0x348
              );
      }
      pMediaInfo->bSeekable = 0;
    }
    else {
      pMediaInfo->bSeekable = 1;
    }
    pMediaInfo->fileSize = (cdx_int64)pCVar6->prefetch;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ----mkv seekable = %d\n",_pthread_join,"awplayer",
             "__CdxMkvParserGetMediaInfo",0x34c,pMediaInfo->bSeekable);
    }
    pMediaInfo->program[0].audioNum = *(cdx_int32 *)&parser[9].ops;
    pMediaInfo->program[0].videoNum = *(cdx_int32 *)&parser[9].field_0x4;
    pMediaInfo->program[0].subtitleNum = *(cdx_int32 *)((long)&parser[9].ops + 4);
    pMediaInfo->program[0].duration = (cdx_uint32)pCVar6[0xb].getStatus;
    pMediaInfo->program[0].audioIndex = 0;
    pMediaInfo->program[0].videoIndex = 0;
    pMediaInfo->program[0].subtitleIndex = 0;
    memcpy(pMediaInfo->program[0].video,&parser[0xa8].ops,0x40);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: *********** video stream ************\n",_pthread_join,"awplayer",
             "__CdxMkvParserGetMediaInfo",0x35d);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ****eCodecFormat:           %x\n",_pthread_join,"awplayer",
             "__CdxMkvParserGetMediaInfo",0x35e,*(uint *)&parser[0xa8].ops);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ****nFrameRate:             %d\n",_pthread_join,"awplayer",
             "__CdxMkvParserGetMediaInfo",0x35f,*(int *)&parser[0xa9].field_0x4);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ****nWidth:                 %d\n",_pthread_join,"awplayer",
             "__CdxMkvParserGetMediaInfo",0x360,*(int *)((long)&parser[0xa8].ops + 4));
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ****nHeight:                %d\n",_pthread_join,"awplayer",
             "__CdxMkvParserGetMediaInfo",0x361,parser[0xa9].type);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ****nCodecSpecificDataLen:  %d\n",_pthread_join,"awplayer",
             "__CdxMkvParserGetMediaInfo",0x362,*(int *)&parser[0xaa].field_0x4);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ************************************\n",_pthread_join,"awplayer",
             "__CdxMkvParserGetMediaInfo",0x363);
    }
    for (i = 0; i < *(int *)&parser[9].ops; i = i + 1) {
      strcpy((char *)pMediaInfo->program[0].audio[i].strLang,
             (char *)((&pCVar6[0xb].init)[(int)*(short *)((long)&parser[0xe].ops + (long)i * 2)] +
                     0x14));
      pMediaInfo->program[0].audio[i].eDataEncodeType = 1;
      pMediaInfo->program[0].audio[i].eCodecFormat =
           *(EAUDIOCODECFORMAT *)((long)parser + (long)i * 0x98 + 0x108);
      pMediaInfo->program[0].audio[i].eSubCodecFormat =
           *(int *)((long)parser + (long)i * 0x98 + 0x10c);
      pMediaInfo->program[0].audio[i].nChannelNum = *(int *)((long)parser + (long)i * 0x98 + 0x110);
      pMediaInfo->program[0].audio[i].nAvgBitrate = *(int *)((long)parser + (long)i * 0x98 + 0x11c);
      pMediaInfo->program[0].audio[i].nMaxBitRate = *(int *)((long)parser + (long)i * 0x98 + 0x120);
      pMediaInfo->program[0].audio[i].nSampleRate = *(int *)((long)parser + (long)i * 0x98 + 0x118);
      pMediaInfo->program[0].audio[i].nBlockAlign = *(int *)((long)parser + (long)i * 0x98 + 0x184);
      pMediaInfo->program[0].audio[i].nBitsPerSample =
           *(int *)((long)parser + (long)i * 0x98 + 0x114);
      pMediaInfo->program[0].audio[i].nCodecSpecificDataLen =
           *(int *)((long)parser + (long)i * 0x98 + 0x170);
      pMediaInfo->program[0].audio[i].pCodecSpecificData =
           *(char **)((long)parser + (long)i * 0x98 + 0x178);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ***********audio stream %d************\n",_pthread_join,"awplayer",
               "__CdxMkvParserGetMediaInfo",0x379,i);
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ****language:               %s\n",_pthread_join,"awplayer",
               "__CdxMkvParserGetMediaInfo",0x37a,(char *)pMediaInfo->program[0].audio[i].strLang);
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ****eCodecFormat:           %d\n",_pthread_join,"awplayer",
               "__CdxMkvParserGetMediaInfo",0x37b,*(int *)((long)parser + (long)i * 0x98 + 0x108));
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ****eSubCodecFormat:        %d\n",_pthread_join,"awplayer",
               "__CdxMkvParserGetMediaInfo",0x37c,*(int *)((long)parser + (long)i * 0x98 + 0x10c));
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ****nChannelNum:            %d\n",_pthread_join,"awplayer",
               "__CdxMkvParserGetMediaInfo",0x37d,*(int *)((long)parser + (long)i * 0x98 + 0x110));
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ****nAvgBitrate:            %d\n",_pthread_join,"awplayer",
               "__CdxMkvParserGetMediaInfo",0x37e,*(int *)((long)parser + (long)i * 0x98 + 0x11c));
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ****nMaxBitRate:            %d\n",_pthread_join,"awplayer",
               "__CdxMkvParserGetMediaInfo",0x37f,*(int *)((long)parser + (long)i * 0x98 + 0x120));
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ****nSampleRate:            %d\n",_pthread_join,"awplayer",
               "__CdxMkvParserGetMediaInfo",0x380,*(int *)((long)parser + (long)i * 0x98 + 0x118));
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ****nBlockAlign:            %d\n",_pthread_join,"awplayer",
               "__CdxMkvParserGetMediaInfo",0x381,*(int *)((long)parser + (long)i * 0x98 + 0x184));
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ****nCodecSpecificDataLen:  %d\n",_pthread_join,"awplayer",
               "__CdxMkvParserGetMediaInfo",0x382,*(int *)((long)parser + (long)i * 0x98 + 0x170));
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ************************************\n",_pthread_join,"awplayer",
               "__CdxMkvParserGetMediaInfo",899);
      }
    }
    if ((*(int *)&parser[0xa8].ops == 0x10d) || (*(int *)&parser[0xa8].ops == 0x114)) {
      cVar4 = generate_rv_init_info(pMediaInfo->program[0].video,(CdxMkvParser *)parser);
      if (cVar4 != 0) {
        return -1;
      }
    }
    else {
      pMediaInfo->program[0].video[0].bIs3DStream = 0;
      if (parser[0xaa].ops == (CdxParserOpsS *)0x0) {
        pMediaInfo->program[0].video[0].nCodecSpecificDataLen = 0;
        pMediaInfo->program[0].video[0].pCodecSpecificData = (char *)0x0;
      }
      else {
        pMediaInfo->program[0].video[0].nCodecSpecificDataLen = *(int *)&parser[0xaa].field_0x4;
        pMediaInfo->program[0].video[0].pCodecSpecificData = (char *)parser[0xaa].ops;
      }
    }
    for (i = 0; i < pMediaInfo->program[0].subtitleNum; i = i + 1) {
      uVar5 = (uint)*(byte *)((long)&pCVar6[0x16].seekTo + (long)i + 4);
      pMediaInfo->program[0].subtitle[i].nStreamIndex = i;
      pMediaInfo->program[0].subtitle[i].nReferenceVideoWidth =
           *(int *)((long)&parser[0xa8].ops + 4);
      pMediaInfo->program[0].subtitle[i].nReferenceVideoHeight = parser[0xa9].type;
      pMediaInfo->program[0].subtitle[i].nReferenceVideoFrameRate = *(int *)&parser[0xa9].field_0x4;
      pMediaInfo->program[0].subtitle[i].eTextFormat =
           *(ESubtitleTextFormat *)((long)&pCVar6[0x1a].init + (long)i * 4 + 4);
      pMediaInfo->program[0].subtitle[i].eCodecFormat =
           *(ESubtitleCodec *)((long)&pCVar6[0x17].getMediaInfo + (long)i * 4 + 4);
      memcpy(pMediaInfo->program[0].subtitle[i].strLang,
             (void *)((long)&pCVar6[0x1f].getMediaInfo + (long)i * 0x40 + 4),0x40);
      pMediaInfo->program[0].subtitle[i].nCodecSpecificDataLen =
           *(int *)((&pCVar6->attribute)[(int)uVar5] + 0x18);
      pMediaInfo->program[0].subtitle[i].pCodecSpecificData =
           *(char **)((&pCVar6->attribute)[(int)uVar5] + 0x10);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ***********subtitle %d****************\n",_pthread_join,"awplayer",
               "__CdxMkvParserGetMediaInfo",0x3af,i);
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ****streamindex:   %d\n",_pthread_join,"awplayer",
               "__CdxMkvParserGetMediaInfo",0x3b0,pMediaInfo->program[0].subtitle[i].nStreamIndex);
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ****width:         %d\n",_pthread_join,"awplayer",
               "__CdxMkvParserGetMediaInfo",0x3b1,
               pMediaInfo->program[0].subtitle[i].nReferenceVideoWidth);
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ****height:        %d\n",_pthread_join,"awplayer",
               "__CdxMkvParserGetMediaInfo",0x3b2,
               pMediaInfo->program[0].subtitle[i].nReferenceVideoHeight);
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ****TextFormat:    %d\n",_pthread_join,"awplayer",
               "__CdxMkvParserGetMediaInfo",0x3b3,pMediaInfo->program[0].subtitle[i].eTextFormat);
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ****eCodecFormat:  %x\n",_pthread_join,"awplayer",
               "__CdxMkvParserGetMediaInfo",0x3b4,pMediaInfo->program[0].subtitle[i].eCodecFormat);
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ****Language:      %s\n",_pthread_join,"awplayer",
               "__CdxMkvParserGetMediaInfo",0x3b5,(char *)pMediaInfo->program[0].subtitle[i].strLang
              );
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ****extradataSize: %d\n",_pthread_join,"awplayer",
               "__CdxMkvParserGetMediaInfo",0x3b6,*(int *)((&pCVar6->attribute)[(int)uVar5] + 0x18))
        ;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ***************************************\n",_pthread_join,"awplayer",
               "__CdxMkvParserGetMediaInfo",0x3b7);
      }
      if (*(int *)((long)&pCVar6[0x17].getMediaInfo + (long)i * 4 + 4) == 0x100) {
        extradata = *(cdx_uint8 **)((&pCVar6->attribute)[(int)uVar5] + 0x10);
        extradata_size = *(cdx_int32 *)((&pCVar6->attribute)[(int)uVar5] + 0x18);
        pMediaInfo->program[0].subtitle[i].sPaletteInfo.bValid = 1;
        pMediaInfo->program[0].subtitle[i].sPaletteInfo.nEntryCount = 0x10;
        for (; 0x86 < extradata_size; extradata_size = extradata_size + -1) {
          if (((((*extradata == 'p') && (extradata[1] == 'a')) && (extradata[2] == 'l')) &&
              ((extradata[3] == 'e' && (extradata[4] == 't')))) &&
             ((extradata[5] == 't' && ((extradata[6] == 'e' && (extradata[7] == ':')))))) {
            extradata = extradata + 9;
            j = 0;
            goto LAB_00181260;
          }
          extradata = extradata + 1;
        }
      }
LAB_0018129c:
    }
    *(undefined4 *)&parser[7].ops = 1;
    cVar4 = 0;
  }
  return cVar4;
LAB_00181260:
  if (0x1f < j) goto LAB_0018129c;
  bVar1 = asc2byte(*extradata,extradata[1]);
  bVar2 = asc2byte(extradata[2],extradata[3]);
  bVar3 = asc2byte(extradata[4],extradata[5]);
  pMediaInfo->program[0].subtitle[i].sPaletteInfo.entry[j] =
       (uint)bVar1 * 0x10000 + (uint)bVar2 * 0x100 + (uint)bVar3;
  if (extradata[6] != ',') goto LAB_0018129c;
  extradata = extradata + 8;
  j = j + 1;
  goto LAB_00181260;
}

