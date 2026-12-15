// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: HlsParserInit
// address: 0x177b84
// body: available
// range: 0x177b84-0x178c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t HlsParserInit(CdxParserT *parser)

{
  undefined4 uVar1;
  int32_t iVar2;
  int iVar3;
  int32_t iVar4;
  cdx_int32 cVar5;
  undefined8 uVar6;
  Playlist *playlist_00;
  PlaylistItem *pPVar7;
  char *pcVar8;
  size_t sVar9;
  CdxParserTypeE CVar10;
  AString *pAVar11;
  CdxParserT *parser_local;
  int64_t temp [16];
  AString *mURI;
  AString *groupIDS;
  AString *groupIDA;
  char *tmpUrl;
  ContorlTask parserContorlTask_1;
  CallBack_conflict cb_1;
  ContorlTask parserContorlTask;
  CallBack_conflict cb;
  SelectTrace *selectTrace;
  int32_t foundS;
  int32_t foundA;
  int32_t len;
  int32_t ret;
  int32_t p;
  Playlist *playlist;
  CdxHlsParser *hlsParser;
  int32_t i;
  int32_t m;
  int32_t k;
  int32_t j;
  int32_t i_1;
  int32_t flags;
  PlaylistItem *item;
  
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: HlsParserInit start\n",_MD5_Update,"awplayer","HlsParserInit",0xa4e);
  }
  uVar6 = CdxGetNowUs();
  *(undefined8 *)(parser + 0x13) = uVar6;
  iVar2 = DownloadParseM3u8((CdxHlsParser *)parser);
  if (iVar2 < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mdownloadParseM3u8 fail\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","HlsParserInit",0xa55);
    }
  }
  else {
    playlist_00 = *(Playlist **)(parser + 0xd);
    if (parser[0x11].type == CDX_PARSER_MOV) {
      if (((playlist_00->u).mediaPlaylistPrivate.mIsComplete == false) &&
         (*(int *)&parser[0x3c4].ops == 0)) {
        *(cdx_int32 *)((long)&parser[0x14].ops + 4) =
             (playlist_00->mItems->u).mediaItemAttribute.seqNum;
      }
      else {
        *(cdx_int32 *)((long)&parser[0x14].ops + 4) =
             (playlist_00->mItems->u).mediaItemAttribute.seqNum;
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: timeshift last seq num=%d,[%d, %d]\n",_MD5_Final,"awplayer",
                 "HlsParserInit",0xa62,parser[0x3ce].type,
                 (playlist_00->mItems->u).mediaItemAttribute.seqNum,
                 (playlist_00->u).mediaPlaylistPrivate.lastSeqNum);
        }
        if (((*(int *)&parser[0x3c4].ops != 0) &&
            ((playlist_00->mItems->u).mediaItemAttribute.seqNum < parser[0x3ce].type)) &&
           (parser[0x3ce].type < (playlist_00->u).mediaPlaylistPrivate.lastSeqNum)) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: timeshift last seq num=%d,[%d, %d]\n",_MD5_Final,"awplayer",
                   "HlsParserInit",0xa6b,parser[0x3ce].type,
                   (playlist_00->mItems->u).mediaItemAttribute.seqNum,
                   (playlist_00->u).mediaPlaylistPrivate.lastSeqNum);
          }
          *(CdxParserTypeE *)((long)&parser[0x14].ops + 4) = parser[0x3ce].type + CDX_PARSER_MKV;
        }
      }
      if ((playlist_00->u).mediaPlaylistPrivate.mIsComplete != true) {
        *(undefined8 *)(parser + 0x3cf) = 60000000;
        iVar3 = sem_init((sem_t *)(parser + 0x3c9),0,0);
        if (iVar3 != 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31msem_init failed\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","HlsParserInit",0xa83);
          }
          goto LAB_00178be8;
        }
        iVar3 = sem_init((sem_t *)(parser + 0x3cc),0,0);
        if (iVar3 != 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31msem_init failed\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","HlsParserInit",0xa88);
          }
          goto LAB_00178be8;
        }
        iVar3 = pthread_create((pthread_t *)(parser + 0x3cb),(pthread_attr_t *)0x0,
                               PeriodicTaskThread,parser);
        if (iVar3 != 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mpthread_create failed\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","HlsParserInit",0xa90);
          }
          goto LAB_00178be8;
        }
        *(undefined4 *)&parser[0x3cb].ops = 1;
      }
      while (pPVar7 = findItemBySeqNum(playlist_00,*(int32_t *)((long)&parser[0x14].ops + 4)),
            pPVar7 != (PlaylistItem *)0x0) {
        iVar2 = SetDataSourceForSegment((CdxHlsParser *)parser,pPVar7);
        if (iVar2 == -1) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mSetDataSourceForSegment fail\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","HlsParserInit",0xaa0);
          }
          goto LAB_00178be8;
        }
        if (iVar2 != -2) {
          *(undefined4 *)((long)&parser[0x3c3].ops + 4) =
               *(undefined4 *)((long)&parser[0x14].ops + 4);
          uVar1 = *(undefined4 *)&parser[9].field_0x4;
          parser[0x3c4].type = parser[9].type;
          *(undefined4 *)&parser[0x3c4].field_0x4 = uVar1;
          cb.callback = CallbackProcess;
          parserContorlTask.cmd = 0x109;
          parserContorlTask.param = &cb;
          parserContorlTask.next = (ContorlTask *)0x0;
          flags = 0x40;
          if ((*(char *)(*(long *)(parser + 0xd) + 0x338) != '\x01') ||
             (*(int *)((long)&parser[0x14].ops + 4) < *(int *)(*(long *)(parser + 0xd) + 0x348))) {
            flags = 0x4040;
          }
          *(cdx_int64 *)(parser + 0x15) = (pPVar7->u).mediaItemAttribute.baseTimeUs;
          parser[0x15].ops = (CdxParserOpsS *)pPVar7;
          *(undefined4 *)&parser[0x16].ops = 0;
          cb.pUserData = parser;
          iVar3 = CdxParserPrepare((CdxDataSourceT *)&parser[8].ops,flags,
                                   (pthread_mutex_t *)(parser + 2),
                                   (cdx_bool *)((long)&parser[1].ops + 4),
                                   (CdxParserT **)&parser[0x1d].ops,(CdxStreamT **)(parser + 0x1f),
                                   &parserContorlTask,&parserContorlTask);
          if (iVar3 < 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mCdxParserPrepare fail, hlsParser->childStream[0](%p)\x1b[0m\n"
                     ,_pthread_mutex_destroy,"awplayer","HlsParserInit",0xac4,
                     *(undefined8 *)(parser + 0x1f));
            }
          }
          else {
            GetExtraDataContainer
                      ((CdxHlsParser *)parser,(CdxStreamT *)0x0,(CdxParserT *)parser[0x1d].ops);
LAB_00178a68:
            for (i = 0; i < 3; i = i + 1) {
              if ((&parser[0x1d].ops)[i] != (CdxParserOpsS *)0x0) {
                (&parser[0x20].ops)[i] = (CdxParserOpsS *)0x0;
              }
            }
            cVar5 = SetMediaInfo((CdxHlsParser *)parser);
            if (-1 < cVar5) {
              *(undefined4 *)&parser[1].field_0x4 = 0;
              pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
              parser[1].type = CDX_PARSER_MKV;
              pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
              pthread_cond_signal((pthread_cond_t *)(parser + 5));
              if (_GLOBAL_LOG_LEVEL < 5) {
                printf("%s: %s <%s:%u>: HlsParserInit success\n",_MD5_Update,"awplayer",
                       "HlsParserInit",0xb8d);
              }
              return 0;
            }
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mSetMediaInfo fail\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","HlsParserInit",0xb84);
            }
          }
          goto LAB_00178be8;
        }
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: please check this code, when error happen\n",_usleep,"awplayer",
                 "HlsParserInit",0xaa5);
        }
        *(int *)((long)&parser[0x14].ops + 4) = *(int *)((long)&parser[0x14].ops + 4) + 1;
      }
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mfindItemBySeqNum fail\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","HlsParserInit",0xa9a);
      }
    }
    else {
      CVar10 = playlist_00->mNumItems;
      if (0x10 < (uint)CVar10) {
        CVar10 = CDX_PARSER_FLAC;
      }
      parser[0x17].type = CVar10;
      temp[0] = 0;
      temp[1] = 0;
      temp[2] = 0;
      temp[3] = 0;
      temp[4] = 0;
      temp[5] = 0;
      temp[6] = 0;
      temp[7] = 0;
      temp[8] = 0;
      temp[9] = 0;
      temp[10] = 0;
      temp[0xb] = 0;
      temp[0xc] = 0;
      temp[0xd] = 0;
      temp[0xe] = 0;
      temp[0xf] = 0;
      item = playlist_00->mItems;
      for (i_1 = 0; i_1 < CVar10; i_1 = i_1 + 1) {
        temp[i_1] = (item->u).mediaItemAttribute.durationUs;
        item = item->next;
      }
      for (i_1 = 0; i_1 < CVar10; i_1 = i_1 + 1) {
        k = 0;
        for (j = 1; j < CVar10; j = j + 1) {
          if (temp[k] < temp[j]) {
            k = j;
          }
        }
        (&parser[0x13].type)[i_1] = k;
        temp[k] = 0;
      }
      if (*(int *)&parser[0x3c3].ops == 0) {
        *(CdxParserTypeE *)&parser[0x17].field_0x4 = parser[0x17].type + CDX_PARSER_UNKNOW;
      }
      else if (*(int *)&parser[0x3c3].ops == 1) {
        *(undefined4 *)&parser[0x17].field_0x4 = 0;
      }
      else if (*(int *)&parser[0x3c3].ops == 2) {
        if ((CVar10 / 2 == CVar10 + CDX_PARSER_UNKNOW) && (CDX_PARSER_MKV < CVar10)) {
          iVar3 = CVar10 / 2 + -1;
        }
        else {
          iVar3 = CVar10 / 2;
        }
        *(int *)&parser[0x17].field_0x4 = iVar3;
      }
      m = 0;
      while( true ) {
        pPVar7 = findItemByIndex(playlist_00,(&parser[0x13].type)[*(int *)&parser[0x17].field_0x4]);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: bandwidth = %lld\n",_pthread_join,"awplayer","HlsParserInit",0xaf7
                 ,(pPVar7->u).mediaItemAttribute.durationUs);
        }
        free(*(void **)(parser + 9));
        pcVar8 = strdup(pPVar7->mURI->mData);
        *(char **)(parser + 9) = pcVar8;
        SetDataSourceByExtraDataContainer
                  ((CdxDataSourceT_conflict *)&parser[8].ops,
                   (ExtraDataContainerT *)&parser[0x3c2].ops);
        *(undefined4 *)((long)&parser[0x3c3].ops + 4) = 0xffffffff;
        uVar1 = *(undefined4 *)&parser[9].field_0x4;
        parser[0x3c4].type = parser[9].type;
        *(undefined4 *)&parser[0x3c4].field_0x4 = uVar1;
        cb_1.callback = CallbackProcess;
        parserContorlTask_1.cmd = 0x109;
        parserContorlTask_1.param = &cb_1;
        parserContorlTask_1.next = (ContorlTask *)0x0;
        cb_1.pUserData = parser;
        iVar3 = CdxParserPrepare((CdxDataSourceT *)&parser[8].ops,*(cdx_uint32 *)&parser[1].ops,
                                 (pthread_mutex_t *)(parser + 2),
                                 (cdx_bool *)((long)&parser[1].ops + 4),
                                 (CdxParserT **)&parser[0x1d].ops,(CdxStreamT **)(parser + 0x1f),
                                 &parserContorlTask_1,&parserContorlTask_1);
        if (-1 < iVar3) {
          tmpUrl = (char *)0x0;
          cVar5 = CdxStreamGetMetaData(*(CdxStreamT **)(parser + 0x1f),"uri",&tmpUrl);
          if (cVar5 < 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mget the uri of the stream error!\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","HlsParserInit",0xb27);
            }
            return -1;
          }
          iVar3 = strcmp(tmpUrl,pPVar7->mURI->mData);
          if (iVar3 != 0) {
            free(pPVar7->mURI->mData);
            sVar9 = strlen(tmpUrl);
            pAVar11 = pPVar7->mURI;
            pcVar8 = strdup(tmpUrl);
            pAVar11->mData = pcVar8;
            pPVar7->mURI->mSize = (cdx_uint32)sVar9;
            pPVar7->mURI->mAllocSize = (cdx_uint32)sVar9 + 1;
          }
          *(undefined4 *)&parser[0x17].ops = *(undefined4 *)&parser[0x17].field_0x4;
          groupIDA = (AString *)0x0;
          groupIDS = (AString *)0x0;
          iVar2 = findString(&pPVar7->itemMeta,"audio",&groupIDA);
          iVar4 = findString(&pPVar7->itemMeta,"subtitles",&groupIDS);
          if (iVar2 != 0) {
            *(undefined4 *)&parser[0x19].ops = 0;
            *(AString **)(parser + 0x1a) = groupIDA;
            *(undefined1 *)&parser[0x1a].ops = 0;
            iVar2 = getGroupItemUriFromPlaylist(playlist_00,(SelectTrace *)&parser[0x19].ops,&mURI);
            if ((iVar2 != 0) && (iVar3 = strcmp(mURI->mData,pPVar7->mURI->mData), iVar3 != 0)) {
              free(*(void **)(parser + 9));
              pcVar8 = strdup(mURI->mData);
              *(char **)(parser + 9) = pcVar8;
              parser[9].ops = (CdxParserOpsS *)0x0;
              uVar1 = *(undefined4 *)&parser[9].field_0x4;
              parser[0x3c4].type = parser[9].type;
              *(undefined4 *)&parser[0x3c4].field_0x4 = uVar1;
              iVar3 = CdxParserPrepare((CdxDataSourceT *)&parser[8].ops,0,
                                       (pthread_mutex_t *)(parser + 2),
                                       (cdx_bool *)((long)&parser[1].ops + 4),
                                       (CdxParserT **)(parser + 0x1e),
                                       (CdxStreamT **)&parser[0x1f].ops,&parserContorlTask_1,
                                       &parserContorlTask_1);
              if ((iVar3 < 0) && (_GLOBAL_LOG_LEVEL < 6)) {
                printf("%s: %s <%s:%u>: CreatAudioParser fail\n",_usleep,"awplayer","HlsParserInit",
                       0xb59);
              }
            }
          }
          if (iVar4 != 0) {
            ((SelectTrace *)(parser + 0x1b))->mType = TYPE_SUBS;
            parser[0x1b].ops = (CdxParserOpsS *)groupIDS;
            *(undefined1 *)&parser[0x1c].type = CDX_PARSER_MOV;
            iVar2 = getGroupItemUriFromPlaylist(playlist_00,(SelectTrace *)(parser + 0x1b),&mURI);
            if ((iVar2 != 0) && (iVar3 = strcmp(mURI->mData,pPVar7->mURI->mData), iVar3 != 0)) {
              free(*(void **)(parser + 9));
              pcVar8 = strdup(mURI->mData);
              *(char **)(parser + 9) = pcVar8;
              parser[9].ops = (CdxParserOpsS *)0x0;
              uVar1 = *(undefined4 *)&parser[9].field_0x4;
              parser[0x3c4].type = parser[9].type;
              *(undefined4 *)&parser[0x3c4].field_0x4 = uVar1;
              iVar3 = CdxParserPrepare((CdxDataSourceT *)&parser[8].ops,0,
                                       (pthread_mutex_t *)(parser + 2),
                                       (cdx_bool *)((long)&parser[1].ops + 4),
                                       (CdxParserT **)&parser[0x1e].ops,
                                       (CdxStreamT **)(parser + 0x20),&parserContorlTask_1,
                                       &parserContorlTask_1);
              if ((iVar3 < 0) && (_GLOBAL_LOG_LEVEL < 6)) {
                printf("%s: %s <%s:%u>: CreatSubtitleParser fail\n",_usleep,"awplayer",
                       "HlsParserInit",0xb73);
              }
            }
          }
          goto LAB_00178a68;
        }
        if (*(int *)((long)&parser[1].ops + 4) != 0) goto LAB_00178be8;
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: CreatChildParser fail, retry next\n",_usleep,"awplayer",
                 "HlsParserInit",0xb12);
        }
        m = m + CDX_PARSER_MKV;
        if (m == parser[0x17].type) break;
        *(int *)&parser[0x17].field_0x4 = *(int *)&parser[0x17].field_0x4 + 1;
        if (parser[0x17].type <= *(CdxParserTypeE *)&parser[0x17].field_0x4) {
          *(CdxParserTypeE *)&parser[0x17].field_0x4 =
               *(int *)&parser[0x17].field_0x4 - parser[0x17].type;
        }
      }
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCreatChildParser fail\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","HlsParserInit",0xb16);
      }
    }
  }
LAB_00178be8:
  *(undefined4 *)&parser[1].field_0x4 = 2;
  pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
  parser[1].type = CDX_PARSER_MKV;
  pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
  pthread_cond_signal((pthread_cond_t *)(parser + 5));
  if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mHlsParserInit fail\x1b[0m\n",_pthread_mutex_destroy,
           "awplayer","HlsParserInit",0xb95);
  }
  return -1;
}

