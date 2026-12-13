// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: M3u8Parse
// address: 0x17c768
// body: available
// range: 0x17c768-0x17d76b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

status_t_conflict M3u8Parse(void *_data,cdx_uint32 size,Playlist **P,char *baseURI)

{
  bool bVar1;
  cdx_uint32 cVar2;
  int iVar3;
  status_t_conflict sVar4;
  status_t_conflict sVar5;
  int32_t iVar6;
  Playlist *playlist;
  size_t sVar7;
  char *pcVar8;
  ushort **ppuVar9;
  PlaylistItem *out;
  char *baseURI_local;
  Playlist **P_local;
  cdx_uint32 size_local;
  void *_data_local;
  cdx_int64 bandwidth;
  cdx_int64 durationUs;
  uint64_t offset_1;
  uint64_t length;
  int32_t methodIsNone;
  int32_t seqNum;
  AString line;
  AMessage itemMeta;
  PlaylistItem *item;
  status_t_conflict err2;
  status_t_conflict err1;
  int32_t baseLen;
  Playlist *playList;
  char *data;
  PlaylistItem *item2;
  cdx_uint32 offsetData;
  cdx_uint32 uOffsetLF;
  int32_t mIsVariantPlaylist;
  PlaylistItem *cipherReference;
  status_t_conflict err;
  _Bool hasEncrypteInf;
  uint64_t segmentRangeOffset;
  cdx_uint32 offset;
  int32_t lineNo;
  
  *P = (Playlist *)0x0;
  lineNo = 0;
  offset = 0;
  segmentRangeOffset = 0;
  bVar1 = false;
  memset(&itemMeta,0,0x308);
  line.mData = (char *)0x0;
  seqNum = 0;
  err = OK;
  cipherReference = (PlaylistItem *)0x0;
  playlist = malloc(0x360);
  if (playlist == (Playlist *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "M3u8Parse",0x51c);
    }
    err = err_no_memory;
  }
  else {
    memset(playlist,0,0x360);
    mIsVariantPlaylist = -1;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: baseURI=%s\n",_pthread_join,"awplayer","M3u8Parse",0x523,baseURI);
    }
    sVar7 = strlen(baseURI);
    cVar2 = (cdx_uint32)sVar7;
    pcVar8 = malloc((long)(int)(cVar2 + 1));
    (playlist->mBaseURI).mData = pcVar8;
    if ((playlist->mBaseURI).mData == (char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,"awplayer"
               ,"M3u8Parse",0x528);
      }
      err = err_no_memory;
    }
    else {
      memcpy((playlist->mBaseURI).mData,baseURI,(long)(int)(cVar2 + 1));
      (playlist->mBaseURI).mSize = cVar2;
      (playlist->mBaseURI).mAllocSize = cVar2 + 1;
      while (offset < size) {
        while ((offset < size &&
               (ppuVar9 = __ctype_b_loc(),
               ((*ppuVar9)[*(byte *)((long)_data + (ulong)offset)] & 0x2000) != 0))) {
          offset = offset + 1;
        }
        if (size <= offset) break;
        for (uOffsetLF = offset;
            (uOffsetLF < size && (*(char *)((long)_data + (ulong)uOffsetLF) != '\n'));
            uOffsetLF = uOffsetLF + 1) {
        }
        offsetData = uOffsetLF;
        while (ppuVar9 = __ctype_b_loc(),
              ((*ppuVar9)[*(byte *)((long)_data + (ulong)(offsetData - 1))] & 0x2000) != 0) {
          offsetData = offsetData - 1;
        }
        if (offsetData == offset) {
          offset = uOffsetLF + 1;
        }
        else {
          line.mData = malloc((ulong)((offsetData - offset) + 1));
          if (line.mData == (char *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","M3u8Parse",0x555);
            }
            err = err_no_memory;
            goto LAB_0017d740;
          }
          line.mSize = offsetData - offset;
          line.mAllocSize = (offsetData - offset) + 1;
          memcpy(line.mData,(void *)((long)_data + (ulong)offset),(ulong)(offsetData - offset));
          line.mData[offsetData - offset] = '\0';
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: #%s#\n",_pthread_join,"awplayer","M3u8Parse",0x55e,line.mData);
          }
          if (lineNo == 0) {
            iVar3 = strcmp(line.mData,"#EXTM3U");
            if (iVar3 != 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mlineNo == 0, but line != EXTM3U\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","M3u8Parse",0x569);
              }
              err = ERROR_MALFORMED;
              goto LAB_0017d740;
            }
            playlist->mIsExtM3U = true;
          }
          else {
            iVar6 = startsWith(line.mData,"#EXT-X-TARGETDURATION");
            if (iVar6 == 0) {
              iVar6 = startsWith(line.mData,"#EXT-X-MEDIA-SEQUENCE");
              if (iVar6 == 0) {
                iVar6 = startsWith(line.mData,"#EXT-X-KEY");
                if (iVar6 == 0) {
                  iVar6 = startsWith(line.mData,"#EXT-X-ENDLIST");
                  if (iVar6 == 0) {
                    iVar6 = startsWith(line.mData,"#EXT-X-PLAYLIST-TYPE:EVENT");
                    if (iVar6 == 0) {
                      iVar6 = startsWith(line.mData,"#EXTINF");
                      if (iVar6 == 0) {
                        iVar6 = startsWith(line.mData,"#EXT-X-DISCONTINUITY");
                        if (iVar6 == 0) {
                          iVar6 = startsWith(line.mData,"#EXT-X-STREAM-INF");
                          if (iVar6 == 0) {
                            iVar6 = startsWith(line.mData,"#EXT-X-BYTERANGE");
                            if (iVar6 == 0) {
                              iVar6 = startsWith(line.mData,"#EXT-X-MEDIA");
                              if (iVar6 != 0) {
                                err = parseMedia(&line,&itemMeta,playlist);
                              }
                            }
                            else {
                              if (playlist->mIsVariantPlaylist != false) {
                                if (_GLOBAL_LOG_LEVEL < 7) {
                                  printf("%s: %s <%s:%u>: \x1b[40;31mERROR_MALFORMED\x1b[0m\n",
                                         _pthread_mutex_destroy,"awplayer","M3u8Parse",0x5d7);
                                }
                                err = ERROR_MALFORMED;
                                goto LAB_0017d740;
                              }
                              err = parseByteRange(&line,segmentRangeOffset,&length,&offset_1);
                              if (err != OK) {
                                if (_GLOBAL_LOG_LEVEL < 7) {
                                  printf("%s: %s <%s:%u>: \x1b[40;31mERROR_MALFORMED\x1b[0m\n",
                                         _pthread_mutex_destroy,"awplayer","M3u8Parse",0x5e0);
                                }
                                goto LAB_0017d740;
                              }
                              sVar4 = setInt64(&itemMeta,"range-offset",offset_1);
                              sVar5 = setInt64(&itemMeta,"range-length",length);
                              if ((sVar4 != OK) || (sVar5 != OK)) {
                                if (_GLOBAL_LOG_LEVEL < 7) {
                                  printf("%s: %s <%s:%u>: \x1b[40;31mERROR_maxNumAtom_too_little\x1b[0m\n"
                                         ,_pthread_mutex_destroy,"awplayer","M3u8Parse",0x5e8);
                                }
                                err = ERROR_maxNumAtom_too_little;
                                goto LAB_0017d740;
                              }
                              segmentRangeOffset = offset_1 + length;
                            }
                          }
                          else {
                            if (mIsVariantPlaylist == 0) {
                              if (_GLOBAL_LOG_LEVEL < 7) {
                                printf("%s: %s <%s:%u>: \x1b[40;31mERROR_MALFORMED\x1b[0m\n",
                                       _pthread_mutex_destroy,"awplayer","M3u8Parse",0x5cb);
                              }
                              err = ERROR_MALFORMED;
                              goto LAB_0017d740;
                            }
                            playlist->mIsVariantPlaylist = true;
                            mIsVariantPlaylist = 1;
                            err = parseStreamInf(&line,&itemMeta,playlist);
                          }
                        }
                        else {
                          if (playlist->mIsVariantPlaylist != false) {
                            if (_GLOBAL_LOG_LEVEL < 7) {
                              printf("%s: %s <%s:%u>: \x1b[40;31mERROR_MALFORMED\x1b[0m\n",
                                     _pthread_mutex_destroy,"awplayer","M3u8Parse",0x5c0);
                            }
                            err = ERROR_MALFORMED;
                            goto LAB_0017d740;
                          }
                          setInt32(&itemMeta,"discontinuity",1);
                          (playlist->u).mediaPlaylistPrivate.discontinueTimeshift = '\x01';
                        }
                      }
                      else {
                        if (playlist->mIsVariantPlaylist != false) {
                          if (_GLOBAL_LOG_LEVEL < 7) {
                            printf("%s: %s <%s:%u>: \x1b[40;31mERROR_MALFORMED\x1b[0m\n",
                                   _pthread_mutex_destroy,"awplayer","M3u8Parse",0x5b5);
                          }
                          err = ERROR_MALFORMED;
                          goto LAB_0017d740;
                        }
                        err = parseMetaDataDuration(&line,&itemMeta,"durationUs");
                        mIsVariantPlaylist = 0;
                      }
                    }
                    else {
                      if (playlist->mIsVariantPlaylist != false) {
                        if (_GLOBAL_LOG_LEVEL < 7) {
                          printf("%s: %s <%s:%u>: \x1b[40;31mERROR_MALFORMED\x1b[0m\n",
                                 _pthread_mutex_destroy,"awplayer","M3u8Parse",0x5ab);
                        }
                        err = ERROR_MALFORMED;
                        goto LAB_0017d740;
                      }
                      (playlist->u).mediaPlaylistPrivate.mIsEvent = true;
                    }
                  }
                  else {
                    if ((playlist->mIsVariantPlaylist != false) && (_GLOBAL_LOG_LEVEL < 7)) {
                      printf("%s: %s <%s:%u>: \x1b[40;31mERROR_MALFORMED\x1b[0m\n",
                             _pthread_mutex_destroy,"awplayer","M3u8Parse",0x5a1);
                    }
                    (playlist->u).mediaPlaylistPrivate.mIsComplete = true;
                  }
                }
                else {
                  if (playlist->mIsVariantPlaylist != false) {
                    if (_GLOBAL_LOG_LEVEL < 7) {
                      printf("%s: %s <%s:%u>: \x1b[40;31mERROR_MALFORMED\x1b[0m\n",
                             _pthread_mutex_destroy,"awplayer","M3u8Parse",0x58e);
                    }
                    err = ERROR_MALFORMED;
                    goto LAB_0017d740;
                  }
                  err = parseCipherInfo(&line,&itemMeta,&playlist->mBaseURI,&methodIsNone);
                  if (methodIsNone == 0) {
                    bVar1 = true;
                    (playlist->u).mediaPlaylistPrivate.hasEncrypte = true;
                  }
                }
              }
              else {
                if (playlist->mIsVariantPlaylist != false) {
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31mERROR_MALFORMED\x1b[0m\n",
                           _pthread_mutex_destroy,"awplayer","M3u8Parse",0x582);
                  }
                  err = ERROR_MALFORMED;
                  goto LAB_0017d740;
                }
                err = parseMetaData(&line,&playlist->mMeta,"media-sequence");
                findInt32(&playlist->mMeta,"media-sequence",&seqNum);
                mIsVariantPlaylist = 0;
              }
            }
            else {
              if (playlist->mIsVariantPlaylist != false) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mERROR_MALFORMED\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","M3u8Parse",0x574);
                }
                err = ERROR_MALFORMED;
                goto LAB_0017d740;
              }
              err = parseMetaData(&line,&playlist->mMeta,"target-duration");
              mIsVariantPlaylist = 0;
            }
            if (err != OK) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31merr = %d\x1b[0m\n",_pthread_mutex_destroy,
                       "awplayer","M3u8Parse",0x5f6,(ulong)(uint)err);
              }
              goto LAB_0017d740;
            }
          }
          iVar6 = startsWith(line.mData,"#");
          if (iVar6 == 0) {
            durationUs = 0;
            bandwidth = 0;
            if ((playlist->mIsVariantPlaylist == true) ||
               ((itemMeta.mNumAtom != '\0' &&
                (iVar6 = findInt64(&itemMeta,"durationUs",&durationUs), iVar6 != 0)))) {
              out = malloc(0x340);
              if (out == (PlaylistItem *)0x0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,
                         "awplayer","M3u8Parse",0x60c);
                }
                err = err_no_memory;
                goto LAB_0017d740;
              }
              memset(out,0,0x340);
              memcpy(&out->itemMeta,&itemMeta,0x308);
              if (-1 < durationUs) {
                (out->u).mediaItemAttribute.durationUs = durationUs;
                (out->u).mediaItemAttribute.seqNum = seqNum;
                if ((playlist->u).mediaPlaylistPrivate.hasEncrypte != false) {
                  if (bVar1) {
                    (out->u).mediaItemAttribute.cipherReference = out;
                    cipherReference = out;
                  }
                  else {
                    (out->u).mediaItemAttribute.cipherReference = cipherReference;
                  }
                }
                (out->u).mediaItemAttribute.baseTimeUs =
                     (playlist->u).mediaPlaylistPrivate.mDurationUs;
                bVar1 = false;
                (playlist->u).mediaPlaylistPrivate.mDurationUs =
                     (playlist->u).mediaPlaylistPrivate.mDurationUs + durationUs;
                (playlist->u).mediaPlaylistPrivate.lastSeqNum = seqNum;
              }
              iVar6 = findInt64(&itemMeta,"bandwidth",&bandwidth);
              if ((iVar6 != 0) && (0 < bandwidth)) {
                (out->u).mediaItemAttribute.durationUs = bandwidth;
                (out->u).mediaItemAttribute.seqNum = seqNum;
              }
              iVar6 = findInt32(&itemMeta,"discontinuity",&out->discontinue);
              if (iVar6 == 0) {
                out->discontinue = 0;
              }
              seqNum = seqNum + 1;
              MakeURL((playlist->mBaseURI).mData,line.mData,&out->mURI);
              out->next = (PlaylistItem *)0x0;
              if (playlist->mItems == (PlaylistItem *)0x0) {
                playlist->mItems = out;
              }
              else {
                for (item2 = playlist->mItems; item2->next != (PlaylistItem *)0x0;
                    item2 = item2->next) {
                }
                item2->next = out;
              }
              playlist->mNumItems = playlist->mNumItems + 1;
              memset(&itemMeta,0,0x308);
            }
            else if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mERROR_MALFORMED\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","M3u8Parse",0x604);
            }
          }
          free(line.mData);
          line.mData = (char *)0x0;
          offset = uOffsetLF + 1;
          lineNo = lineNo + 1;
        }
      }
      if (mIsVariantPlaylist == -1) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mERROR_MALFORMED\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","M3u8Parse",0x64d);
        }
        err = ERROR_MALFORMED;
      }
      else {
        if (playlist->mNumItems != 0) {
          *P = playlist;
          return OK;
        }
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mplayList->mNumItems <= 0\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","M3u8Parse",0x653);
        }
        err = ERROR_MALFORMED;
      }
    }
LAB_0017d740:
    if (line.mData != (char *)0x0) {
      free(line.mData);
    }
    destroyPlaylist(playlist);
  }
  return err;
}

