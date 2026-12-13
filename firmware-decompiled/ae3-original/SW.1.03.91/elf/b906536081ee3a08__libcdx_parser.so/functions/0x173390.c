// 功能：功能未能确认；可见对 GetCacheState、findItemByIndex 的调用。
// rea decompile_all
// name: SwitchBandwidth
// address: 0x173390
// body: available
// range: 0x173390-0x173f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t SwitchBandwidth(void *parameter)

{
  int32_t iVar1;
  cdx_int32 cVar2;
  int iVar3;
  PlaylistItem *pPVar4;
  PlaylistItem *pPVar5;
  char *pcVar6;
  size_t sVar7;
  Playlist *playlist_00;
  AString *pAVar8;
  void *parameter_local;
  AString *mURI;
  AString *groupIDS;
  AString *groupIDA;
  ParserCacheStateS cacheState;
  int32_t foundS;
  SelectTrace *selectTrace;
  int32_t foundA;
  Playlist *playlist;
  int32_t len;
  char *tmpUrl;
  PlaylistItem *item2;
  PlaylistItem *item1;
  cdx_int64 bandwidthBps;
  int32_t ret;
  CdxHlsParser *hlsParser;
  PlaylistItem *item;
  int32_t i;
  
  if (*(int *)((long)parameter + 0x110) == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mshould not be here.\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","SwitchBandwidth",0x40a);
    }
    iVar1 = -1;
  }
  else if (*(int *)((long)parameter + 0x170) < 2) {
    iVar1 = 0;
  }
  else {
    i = 0;
    item = (PlaylistItem *)0x0;
    if (*(int *)((long)parameter + 0x3c38) == 2) {
      iVar1 = GetCacheState(parameter,&cacheState);
      if (iVar1 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mGetCacheState fail.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","SwitchBandwidth",0x419);
        }
        return -1;
      }
      while ((i < *(int *)((long)parameter + 0x170) &&
             (item = findItemByIndex(*(Playlist **)((long)parameter + 0xd0),
                                     *(int32_t *)((long)parameter + ((long)i + 0x4c) * 4)),
             ((long)cacheState.nBandwidthKbps * 8000) / 10 < (item->u).mediaItemAttribute.durationUs
             ))) {
        i = i + 1;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: bandwidth = %lld\n",_pthread_join,"awplayer","SwitchBandwidth",
                 0x426,(item->u).mediaItemAttribute.durationUs);
        }
      }
      if (i == *(int *)((long)parameter + 0x170)) {
        i = i + -1;
      }
      for (; 0 < i; i = i + -1) {
        pPVar4 = findItemByIndex(*(Playlist **)((long)parameter + 0xd0),
                                 *(int32_t *)((long)parameter + ((long)i + 0x4c) * 4));
        pPVar5 = findItemByIndex(*(Playlist **)((long)parameter + 0xd0),
                                 *(int32_t *)((long)parameter + ((long)(i + -1) + 0x4c) * 4));
        if (((pPVar4->u).mediaItemAttribute.durationUs != (pPVar5->u).mediaItemAttribute.durationUs)
           && ((i != *(int *)((long)parameter + 0x170) + -1 ||
               (((pPVar4->u).mediaItemAttribute.durationUs * 2) / 5 <=
                (pPVar5->u).mediaItemAttribute.durationUs)))) break;
        item = pPVar5;
      }
    }
    else {
      if (*(int *)((long)parameter + 0x3c38) == 0) {
        i = *(int *)((long)parameter + 0x170) + -1;
      }
      else if (*(int *)((long)parameter + 0x3c38) == 1) {
        i = 0;
      }
      item = findItemByIndex(*(Playlist **)((long)parameter + 0xd0),
                             *(int32_t *)((long)parameter + ((long)i + 0x4c) * 4));
    }
    *(int32_t *)((long)parameter + 0x174) = i;
    if (*(int *)((long)parameter + 0x174) != *(int *)((long)parameter + 0x178)) {
      cVar2 = CdxParserControl(*(CdxParserT **)((long)parameter + 0x1d8),0xd,item->mURI->mData);
      if (cVar2 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mCDX_PSR_CMD_UPDATE_PARSER fail.\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","SwitchBandwidth",0x456);
        }
        return -1;
      }
      pcVar6 = *(char **)(*(long *)((long)parameter + 0x1d8) + 0xb8);
      iVar3 = strcmp(pcVar6,item->mURI->mData);
      if (iVar3 != 0) {
        free(item->mURI->mData);
        sVar7 = strlen(pcVar6);
        pAVar8 = item->mURI;
        pcVar6 = strdup(pcVar6);
        pAVar8->mData = pcVar6;
        item->mURI->mSize = (cdx_uint32)sVar7;
        item->mURI->mAllocSize = (cdx_uint32)sVar7 + 1;
      }
      playlist_00 = *(Playlist **)((long)parameter + 0xd0);
      groupIDA = (AString *)0x0;
      groupIDS = (AString *)0x0;
      iVar1 = findString(&item->itemMeta,"audio",&groupIDA);
      if (iVar1 == 0) {
        if (*(long *)((long)parameter + 0x1e0) != 0) {
          cVar2 = CdxParserClose(*(CdxParserT **)((long)parameter + 0x1e0));
          if (cVar2 < 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mCdxParserClose fail\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","SwitchBandwidth",0x4b1);
            }
            return -1;
          }
          *(undefined8 *)((long)parameter + 0x1e0) = 0;
        }
      }
      else {
        ((SelectTrace *)((long)parameter + 0x198))->mType = TYPE_AUDIO;
        *(AString **)((long)parameter + 0x1a0) = groupIDA;
        *(undefined1 *)((long)parameter + 0x1a8) = 0;
        iVar1 = getGroupItemUriFromPlaylist
                          (playlist_00,(SelectTrace *)((long)parameter + 0x198),&mURI);
        if (iVar1 == 0) {
          if (*(long *)((long)parameter + 0x1e0) != 0) {
            cVar2 = CdxParserClose(*(CdxParserT **)((long)parameter + 0x1e0));
            if (cVar2 < 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mCdxParserClose fail\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","SwitchBandwidth",0x4a3);
              }
              return -1;
            }
            *(undefined8 *)((long)parameter + 0x1e0) = 0;
          }
        }
        else {
          iVar3 = strcmp(mURI->mData,item->mURI->mData);
          if (iVar3 == 0) {
            if (*(long *)((long)parameter + 0x1e0) != 0) {
              cVar2 = CdxParserClose(*(CdxParserT **)((long)parameter + 0x1e0));
              if (cVar2 < 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mCdxParserClose fail\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","SwitchBandwidth",0x495);
                }
                return -1;
              }
              *(undefined8 *)((long)parameter + 0x1e0) = 0;
            }
          }
          else if (*(long *)((long)parameter + 0x1e0) == 0) {
            free(*(void **)((long)parameter + 0x90));
            pcVar6 = strdup(mURI->mData);
            *(char **)((long)parameter + 0x90) = pcVar6;
            *(undefined8 *)((long)parameter + 0x98) = 0;
            iVar3 = CdxParserPrepare((CdxDataSourceT *)((long)parameter + 0x88),0,
                                     (pthread_mutex_t *)((long)parameter + 0x20),
                                     (cdx_bool *)((long)parameter + 0x1c),
                                     (CdxParserT **)((long)parameter + 0x1e0),
                                     (CdxStreamT **)((long)parameter + 0x1f8),(ContorlTask *)0x0,
                                     (ContorlTask *)0x0);
            if (iVar3 < 0) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: CreatAudioParser fail\n",_usleep,"awplayer",
                       "SwitchBandwidth",0x489);
              }
              return -1;
            }
          }
          else {
            cVar2 = CdxParserControl(*(CdxParserT **)((long)parameter + 0x1e0),0xd,mURI->mData);
            if (cVar2 < 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mCDX_PSR_CMD_UPDATE_PARSER fail.\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","SwitchBandwidth",0x47a);
              }
              return -1;
            }
          }
        }
      }
      iVar1 = findString(&item->itemMeta,"subtitles",&groupIDS);
      if (iVar1 == 0) {
        if (*(long *)((long)parameter + 0x1e8) != 0) {
          cVar2 = CdxParserClose(*(CdxParserT **)((long)parameter + 0x1e8));
          if (cVar2 < 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mCdxParserClose fail\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","SwitchBandwidth",0x501);
            }
            return -1;
          }
          *(undefined8 *)((long)parameter + 0x1e8) = 0;
        }
      }
      else {
        ((SelectTrace *)((long)parameter + 0x1b0))->mType = TYPE_SUBS;
        *(AString **)((long)parameter + 0x1b8) = groupIDS;
        *(undefined1 *)((long)parameter + 0x1c0) = 0;
        iVar1 = getGroupItemUriFromPlaylist
                          (playlist_00,(SelectTrace *)((long)parameter + 0x1b0),&mURI);
        if (iVar1 == 0) {
          if (*(long *)((long)parameter + 0x1e8) != 0) {
            cVar2 = CdxParserClose(*(CdxParserT **)((long)parameter + 0x1e8));
            if (cVar2 < 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mCdxParserClose fail\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","SwitchBandwidth",0x4f3);
              }
              return -1;
            }
            *(undefined8 *)((long)parameter + 0x1e8) = 0;
          }
        }
        else {
          iVar3 = strcmp(mURI->mData,item->mURI->mData);
          if (iVar3 == 0) {
            if (*(long *)((long)parameter + 0x1e8) != 0) {
              cVar2 = CdxParserClose(*(CdxParserT **)((long)parameter + 0x1e8));
              if (cVar2 < 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mCdxParserClose fail\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","SwitchBandwidth",0x4e5);
                }
                return -1;
              }
              *(undefined8 *)((long)parameter + 0x1e8) = 0;
            }
          }
          else if (*(long *)((long)parameter + 0x1e8) == 0) {
            free(*(void **)((long)parameter + 0x90));
            pcVar6 = strdup(mURI->mData);
            *(char **)((long)parameter + 0x90) = pcVar6;
            *(undefined8 *)((long)parameter + 0x98) = 0;
            iVar3 = CdxParserPrepare((CdxDataSourceT *)((long)parameter + 0x88),0,
                                     (pthread_mutex_t *)((long)parameter + 0x20),
                                     (cdx_bool *)((long)parameter + 0x1c),
                                     (CdxParserT **)((long)parameter + 0x1e8),
                                     (CdxStreamT **)((long)parameter + 0x200),(ContorlTask *)0x0,
                                     (ContorlTask *)0x0);
            if (iVar3 < 0) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: CreatAudioParser fail\n",_usleep,"awplayer",
                       "SwitchBandwidth",0x4d9);
              }
              return -1;
            }
          }
          else {
            cVar2 = CdxParserControl(*(CdxParserT **)((long)parameter + 0x1e8),0xd,mURI->mData);
            if (cVar2 < 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mCDX_PSR_CMD_UPDATE_PARSER fail.\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","SwitchBandwidth",0x4cb);
              }
              return -1;
            }
          }
        }
      }
      *(undefined4 *)((long)parameter + 0x178) = *(undefined4 *)((long)parameter + 0x174);
    }
    iVar1 = 0;
  }
  return iVar1;
}

