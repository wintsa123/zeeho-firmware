// 功能：功能未能确认；可见对 CdxStreamSeek、CdxStreamRead 的调用。
// rea decompile_all
// name: FlvBuildKeyFrameIndex
// address: 0x13c300
// body: available
// range: 0x13c300-0x13d007 inclusive
// range: 0x13d030-0x13db4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 FlvBuildKeyFrameIndex(VdecFlvIn *s)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  cdx_int16 cVar5;
  cdx_uint32 cVar6;
  int iVar7;
  cdx_int32 cVar8;
  cdx_int64 cVar9;
  cdx_int64 *pcVar10;
  cdx_uint64 cVar11;
  double dVar12;
  VdecFlvIn *s_local;
  int tmp_1;
  int tmp;
  cdx_int32 arrynum;
  cdx_int32 length;
  cdx_char buffer [256];
  cdx_char type;
  double temdouble;
  cdx_int32 len;
  cdx_uint32 nextPos;
  cdx_uint32 pos;
  int headertag;
  cdx_int32 index;
  cdx_int32 pre_length;
  cdx_uint32 keyframes_counter;
  
  pos = 0;
  nextPos = 0;
  type = '\0';
  keyframes_counter = 0;
  CdxStreamSeek(s->fp,9,0);
  len = CdxStreamRead(s->fp,&s->tag,0x10);
  if ((len == 0x10) && ((s->tag).tagType == 0x12)) {
    cVar9 = CdxStreamTell(s->fp);
    pos = (cdx_uint32)cVar9;
    uVar2._0_1_ = (s->tag).tagType;
    uVar2._1_3_ = (s->tag).dataSize;
    cVar6 = EndianConvert(uVar2 >> 8,3);
    uVar3._0_1_ = (s->tag).tagType;
    uVar3._1_3_ = (s->tag).dataSize;
    uVar2 = uVar3 & 0xff | cVar6 << 8;
    (s->tag).tagType = (char)uVar2;
    (s->tag).dataSize = (int3)(uVar2 >> 8);
    uVar4._0_1_ = (s->tag).tagType;
    uVar4._1_3_ = (s->tag).dataSize;
    nextPos = ((uVar4 >> 8) + pos) - 1;
    cVar5 = FlvGetString(s->fp,buffer);
    if ((cVar5 < 0) || (iVar7 = strcmp((char *)buffer,"onMetaData"), iVar7 != 0)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mGet first amf failed.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","FlvBuildKeyFrameIndex",0x2ff);
      }
    }
    else {
      len = CdxStreamRead(s->fp,&type,1);
      if ((len == 1) && (type == '\b')) {
        cVar8 = CdxStreamRead(s->fp,&arrynum,4);
        if (cVar8 == 4) {
          arrynum = EndianConvert(arrynum,4);
          do {
            iVar7 = arrynum + -1;
            bVar1 = arrynum < 1;
            arrynum = iVar7;
            if ((bVar1) || (cVar5 = FlvGetString(s->fp,buffer), cVar5 < 1)) {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: arrynum: %d\n",_pthread_join,"awplayer",
                       "FlvBuildKeyFrameIndex",0x4e3,arrynum);
              }
              return -1;
            }
            headertag = 0;
            while ((headertag < 0x19 &&
                   (iVar7 = strcmp((char *)buffer,header[headertag]), iVar7 != 0))) {
              headertag = headertag + 1;
            }
            switch(headertag) {
            case 0:
              len = CdxStreamRead(s->fp,&type,1);
              if ((len != 1) || (type != '\x02')) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mtype(%x)\x1b[0m\n",_pthread_mutex_destroy,
                         "awplayer","FlvBuildKeyFrameIndex",0x326,(ulong)type);
                }
                return -1;
              }
              cVar5 = FlvGetString(s->fp,buffer);
              if (cVar5 < 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mGet Metadatacreator string failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x32c);
                }
                return -1;
              }
              break;
            case 1:
              cVar8 = CdxStreamSeek(s->fp,2,1);
              if (cVar8 != 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mhasKeyframes seek failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x336);
                }
                return -1;
              }
              break;
            case 2:
              cVar8 = CdxStreamSeek(s->fp,2,1);
              if (cVar8 != 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mhasVideo seek failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x340);
                }
                return -1;
              }
              break;
            case 3:
              cVar8 = CdxStreamSeek(s->fp,2,1);
              if (cVar8 != 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mhasAudio seek failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x34a);
                }
                return -1;
              }
              break;
            case 4:
              cVar8 = CdxStreamSeek(s->fp,2,1);
              if (cVar8 != 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mhasMetadata seek failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x354);
                }
                return -1;
              }
              break;
            default:
              cVar8 = CdxStreamRead(s->fp,&type,1);
              if (cVar8 != 1) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mGet type failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x4a4);
                }
                return -1;
              }
              if (type != '\x02') {
                if (type < 3) {
                  if (type == '\0') {
                    cVar8 = CdxStreamSeek(s->fp,8,1);
                    if (cVar8 != 0) {
                      if (_GLOBAL_LOG_LEVEL < 7) {
                        printf("%s: %s <%s:%u>: \x1b[40;31mCDX_AMF_DATA_TYPE_NUMBER seek failed.\x1b[0m\n"
                               ,_pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x4ae);
                      }
                      return -1;
                    }
                    break;
                  }
                  if (type == '\x01') {
                    cVar8 = CdxStreamSeek(s->fp,1,1);
                    if (cVar8 != 0) {
                      if (_GLOBAL_LOG_LEVEL < 7) {
                        printf("%s: %s <%s:%u>: \x1b[40;31mCDX_AMF_DATA_TYPE_BOOL seek failed.\x1b[0m\n"
                               ,_pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x4b7);
                      }
                      return -1;
                    }
                    break;
                  }
                }
                else {
                  if (type == '\n') {
                    cVar8 = CdxStreamRead(s->fp,&length,4);
                    if (cVar8 != 4) {
                      if (_GLOBAL_LOG_LEVEL < 7) {
                        printf("%s: %s <%s:%u>: \x1b[40;31mCDX_AMF_DATA_TYPE_ARRAY Read failed.\x1b[0m\n"
                               ,_pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x4d3);
                      }
                      return -1;
                    }
                    if (length != 0) {
                      return -1;
                    }
                    break;
                  }
                  if (type == '\v') {
                    cVar8 = CdxStreamSeek(s->fp,10,1);
                    if (cVar8 != 0) {
                      if (_GLOBAL_LOG_LEVEL < 7) {
                        printf("%s: %s <%s:%u>: \x1b[40;31mCDX_AMF_DATA_TYPE_DATE seek failed.\x1b[0m\n"
                               ,_pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x4ca);
                      }
                      return -1;
                    }
                    break;
                  }
                }
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mdefault.\x1b[0m\n",_pthread_mutex_destroy,
                         "awplayer","FlvBuildKeyFrameIndex",0x4dc);
                }
                return -1;
              }
              cVar5 = FlvGetString(s->fp,buffer);
              if (cVar5 < 1) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mCDX_AMF_DATA_TYPE_STRING FlvGetString failed.\x1b[0m\n"
                         ,_pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x4c0);
                }
                return -1;
              }
              break;
            case 6:
              cVar5 = FlvGetData(s->fp,(cdx_int32 *)&s->totalTime);
              if (cVar5 < 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mDuration seek failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x366);
                }
                return -1;
              }
              s->durationMode = 1;
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: s->totalTime: %u\n",_pthread_join,"awplayer",
                       "FlvBuildKeyFrameIndex",0x36b,s->totalTime);
              }
              break;
            case 7:
              cVar8 = CdxStreamSeek(s->fp,9,1);
              if (cVar8 != 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mDatasize seek failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x373);
                }
                return -1;
              }
              break;
            case 8:
              cVar8 = CdxStreamSeek(s->fp,9,1);
              if (cVar8 != 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mVideosize seek failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x37d);
                }
                return -1;
              }
              break;
            case 9:
              cVar8 = CdxStreamSeek(s->fp,9,1);
              if (cVar8 != 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mFramerate seek failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x387);
                }
                return -1;
              }
              break;
            case 10:
              cVar8 = CdxStreamSeek(s->fp,9,1);
              if (cVar8 != 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mVideodatarate seek failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x391);
                }
                return -1;
              }
              break;
            case 0xb:
              cVar8 = CdxStreamSeek(s->fp,9,1);
              if (cVar8 != 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mVideocodecid seek failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x39b);
                }
                return -1;
              }
              break;
            case 0xc:
              tmp = 0;
              cVar5 = FlvGetData(s->fp,&tmp);
              if (cVar5 < 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mget width failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x3ac);
                }
                return -1;
              }
              s->nWidth = tmp / 1000;
              break;
            case 0xd:
              tmp_1 = 0;
              cVar5 = FlvGetData(s->fp,&tmp_1);
              if (cVar5 < 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mget height failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x3c0);
                }
                return -1;
              }
              s->nHeight = tmp_1 / 1000;
              break;
            case 0xe:
              cVar8 = CdxStreamSeek(s->fp,9,1);
              if (cVar8 != 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mAudiosize seek failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x3cc);
                }
                return -1;
              }
              break;
            case 0xf:
              cVar8 = CdxStreamSeek(s->fp,9,1);
              if (cVar8 != 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mAudiodatarate seek failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x3d6);
                }
                return -1;
              }
              break;
            case 0x10:
              cVar8 = CdxStreamSeek(s->fp,9,1);
              if (cVar8 != 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mAudiocodecid seek failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x3e0);
                }
                return -1;
              }
              break;
            case 0x11:
              cVar8 = CdxStreamSeek(s->fp,9,1);
              if (cVar8 != 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mAudiosamplerate seek failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x3ea);
                }
                return -1;
              }
              break;
            case 0x12:
              cVar8 = CdxStreamSeek(s->fp,9,1);
              if (cVar8 != 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mAudiosamplesize seek failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x3f4);
                }
                return -1;
              }
              break;
            case 0x13:
              cVar8 = CdxStreamSeek(s->fp,2,1);
              if (cVar8 != 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mStereo seek failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x3fe);
                }
                return -1;
              }
              break;
            case 0x14:
              cVar8 = CdxStreamSeek(s->fp,9,1);
              if (cVar8 != 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mFilesize seek failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x408);
                }
                return -1;
              }
              break;
            case 0x15:
              cVar8 = CdxStreamSeek(s->fp,9,1);
              if (cVar8 != 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mLasttimestamp seek failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x412);
                }
                return -1;
              }
              break;
            case 0x16:
              cVar8 = CdxStreamSeek(s->fp,9,1);
              if (cVar8 != 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mLastkeyframetimestamp seek failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x41c);
                }
                return -1;
              }
              break;
            case 0x17:
              cVar8 = CdxStreamSeek(s->fp,9,1);
              if (cVar8 != 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mLastkeyframelocation seek failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x426);
                }
                return -1;
              }
              break;
            case 0x18:
              len = CdxStreamRead(s->fp,&type,1);
              if ((len != 1) || (type != '\x03')) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mKeyframes Read failed.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x431);
                }
                return -1;
              }
              pre_length = 0;
              keyframes_counter = 0;
              len = 1;
              while( true ) {
                if (1 < keyframes_counter) {
                  cVar8 = CdxStreamSeek(s->fp,(ulong)nextPos,0);
                  if (cVar8 == 0) {
                    return 0;
                  }
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31mseek failed.\x1b[0m\n",_pthread_mutex_destroy
                           ,"awplayer","FlvBuildKeyFrameIndex",0x499);
                  }
                  return -1;
                }
                cVar5 = FlvGetString(s->fp,buffer);
                if (cVar5 < 0) {
                  return -1;
                }
                iVar7 = strcmp((char *)buffer,"filepositions");
                if ((iVar7 != 0) && (iVar7 = strcmp((char *)buffer,"times"), iVar7 != 0)) {
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31mhas no filepositions/times\x1b[0m\n",
                           _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x43e);
                  }
                  return -1;
                }
                len = CdxStreamRead(s->fp,&type,1);
                if ((len != 1) || (type != '\n')) break;
                cVar8 = CdxStreamRead(s->fp,&length,4);
                if (cVar8 != 4) {
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31mread length failed.\x1b[0m\n",
                           _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",1099);
                  }
                  return -1;
                }
                length = EndianConvert(length,4);
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: CDX_AMF_DATA_TYPE_ARRAY,length,%x\n",_pthread_join,
                         "awplayer","FlvBuildKeyFrameIndex",0x451,length);
                }
                if ((pre_length != 0) && (pre_length != length)) {
                  return -1;
                }
                (s->keyFrameIndex).length = length;
                pre_length = length;
                iVar7 = strcmp((char *)buffer,"times");
                if (iVar7 == 0) {
                  pcVar10 = malloc((long)length << 3);
                  (s->keyFrameIndex).keyFramePtsIdx = pcVar10;
                  if ((s->keyFrameIndex).keyFramePtsIdx == (cdx_int64 *)0x0) {
                    if (_GLOBAL_LOG_LEVEL < 7) {
                      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc keyFramePtsIdx failed.\x1b[0m\n",
                             _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x47d);
                    }
                    return -1;
                  }
                  for (index = 0; index < length; index = index + 1) {
                    cVar8 = CdxStreamRead(s->fp,&type,1);
                    if ((cVar8 != 1) || (type != '\0')) {
                      if (_GLOBAL_LOG_LEVEL < 7) {
                        printf("%s: %s <%s:%u>: \x1b[40;31mget type failed.\x1b[0m\n",
                               _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x486);
                      }
                      return -1;
                    }
                    cVar8 = CdxStreamRead(s->fp,(s->keyFrameIndex).keyFramePtsIdx + index,8);
                    if (cVar8 != 8) {
                      if (_GLOBAL_LOG_LEVEL < 6) {
                        printf("%s: %s <%s:%u>: read error\n",_usleep,"awplayer",
                               "FlvBuildKeyFrameIndex",0x48c);
                      }
                      return -1;
                    }
                    cVar11 = EndianConvertInt64((s->keyFrameIndex).keyFramePtsIdx[index],8);
                    (s->keyFrameIndex).keyFramePtsIdx[index] = cVar11;
                    dVar12 = int2dbl((s->keyFrameIndex).keyFramePtsIdx[index]);
                    temdouble = dVar12 * 1000.0;
                    (s->keyFrameIndex).keyFramePtsIdx[index] = (long)temdouble;
                  }
                }
                else {
                  pcVar10 = malloc((long)length << 3);
                  (s->keyFrameIndex).keyFramePosIdx = pcVar10;
                  if ((s->keyFrameIndex).keyFramePosIdx == (cdx_int64 *)0x0) {
                    if (_GLOBAL_LOG_LEVEL < 7) {
                      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc keyFramePosIdx failed.\x1b[0m\n",
                             _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x45c);
                    }
                    return -1;
                  }
                  for (index = 0; index < length; index = index + 1) {
                    cVar8 = CdxStreamRead(s->fp,&type,1);
                    if ((cVar8 != 1) || (type != '\0')) {
                      if (_GLOBAL_LOG_LEVEL < 7) {
                        printf("%s: %s <%s:%u>: \x1b[40;31mget type failed.\x1b[0m\n",
                               _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x465);
                      }
                      return -1;
                    }
                    cVar8 = CdxStreamRead(s->fp,(s->keyFrameIndex).keyFramePosIdx + index,8);
                    if (cVar8 != 8) {
                      if (_GLOBAL_LOG_LEVEL < 7) {
                        printf("%s: %s <%s:%u>: \x1b[40;31mread pos index failed.\x1b[0m\n",
                               _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x46d);
                      }
                      return -1;
                    }
                    cVar11 = EndianConvertInt64((s->keyFrameIndex).keyFramePosIdx[index],8);
                    (s->keyFrameIndex).keyFramePosIdx[index] = cVar11;
                    temdouble = int2dbl((s->keyFrameIndex).keyFramePosIdx[index]);
                    (s->keyFrameIndex).keyFramePosIdx[index] = (long)temdouble;
                    if (_GLOBAL_LOG_LEVEL < 3) {
                      printf("%s: %s <%s:%u>: s->keyFrameIndex.keyFramePosIdx[0]: %llx\n",
                             _pthread_join,"awplayer","FlvBuildKeyFrameIndex",0x475,
                             (s->keyFrameIndex).keyFramePosIdx[index]);
                    }
                  }
                }
                keyframes_counter = keyframes_counter + 1;
              }
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mread type failed.\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","FlvBuildKeyFrameIndex",0x445);
              }
              return -1;
            }
          } while( true );
        }
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mGet arrynum failed.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","FlvBuildKeyFrameIndex",0x30d);
        }
      }
      else if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mGet second amf failed.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","FlvBuildKeyFrameIndex",0x307);
      }
    }
  }
  else if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mGet script failed.\x1b[0m\n",_pthread_mutex_destroy,
           "awplayer","FlvBuildKeyFrameIndex",0x2f2);
  }
  return -1;
}

