// 功能：功能未能确认；可见对 usleep、CdxStreamSize 的调用。
// rea decompile_all
// name: __CdxMovParserGetMediaInfo
// address: 0x124268
// body: available
// range: 0x124268-0x124f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "_char_enc": Some values do not have unique names */
/* WARNING: Enum "EAUDIOCODECFORMAT": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __CdxMovParserGetMediaInfo(CdxParserT *parser,CdxMediaInfoT *pMediaInfo)

{
  AudioStreamInfo *pAVar1;
  int iVar2;
  cdx_int32 cVar3;
  CdxParserOpsS *pCVar4;
  cdx_int64 cVar5;
  _func_cdx_int32_CdxParserT_ptr_cdx_int64_SeekModeType *p_Var6;
  size_t sVar7;
  char *param5;
  char *param6;
  char *param7;
  CdxMediaInfoT *pMediaInfo_local;
  CdxParserT *parser_local;
  SubtitleStreamInfo *subtitle;
  AudioStreamInfo *audio;
  cdx_uint32 video_max_bitrate;
  MOVStreamContext *st_1;
  MOVStreamContext *st;
  MOVContext *c;
  CdxMovParser *tmpMovPsr;
  VideoStreamInfo *video;
  cdx_uint32 video_avg_bitrate;
  cdx_uint8 i;
  
  if (parser == (CdxParserT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmov file parser lib has not been initiated!\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","__CdxMovParserGetMediaInfo",0x362);
    }
    cVar3 = -1;
  }
  else {
    do {
      if (*(int *)((long)&parser[6].ops + 4) == 0) break;
      usleep(100);
    } while (*(int *)&parser[6].ops == 0);
    memset(pMediaInfo,0,0x3950);
    pCVar4 = parser[8].ops;
    cVar5 = CdxStreamSize((CdxStreamT *)pCVar4->control);
    pMediaInfo->fileSize = cVar5;
    pMediaInfo->programNum = 1;
    pMediaInfo->programIndex = 0;
    memcpy(pMediaInfo->location,(void *)((long)&pCVar4[6].getStatus + 4),0x20);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: Get mediainfo\n",_pthread_join,"awplayer","__CdxMovParserGetMediaInfo"
             ,0x377);
    }
    if ((pCVar4[10].close != (_func_cdx_int32_CdxParserT_ptr *)0x0) &&
       (*(int *)pCVar4[10].close != 0)) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: Mov id3v2 has vaild parsed...\n",_pthread_join,"awplayer",
               "__CdxMovParserGetMediaInfo",0x37a);
      }
      pMediaInfo->id3v2HadParsed = 1;
      Id3BaseGetMetaData(pMediaInfo,(ID3 *)pCVar4[10].close);
      SetMetaData(pMediaInfo,DATE,(char *)((long)&pCVar4[8].seekTo + 4),ENCODE_DEFAULT);
    }
    for (i = '\0'; (int)(uint)i < *(int *)((long)&pCVar4[4].prefetch + 4); i = i + '\x01') {
      p_Var6 = (&pCVar4[4].seekTo)[(int)(uint)i];
      if ((*(int *)(p_Var6 + 0xa8) == 0) && (*(int *)(p_Var6 + 0x5c) == 0)) {
        video = pMediaInfo->program[0].video + pMediaInfo->program[0].videoNum;
        video->eCodecFormat = *(int *)(p_Var6 + 0x10c);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: --- codecformat = %x\n",_pthread_join,"awplayer",
                 "__CdxMovParserGetMediaInfo",0x392,video->eCodecFormat);
        }
        video->nWidth = *(int *)(p_Var6 + 0xb4);
        video->nHeight = *(int *)(p_Var6 + 0xb8);
        pMediaInfo->androidCaptureFps = 0.0;
        if (*(float *)((long)&pCVar4[0x14].control + 4) == 0.0) {
          if (*(int *)(p_Var6 + 100) == 0) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: sample duration is 0, cannot get the framerate\n",_usleep,
                     "awplayer","__CdxMovParserGetMediaInfo",0x3a5);
            }
            video->nFrameRate = 0;
          }
          else {
            iVar2 = 0;
            if ((long)*(int *)(p_Var6 + 100) != 0) {
              iVar2 = (int)(((long)*(int *)(p_Var6 + 0x68) * 1000) / (long)*(int *)(p_Var6 + 100));
            }
            video->nFrameRate = iVar2;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: ---- frame rate = %d, st->time_scale: %d, st->sample_duration: %d\n"
                     ,_pthread_join,"awplayer","__CdxMovParserGetMediaInfo",0x3a1,video->nFrameRate,
                     *(int *)(p_Var6 + 0x68),*(int *)(p_Var6 + 100));
            }
          }
        }
        else {
          pMediaInfo->androidCaptureFps = *(float *)((long)&pCVar4[0x14].control + 4);
          video->nFrameRate = (int)pMediaInfo->androidCaptureFps;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: width = %d, height = %d\n",_pthread_join,"awplayer",
                 "__CdxMovParserGetMediaInfo",0x3aa,video->nWidth,video->nHeight);
        }
        if (*(int *)(p_Var6 + 0xd8) != 0) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: extradataSize = %d\n",_pthread_join,"awplayer",
                   "__CdxMovParserGetMediaInfo",0x3ad,*(int *)(p_Var6 + 0xd8));
          }
          video->nCodecSpecificDataLen = *(int *)(p_Var6 + 0xd8);
          video->pCodecSpecificData = *(char **)(p_Var6 + 0xd0);
        }
        *(uint *)((long)&pCVar4[1].control + (long)pMediaInfo->program[0].videoNum * 4) = (uint)i;
        pMediaInfo->program[0].videoNum = pMediaInfo->program[0].videoNum + 1;
        if ((4 < pMediaInfo->program[0].videoNum) && (_GLOBAL_LOG_LEVEL < 6)) {
          printf("%s: %s <%s:%u>: video stream number<%d> > MAX_STREAM_NUM\n",_usleep,"awplayer",
                 "__CdxMovParserGetMediaInfo",0x3b6,pMediaInfo->program[0].videoNum);
        }
        video_avg_bitrate = *(cdx_uint32 *)(p_Var6 + 0xb0);
        *(undefined4 *)pMediaInfo->rotate = *(undefined4 *)(p_Var6 + 0x180);
      }
      else if ((*(int *)(p_Var6 + 0xa8) == 1) && (*(int *)(p_Var6 + 0x5c) == 0)) {
        pAVar1 = pMediaInfo->program[0].audio + pMediaInfo->program[0].audioNum;
        pAVar1->eCodecFormat = *(EAUDIOCODECFORMAT *)(p_Var6 + 0x10c);
        pAVar1->eSubCodecFormat = *(int *)(p_Var6 + 0x110);
        pAVar1->nChannelNum = *(int *)(p_Var6 + 0xc0);
        pAVar1->nBitsPerSample = *(int *)(p_Var6 + 200);
        pAVar1->nSampleRate = *(int *)(p_Var6 + 0xbc);
        pAVar1->nAvgBitrate = *(int *)(p_Var6 + 0xb0);
        pAVar1->nMaxBitRate = *(int *)(p_Var6 + 0xac);
        memcpy(pAVar1->strLang,p_Var6 + 0x84,0x20);
        if (*(int *)(p_Var6 + 0xd8) != 0) {
          pAVar1->pCodecSpecificData = *(char **)(p_Var6 + 0xd0);
          pAVar1->nCodecSpecificDataLen = *(int *)(p_Var6 + 0xd8);
        }
        *(uint *)((long)&pCVar4[1].read + (long)pMediaInfo->program[0].audioNum * 4 + 4) = (uint)i;
        pMediaInfo->program[0].audioNum = pMediaInfo->program[0].audioNum + 1;
        if ((4 < pMediaInfo->program[0].audioNum) && (_GLOBAL_LOG_LEVEL < 6)) {
          printf("%s: %s <%s:%u>: audio stream number<%d> > MAX_STREAM_NUM\n",_usleep,"awplayer",
                 "__CdxMovParserGetMediaInfo",0x3e0,pMediaInfo->program[0].videoNum);
        }
      }
      else if (*(int *)(p_Var6 + 0xa8) == 2) {
        iVar2 = pMediaInfo->program[0].subtitleNum;
        pMediaInfo->program[0].subtitle[iVar2].eCodecFormat = *(ESubtitleCodec *)(p_Var6 + 0x10c);
        pMediaInfo->program[0].subtitle[iVar2].eTextFormat =
             *(ESubtitleTextFormat *)(p_Var6 + 0x110);
        memcpy(pMediaInfo->program[0].subtitle[iVar2].strLang,p_Var6 + 0x84,0x20);
        if (*(int *)(p_Var6 + 0xd8) != 0) {
          pMediaInfo->program[0].subtitle[iVar2].pCodecSpecificData = *(char **)(p_Var6 + 0xd0);
          pMediaInfo->program[0].subtitle[iVar2].nCodecSpecificDataLen = *(int *)(p_Var6 + 0xd8);
        }
        *(uint *)((long)&pCVar4[1].attribute + (long)pMediaInfo->program[0].subtitleNum * 4) =
             (uint)i;
        *(undefined4 *)(p_Var6 + 0x17c) = 1;
        pMediaInfo->program[0].subtitleNum = pMediaInfo->program[0].subtitleNum + 1;
      }
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: streamNum = %d, videoNum = %d, audioNum = %d, subtitleNum = %d\n",
             _pthread_join,"awplayer","__CdxMovParserGetMediaInfo",0x400,
             *(int *)((long)&pCVar4[4].prefetch + 4),pMediaInfo->program[0].videoNum,
             pMediaInfo->program[0].audioNum,pMediaInfo->program[0].subtitleNum);
    }
    pMediaInfo->program[0].audioIndex = 0;
    pMediaInfo->program[0].videoIndex = 0;
    pMediaInfo->program[0].subtitleIndex = 0;
    *(short *)((long)&pCVar4[5].getStatus + 4) =
         (short)*(undefined4 *)
                 ((long)&pCVar4[1].control + (long)pMediaInfo->program[0].videoIndex * 4);
    *(short *)((long)&pCVar4[5].getStatus + 6) =
         (short)*(undefined4 *)
                 ((long)&pCVar4[1].read + (long)pMediaInfo->program[0].audioIndex * 4 + 4);
    *(short *)&pCVar4[5].close =
         (short)*(undefined4 *)
                 ((long)&pCVar4[1].attribute + (long)pMediaInfo->program[0].subtitleIndex * 4);
    CdxMovSetStream((CdxMovParser *)parser);
    pMediaInfo->program[0].duration = *(cdx_uint32 *)&parser[9].field_0x4;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: -- mov duration = %d\n",_pthread_join,"awplayer",
             "__CdxMovParserGetMediaInfo",0x40d,*(int *)&parser[9].field_0x4);
    }
    if ((((char)parser[9].type != CDX_PARSER_MOV) && (video_avg_bitrate == 0)) &&
       (*(int *)&parser[9].field_0x4 != 0)) {
      iVar2 = 0;
      if ((ulong)*(uint *)&parser[9].field_0x4 != 0) {
        iVar2 = (int)((pMediaInfo->fileSize << 3) / (long)(ulong)*(uint *)&parser[9].field_0x4);
      }
      video_avg_bitrate = iVar2 * 1000;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ****video_avg_bitrate:  %d\n",_pthread_join,"awplayer",
               "__CdxMovParserGetMediaInfo",0x413,video_avg_bitrate);
      }
    }
    pMediaInfo->bitrate = video_avg_bitrate;
    sVar7 = strlen((char *)((long)&pCVar4[8].seekTo + 4));
    memcpy(pMediaInfo->date,(void *)((long)&pCVar4[8].seekTo + 4),sVar7);
    sVar7 = strlen((char *)((long)&pCVar4[8].seekTo + 4));
    pMediaInfo->datesz = (cdx_int32)sVar7;
    if ((*(int *)((long)&pCVar4->init + 4) == 0) ||
       ((((char)parser[9].type != CDX_PARSER_MOV && (*(int *)&parser[9].ops == 0)) &&
        ((pMediaInfo->program[0].videoNum != 0 && (video->eCodecFormat != 0x101)))))) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        if (*(int *)((long)&pCVar4->init + 4) == 0) {
          param5 = "No";
        }
        else {
          param5 = "Yes";
        }
        if ((char)parser[9].type == CDX_PARSER_MOV) {
          param6 = "No";
        }
        else {
          param6 = "Yes";
        }
        if (*(int *)&parser[9].ops == 0) {
          param7 = "No";
        }
        else {
          param7 = "Yes";
        }
        printf("%s: %s <%s:%u>: can not seek. bSeekable [%s], hasVideo [%s], hasIdx [%s].\n",
               _MD5_Final,"awplayer","__CdxMovParserGetMediaInfo",0x421,param5,param6,param7);
      }
      pMediaInfo->bSeekable = 0;
    }
    else {
      pMediaInfo->bSeekable = 1;
      if ((((char)parser[9].type != CDX_PARSER_MOV) && (pMediaInfo->program[0].videoNum != 0)) &&
         (video->eCodecFormat == 0x101)) {
        *(undefined4 *)((long)&pCVar4[0x14].prefetch + 4) = 1;
      }
    }
    for (i = '\0'; (int)(uint)i < *(int *)((long)&pCVar4[4].prefetch + 4); i = i + '\x01') {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: --i = %d, stsd_type = %d, stream_index = %d, nb_streams = %d\n",
               _pthread_join,"awplayer","__CdxMovParserGetMediaInfo",0x431,(uint)i,
               *(int *)((&pCVar4[4].seekTo)[(int)(uint)i] + 0x54),
               *(int *)((&pCVar4[4].seekTo)[(int)(uint)i] + 0x58),
               *(int *)((long)&pCVar4[4].prefetch + 4));
      }
    }
    parser[7].type = CDX_PARSER_MKV;
    cVar3 = 0;
  }
  return cVar3;
}

