// 功能：解析 Media。
// rea decompile_all
// name: parseMedia
// address: 0x17b188
// body: available
// range: 0x17b188-0x17c09f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

status_t_conflict parseMedia(AString *line,AMessage *meta,Playlist *playlist)

{
  int iVar1;
  size_t sVar2;
  Playlist *playlist_local;
  AMessage *meta_local;
  AString *line_local;
  AString *groupURI;
  cdx_uint32 len;
  cdx_uint32 len_1;
  cdx_uint32 len_2;
  cdx_uint32 len_3;
  char *val;
  char *key;
  char *equalPos;
  char *attr;
  char *colonPos;
  MediaItem *tmp;
  MediaGroup *mediaGroupPre;
  uint32_t flags;
  ssize_t end;
  cdx_uint32 offset;
  _Bool bHaveGroupURI;
  _Bool bGroupForced;
  _Bool bHaveGroupForced;
  _Bool bGroupDefault;
  _Bool bHaveGroupDefault;
  _Bool bGroupAutoselect;
  _Bool bHaveGroupAutoselect;
  AString *groupName;
  _Bool bHaveGroupName;
  AString *groupLanguage;
  _Bool bHaveGroupLanguage;
  AString *groupIDMeta;
  AString *groupID;
  _Bool bHaveGroupID;
  MediaType_conflict groupType;
  _Bool bHaveGroupType;
  MediaGroup *mediaGroup;
  status_t_conflict err;
  MediaItem *mediaItem;
  
  colonPos = strchr(line->mData,0x3a);
  if (colonPos == (char *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mERROR_MALFORMED\x1b[0m\n",_pthread_mutex_destroy,"awplayer"
             ,"parseMedia",0x30d);
    }
    return ERROR_MALFORMED;
  }
  mediaItem = (MediaItem *)0x0;
  err = OK;
  mediaGroup = (MediaGroup *)0x0;
  bHaveGroupType = false;
  groupType = TYPE_AUDIO;
  bHaveGroupID = false;
  groupID = (AString *)0x0;
  groupIDMeta = (AString *)0x0;
  bHaveGroupLanguage = false;
  groupLanguage = (AString *)0x0;
  bHaveGroupName = false;
  groupName = (AString *)0x0;
  bHaveGroupAutoselect = false;
  bGroupAutoselect = false;
  bHaveGroupDefault = false;
  bGroupDefault = false;
  bHaveGroupForced = false;
  bGroupForced = false;
  bHaveGroupURI = false;
  groupURI = (AString *)0x0;
  offset = ((int)colonPos - (int)line->mData) + 1;
  do {
    while( true ) {
      while( true ) {
        do {
          if (line->mSize <= offset) {
            if (((bHaveGroupType != true) || (bHaveGroupID != true)) || (bHaveGroupName != true)) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mIncomplete EXT-X-MEDIA element.\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","parseMedia",0x3ef);
              }
              err = ERROR_MALFORMED;
              goto LAB_0017c064;
            }
            flags = 0;
            if ((bHaveGroupAutoselect != false) && (bGroupAutoselect != false)) {
              flags = 1;
            }
            if ((bHaveGroupDefault != false) && (bGroupDefault != false)) {
              flags = flags | 2;
            }
            if (bHaveGroupForced != false) {
              if (groupType != TYPE_SUBS) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mThe FORCED attribute MUST not be present on anything but SUBS media.\x1b[0m\n"
                         ,_pthread_mutex_destroy,"awplayer","parseMedia",0x401);
                }
                err = ERROR_MALFORMED;
                goto LAB_0017c064;
              }
              if (bGroupForced != false) {
                flags = flags | 4;
              }
            }
            if (bHaveGroupLanguage != false) {
              flags = flags | 8;
            }
            if (bHaveGroupURI != false) {
              flags = flags | 0x10;
            }
            mediaItem = malloc(0x30);
            if (mediaItem == (MediaItem *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,
                       "awplayer","parseMedia",0x417);
              }
              err = err_no_memory;
            }
            else {
              mediaItem->mName = groupName;
              mediaItem->mURI = groupURI;
              mediaItem->mLanguage = groupLanguage;
              mediaItem->mFlags = flags;
              mediaItem->next = (MediaItem *)0x0;
              mediaGroup = (playlist->u).masterPlaylistPrivate.mMediaGroups;
              mediaGroupPre = (MediaGroup *)0x0;
              while ((mediaGroup != (MediaGroup *)0x0 &&
                     (iVar1 = strcmp(mediaGroup->groupID->mData,groupID->mData), iVar1 != 0))) {
                mediaGroupPre = mediaGroup;
                mediaGroup = mediaGroup->next;
              }
              if (mediaGroup == (MediaGroup *)0x0) {
                mediaGroup = malloc(0x28);
                if (mediaGroup == (MediaGroup *)0x0) {
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",
                           _pthread_mutex_destroy,"awplayer","parseMedia",0x42f);
                  }
                  err = err_no_memory;
                  goto LAB_0017c064;
                }
                mediaGroup->groupID = groupID;
                mediaGroup->mType = groupType;
                mediaGroup->mMediaItems = mediaItem;
                mediaGroup->mNumMediaItem = '\x01';
                mediaGroup->mSelectedIndex = -1;
                mediaGroup->next = (MediaGroup *)0x0;
                if (groupIDMeta != (AString *)0x0) {
                  if (groupType == TYPE_AUDIO) {
                    setString(meta,"audio",groupIDMeta);
                  }
                  else if (groupType == TYPE_SUBS) {
                    setString(meta,"subtitles",groupIDMeta);
                  }
                  if (_GLOBAL_LOG_LEVEL < 4) {
                    printf("%s: %s <%s:%u>: save groupType %d, groupID %s to itemMeta !\n",
                           _MD5_Final,"awplayer","parseMedia",0x441,groupType,groupIDMeta->mData);
                  }
                }
                if ((playlist->u).mediaPlaylistPrivate.mDurationUs == 0) {
                  (playlist->u).masterPlaylistPrivate.mMediaGroups = mediaGroup;
                }
                else {
                  mediaGroupPre->next = mediaGroup;
                }
              }
              else {
                if (groupType != mediaGroup->mType) {
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31mERROR_MALFORMED.\x1b[0m\n",
                           _pthread_mutex_destroy,"awplayer","parseMedia",0x451);
                  }
                  err = ERROR_MALFORMED;
                  goto LAB_0017c064;
                }
                for (tmp = mediaGroup->mMediaItems; tmp->next != (MediaItem *)0x0; tmp = tmp->next)
                {
                }
                tmp->next = mediaItem;
                mediaGroup->mNumMediaItem = mediaGroup->mNumMediaItem + '\x01';
              }
              mediaItem->father = mediaGroup;
              if (((playlist->nCompareGroupIDFlag == 0) ||
                  (iVar1 = strcmp("audio",((playlist->u).masterPlaylistPrivate.mMediaGroups)->
                                          groupID->mData), iVar1 != 0)) ||
                 (err = compareAudioGroupID(playlist), err == OK)) {
                return OK;
              }
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mThe audio GroupID of #EXT-X-STREAM-INF and #EXT-X-MEDIA do not match!\x1b[0m\n"
                       ,_pthread_mutex_destroy,"awplayer","parseMedia",0x466);
              }
            }
            goto LAB_0017c064;
          }
          end = M3uFindNextUnquoted(line,',',offset);
          if (end < 0) {
            end = (ssize_t)line->mSize;
          }
          line->mData[end] = '\0';
          attr = trim_char(line->mData + offset);
          offset = (int)end + 1;
          equalPos = strchr(attr,0x3d);
        } while (equalPos == (char *)0x0);
        *equalPos = '\0';
        key = trim_char(attr);
        val = trim_char(equalPos + 1);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: key=%s value=%s\n",_pthread_join,"awplayer","parseMedia",0x344,key
                 ,val);
        }
        iVar1 = strcasecmp("type",key);
        if (iVar1 != 0) break;
        iVar1 = strcasecmp("subtitles",val);
        if (iVar1 == 0) {
          groupType = TYPE_SUBS;
        }
        else {
          iVar1 = strcasecmp("audio",val);
          if (iVar1 == 0) {
            groupType = TYPE_AUDIO;
          }
          else {
            iVar1 = strcasecmp("video",val);
            if (iVar1 != 0) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: Invalid media group type \'%s\'\n",_usleep,"awplayer",
                       "parseMedia",0x356,val);
              }
              goto LAB_0017c064;
            }
            groupType = TYPE_VIDEO;
          }
        }
        bHaveGroupType = true;
      }
      iVar1 = strcasecmp("group-id",key);
      if (iVar1 == 0) break;
      iVar1 = strcasecmp("language",key);
      if (iVar1 == 0) {
        sVar2 = strlen(val);
        len_1 = (cdx_uint32)sVar2;
        if (((len_1 < 2) || (*val != '\"')) || (val[len_1 - 1] != '\"')) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mInvalid quoted string for LANGUAGE: \'%s\'\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","parseMedia",0x380,val);
          }
          err = ERROR_MALFORMED;
          goto LAB_0017c064;
        }
        groupLanguage = creatAString(val,1,len_1 - 2);
        if (groupLanguage != (AString *)0x0) {
          bHaveGroupLanguage = true;
        }
      }
      else {
        iVar1 = strcasecmp("name",key);
        if (iVar1 == 0) {
          sVar2 = strlen(val);
          len_2 = (cdx_uint32)sVar2;
          if (((len_2 < 2) || (*val != '\"')) || (val[len_2 - 1] != '\"')) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mExpected quoted string for NAME, got \'%s\' instead.\x1b[0m\n"
                     ,_pthread_mutex_destroy,"awplayer","parseMedia",0x392,val);
            }
            err = ERROR_MALFORMED;
            goto LAB_0017c064;
          }
          groupName = creatAString(val,1,len_2 - 2);
          if (groupName != (AString *)0x0) {
            bHaveGroupName = true;
          }
        }
        else {
          iVar1 = strcasecmp("autoselect",key);
          if (iVar1 == 0) {
            iVar1 = strcasecmp("YES",val);
            if (iVar1 == 0) {
              bGroupAutoselect = true;
            }
            else {
              iVar1 = strcasecmp("NO",val);
              if (iVar1 != 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mExpected YES or NO for AUTOSELECT attribute, got \'%s\' instead.\x1b[0m\n"
                         ,_pthread_mutex_destroy,"awplayer","parseMedia",0x3a8,val);
                }
                err = ERROR_MALFORMED;
                goto LAB_0017c064;
              }
              bGroupAutoselect = false;
            }
            bHaveGroupAutoselect = true;
          }
          else {
            iVar1 = strcasecmp("default",key);
            if (iVar1 == 0) {
              iVar1 = strcasecmp("YES",val);
              if (iVar1 == 0) {
                bGroupDefault = true;
              }
              else {
                iVar1 = strcasecmp("NO",val);
                if (iVar1 != 0) {
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31mExpected YES or NO for DEFAULT attribute, got \'%s\' instead.\x1b[0m\n"
                           ,_pthread_mutex_destroy,"awplayer","parseMedia",0x3ba,val);
                  }
                  err = ERROR_MALFORMED;
                  goto LAB_0017c064;
                }
                bGroupDefault = false;
              }
              bHaveGroupDefault = true;
            }
            else {
              iVar1 = strcasecmp("forced",key);
              if (iVar1 == 0) {
                iVar1 = strcasecmp("YES",val);
                if (iVar1 == 0) {
                  bGroupForced = true;
                }
                else {
                  iVar1 = strcasecmp("NO",val);
                  if (iVar1 != 0) {
                    if (_GLOBAL_LOG_LEVEL < 7) {
                      printf("%s: %s <%s:%u>: \x1b[40;31mExpected YES or NO for FORCED attribute, got \'%s\' instead.\x1b[0m\n"
                             ,_pthread_mutex_destroy,"awplayer","parseMedia",0x3cc,val);
                    }
                    err = ERROR_MALFORMED;
                    goto LAB_0017c064;
                  }
                  bGroupForced = false;
                }
                bHaveGroupForced = true;
              }
              else {
                iVar1 = strcasecmp("uri",key);
                if (iVar1 == 0) {
                  sVar2 = strlen(val);
                  len_3 = (cdx_uint32)sVar2;
                  if (((len_3 < 2) || (*val != '\"')) || (val[len_3 - 1] != '\"')) {
                    if (_GLOBAL_LOG_LEVEL < 7) {
                      printf("%s: %s <%s:%u>: \x1b[40;31mExpected quoted string for URI, got \'%s\' instead.\x1b[0m\n"
                             ,_pthread_mutex_destroy,"awplayer","parseMedia",0x3da,val);
                    }
                    err = ERROR_MALFORMED;
                    goto LAB_0017c064;
                  }
                  val[len_3 - 1] = '\0';
                  val = val + 1;
                  val = trim_char(val);
                  err = MakeURL((playlist->mBaseURI).mData,val,&groupURI);
                  if (err != OK) {
                    if (_GLOBAL_LOG_LEVEL < 7) {
                      printf("%s: %s <%s:%u>: \x1b[40;31mFailed to make absolute URI from \'%s\'\x1b[0m\n"
                             ,_pthread_mutex_destroy,"awplayer","parseMedia",0x3e3,val);
                    }
                    goto LAB_0017c064;
                  }
                  if (groupURI != (AString *)0x0) {
                    bHaveGroupURI = true;
                  }
                }
              }
            }
          }
        }
      }
    }
    sVar2 = strlen(val);
    len = (cdx_uint32)sVar2;
    if (((len < 2) || (*val != '\"')) || (val[len - 1] != '\"')) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mInvalid string for group-id: \'%s\'\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","parseMedia",0x365,val);
      }
      err = ERROR_MALFORMED;
      goto LAB_0017c064;
    }
    groupID = creatAString(val,1,len - 2);
    if (groupID != (AString *)0x0) {
      bHaveGroupID = true;
    }
    groupIDMeta = creatAString(val,1,len - 2);
  } while (groupIDMeta != (AString *)0x0);
  if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mFailed to creatAString from \'%s\'\x1b[0m\n",
           _pthread_mutex_destroy,"awplayer","parseMedia",0x373,val);
  }
  err = ERROR_MALFORMED;
LAB_0017c064:
  destroyMediaItem(mediaItem);
  destroyAString(groupID);
  destroyAString(groupIDMeta);
  destroyAString(groupLanguage);
  destroyAString(groupName);
  destroyAString(groupURI);
  return err;
}

