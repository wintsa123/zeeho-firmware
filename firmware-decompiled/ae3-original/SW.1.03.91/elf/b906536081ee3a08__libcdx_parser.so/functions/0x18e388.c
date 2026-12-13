// 功能：功能未能确认；可见对 CdxStreamSize、matroska_read_header 的调用。
// rea decompile_all
// name: CdxMatroskaOpen
// address: 0x18e388
// body: available
// range: 0x18e388-0x190323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "EAUDIOCODECFORMAT": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int CdxMatroskaOpen(CdxMkvParser *p)

{
  AudioStreamInfo *pAVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  cdx_int32 param5;
  cdx_uint32 cVar5;
  long *plVar6;
  cdx_int64 cVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  CdxMkvParser *p_local;
  int64_t offset;
  AudioStreamInfo *aFormat;
  cdx_int32 stream_index;
  MatroskaAudioTrack *audiotrack;
  MatroskaTrack *track_1;
  MatroskaVideoTrack *videotrack;
  MatroskaTrack *track;
  int ret;
  MatroskaDemuxContext *matroska;
  cdx_int32 i_1;
  cdx_int32 i;
  
  if ((p == (CdxMkvParser *)0x0) || (p->stream == (CdxStreamT *)0x0)) {
    param5 = -1;
  }
  else {
    plVar6 = p->priv_data;
    *plVar6 = (long)p->stream;
    if (*plVar6 == 0) {
      param5 = -1;
    }
    else {
      cVar7 = CdxStreamSize((CdxStreamT *)*plVar6);
      plVar6[1] = cVar7;
      if (plVar6[1] == 0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: can not get the stream size \n",_usleep,"awplayer",
                 "CdxMatroskaOpen",0x14ad);
        }
        plVar6[1] = 0x7fffffffffffff;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: file size = %lld\n",_pthread_join,"awplayer","CdxMatroskaOpen",
               0x14b0,plVar6[1]);
      }
      param5 = matroska_read_header(p);
      if (param5 < 0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: read header failed: ret = %d\n",_usleep,"awplayer",
                 "CdxMatroskaOpen",0x14bd,param5);
        }
      }
      else {
        if ((p->hasAudio == '\0') && (*(char *)((long)plVar6 + 0x191d) != '\0')) {
          p->hasAudio = '\0';
        }
        if ((p->hasVideo == '\0') && (*(char *)((long)plVar6 + 0x191e) != '\0')) {
          p->hasVideo = '\0';
        }
        p->nhasAudio = 0;
        p->nhasVideo = (uint)(byte)p->hasVideo;
        p->nVidPtsOffset = 0;
        p->nAudPtsOffset = 0;
        if (p->hasVideo != '\0') {
          lVar8 = plVar6[(long)(int)(short)plVar6[0xc9] + 0x6b];
          (p->vFormat).nWidth = *(uint *)(lVar8 + 0x98) & 0xffff;
          (p->vFormat).nHeight = *(uint *)(lVar8 + 0x9c) & 0xffff;
          (p->vFormat).nFrameRate = (uint)*(ushort *)(lVar8 + 0xa8);
          if (((p->vFormat).nFrameRate == 0) && (*(long *)(lVar8 + 0x88) != 0)) {
            uVar9 = *(ulong *)(lVar8 + 0x88) / 1000;
            iVar2 = 0;
            if (uVar9 != 0) {
              iVar2 = (int)(1000000000 / uVar9);
            }
            (p->vFormat).nFrameRate = iVar2;
          }
          p->total_frames = (uint)plVar6[0x69];
          cVar5 = CdxStreamAttribute((CdxStreamT *)*plVar6);
          if ((cVar5 & 4) == 0) {
            *(undefined1 *)(plVar6 + 0xb7) = 1;
          }
          else {
            *(undefined1 *)(plVar6 + 0xb7) = 0;
          }
          switch(*(undefined4 *)(lVar8 + 0x54)) {
          case 1:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: MPEG1\n\n",_pthread_join,"awplayer",
                     "CdxMatroskaOpen",0x1545);
            }
            (p->vFormat).pCodecSpecificData =
                 *(char **)(plVar6[(long)p->VideoStreamIndex + 5] + 0x10);
            (p->vFormat).nCodecSpecificDataLen =
                 *(int *)(plVar6[(long)p->VideoStreamIndex + 5] + 0x18);
            (p->vFormat).eCodecFormat = 0x102;
            break;
          case 2:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: XVID\n\n",_pthread_join,"awplayer",
                     "CdxMatroskaOpen",0x153a);
            }
            (p->vFormat).pCodecSpecificData =
                 *(char **)(plVar6[(long)p->VideoStreamIndex + 5] + 0x10);
            (p->vFormat).nCodecSpecificDataLen =
                 *(int *)(plVar6[(long)p->VideoStreamIndex + 5] + 0x18);
            (p->vFormat).eCodecFormat = 0x103;
            break;
          default:
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: unknown codec 0x%x\n",_usleep,"awplayer","CdxMatroskaOpen",
                     0x15ac,*(uint *)(lVar8 + 0x54));
            }
            (p->vFormat).eCodecFormat = 0;
            p->hasVideo = '\0';
            break;
          case 6:
          case 7:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: RXG2\n\n",_pthread_join,"awplayer",
                     "CdxMatroskaOpen",0x1551);
            }
            *(undefined1 *)(plVar6 + 0xb7) = 0;
            (p->vFormat).eCodecFormat = 0x10d;
            break;
          case 8:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: MJPEG\n\n",_pthread_join,"awplayer",
                     "CdxMatroskaOpen",0x15a1);
            }
            (p->vFormat).pCodecSpecificData =
                 *(char **)(plVar6[(long)p->VideoStreamIndex + 5] + 0x10);
            (p->vFormat).nCodecSpecificDataLen =
                 *(int *)(plVar6[(long)p->VideoStreamIndex + 5] + 0x18);
            (p->vFormat).eCodecFormat = 0x101;
            break;
          case 0xd:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: XVID\n\n",_pthread_join,"awplayer",
                     "CdxMatroskaOpen",0x14ec);
            }
            (p->vFormat).eCodecFormat = 0x10a;
            (p->vFormat).pCodecSpecificData =
                 *(char **)(plVar6[(long)p->VideoStreamIndex + 5] + 0x10);
            (p->vFormat).nCodecSpecificDataLen =
                 *(int *)(plVar6[(long)p->VideoStreamIndex + 5] + 0x18);
            break;
          case 0x10:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: XVID\n\n",_pthread_join,"awplayer",
                     "CdxMatroskaOpen",0x14f7);
            }
            (p->vFormat).eCodecFormat = 0x106;
            (p->vFormat).pCodecSpecificData =
                 *(char **)(plVar6[(long)p->VideoStreamIndex + 5] + 0x10);
            (p->vFormat).nCodecSpecificDataLen =
                 *(int *)(plVar6[(long)p->VideoStreamIndex + 5] + 0x18);
            break;
          case 0x11:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: XVID\n\n",_pthread_join,"awplayer",
                     "CdxMatroskaOpen",0x1502);
            }
            (p->vFormat).eCodecFormat = 0x107;
            (p->vFormat).pCodecSpecificData =
                 *(char **)(plVar6[(long)p->VideoStreamIndex + 5] + 0x10);
            (p->vFormat).nCodecSpecificDataLen =
                 *(int *)(plVar6[(long)p->VideoStreamIndex + 5] + 0x18);
            break;
          case 0x12:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: wmv1\n\n",_pthread_join,"awplayer",
                     "CdxMatroskaOpen",0x156d);
            }
            (p->vFormat).eCodecFormat = 0x10e;
            (p->vFormat).nCodecSpecificDataLen =
                 *(int *)(plVar6[(long)p->VideoStreamIndex + 5] + 0x18);
            (p->vFormat).pCodecSpecificData =
                 *(char **)(plVar6[(long)p->VideoStreamIndex + 5] + 0x10);
            break;
          case 0x13:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: wmv2\n\n",_pthread_join,"awplayer",
                     "CdxMatroskaOpen",0x1583);
            }
            (p->vFormat).eCodecFormat = 0x10f;
            (p->vFormat).nCodecSpecificDataLen =
                 *(int *)(plVar6[(long)p->VideoStreamIndex + 5] + 0x18);
            (p->vFormat).pCodecSpecificData =
                 *(char **)(plVar6[(long)p->VideoStreamIndex + 5] + 0x10);
            break;
          case 0x1c:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: H264\n\n",_pthread_join,"awplayer",
                     "CdxMatroskaOpen",0x1524);
            }
            (p->vFormat).pCodecSpecificData =
                 *(char **)(plVar6[(long)p->VideoStreamIndex + 5] + 0x10);
            (p->vFormat).nCodecSpecificDataLen =
                 *(int *)(plVar6[(long)p->VideoStreamIndex + 5] + 0x18);
            (p->vFormat).eCodecFormat = 0x115;
            break;
          case 0x1d:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: H265\n\n",_pthread_join,"awplayer",
                     "CdxMatroskaOpen",0x152f);
            }
            (p->vFormat).pCodecSpecificData =
                 *(char **)(plVar6[(long)p->VideoStreamIndex + 5] + 0x10);
            (p->vFormat).nCodecSpecificDataLen =
                 *(int *)(plVar6[(long)p->VideoStreamIndex + 5] + 0x18);
            (p->vFormat).eCodecFormat = 0x116;
            break;
          case 0x48:
          case 0x49:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: RMVB89\n\n",_pthread_join,"awplayer",
                     "CdxMatroskaOpen",0x155a);
            }
            *(undefined1 *)(plVar6 + 0xb7) = 0;
            (p->vFormat).eCodecFormat = 0x114;
            break;
          case 0x4a:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: vc1\n\n",_pthread_join,"awplayer",
                     "CdxMatroskaOpen",0x1578);
            }
            (p->vFormat).eCodecFormat = 0x110;
            (p->vFormat).nCodecSpecificDataLen =
                 *(int *)(plVar6[(long)p->VideoStreamIndex + 5] + 0x18);
            (p->vFormat).pCodecSpecificData =
                 *(char **)(plVar6[(long)p->VideoStreamIndex + 5] + 0x10);
            break;
          case 0x4b:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: wmv3\n\n",_pthread_join,"awplayer",
                     "CdxMatroskaOpen",0x1562);
            }
            (p->vFormat).eCodecFormat = 0x110;
            (p->vFormat).nCodecSpecificDataLen =
                 *(int *)(plVar6[(long)p->VideoStreamIndex + 5] + 0x18);
            (p->vFormat).pCodecSpecificData =
                 *(char **)(plVar6[(long)p->VideoStreamIndex + 5] + 0x10);
            break;
          case 0x60:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: VP8\n\n",_pthread_join,"awplayer",
                     "CdxMatroskaOpen",0x158d);
            }
            (p->vFormat).pCodecSpecificData =
                 *(char **)(plVar6[(long)p->VideoStreamIndex + 5] + 0x10);
            (p->vFormat).nCodecSpecificDataLen =
                 *(int *)(plVar6[(long)p->VideoStreamIndex + 5] + 0x18);
            (p->vFormat).eCodecFormat = 0x112;
            break;
          case 0x61:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: VP9\n\n",_pthread_join,"awplayer",
                     "CdxMatroskaOpen",0x1597);
            }
            (p->vFormat).pCodecSpecificData =
                 *(char **)(plVar6[(long)p->VideoStreamIndex + 5] + 0x10);
            (p->vFormat).nCodecSpecificDataLen =
                 *(int *)(plVar6[(long)p->VideoStreamIndex + 5] + 0x18);
            (p->vFormat).eCodecFormat = 0x113;
            break;
          case 0x80:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: XVID\n\n",_pthread_join,"awplayer",
                     "CdxMatroskaOpen",0x150d);
            }
            (p->vFormat).eCodecFormat = 0x108;
            (p->vFormat).pCodecSpecificData =
                 *(char **)(plVar6[(long)p->VideoStreamIndex + 5] + 0x10);
            (p->vFormat).nCodecSpecificDataLen =
                 *(int *)(plVar6[(long)p->VideoStreamIndex + 5] + 0x18);
            break;
          case 0x81:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: XVID\n\n",_pthread_join,"awplayer",
                     "CdxMatroskaOpen",0x1518);
            }
            (p->vFormat).pCodecSpecificData =
                 *(char **)(plVar6[(long)p->VideoStreamIndex + 5] + 0x10);
            (p->vFormat).nCodecSpecificDataLen =
                 *(int *)(plVar6[(long)p->VideoStreamIndex + 5] + 0x18);
            (p->vFormat).eCodecFormat = 0x109;
          }
        }
        if (p->hasAudio != '\0') {
          for (i = 0; i < (int)plVar6[0x6a]; i = i + 1) {
            piVar10 = (int *)plVar6[(long)i + 0x6b];
            if (*piVar10 == 2) {
              iVar2 = piVar10[4];
              iVar3 = p->nhasAudio;
              pAVar1 = p->aFormat_arry + iVar3;
              p->AudioTrackIndex[p->nhasAudio] = (cdx_int16)i;
              p->aFormat_arry[iVar3].nChannelNum = piVar10[0x27];
              p->aFormat_arry[iVar3].nBitsPerSample = piVar10[0x28];
              p->aFormat_arry[iVar3].nAvgBitrate = piVar10[0x2c];
              p->aFormat_arry[iVar3].nMaxBitRate = piVar10[0x2c];
              p->aFormat_arry[iVar3].nSampleRate = piVar10[0x2a];
              p->aFormat_arry[iVar3].nBlockAlign = piVar10[0x2b];
              uVar4 = piVar10[0x15];
              if (uVar4 == 0x15002) {
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: audio bitstream type: CDX_AUDIO_MPEG_AAC_LC!\n\n",
                         _pthread_join,"awplayer","CdxMatroskaOpen",0x15fb);
                }
                pAVar1->eCodecFormat = AUDIO_CODEC_FORMAT_MPEG_AAC_LC;
                p->aFormat_arry[iVar3].eSubCodecFormat = 0;
                p->aFormat_arry[iVar3].nCodecSpecificDataLen =
                     *(int *)(plVar6[(long)iVar2 + 5] + 0x18);
                p->aFormat_arry[iVar3].pCodecSpecificData =
                     *(char **)(plVar6[(long)iVar2 + 5] + 0x10);
                p->nhasAudio = p->nhasAudio + 1;
              }
              else if (uVar4 < 0x15003) {
                if (uVar4 != 0x10008) {
                  if (0x10008 < uVar4) {
                    if (uVar4 != 0x11006) {
                      if (uVar4 < 0x11007) {
                        if (uVar4 == 0x1000c) goto LAB_0018fd70;
                        if (uVar4 == 0x11001) goto LAB_0018fef0;
                      }
                      else if (0x14fff < uVar4) {
                        if (_GLOBAL_LOG_LEVEL < 3) {
                          printf("%s: %s <%s:%u>: audio bitstream type: CDX_AUDIO_MP3!\n\n",
                                 _pthread_join,"awplayer","CdxMatroskaOpen",0x15cd);
                        }
                        pAVar1->eCodecFormat = AUDIO_CODEC_FORMAT_MP3;
                        p->aFormat_arry[iVar3].eSubCodecFormat = 0;
                        p->aFormat_arry[iVar3].nCodecSpecificDataLen = 0;
                        p->aFormat_arry[iVar3].pCodecSpecificData = (char *)0x0;
                        p->nhasAudio = p->nhasAudio + 1;
                        goto LAB_0018ffec;
                      }
                      goto LAB_0018ffa8;
                    }
LAB_0018fef0:
                    if (_GLOBAL_LOG_LEVEL < 3) {
                      printf("%s: %s <%s:%u>: audio bitstream type: CDX_AUDIO_ADPCM!\n\n",
                             _pthread_join,"awplayer","CdxMatroskaOpen",0x1668);
                    }
                    pAVar1->eCodecFormat = AUDIO_CODEC_FORMAT_PCM;
                    p->aFormat_arry[iVar3].eSubCodecFormat = 0x11;
                    p->aFormat_arry[iVar3].nCodecSpecificDataLen =
                         *(int *)(plVar6[(long)iVar2 + 5] + 0x18);
                    p->aFormat_arry[iVar3].pCodecSpecificData =
                         *(char **)(plVar6[(long)iVar2 + 5] + 0x10);
                    p->nhasAudio = p->nhasAudio + 1;
                    goto LAB_0018ffec;
                  }
                  if (uVar4 != 0x10002) {
                    if (0x10002 < uVar4) {
                      if (uVar4 == 0x10006) {
                        if (_GLOBAL_LOG_LEVEL < 3) {
                          printf("%s: %s <%s:%u>: audio bitstream type: CDX_AUDIO_PCM!\n\n",
                                 _pthread_join,"awplayer","CdxMatroskaOpen",0x1657);
                        }
                        pAVar1->eCodecFormat = AUDIO_CODEC_FORMAT_PCM;
                        p->aFormat_arry[iVar3].eSubCodecFormat = 7;
                        p->aFormat_arry[iVar3].nCodecSpecificDataLen = 0;
                        p->aFormat_arry[iVar3].pCodecSpecificData = (char *)0x0;
                        p->nhasAudio = p->nhasAudio + 1;
                      }
                      else {
                        if (uVar4 != 0x10007) goto LAB_0018ffa8;
                        if (_GLOBAL_LOG_LEVEL < 3) {
                          printf("%s: %s <%s:%u>: audio bitstream type: CDX_AUDIO_PCM!\n\n",
                                 _pthread_join,"awplayer","CdxMatroskaOpen",0x165f);
                        }
                        pAVar1->eCodecFormat = AUDIO_CODEC_FORMAT_PCM;
                        p->aFormat_arry[iVar3].eSubCodecFormat = 6;
                        p->aFormat_arry[iVar3].nCodecSpecificDataLen = 0;
                        p->aFormat_arry[iVar3].pCodecSpecificData = (char *)0x0;
                        p->nhasAudio = p->nhasAudio + 1;
                      }
                      goto LAB_0018ffec;
                    }
                    if (uVar4 != 0x10000) goto LAB_0018ffa8;
                  }
                }
LAB_0018fd70:
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: audio bitstream type: CDX_AUDIO_PCM!\n\n",_pthread_join,
                         "awplayer","CdxMatroskaOpen",0x164f);
                }
                pAVar1->eCodecFormat = AUDIO_CODEC_FORMAT_PCM;
                p->aFormat_arry[iVar3].eSubCodecFormat = 1;
                p->aFormat_arry[iVar3].nCodecSpecificDataLen = 0;
                p->aFormat_arry[iVar3].pCodecSpecificData = (char *)0x0;
                p->nhasAudio = p->nhasAudio + 1;
              }
              else if (uVar4 == 0x1500f) {
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: audio bitstream type: CDX_AUDIO_FLAC!\n\n",_pthread_join,
                         "awplayer","CdxMatroskaOpen",0x1623);
                }
                pAVar1->eCodecFormat = AUDIO_CODEC_FORMAT_FLAC;
                p->aFormat_arry[iVar3].eSubCodecFormat = 0;
                p->aFormat_arry[iVar3].nCodecSpecificDataLen =
                     *(int *)(plVar6[(long)iVar2 + 5] + 0x18);
                p->aFormat_arry[iVar3].pCodecSpecificData =
                     *(char **)(plVar6[(long)iVar2 + 5] + 0x10);
                p->nhasAudio = p->nhasAudio + 1;
              }
              else if (uVar4 < 0x15010) {
                if (uVar4 == 0x15006) {
                  if (_GLOBAL_LOG_LEVEL < 3) {
                    printf("%s: %s <%s:%u>: audio bitstream type: CDX_AUDIO_DTS!\n\n",_pthread_join,
                           "awplayer","CdxMatroskaOpen",0x160f);
                  }
                  pAVar1->eCodecFormat = AUDIO_CODEC_FORMAT_OGG;
                  p->aFormat_arry[iVar3].eSubCodecFormat = 0;
                  p->aFormat_arry[iVar3].nCodecSpecificDataLen =
                       *(int *)(plVar6[(long)iVar2 + 5] + 0x18);
                  p->aFormat_arry[iVar3].pCodecSpecificData =
                       *(char **)(plVar6[(long)iVar2 + 5] + 0x10);
                  p->nhasAudio = p->nhasAudio + 1;
                }
                else if (uVar4 < 0x15007) {
                  if (uVar4 == 0x15004) {
                    if (_GLOBAL_LOG_LEVEL < 3) {
                      printf("%s: %s <%s:%u>: audio bitstream type: CDX_AUDIO_AC3!\n\n",
                             _pthread_join,"awplayer","CdxMatroskaOpen",0x15eb);
                    }
                    pAVar1->eCodecFormat = AUDIO_CODEC_FORMAT_AC3;
                    p->aFormat_arry[iVar3].eSubCodecFormat = 0;
                    p->aFormat_arry[iVar3].nCodecSpecificDataLen = 0;
                    p->aFormat_arry[iVar3].pCodecSpecificData = (char *)0x0;
                    p->nhasAudio = p->nhasAudio + 1;
                  }
                  else {
                    if (uVar4 != 0x15005) goto LAB_0018ffa8;
                    if (_GLOBAL_LOG_LEVEL < 3) {
                      printf("%s: %s <%s:%u>: audio bitstream type: CDX_AUDIO_DTS!\n\n",
                             _pthread_join,"awplayer","CdxMatroskaOpen",0x15f3);
                    }
                    pAVar1->eCodecFormat = AUDIO_CODEC_FORMAT_DTS;
                    p->aFormat_arry[iVar3].eSubCodecFormat = 0;
                    p->aFormat_arry[iVar3].nCodecSpecificDataLen = 0;
                    p->aFormat_arry[iVar3].pCodecSpecificData = (char *)0x0;
                    p->nhasAudio = p->nhasAudio + 1;
                  }
                }
                else if (uVar4 - 0x15008 < 2) {
                  if (_GLOBAL_LOG_LEVEL < 3) {
                    printf("%s: %s <%s:%u>: audio bitstream type: AUDIO_WMA!\n\n",_pthread_join,
                           "awplayer","CdxMatroskaOpen",0x15d6);
                  }
                  pAVar1->eCodecFormat = AUDIO_CODEC_FORMAT_WMA_STANDARD;
                  p->aFormat_arry[iVar3].eSubCodecFormat = piVar10[0x26];
                  p->aFormat_arry[iVar3].nCodecSpecificDataLen =
                       *(int *)(plVar6[(long)iVar2 + 5] + 0x18);
                  p->aFormat_arry[iVar3].pCodecSpecificData =
                       *(char **)(plVar6[(long)iVar2 + 5] + 0x10);
                  p->nhasAudio = p->nhasAudio + 1;
                }
                else {
LAB_0018ffa8:
                  if (_GLOBAL_LOG_LEVEL < 3) {
                    printf("%s: %s <%s:%u>: audio bitstream type: CDX_AUDIO_UNKNOWN!\n\n",
                           _pthread_join,"awplayer","CdxMatroskaOpen",0x1672);
                  }
                }
              }
              else if (uVar4 == 0x15023) {
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: audio bitstream type: CDX_AUDIO_ATRC!\n\n",_pthread_join,
                         "awplayer","CdxMatroskaOpen",0x1619);
                }
                pAVar1->eCodecFormat = AUDIO_CODEC_FORMAT_ATRC;
                p->aFormat_arry[iVar3].eSubCodecFormat = 0;
                p->aFormat_arry[iVar3].nCodecSpecificDataLen =
                     *(int *)(plVar6[(long)iVar2 + 5] + 0x18);
                p->aFormat_arry[iVar3].pCodecSpecificData =
                     *(char **)(plVar6[(long)iVar2 + 5] + 0x10);
                p->nhasAudio = p->nhasAudio + 1;
              }
              else if (uVar4 < 0x15024) {
                if (uVar4 == 0x15017) {
                  if (_GLOBAL_LOG_LEVEL < 3) {
                    printf("%s: %s <%s:%u>: audio bitstream type: CDX_AUDIO_COOK!\n\n",_pthread_join
                           ,"awplayer","CdxMatroskaOpen",0x1605);
                  }
                  pAVar1->eCodecFormat = AUDIO_CODEC_FORMAT_COOK;
                  p->aFormat_arry[iVar3].eSubCodecFormat = 0;
                  p->aFormat_arry[iVar3].nCodecSpecificDataLen =
                       *(int *)(plVar6[(long)iVar2 + 5] + 0x18);
                  p->aFormat_arry[iVar3].pCodecSpecificData =
                       *(char **)(plVar6[(long)iVar2 + 5] + 0x10);
                  p->nhasAudio = p->nhasAudio + 1;
                }
                else {
                  if (uVar4 != 0x15018) goto LAB_0018ffa8;
                  if (_GLOBAL_LOG_LEVEL < 3) {
                    printf("%s: %s <%s:%u>: audio bitstream type: CDX_AUDIO_SIPR!\n\n",_pthread_join
                           ,"awplayer","CdxMatroskaOpen",0x1637);
                  }
                  pAVar1->eCodecFormat = AUDIO_CODEC_FORMAT_SIPR;
                  p->aFormat_arry[iVar3].eSubCodecFormat = 0;
                  p->aFormat_arry[iVar3].nCodecSpecificDataLen =
                       *(int *)(plVar6[(long)iVar2 + 5] + 0x18);
                  p->aFormat_arry[iVar3].pCodecSpecificData =
                       *(char **)(plVar6[(long)iVar2 + 5] + 0x10);
                  p->nhasAudio = p->nhasAudio + 1;
                }
              }
              else if (uVar4 == 0x1502a) {
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: audio bitstream type: AUDIO_WMA!\n\n",_pthread_join,
                         "awplayer","CdxMatroskaOpen",0x15e0);
                }
                pAVar1->eCodecFormat = AUDIO_CODEC_FORMAT_WMA_STANDARD;
                p->aFormat_arry[iVar3].eSubCodecFormat = piVar10[0x26];
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: ---- CODEC_ID_WMAPRO codec_tag = %d\n",_pthread_join,
                         "awplayer","CdxMatroskaOpen",0x15e3,piVar10[0x26]);
                }
                p->aFormat_arry[iVar3].nCodecSpecificDataLen =
                     *(int *)(plVar6[(long)iVar2 + 5] + 0x18);
                p->aFormat_arry[iVar3].pCodecSpecificData =
                     *(char **)(plVar6[(long)iVar2 + 5] + 0x10);
                p->nhasAudio = p->nhasAudio + 1;
              }
              else {
                if (uVar4 != 0x1502d) goto LAB_0018ffa8;
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: audio bitstream type: CODEC_ID_OPUS!\n\n",_pthread_join,
                         "awplayer","CdxMatroskaOpen",0x162d);
                }
                pAVar1->eCodecFormat = AUDIO_CODEC_FORMAT_OPUS;
                p->aFormat_arry[iVar3].eSubCodecFormat = 0;
                p->aFormat_arry[iVar3].nCodecSpecificDataLen =
                     *(int *)(plVar6[(long)iVar2 + 5] + 0x18);
                p->aFormat_arry[iVar3].pCodecSpecificData =
                     *(char **)(plVar6[(long)iVar2 + 5] + 0x10);
                p->nhasAudio = p->nhasAudio + 1;
              }
LAB_0018ffec:
              if (0xf < p->nhasAudio) break;
            }
          }
          if (p->nhasAudio == 0) {
            p->hasAudio = '\0';
          }
          else {
            for (i_1 = 0; (i_1 < p->nhasAudio &&
                          (*(short *)((long)plVar6 + 0x64a) != p->AudioTrackIndex[i_1]));
                i_1 = i_1 + 1) {
            }
            *(short *)(plVar6 + 0xca) =
                 (short)*(undefined4 *)
                         (plVar6[(long)(int)*(short *)((long)plVar6 + 0x64a) + 0x6b] + 0x10);
            p->AudioStreamIndex = (int)(short)plVar6[0xca];
            (p->aFormat).nChannelNum = p->aFormat_arry[i_1].nChannelNum;
            (p->aFormat).nBitsPerSample = p->aFormat_arry[i_1].nBitsPerSample;
            (p->aFormat).nAvgBitrate = p->aFormat_arry[i_1].nAvgBitrate;
            (p->aFormat).nMaxBitRate = p->aFormat_arry[i_1].nAvgBitrate;
            (p->aFormat).nSampleRate = p->aFormat_arry[i_1].nSampleRate;
            (p->aFormat).eCodecFormat = p->aFormat_arry[i_1].eCodecFormat;
            (p->aFormat).eSubCodecFormat = p->aFormat_arry[i_1].eSubCodecFormat;
            (p->aFormat).eAudioBitstreamSource = p->aFormat_arry[i_1].eAudioBitstreamSource;
            (p->aFormat).nCodecSpecificDataLen = p->aFormat_arry[i_1].nCodecSpecificDataLen;
            (p->aFormat).pCodecSpecificData = p->aFormat_arry[i_1].pCodecSpecificData;
            *(int *)(plVar6 + 0x31e) = (p->aFormat).nCodecSpecificDataLen;
            plVar6[0x31d] = (long)(p->aFormat).pCodecSpecificData;
          }
        }
        if ((p->hasVideo == '\0') && (p->hasAudio == '\0')) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: No valid audio or video bitstream, p->hasVideo = %d, p->hasAudio = %d!\n\n"
                   ,_usleep,"awplayer","CdxMatroskaOpen",0x16a5,(uint)(byte)p->hasVideo,
                   (uint)(byte)p->hasAudio);
          }
          param5 = -1;
        }
        else {
          cVar5 = CdxStreamAttribute((CdxStreamT *)*plVar6);
          if (((cVar5 & 1) != 0) && ((int)plVar6[0xb0] == 0)) {
            cVar7 = CdxStreamTell((CdxStreamT *)*plVar6);
            MkvEstimateBR(p);
            CdxStreamSeek((CdxStreamT *)*plVar6,cVar7,0);
          }
          param5 = 0;
        }
      }
    }
  }
  return param5;
}

