// 功能：功能未能确认；可见对 ebml_read_master、__errno_location 的调用。
// rea decompile_all
// name: matroska_add_stream
// address: 0x184668
// body: available
// range: 0x184668-0x185e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "CodecID": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 matroska_add_stream(MatroskaDemuxContext *matroska)

{
  MatroskaTrackType MVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  char *pcVar6;
  size_t sVar7;
  long lVar8;
  MatroskaDemuxContext *matroska_local;
  cdx_int32 size_1;
  cdx_uint8 *data_1;
  cdx_uint64 num_21;
  cdx_uint64 num_20;
  cdx_uint64 num_19;
  double num_18;
  cdx_uint64 num_17;
  cdx_uint64 num_16;
  cdx_uint64 num_15;
  cdx_uint64 num_14;
  char *text_1;
  cdx_int32 size;
  cdx_uint8 *data;
  char *text;
  cdx_uint64 num_13;
  cdx_uint64 num_12;
  double num_11;
  double num_10;
  cdx_uint64 num_9;
  cdx_uint64 num_8;
  cdx_uint64 num_7;
  cdx_uint64 num_6;
  cdx_uint64 num_5;
  cdx_uint64 num_4;
  double num_3;
  cdx_uint64 num_2;
  cdx_uint64 num_1;
  cdx_uint64 num;
  char *track_name;
  cdx_uint32 id;
  cdx_int32 name_len;
  MatroskaVideoTrack *videotrack;
  MatroskaAudioTrack *audiotrack;
  char *end;
  MatroskaTrack *track;
  cdx_int32 i_1;
  cdx_uint32 unsupported;
  int i;
  cdx_int32 j;
  cdx_int32 res;
  
  res = 0;
  track_name = (char *)0x0;
  res = ebml_read_master(matroska,&id);
  if (-1 < res) {
    track = malloc(200);
    uVar2 = _pthread_mutex_destroy;
    if (track == (MatroskaTrack *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        puVar5 = (uint *)__errno_location();
        printf("%s: %s <%s:%u>: \x1b[40;31mno memory, errno = %d\x1b[0m\n",uVar2,"awplayer",
               "matroska_add_stream",0x40c,(ulong)*puVar5);
      }
      res = -1;
    }
    else {
      memset(track,0,200);
      track->time_scale = 1.0;
      builtin_strncpy(track->language,"English",8);
      do {
        if (res != 0) goto LAB_00185bf8;
        id = ebml_peek_id(matroska,&matroska->level_up);
        if (id == 0) {
          res = -5;
          goto LAB_00185bf8;
        }
        if (0 < matroska->level_up) {
          matroska->level_up = matroska->level_up + -1;
          goto LAB_00185bf8;
        }
        if (id == 0xe0) {
          if (track->type == MATROSKA_TRACK_TYPE_NONE) {
            track->type = MATROSKA_TRACK_TYPE_VIDEO;
          }
          if (track->type == MATROSKA_TRACK_TYPE_VIDEO) {
            res = ebml_read_master(matroska,&id);
            if (-1 < res) {
              videotrack = (MatroskaVideoTrack *)track;
              do {
                if (res != 0) goto LAB_00185bc4;
                id = ebml_peek_id(matroska,&matroska->level_up);
                if (id == 0) {
                  res = -5;
                  goto LAB_00185bc4;
                }
                if (0 < matroska->level_up) {
                  matroska->level_up = matroska->level_up + -1;
                  goto LAB_00185bc4;
                }
                if (id == 0x54b0) {
                  res = ebml_read_uint(matroska,&id,&num_4);
                  if (-1 < res) {
                    videotrack->display_width = (cdx_int32)num_4;
                  }
                }
                else if (id < 0x54b1) {
                  if (id == 0xb0) {
                    res = ebml_read_uint(matroska,&id,&num_6);
                    if (-1 < res) {
                      videotrack->pixel_width = (cdx_int32)num_6;
                    }
                  }
                  else if (id == 0xba) {
                    res = ebml_read_uint(matroska,&id,&num_7);
                    if (-1 < res) {
                      videotrack->pixel_height = (cdx_int32)num_7;
                    }
                  }
                  else {
                    if (id != 0x9a) goto LAB_00184dcc;
                    res = ebml_read_uint(matroska,&id,&num_8);
                    if (-1 < res) {
                      if (num_8 == 0) {
                        track->flags = track->flags & ~MATROSKA_TRACK_SHIFT;
                      }
                      else {
                        track->flags = track->flags | MATROSKA_TRACK_SHIFT;
                      }
                    }
                  }
                }
                else if (id == 0x2383e3) {
                  res = ebml_read_float(matroska,&id,&num_3);
                  if (-1 < res) {
                    videotrack->frame_rate = (cdx_uint16)(int)(num_3 * 1000.0);
                    if (_GLOBAL_LOG_LEVEL < 3) {
                      printf("%s: %s <%s:%u>: --- video framerate = %d\n",_pthread_join,"awplayer",
                             "matroska_add_stream",0x485,(uint)videotrack->frame_rate);
                    }
                    if ((track->default_duration == 0) && (num_3 != 0.0)) {
                      track->default_duration = (long)(1000000000.0 / num_3);
                    }
                  }
                }
                else if (id < 0x2383e4) {
                  if (id == 0x54ba) {
                    res = ebml_read_uint(matroska,&id,&num_5);
                    if (-1 < res) {
                      videotrack->display_height = (cdx_int32)num_5;
                    }
                  }
                  else {
LAB_00184dcc:
                    if (_GLOBAL_LOG_LEVEL < 6) {
                      printf("%s: %s <%s:%u>: cannot support this atom: %x\n",_usleep,"awplayer",
                             "matroska_add_stream",0x4d1,id);
                    }
                    res = ebml_read_skip(matroska);
                  }
                }
                else if (id == 0x23e383) {
                  res = ebml_read_uint(matroska,&id,&num_2);
                  if (-1 < res) {
                    track->default_duration = num_2;
                  }
                }
                else {
                  if (id != 0x2eb524) goto LAB_00184dcc;
                  res = ebml_read_uint(matroska,&id,&num_9);
                  if (-1 < res) {
                    videotrack->fourcc = (uint)num_9;
                  }
                }
              } while (matroska->level_up == 0);
              matroska->level_up = matroska->level_up + -1;
            }
          }
          else {
            res = -0x16;
          }
        }
        else if (id < 0xe1) {
          if (id == 0x88) {
            res = ebml_read_uint(matroska,&id,&num_15);
            if (-1 < res) {
              if (num_15 == 0) {
                track->flags = track->flags & ~MATROSKA_TRACK_DEFAULT;
              }
              else {
                track->flags = track->flags | MATROSKA_TRACK_DEFAULT;
              }
            }
          }
          else if (id < 0x89) {
            if (id == 0x83) {
              res = ebml_read_uint(matroska,&id,&num_1);
              if ((-1 < res) &&
                 ((track->type == MATROSKA_TRACK_TYPE_NONE || (track->type == num_1)))) {
                track->type = (MatroskaTrackType)num_1;
                MVar1 = track->type;
                if (MVar1 == MATROSKA_TRACK_TYPE_AUDIO) {
                  track->nStreamIdx = matroska->nAudioStream;
                  matroska->nAudioStream = matroska->nAudioStream + 1;
                }
                else if (MVar1 == MATROSKA_TRACK_TYPE_SUBTITLE) {
                  track->nStreamIdx = matroska->nSubtitleStream;
                  matroska->nSubtitleStream = matroska->nSubtitleStream + 1;
                }
                else if (MVar1 == MATROSKA_TRACK_TYPE_VIDEO) {
                  track->nStreamIdx = matroska->nVideoStream;
                  matroska->nVideoStream = matroska->nVideoStream + 1;
                }
                else {
                  track->type = MATROSKA_TRACK_TYPE_NONE;
                }
              }
            }
            else if (id == 0x86) {
              text = (char *)0x0;
              res = ebml_read_ascii(matroska,&id,&text);
              if (res < 0) {
                track->codec_id = CDX_CODEC_ID_NONE;
              }
              else {
                j = 0;
                while (pcVar6 = text, ff_mkv_codec_tags[j].id != CDX_CODEC_ID_NONE) {
                  lVar8 = (long)j;
                  sVar7 = strlen(ff_mkv_codec_tags[j].str);
                  iVar4 = strncmp(ff_mkv_codec_tags[lVar8].str,pcVar6,sVar7);
                  if (iVar4 == 0) {
                    track->codec_id = ff_mkv_codec_tags[j].id;
                    break;
                  }
                  j = j + 1;
                }
                if (track->codec_id == CDX_CODEC_ID_AAC) {
                  uVar3 = matroska_aac_profile(text);
                  track->codec_id_addtion = uVar3;
                  pcVar6 = strstr(text,"SBR");
                  if (pcVar6 != (char *)0x0) {
                    track->codec_id_addtion = track->codec_id_addtion + 0x100;
                  }
                }
                free(text);
              }
            }
            else {
LAB_00185b50:
              res = ebml_read_skip(matroska);
            }
          }
          else if (id == 0xb9) {
            res = ebml_read_uint(matroska,&id,&num_14);
            if (-1 < res) {
              if (num_14 == 0) {
                track->flags = track->flags & ~MATROSKA_TRACK_ENABLED;
              }
              else {
                track->flags = track->flags | MATROSKA_TRACK_ENABLED;
              }
            }
          }
          else if (id == 0xd7) {
            res = ebml_read_uint(matroska,&id,&num);
            if (-1 < res) {
              track->num = (uint)num;
            }
          }
          else {
            if (id != 0x9c) goto LAB_00185b50;
            res = ebml_read_uint(matroska,&id,&num_16);
            if (-1 < res) {
              if (num_16 == 0) {
                track->flags = track->flags & ~MATROSKA_TRACK_LACING;
              }
              else {
                track->flags = track->flags | MATROSKA_TRACK_LACING;
              }
            }
          }
        }
        else if (id == 0x6d80) {
          unsupported = 0;
          res = ebml_read_master(matroska,&id);
          if (-1 < res) {
            while (res == 0) {
              id = ebml_peek_id(matroska,&matroska->level_up);
              if (id == 0) {
                res = -5;
                break;
              }
              if (0 < matroska->level_up) {
                matroska->level_up = matroska->level_up + -1;
                break;
              }
              if (id == 0x6240) {
                track->encoding_scope = 1;
                res = ebml_read_master(matroska,&id);
                if (-1 < res) {
                  do {
                    if (res != 0) goto LAB_00185b00;
                    id = ebml_peek_id(matroska,&matroska->level_up);
                    if (id == 0) {
                      res = -5;
                      goto LAB_00185b00;
                    }
                    if (0 < matroska->level_up) {
                      matroska->level_up = matroska->level_up + -1;
                      goto LAB_00185b00;
                    }
                    if (id == 0x5033) {
                      res = ebml_read_uint(matroska,&id,&num_20);
                      if ((-1 < res) && (num_20 != 0)) {
                        unsupported = 1;
                      }
                    }
                    else if (id == 0x5034) {
                      res = ebml_read_master(matroska,&id);
                      if (-1 < res) {
                        do {
                          if (res != 0) goto LAB_00185ab0;
                          id = ebml_peek_id(matroska,&matroska->level_up);
                          if (id == 0) {
                            res = -5;
                            goto LAB_00185ab0;
                          }
                          if (0 < matroska->level_up) {
                            matroska->level_up = matroska->level_up + -1;
                            goto LAB_00185ab0;
                          }
                          if (id == 0x4254) {
                            res = ebml_read_uint(matroska,&id,&num_21);
                            if (-1 < res) {
                              if (num_21 != 0) {
                                unsupported = 1;
                              }
                              track->content_comp = (uchar)num_21;
                            }
                          }
                          else if (id == 0x4255) {
                            data_1 = (cdx_uint8 *)0x0;
                            res = ebml_read_binary(matroska,&id,&data_1,&size_1,0);
                            if (-1 < res) {
                              track->comp_settings = data_1;
                              track->comp_settings_len = (uchar)size_1;
                            }
                          }
                          else {
                            res = ebml_read_skip(matroska);
                          }
                        } while (matroska->level_up == 0);
                        matroska->level_up = matroska->level_up + -1;
                      }
                    }
                    else if (id == 0x5032) {
                      res = ebml_read_uint(matroska,&id,&num_19);
                      if (-1 < res) {
                        track->encoding_scope = (cdx_int32)num_19;
                      }
                    }
                    else {
                      res = ebml_read_skip(matroska);
                    }
LAB_00185ab0:
                  } while (matroska->level_up == 0);
                  matroska->level_up = matroska->level_up + -1;
                }
              }
              else {
                res = ebml_read_skip(matroska);
              }
LAB_00185b00:
              if (matroska->level_up != 0) {
                matroska->level_up = matroska->level_up + -1;
                break;
              }
              if (unsupported != 0) {
                track->encoding_scope = 0;
              }
            }
          }
        }
        else if (id < 0x6d81) {
          if (id == 0x536e) {
            res = ebml_read_ascii(matroska,&id,&track_name);
          }
          else if (id == 0x63a2) {
            data = (cdx_uint8 *)0x0;
            res = ebml_read_binary(matroska,&id,&data,&size,0);
            if (-1 < res) {
              track->codec_priv = data;
              track->codec_priv_size = size;
            }
          }
          else {
            if (id != 0xe1) goto LAB_00185b50;
            if (track->type == MATROSKA_TRACK_TYPE_NONE) {
              track->type = MATROSKA_TRACK_TYPE_AUDIO;
            }
            if (track->type == MATROSKA_TRACK_TYPE_AUDIO) {
              res = ebml_read_master(matroska,&id);
              if (-1 < res) {
                audiotrack = (MatroskaAudioTrack *)track;
                track[1].nStreamIdx = 1;
                track[1].stream_index = 8000;
                do {
                  if (res != 0) goto LAB_00185bc4;
                  id = ebml_peek_id(matroska,&matroska->level_up);
                  if (id == 0) {
                    res = -5;
                    goto LAB_00185bc4;
                  }
                  if (0 < matroska->level_up) {
                    matroska->level_up = matroska->level_up + -1;
                    goto LAB_00185bc4;
                  }
                  if (id == 0xb5) {
                    res = ebml_read_float(matroska,&id,&num_10);
                    if (-1 < res) {
                      audiotrack->samplerate = (int)num_10;
                      audiotrack->internal_samplerate = audiotrack->samplerate;
                    }
                  }
                  else if (id < 0xb6) {
                    if (id == 0x9f) {
                      res = ebml_read_uint(matroska,&id,&num_13);
                      if (-1 < res) {
                        audiotrack->channels = (cdx_int32)num_13;
                      }
                    }
                    else {
LAB_001850c4:
                      if (_GLOBAL_LOG_LEVEL < 6) {
                        printf("%s: %s <%s:%u>: cannot support this id: %x\n",_usleep,"awplayer",
                               "matroska_add_stream",0x52a,id);
                      }
                      res = ebml_read_skip(matroska);
                    }
                  }
                  else if (id == 0x6264) {
                    res = ebml_read_uint(matroska,&id,&num_12);
                    if (-1 < res) {
                      audiotrack->bitdepth = (cdx_int32)num_12;
                    }
                  }
                  else {
                    if (id != 0x78b5) goto LAB_001850c4;
                    res = ebml_read_float(matroska,&id,&num_11);
                    if (-1 < res) {
                      audiotrack->samplerate = (int)num_11;
                    }
                  }
                } while (matroska->level_up == 0);
                matroska->level_up = matroska->level_up + -1;
              }
            }
            else {
              res = -0x16;
            }
          }
        }
        else if (id == 0x23314f) {
          res = ebml_read_float(matroska,&id,&num_18);
          if (-1 < res) {
            track->time_scale = num_18;
          }
        }
        else if (id == 0x23e383) {
          res = ebml_read_uint(matroska,&id,&num_17);
          if (-1 < res) {
            track->default_duration = num_17;
          }
        }
        else {
          if (id != 0x22b59c) goto LAB_00185b50;
          text_1 = (char *)0x0;
          end = (char *)0x0;
          res = ebml_read_ascii(matroska,&id,&text_1);
          if (-1 < res) {
            end = strchr(text_1,0x2d);
            if (end != (char *)0x0) {
              *end = '\0';
            }
            i = 0;
            while (*(long *)(&CDX_ISO_639_LANGS + (long)i * 0x18) != 0) {
              iVar4 = strcmp(text_1,(char *)((long)i * 0x18 + 0x2191df));
              if ((iVar4 == 0) ||
                 (iVar4 = strcmp(text_1,(char *)((long)i * 0x18 + 0x2191db)), iVar4 == 0)) {
                strcpy(track->language,*(char **)(&CDX_ISO_639_LANGS + (long)i * 0x18));
                break;
              }
              i = i + 1;
            }
            if (*(long *)(&CDX_ISO_639_LANGS + (long)i * 0x18) == 0) {
              iVar4 = strcmp(text_1,"cht");
              if (iVar4 == 0) {
                builtin_strncpy(track->language,"Chinese-",8);
                builtin_strncpy(track->language + 8,"Traditio",8);
                builtin_strncpy(track->language + 0x10,"nal",4);
              }
              else {
                iVar4 = strcmp(text_1,"und");
                if ((iVar4 != 0) && (_GLOBAL_LOG_LEVEL < 3)) {
                  printf("%s: %s <%s:%u>: unrecognized language: %s\n",_pthread_join,"awplayer",
                         "matroska_add_stream",0x590,text_1);
                }
                builtin_strncpy(track->language,"und",4);
              }
            }
            free(text_1);
          }
        }
LAB_00185bc4:
      } while (matroska->level_up == 0);
      matroska->level_up = matroska->level_up + -1;
LAB_00185bf8:
      if (track_name != (char *)0x0) {
        sVar7 = strlen(track_name);
        name_len = (int)sVar7 + 2;
        iVar4 = strcmp(track->language,"und");
        if (iVar4 == 0) {
          memcpy(track->language,track_name,0x3e);
        }
        else if (name_len < 0x41) {
          for (i_1 = 0; i_1 < 0x40 - name_len; i_1 = i_1 + 1) {
            track->language[0x3e - i_1] = track->language[(0x3f - name_len) - i_1];
          }
          for (i_1 = 0; i_1 < name_len + -2; i_1 = i_1 + 1) {
            track->language[i_1] = track_name[i_1];
          }
          track->language[name_len + -2] = '-';
        }
        else {
          memcpy(track->language,track_name,0x3e);
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: -- name_len = %d, language = %s\n",_pthread_join,"awplayer",
                 "matroska_add_stream",0x68b,name_len,track->language);
        }
        free(track_name);
        track_name = (char *)0x0;
      }
      if ((track->type == MATROSKA_TRACK_TYPE_NONE) || (0x3f < matroska->num_tracks)) {
        free(track);
      }
      else {
        iVar4 = matroska->num_tracks;
        matroska->num_tracks = iVar4 + 1;
        matroska->tracks[iVar4] = track;
      }
    }
  }
  return res;
}

