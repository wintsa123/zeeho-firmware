// 功能：功能未能确认；可见对 AVIReaderOpenFile、AviReaderGetStreamInfo 的调用。
// rea decompile_all
// name: AviOpen
// address: 0x14b988
// body: available
// range: 0x14b988-0x14c76f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "EAUDIOCODECFORMAT": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 AviOpen(CdxAviParserImplT *impl)

{
  AviChunkT *pAVar1;
  cdx_uint8 cVar2;
  cdx_int16 cVar3;
  int iVar4;
  uint uVar5;
  cdx_int32 cVar6;
  AviFileInT *aviFile;
  cdx_int64 cVar7;
  CdxAviParserImplT *impl_local;
  AviStreamInfoT strmInfo;
  int ret_1;
  cdx_int16 rdret;
  AviFileInT *aviIn;
  cdx_int32 ret;
  cdx_int32 tmplength2;
  cdx_int32 tmplength1;
  AviChunkT *chunk;
  cdx_int16 strmIndex;
  
  if (impl == (CdxAviParserImplT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mAviOpen bad param.\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","AviOpen",0x872);
    }
    cVar3 = -1;
  }
  else {
    cVar3 = AVIReaderOpenFile(impl);
    if (cVar3 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mOpen file failed...\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","AviOpen",0x87b);
      }
    }
    else {
      aviFile = impl->privData;
      pAVar1 = &aviFile->dataChunk;
      for (strmIndex = 0; (int)strmIndex < aviFile->nStream; strmIndex = strmIndex + 1) {
        AviReaderGetStreamInfo(aviFile,&strmInfo,(int)strmIndex);
        cVar2 = (cdx_uint8)strmIndex;
        if (strmInfo.mediaType == 'v') {
          if (impl->hasVideo < '\x02') {
            impl->videoStreamIndexArray[(int)(uint)(byte)impl->hasVideo] = cVar2;
            impl->videoStreamIndex = cVar2;
            impl->hasVideo = impl->hasVideo + '\x01';
          }
          impl->videoStreamIndex = impl->videoStreamIndexArray[0];
        }
        else if (strmInfo.mediaType == 'a') {
          if (impl->hasAudio < '\b') {
            cVar6 = AVIGetAudioStreamInfo
                              (aviFile->audInfoArray + (int)(uint)(byte)impl->hasAudio,&strmInfo,
                               (int)impl->hasAudio);
            if (-1 < cVar6) {
              impl->audioStreamIndexArray[(int)(uint)(byte)impl->hasAudio] = cVar2;
              impl->hasAudio = impl->hasAudio + '\x01';
            }
          }
          else if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: avi audio stream array full, discard more audio stream.\n",
                   _usleep,"awplayer","AviOpen",0x8a0);
          }
        }
        else if (strmInfo.mediaType == 't') {
          if (impl->hasSubTitle < '\n') {
            cVar6 = AVIGetSubStreamInfo(aviFile->subInfoArray + (int)(uint)(byte)impl->hasSubTitle,
                                        &strmInfo,(int)impl->hasSubTitle);
            if (-1 < cVar6) {
              impl->subtitleStreamIndexArray[(int)(uint)(byte)impl->hasSubTitle] = cVar2;
              impl->hasSubTitle = impl->hasSubTitle + '\x01';
            }
          }
          else if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: avi subtitle stream array full, discard more subtitle stream.\n"
                   ,_usleep,"awplayer","AviOpen",0x8b3);
          }
        }
        else if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Unknown bitstream type %c.\n",_usleep,"awplayer","AviOpen",0x8b9,
                 strmInfo.mediaType);
        }
      }
      if ('\0' < impl->hasAudio) {
        impl->curAudStreamNum = '\0';
        impl->nextCurAudStreamNum = impl->curAudStreamNum;
        impl->audioStreamIndex = impl->audioStreamIndexArray[(int)(uint)impl->curAudStreamNum];
      }
      SetFileParserVideoInfo(impl);
      SetFileParserAudioInfo(impl);
      SetFileParserSubInfo(impl);
      if ((impl->hasVideo == '\0') || ((impl->aviFormat).vFormat.eCodecFormat != 0)) {
        if ((impl->hasVideo == '\0') || (impl->hasAudio == '\0')) {
          if ((impl->hasVideo == '\0') && (impl->hasAudio == '\0')) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: No valid audio or video bitstream!\n\n",_pthread_join,
                     "awplayer","AviOpen",0x8d8);
            }
            return -5;
          }
        }
        else if (((impl->aviFormat).vFormat.eCodecFormat == 0) &&
                (impl->aFormatArray[(int)(uint)impl->curAudStreamNum].eCodecFormat ==
                 AUDIO_CODEC_FORMAT_UNKNOWN)) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: No valid audio or video bitstream!\n\n",_pthread_join,"awplayer"
                   ,"AviOpen",0x8d2);
          }
          return -5;
        }
        if (aviFile->moviEnd == 0) {
          do {
            cVar3 = GetNextChunk(aviFile->fp,&aviFile->dataChunk);
            if (cVar3 < 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mGet next chunk failed...\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","AviOpen",0x8e6);
              }
              return -4;
            }
            if ((pAVar1->fcc == 0x5453494c) &&
               (iVar4 = strncmp((char *)(aviFile->dataChunk).buffer,"odml",4), iVar4 == 0)) {
              if ((aviFile->sInfo[(int)(uint)impl->videoStreamIndex]->isODML == 0) &&
                 (_GLOBAL_LOG_LEVEL < 3)) {
                printf("%s: %s <%s:%u>: video indx is not ODML? check file.\n",_pthread_join,
                       "awplayer","AviOpen",0x8ee);
              }
              if ((aviFile->hasIndx == '\0') && (_GLOBAL_LOG_LEVEL < 3)) {
                printf("%s: %s <%s:%u>: avi psr don\'t think it\'s ODML AVI? check!\n",_pthread_join
                       ,"awplayer","AviOpen",0x8f2);
              }
              cVar3 = GetNextChunk(aviFile->fp,&aviFile->dataChunk);
              if (cVar3 < 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mGet next chunk failed...\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","AviOpen",0x8f7);
                }
                return -4;
              }
            }
          } while ((pAVar1->fcc != 0x5453494c) ||
                  (iVar4 = strncmp((char *)(aviFile->dataChunk).buffer,"movi",4), iVar4 != 0));
          cVar7 = CdxStreamTell(aviFile->fp);
          aviFile->moviStart = (cdx_int32)cVar7;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: moviStart(%x)\n",_pthread_join,"awplayer","AviOpen",0x910,
                   aviFile->moviStart);
          }
          aviFile->moviEnd = aviFile->moviStart + (aviFile->dataChunk).length + -4;
          if ((impl->hasVideo != '\0') && ((impl->aviFormat).vFormat.nCodecSpecificDataLen == 0)) {
            aviFile->vopPrivInf = (cdx_char *)0x0;
            (impl->aviFormat).vFormat.pCodecSpecificData = (char *)0x0;
            (impl->aviFormat).vFormat.nCodecSpecificDataLen = 0;
            do {
              cVar3 = GetNextChunk(aviFile->fp,&aviFile->dataChunk);
              if ((cVar3 < 0) && (cVar3 != -0xd)) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mGet chunk failed!\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","AviOpen",0x97e);
                }
                return -4;
              }
            } while (((aviFile->dataChunk).length == 0) ||
                    ((pAVar1->fcc >> 0x10 != 0x6264 && (pAVar1->fcc >> 0x10 != 0x6364))));
            uVar5 = ProbeVideoSpecificData
                              ((VideoStreamInfo_conflict *)&impl->vTempFormat,
                               (aviFile->dataChunk).buffer,(aviFile->dataChunk).length,
                               (impl->aviFormat).vFormat.eCodecFormat,CDX_PARSER_AVI);
            if (uVar5 == 0xfffffffd) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mprobeVideoSpecificData error\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","AviOpen",0x98f);
              }
            }
            else if (uVar5 == 1) {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: PROBE_SPECIFIC_DATA_SUCCESS\n",_pthread_join,"awplayer",
                       "AviOpen",0x993);
              }
            }
            else if (uVar5 == 0xfffffffe) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: PROBE_SPECIFIC_DATA_NONE\n",_usleep,"awplayer","AviOpen",
                       0x997);
              }
            }
            else if (uVar5 == 0xffffffff) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: PROBE_SPECIFIC_DATA_UNCOMPELETE\n",_usleep,"awplayer",
                       "AviOpen",0x99c);
              }
            }
            else if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mprobeVideoSpecificData (%d), it is unknown.\x1b[0m\n"
                     ,_pthread_mutex_destroy,"awplayer","AviOpen",0x9a1,(ulong)uVar5);
            }
            if ((0 < (impl->vTempFormat).nCodecSpecificDataLen) &&
               ((impl->vTempFormat).pCodecSpecificData != (char *)0x0)) {
              aviFile->vopPrivInf = (cdx_char *)(impl->vTempFormat).pCodecSpecificData;
              (impl->aviFormat).vFormat.pCodecSpecificData = (impl->vTempFormat).pCodecSpecificData;
              (impl->aviFormat).vFormat.nCodecSpecificDataLen =
                   (impl->vTempFormat).nCodecSpecificDataLen;
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: pCodecSpecificData(%p), nCodecSpecificDataLen(%d)\n",
                       _pthread_join,"awplayer","AviOpen",0x9ad,
                       (impl->aviFormat).vFormat.pCodecSpecificData,
                       (impl->aviFormat).vFormat.nCodecSpecificDataLen);
              }
            }
            cVar6 = CdxStreamSeek(aviFile->fp,(long)aviFile->moviStart,0);
            if (cVar6 != 0) {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: Seek file to movi header failed!\n",_pthread_join,"awplayer"
                       ,"AviOpen",0x9b7);
              }
              return -4;
            }
          }
          cVar6 = GetIdx1Info(aviFile);
          if ((cVar6 != 0) && (_GLOBAL_LOG_LEVEL < 6)) {
            printf("%s: %s <%s:%u>: get_idx1_info() RETURN [%d].\n",_usleep,"awplayer","AviOpen",
                   0x9c0,cVar6);
          }
          cVar6 = CdxStreamSeek(aviFile->fp,(long)aviFile->moviStart,0);
          if (cVar6 == 0) {
            aviFile->indexInKeyfrmTbl = 0;
            cVar3 = 0;
          }
          else {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mSeek to \'movi\' chunk start failed!\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","AviOpen",0x9c6);
            }
            cVar3 = -1;
          }
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mavi_in->movi_end[%d]!=0, fatal error!\n\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","AviOpen",0x8de,(ulong)(uint)aviFile->moviEnd);
          }
          cVar3 = -1;
        }
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mInvalid video bitstream!\n\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","AviOpen",0x8ca);
        }
        cVar3 = -5;
      }
    }
  }
  return cVar3;
}

