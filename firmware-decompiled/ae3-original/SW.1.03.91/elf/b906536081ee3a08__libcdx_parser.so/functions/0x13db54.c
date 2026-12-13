// 功能：功能未能确认；可见对 CdxStreamAttribute、CdxStreamSize 的调用。
// rea decompile_all
// name: FlvReaderOpenFile
// address: 0x13db54
// body: available
// range: 0x13db54-0x140377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "EAUDIOCODECFORMAT": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 FlvReaderOpenFile(CdxFlvParserImplT *impl)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  undefined8 uVar30;
  byte bVar31;
  cdx_int16 cVar32;
  cdx_uint32 cVar33;
  cdx_int64 cVar34;
  char *pcVar35;
  int *piVar36;
  char *param6;
  cdx_uint8 *pcVar37;
  CdxFlvParserImplT *impl_local;
  uchar cc [13];
  uchar c;
  cdx_int32 last_tag_size;
  int ret;
  cdx_int64 curPosR;
  cdx_int64 curPos;
  cdx_uint8 *vp6info;
  char *tempBuf_2;
  char *videoTotalData;
  char *tempBuf_1;
  char *tempBuf;
  cdx_int64 curPos1;
  cdx_int32 len;
  cdx_int32 result;
  FlvFileHeaderT *t;
  VdecFlvIn *s;
  cdx_int32 check_video;
  cdx_int32 check_audio;
  
  t = impl->privData;
  ((VdecFlvIn *)t)->fp = impl->stream;
  check_audio = 0;
  check_video = 0;
  ((VdecFlvIn *)t)->durationMode = 0;
  ((VdecFlvIn *)t)->lastTagHeadPos = 0xffffffff;
  ((VdecFlvIn *)t)->totalTime = 0xffffffff;
  s = (VdecFlvIn *)t;
  cVar33 = CdxStreamAttribute(impl->stream);
  s->isNetworkStream = (uint)((cVar33 & 4) != 0);
  impl->h265_vps_sps_pps_state = -1;
  cVar34 = CdxStreamSize(s->fp);
  s->fileSize = cVar34;
  impl->fileSize = s->fileSize;
  if ((s->fileSize < 1) || (cVar33 = CdxStreamAttribute(impl->stream), (cVar33 & 1) == 0)) {
    cVar33 = 0;
  }
  else {
    cVar33 = 1;
  }
  s->seekAble = cVar33;
  if ((s->seekAble != 0) && (result = CdxStreamSeek(s->fp,0,0), result < 0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mSeek to file header failed!\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","FlvReaderOpenFile",0x50e);
    }
    return -1;
  }
  len = CdxStreamRead(s->fp,cc,9);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: FLV begin:%x %x %x %x %x %x %x %x %x %x %x %x\n",_pthread_join,
           "awplayer","FlvReaderOpenFile",0x515,(uint)cc[0],(uint)cc[1],(uint)cc[2],(uint)cc[3],
           (uint)cc[4],(uint)cc[5],(uint)cc[6],(uint)cc[7],(uint)cc[8],(uint)cc[9],(uint)cc[10],
           (uint)cc[0xb]);
  }
  t->signature0 = cc[0];
  t->signature1 = cc[1];
  t->signature2 = cc[2];
  t->version = cc[3];
  t->typeFlagVideo = cc[4];
  t->reserved1 = cc[4] >> 1;
  t->typeFlagAudio = cc[4] >> 2;
  t->reserved0 = cc[4] >> 3;
  t->dataOffset = (uint)cc[5] << 0x18 | (uint)cc[6] << 0x10 | (uint)cc[7] << 8 | (uint)cc[8];
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: FLV file header:%x %x %x %x %x %x %x %x %x \n",_pthread_join,"awplayer",
           "FlvReaderOpenFile",0x521,(uint)t->signature0,(uint)t->signature1,(uint)t->signature2,
           (uint)t->version,t->typeFlagVideo,t->reserved1,t->typeFlagAudio,t->reserved0,
           t->dataOffset);
  }
  if (len != 9) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mRead flv file header failed.\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","FlvReaderOpenFile",0x525);
    }
    return -1;
  }
  if ((((t->signature0 != 0x46) || (t->signature1 != 0x4c)) || (t->signature2 != 0x56)) ||
     (1 < t->version)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mFlv file header error.\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","FlvReaderOpenFile",0x52b);
    }
    return -1;
  }
  FlvGetTotalTime(s);
  if (s->seekAble != 0) {
    cVar32 = FlvBuildKeyFrameIndex(s);
    if (cVar32 < 0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: has no keyframe index\n",_pthread_join,"awplayer",
               "FlvReaderOpenFile",0x536);
      }
      (s->keyFrameIndex).hasKeyFrameIdx = 0;
      if ((s->keyFrameIndex).keyFramePosIdx != (cdx_int64 *)0x0) {
        free((s->keyFrameIndex).keyFramePosIdx);
        (s->keyFrameIndex).keyFramePosIdx = (cdx_int64 *)0x0;
      }
      if ((s->keyFrameIndex).keyFramePtsIdx != (cdx_int64 *)0x0) {
        free((s->keyFrameIndex).keyFramePtsIdx);
        (s->keyFrameIndex).keyFramePtsIdx = (cdx_int64 *)0x0;
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: has keyframe index\n",_pthread_join,"awplayer","FlvReaderOpenFile",
               0x546);
      }
      (s->keyFrameIndex).hasKeyFrameIdx = 1;
    }
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: s->totalTime: %u, s->seekAble(%d)\n",_pthread_join,"awplayer",
           "FlvReaderOpenFile",0x54b,s->totalTime,s->seekAble);
  }
  if (s->isNetworkStream == 0) {
    if (((s->durationMode == 0) || (s->totalTime == 0)) && (s->seekAble == 1)) {
      result = CdxStreamSeek(s->fp,-4,2);
      if (result != 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mSeek to the last tag failed!\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","FlvReaderOpenFile",0x558);
        }
        return -1;
      }
      result = CdxStreamRead(s->fp,&last_tag_size,4);
      if (result != 4) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mGet the last tag size failed!\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","FlvReaderOpenFile",0x55e);
        }
        return -1;
      }
      last_tag_size = EndianConvert(last_tag_size,4);
      if (last_tag_size < 0x100000) {
        result = CdxStreamSeek(s->fp,(long)(-8 - last_tag_size),2);
        if (result == 0) {
          cVar34 = CdxStreamTell(s->fp);
          s->lastTagHeadPos = (cdx_uint32)cVar34;
          len = CdxStreamRead(s->fp,&s->tag,0x10);
          if (len == 0x10) {
            FlvGetTotalTime(s);
            goto LAB_0013e46c;
          }
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: Read last tag head failed!\n",_usleep,"awplayer",
                   "FlvReaderOpenFile",0x573);
          }
          s->lastTagHeadPos = 0xffffffff;
        }
        else if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Seek to the last tag header failed!\n",_usleep,"awplayer",
                 "FlvReaderOpenFile",0x56b);
        }
      }
      else if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: The last tag is invalid!\n\n",_usleep,"awplayer","FlvReaderOpenFile"
               ,0x564);
      }
    }
    else {
LAB_0013e46c:
      if (s->lastTagHeadPos != 0xffffffff) goto LAB_0013e5a8;
      result = CdxStreamSeek(s->fp,-0x2000,2);
      if (result < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mseek failed.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","FlvReaderOpenFile",0x586);
        }
      }
      else {
        cVar32 = FlvFindNextValidTag(s);
        result = (cdx_int32)cVar32;
        if (-1 < result) {
          cVar34 = CdxStreamTell(s->fp);
          s->lastTagHeadPos = (cdx_uint32)cVar34;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: last tag head pos:%x\n",_pthread_join,"awplayer",
                   "FlvReaderOpenFile",0x590,s->lastTagHeadPos);
          }
          goto LAB_0013e5a8;
        }
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mxxx not find valid tag.\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","FlvReaderOpenFile",0x58c);
        }
      }
    }
  }
  else {
LAB_0013e5a8:
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: s->totalTime: %u\n",_pthread_join,"awplayer","FlvReaderOpenFile",0x593
             ,s->totalTime);
    }
  }
  if ((s->seekAble == 1) && (result = CdxStreamSeek(s->fp,(ulong)t->dataOffset,0), result != 0)) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: Seek to the first tag failed!\n",_usleep,"awplayer",
             "FlvReaderOpenFile",0x59e);
    }
    return -1;
  }
  do {
    curPos1 = CdxStreamTell(s->fp);
    len = CdxStreamRead(s->fp,&s->tag,0xf);
    if (len != 0xf) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: Read flv tag failed.\n",_pthread_join,"awplayer","FlvReaderOpenFile"
               ,0x5ab);
      }
      break;
    }
    uVar1._0_1_ = (s->tag).tagType;
    uVar1._1_3_ = (s->tag).dataSize;
    cVar33 = EndianConvert(uVar1 >> 8,3);
    uVar2._0_1_ = (s->tag).tagType;
    uVar2._1_3_ = (s->tag).dataSize;
    uVar1 = uVar2 & 0xff | cVar33 << 8;
    (s->tag).tagType = (char)uVar1;
    pcVar35 = _pthread_join;
    (s->tag).dataSize = (int3)(uVar1 >> 8);
    if (((s->tag).tagType == 8) && (check_audio == 0)) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        cVar34 = CdxStreamTell(s->fp);
        printf("%s: %s <%s:%u>: xxxxxxxxxxxxxxxxx audio tag. pos:%lld\n",pcVar35,"awplayer",
               "FlvReaderOpenFile",0x5b1,cVar34);
      }
      len = CdxStreamRead(s->fp,&c,1);
      if (len != 1) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Get the audio format from the first tag failed!\n",_usleep,
                 "awplayer","FlvReaderOpenFile",0x5b7);
        }
        break;
      }
      check_audio = 1;
      (s->audioTag).soundFormat = c >> 4;
      (s->audioTag).soundRate = c >> 2;
      (s->audioTag).soundSize = (int)(uint)c >> 1;
      (s->audioTag).soundType = c;
      bVar31 = (s->audioTag).soundFormat;
      if (bVar31 == 1) {
        (impl->aFormat).eCodecFormat = AUDIO_CODEC_FORMAT_PCM;
        (impl->aFormat).eSubCodecFormat = 0xe00d;
        uVar3._0_1_ = (s->tag).tagType;
        uVar3._1_3_ = (s->tag).dataSize;
        (impl->aFormat).nBlockAlign = (uVar3 >> 8) - 1;
      }
      else if (bVar31 < 2) {
        if (bVar31 == 0) {
          (impl->aFormat).eCodecFormat = AUDIO_CODEC_FORMAT_PCM;
          (impl->aFormat).eSubCodecFormat = 1;
          (impl->aFormat).nCodecSpecificDataLen = 0;
          (impl->aFormat).pCodecSpecificData = (char *)0x0;
        }
        else {
LAB_0013e99c:
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: Unknown audio bitstream type(%x)\n",_usleep,"awplayer",
                   "FlvReaderOpenFile",0x5ea,(s->audioTag).soundFormat);
          }
          (impl->aFormat).eCodecFormat = AUDIO_CODEC_FORMAT_UNKNOWN;
        }
      }
      else if (bVar31 == 2) {
        (impl->aFormat).eCodecFormat = AUDIO_CODEC_FORMAT_MP3;
        (impl->aFormat).nCodecSpecificDataLen = 0;
        (impl->aFormat).pCodecSpecificData = (char *)0x0;
      }
      else {
        if (bVar31 != 10) goto LAB_0013e99c;
        (impl->aFormat).eCodecFormat = AUDIO_CODEC_FORMAT_MPEG_AAC_LC;
        (impl->aFormat).eSubCodecFormat = 0;
      }
      if ((s->audioTag).soundType == 0) {
        (impl->aFormat).nChannelNum = 1;
      }
      else {
        (impl->aFormat).nChannelNum = 2;
      }
      if ((s->audioTag).soundSize == 0) {
        (impl->aFormat).nBitsPerSample = 8;
      }
      else {
        (impl->aFormat).nBitsPerSample = 0x10;
      }
      bVar31 = (s->audioTag).soundRate;
      if (bVar31 == 1) {
        (impl->aFormat).nSampleRate = 0x2b11;
      }
      else if (bVar31 == 2) {
        (impl->aFormat).nSampleRate = 0x5622;
      }
      else if ((s->audioTag).soundRate == 0) {
        (impl->aFormat).nSampleRate = 0x157c;
      }
      else {
        (impl->aFormat).nSampleRate = 0xac44;
      }
      if ((impl->aFormat).eCodecFormat == AUDIO_CODEC_FORMAT_MPEG_AAC_LC) {
        uVar4._0_1_ = (s->tag).tagType;
        uVar4._1_3_ = (s->tag).dataSize;
        result = CdxStreamRead(s->fp,(s->dataChunk).buffer,(uVar4 >> 8) - 1);
        uVar5._0_1_ = (s->tag).tagType;
        uVar5._1_3_ = (s->tag).dataSize;
        if (result != (uVar5 >> 8) - 1) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: Read tag data failed!\n",_usleep,"awplayer","FlvReaderOpenFile",
                   0x622);
          }
          break;
        }
        if (*(s->dataChunk).buffer != '\0') {
          (impl->aFormat).eCodecFormat = AUDIO_CODEC_FORMAT_UNKNOWN;
        }
        uVar6._0_1_ = (s->tag).tagType;
        uVar6._1_3_ = (s->tag).dataSize;
        (impl->aFormat).nCodecSpecificDataLen = (uVar6 >> 8) - 2;
        if ((impl->aFormat).nCodecSpecificDataLen == 0) {
          (impl->aFormat).pCodecSpecificData = (char *)0x0;
        }
        else {
          pcVar35 = malloc((long)(impl->aFormat).nCodecSpecificDataLen);
          (impl->aFormat).pCodecSpecificData = pcVar35;
          if ((impl->aFormat).pCodecSpecificData != (char *)0x0) {
            memcpy((impl->aFormat).pCodecSpecificData,(s->dataChunk).buffer + 1,
                   (long)(impl->aFormat).nCodecSpecificDataLen);
          }
        }
        (impl->aFormat).nSampleRate = 0;
        (impl->aFormat).nChannelNum = 0;
      }
      else {
        uVar7._0_1_ = (s->tag).tagType;
        uVar7._1_3_ = (s->tag).dataSize;
        tempBuf = malloc((long)(int)((uVar7 >> 8) - 1));
        if (tempBuf == (char *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","FlvReaderOpenFile",0x642);
          }
          return -1;
        }
        uVar8._0_1_ = (s->tag).tagType;
        uVar8._1_3_ = (s->tag).dataSize;
        result = CdxStreamRead(s->fp,tempBuf,(uVar8 >> 8) - 1);
        free(tempBuf);
        uVar9._0_1_ = (s->tag).tagType;
        uVar9._1_3_ = (s->tag).dataSize;
        if (result != (uVar9 >> 8) - 1) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: Skip tag data failed!\n",_usleep,"awplayer","FlvReaderOpenFile",
                   0x64a);
          }
          break;
        }
      }
    }
    else if (((s->tag).tagType == 9) && ((check_video == 0 && (t->typeFlagVideo != 0)))) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: xxxxxxxxxxxxxxxxxx video tag.\n",_pthread_join,"awplayer",
               "FlvReaderOpenFile",0x651);
      }
      uVar10._0_1_ = (s->tag).tagType;
      uVar10._1_3_ = (s->tag).dataSize;
      if (uVar10 >> 8 < 0xc) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          uVar19._0_1_ = (s->tag).tagType;
          uVar19._1_3_ = (s->tag).dataSize;
          printf("%s: %s <%s:%u>: s->tag.dataSize=%u\n",_pthread_join,"awplayer","FlvReaderOpenFile"
                 ,0x6cc,uVar19 >> 8);
        }
        uVar20._0_1_ = (s->tag).tagType;
        uVar20._1_3_ = (s->tag).dataSize;
        result = CdxStreamSkip(s->fp,uVar20 >> 8);
        if (result < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mskip failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","FlvReaderOpenFile",0x6d0);
          }
          return -1;
        }
        impl->bNoAvcSequenceHeader = 1;
      }
      else {
        len = CdxStreamRead(s->fp,&s->videoTag,0xc);
        if (len != 0xc) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","FlvReaderOpenFile",0x657);
          }
          return -1;
        }
        check_video = 1;
        uVar11._0_1_ = (s->tag).tagType;
        uVar11._1_3_ = (s->tag).dataSize;
        tempBuf_1 = malloc((ulong)(uVar11 >> 8) - 0xc);
        uVar30 = _pthread_mutex_destroy;
        if (tempBuf_1 == (char *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            uVar12._0_1_ = (s->tag).tagType;
            uVar12._1_3_ = (s->tag).dataSize;
            cVar34 = CdxStreamTell(s->fp);
            printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed. size=%u, pos:%lld\x1b[0m\n",uVar30,
                   "awplayer","FlvReaderOpenFile",0x661,(ulong)((uVar12 >> 8) - 0xc),cVar34);
          }
          return -1;
        }
        uVar13._0_1_ = (s->tag).tagType;
        uVar13._1_3_ = (s->tag).dataSize;
        result = CdxStreamRead(s->fp,tempBuf_1,(uVar13 >> 8) - 0xc);
        uVar14._0_1_ = (s->tag).tagType;
        uVar14._1_3_ = (s->tag).dataSize;
        if (result != (uVar14 >> 8) - 0xc) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: Skip first video tag data failed!\n",_usleep,"awplayer",
                   "FlvReaderOpenFile",0x667);
          }
          free(tempBuf_1);
          tempBuf_1 = (char *)0x0;
          break;
        }
        if (s->seekAble == 1) {
          free(tempBuf_1);
          tempBuf_1 = (char *)0x0;
        }
        else {
          if ((s->videoTag).frameType == 1) {
            impl->firstVideoTagPos = curPos1;
          }
          else if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: The first video frame is not keyframe!\n",_usleep,"awplayer",
                   "FlvReaderOpenFile",0x674);
          }
          uVar15._0_1_ = (s->tag).tagType;
          uVar15._1_3_ = (s->tag).dataSize;
          videoTotalData = malloc((ulong)(uVar15 >> 8));
          if (videoTotalData == (char *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed.\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","FlvReaderOpenFile",0x679);
            }
            if (tempBuf_1 != (char *)0x0) {
              free(tempBuf_1);
            }
            return -1;
          }
          memcpy(videoTotalData,&s->videoTag,0xc);
          uVar16._0_1_ = (s->tag).tagType;
          uVar16._1_3_ = (s->tag).dataSize;
          memcpy(videoTotalData + 0xc,tempBuf_1,(ulong)(uVar16 >> 8) - 0xc);
          free(tempBuf_1);
          tempBuf_1 = (char *)0x0;
          if ((s->videoTag).codecID == 7) {
            if ((impl->tempBuf == (cdx_uint8 *)0x0) &&
               (uVar17._0_1_ = (s->tag).tagType, uVar17._1_3_ = (s->tag).dataSize,
               impl->tempBufLen = (uVar17 >> 8) - 5, impl->tempBufLen != 0)) {
              pcVar37 = malloc((ulong)impl->tempBufLen);
              impl->tempBuf = pcVar37;
              if (impl->tempBuf == (cdx_uint8 *)0x0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed.\x1b[0m\n",_pthread_mutex_destroy
                         ,"awplayer","FlvReaderOpenFile",0x694);
                }
                if (videoTotalData != (char *)0x0) {
                  free(videoTotalData);
                }
                return -1;
              }
              memcpy(impl->tempBuf,videoTotalData + 5,(ulong)impl->tempBufLen);
              free(videoTotalData);
            }
            if ((s->dataChunk).buffer[1] == '\x01') break;
          }
          else if (impl->tempBuf == (cdx_uint8 *)0x0) {
            uVar18._0_1_ = (s->tag).tagType;
            uVar18._1_3_ = (s->tag).dataSize;
            impl->tempBufLen = (uVar18 >> 8) - 1;
            pcVar37 = malloc((ulong)impl->tempBufLen);
            impl->tempBuf = pcVar37;
            if (impl->tempBuf == (cdx_uint8 *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed.\x1b[0m\n",_pthread_mutex_destroy,
                       "awplayer","FlvReaderOpenFile",0x6ae);
              }
              if (videoTotalData != (char *)0x0) {
                free(videoTotalData);
              }
              return -1;
            }
            memcpy(impl->tempBuf,(s->dataChunk).buffer + 1,(ulong)impl->tempBufLen);
          }
        }
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 3) {
        cVar34 = CdxStreamTell(s->fp);
        printf("%s: %s <%s:%u>: xxxxxxxxxxxxxxxxxxxxxxxxx metadata. pos:%lld\n",pcVar35,"awplayer",
               "FlvReaderOpenFile",0x6d8,cVar34);
      }
      uVar21._0_1_ = (s->tag).tagType;
      uVar21._1_3_ = (s->tag).dataSize;
      tempBuf_2 = malloc((ulong)(uVar21 >> 8));
      if (tempBuf_2 == (char *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","FlvReaderOpenFile",0x6dc);
        }
        return -1;
      }
      uVar22._0_1_ = (s->tag).tagType;
      uVar22._1_3_ = (s->tag).dataSize;
      result = CdxStreamRead(s->fp,tempBuf_2,uVar22 >> 8);
      free(tempBuf_2);
      uVar23._0_1_ = (s->tag).tagType;
      uVar23._1_3_ = (s->tag).dataSize;
      if (result != uVar23 >> 8) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Seek file failed!\n",_usleep,"awplayer","FlvReaderOpenFile",0x6e3)
          ;
        }
        break;
      }
    }
  } while (((t->typeFlagVideo != 0) && (check_video == 0)) || (check_audio == 0));
  if (t->typeFlagVideo != 0) {
    if ((s->videoTag).codecID == 2) {
      (impl->vFormat).eCodecFormat = 0x10c;
      c = (s->videoTag).PicSize0 * '\x02' | (s->videoTag).picSize1;
      if (c == 3) {
        (impl->vFormat).nWidth = 0xb0;
        (impl->vFormat).nHeight = 0x90;
      }
      else if (c < 4) {
        if (c == 1) {
          (impl->vFormat).nWidth =
               (s->videoTag).sizeData0 << 9 | (uint)(s->videoTag).sizeData1 * 2 |
               (uint)((s->videoTag).sizeData2 >> 7);
          (impl->vFormat).nHeight =
               ((s->videoTag).sizeData2 & 0x7f) << 9 | (uint)(s->videoTag).sizeData3 * 2 |
               (uint)((s->videoTag).sizeData4 >> 7);
        }
        else if (c < 2) {
          if (c != 0) {
LAB_0013f7d0:
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: Unknown picture size!\n",_usleep,"awplayer",
                     "FlvReaderOpenFile",0x72a);
            }
            return -1;
          }
          (impl->vFormat).nWidth =
               (s->videoTag).sizeData0 * 2 | (uint)((s->videoTag).sizeData1 >> 7);
          (impl->vFormat).nHeight =
               (uint)(s->videoTag).sizeData1 * 2 & 0xff | (uint)((s->videoTag).sizeData2 >> 7);
        }
        else {
          (impl->vFormat).nWidth = 0x160;
          (impl->vFormat).nHeight = 0x120;
        }
      }
      else if (c == 5) {
        (impl->vFormat).nWidth = 0x140;
        (impl->vFormat).nHeight = 0xf0;
      }
      else if (c < 5) {
        (impl->vFormat).nWidth = 0x80;
        (impl->vFormat).nHeight = 0x60;
      }
      else {
        if (c != 6) goto LAB_0013f7d0;
        (impl->vFormat).nWidth = 0xa0;
        (impl->vFormat).nHeight = 0x78;
      }
    }
    else if ((s->videoTag).codecID == 7) {
      (impl->vFormat).eCodecFormat = 0x115;
      (impl->vFormat).nWidth = 0;
      (impl->vFormat).nHeight = 0;
    }
    else if ((s->videoTag).codecID == 4) {
      vp6info = (cdx_uint8 *)&s->videoTag;
      (impl->vFormat).eCodecFormat = 0x111;
      if ((((s->videoTag).picStartCode0 & 0x100) == 0) && (((s->videoTag).field_0x3 & 6) != 0)) {
        (impl->vFormat).nWidth = (uint)(byte)(s->videoTag).field_0x5 << 4;
        (impl->vFormat).nHeight = (uint)(byte)(s->videoTag).field_0x4 << 4;
      }
      else {
        (impl->vFormat).nHeight = (uint)(s->videoTag).sizeData1 << 4;
        (impl->vFormat).nWidth = (uint)(s->videoTag).sizeData2 << 4;
      }
    }
    else {
      if (((s->videoTag).codecID != 9) && ((s->videoTag).codecID != 0xd)) {
        if (((s->videoTag).codecID == 5) && (_GLOBAL_LOG_LEVEL < 6)) {
          printf("%s: %s <%s:%u>: it is VP6A, do not support YUV420A pixel format\n",_usleep,
                 "awplayer","FlvReaderOpenFile",0x750);
        }
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: not support codecID[%x]\n",_usleep,"awplayer","FlvReaderOpenFile",
                 0x752,(s->videoTag).codecID);
        }
        (impl->vFormat).eCodecFormat = 0;
        return -1;
      }
      (impl->vFormat).eCodecFormat = 0x116;
      (impl->vFormat).nWidth = 0;
      (impl->vFormat).nHeight = 0;
      impl->h265_vps_sps_pps_state = 3;
    }
  }
  if (s->seekAble == 1) {
    result = CdxStreamSeek(s->fp,(ulong)t->dataOffset,0);
    if (result < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mSeek media file failed!\n\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","FlvReaderOpenFile",0x75d);
      }
      return -1;
    }
    do {
      do {
        curPos = CdxStreamTell(s->fp);
        curPosR = 0;
        len = CdxStreamRead(s->fp,&s->tag,0xf);
        pcVar35 = _pthread_join;
        if (_GLOBAL_LOG_LEVEL < 3) {
          piVar36 = __errno_location();
          param6 = strerror(*piVar36);
          printf("%s: %s <%s:%u>: len: (%d), errno: (%s)\n",pcVar35,"awplayer","FlvReaderOpenFile",
                 0x767,len,param6);
        }
        curPosR = CdxStreamTell(s->fp);
        if (s->fileSize <= curPosR) goto LAB_0013ff60;
        if (len != 0xf) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mRead failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","FlvReaderOpenFile",0x76d);
          }
          return -1;
        }
        uVar24._0_1_ = (s->tag).tagType;
        uVar24._1_3_ = (s->tag).dataSize;
        cVar33 = EndianConvert(uVar24 >> 8,3);
        uVar25._0_1_ = (s->tag).tagType;
        uVar25._1_3_ = (s->tag).dataSize;
        uVar1 = uVar25 & 0xff | cVar33 << 8;
        (s->tag).tagType = (char)uVar1;
        (s->tag).dataSize = (int3)(uVar1 >> 8);
        uVar26._0_1_ = (s->tag).tagType;
        uVar26._1_3_ = (s->tag).dataSize;
        result = CdxStreamRead(s->fp,(s->dataChunk).buffer,uVar26 >> 8);
        uVar27._0_1_ = (s->tag).tagType;
        uVar27._1_3_ = (s->tag).dataSize;
        if (result != uVar27 >> 8) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mSeek media file failed!\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","FlvReaderOpenFile",0x774);
          }
          return -1;
        }
      } while ((s->tag).tagType != 9);
      if ((s->videoTag).frameType == 1) {
        impl->firstVideoTagPos = curPos;
      }
      else if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: The first video frame is not keyframe!\n",_usleep,"awplayer",
               "FlvReaderOpenFile",0x780);
      }
      if ((s->videoTag).codecID != 7) {
        if ((s->videoTag).codecID == 4) {
          (impl->vFormat).nWidth = (impl->vFormat).nWidth - (uint)((s->dataChunk).buffer[1] >> 4);
          (impl->vFormat).nHeight = (impl->vFormat).nHeight - ((s->dataChunk).buffer[1] & 0xf);
        }
        if (impl->tempBuf == (cdx_uint8 *)0x0) {
          uVar29._0_1_ = (s->tag).tagType;
          uVar29._1_3_ = (s->tag).dataSize;
          impl->tempBufLen = (uVar29 >> 8) - 1;
          pcVar37 = malloc((ulong)impl->tempBufLen);
          impl->tempBuf = pcVar37;
          if (impl->tempBuf == (cdx_uint8 *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed.\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","FlvReaderOpenFile",0x7ac);
            }
            return -1;
          }
          memcpy(impl->tempBuf,(s->dataChunk).buffer + 1,(ulong)impl->tempBufLen);
        }
        break;
      }
      if ((impl->tempBuf == (cdx_uint8 *)0x0) &&
         (uVar28._0_1_ = (s->tag).tagType, uVar28._1_3_ = (s->tag).dataSize,
         impl->tempBufLen = (uVar28 >> 8) - 5, impl->tempBufLen != 0)) {
        pcVar37 = malloc((ulong)impl->tempBufLen);
        impl->tempBuf = pcVar37;
        if (impl->tempBuf == (cdx_uint8 *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","FlvReaderOpenFile",0x78f);
          }
          return -1;
        }
        memcpy(impl->tempBuf,(s->dataChunk).buffer + 5,(ulong)impl->tempBufLen);
      }
    } while ((s->dataChunk).buffer[1] != '\x01');
  }
LAB_0013ff60:
  if ((impl->vFormat).eCodecFormat != 0x116) {
    ret = ProbeVideoSpecificData
                    ((VideoStreamInfo_conflict *)&impl->tempVformat,impl->tempBuf,impl->tempBufLen,
                     (impl->vFormat).eCodecFormat,CDX_PARSER_FLV);
    if (ret == 0xfffffffd) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mprobeVideoSpecificData error\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","FlvReaderOpenFile",0x7bd);
      }
    }
    else if (ret == 1) {
      (impl->vFormat).pCodecSpecificData = (impl->tempVformat).pCodecSpecificData;
      (impl->vFormat).nCodecSpecificDataLen = (impl->tempVformat).nCodecSpecificDataLen;
      if ((impl->vFormat).nHeight == 0) {
        (impl->vFormat).nHeight = (impl->tempVformat).nHeight;
      }
      if ((impl->vFormat).nWidth == 0) {
        (impl->vFormat).nWidth = (impl->tempVformat).nWidth;
      }
      if ((impl->vFormat).nFrameRate == 0) {
        (impl->vFormat).nFrameRate = (impl->tempVformat).nFrameRate;
      }
      if ((impl->vFormat).nFrameDuration == 0) {
        (impl->vFormat).nFrameDuration = (impl->tempVformat).nFrameDuration;
      }
      if ((impl->vFormat).nAspectRatio == 0) {
        (impl->vFormat).nAspectRatio = (impl->tempVformat).nAspectRatio;
      }
    }
    else if (ret == 0xfffffffe) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: PROBE_SPECIFIC_DATA_NONE\n",_usleep,"awplayer","FlvReaderOpenFile",
               0x7da);
      }
    }
    else if (ret == 0xffffffff) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: PROBE_SPECIFIC_DATA_UNCOMPELETE\n",_usleep,"awplayer",
               "FlvReaderOpenFile",0x7df);
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mprobeVideoSpecificData (%d), it is unknown.\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","FlvReaderOpenFile",0x7e4,(ulong)(uint)ret);
    }
  }
  if ((impl->vFormat).nWidth == 0) {
    (impl->vFormat).nWidth = s->nWidth;
  }
  if ((impl->vFormat).nHeight == 0) {
    (impl->vFormat).nHeight = s->nHeight;
  }
  if ((s->seekAble == 1) && (result = CdxStreamSeek(s->fp,(ulong)t->dataOffset,0), result != 0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mSeek media file failed!\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","FlvReaderOpenFile",0x814);
    }
    cVar32 = -1;
  }
  else {
    if (check_video == 0) {
      impl->hasVideo = 0;
    }
    else if ((impl->vFormat).eCodecFormat == 0) {
      impl->hasVideo = 0;
    }
    else {
      impl->hasVideo = 1;
    }
    if (check_audio == 0) {
      impl->hasAudio = 0;
    }
    else if ((impl->aFormat).eCodecFormat == AUDIO_CODEC_FORMAT_UNKNOWN) {
      impl->hasAudio = 0;
    }
    else {
      impl->hasAudio = 1;
    }
    if (((check_audio != 0) && (check_video != 0)) &&
       (((impl->vFormat).eCodecFormat == 0 ||
        ((impl->aFormat).eCodecFormat == AUDIO_CODEC_FORMAT_UNKNOWN)))) {
      impl->hasVideo = 0;
      impl->hasAudio = 0;
    }
    impl->hasSubTitle = 0;
    s->lastKeyFrmPts = 0;
    s->lastKeyFrmPos = 0;
    s->lastFrmPts = 0;
    s->lastFrmPos = 0;
    cVar32 = 0;
  }
  return cVar32;
}

