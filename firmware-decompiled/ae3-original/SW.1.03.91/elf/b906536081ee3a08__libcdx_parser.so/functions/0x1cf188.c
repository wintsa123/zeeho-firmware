// 功能：功能未能确认；可见对 calloc、strlen 的调用。
// rea decompile_all
// name: PlsParse
// address: 0x1cf188
// body: available
// range: 0x1cf188-0x1cfee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int PlsParse(char *data,cdx_uint32 size,PlaylistT **P,char *baseURI)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  ushort **ppuVar4;
  char *baseURI_local;
  PlaylistT **P_local;
  cdx_uint32 size_local;
  char *data_local;
  int iNewItem;
  PlsItemT *item_1;
  PlsItemT *item;
  char *lineValue;
  char *lineKey;
  int baseLen;
  PlaylistT *playList;
  PlsItemT *item2_1;
  PlsItemT *item2;
  cdx_uint32 offsetData;
  cdx_uint32 offsetLF;
  cdx_int64 iDuration;
  char *title;
  char *pOriUrl;
  char *pUrl;
  int iItem;
  char *line;
  int err;
  int seqNum;
  cdx_uint32 offset;
  
  offset = 0;
  seqNum = 0;
  err = 0;
  line = (char *)0x0;
  iItem = -1;
  pUrl = (char *)0x0;
  pOriUrl = (char *)0x0;
  title = (char *)0x0;
  iDuration = -1;
  playList = calloc(1,0x20);
  if (playList == (PlaylistT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "PlsParse",0x11a);
    }
    return -1;
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: baseURI=%s\n",_pthread_join,"awplayer","PlsParse",0x11e,baseURI);
  }
  sVar2 = strlen(baseURI);
  baseLen = (int)sVar2;
  pcVar3 = calloc(1,(long)(baseLen + 1));
  playList->mBaseURI = pcVar3;
  if (playList->mBaseURI == (char *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "PlsParse",0x123);
    }
    err = -1;
    goto LAB_001cfeb8;
  }
  memcpy(playList->mBaseURI,baseURI,(long)(baseLen + 1));
  while (offset < size) {
    while ((offset < size &&
           (ppuVar4 = __ctype_b_loc(), ((*ppuVar4)[(byte)data[offset]] & 0x2000) != 0))) {
      offset = offset + 1;
    }
    if (size <= offset) break;
    for (offsetLF = offset; (offsetLF < size && (data[offsetLF] != '\n')); offsetLF = offsetLF + 1)
    {
    }
    offsetData = offsetLF;
    while (ppuVar4 = __ctype_b_loc(), ((*ppuVar4)[(byte)data[offsetData - 1]] & 0x2000) != 0) {
      offsetData = offsetData - 1;
    }
    if (offsetData == offset) {
      offset = offsetLF + 1;
    }
    else {
      line = malloc((ulong)((offsetData - offset) + 1));
      if (line == (char *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","PlsParse",0x14b);
        }
        err = -1;
        goto LAB_001cfeb8;
      }
      memcpy(line,data + offset,(ulong)(offsetData - offset));
      line[offsetData - offset] = '\0';
      if (_GLOBAL_LOG_LEVEL < 5) {
        printf("%s: %s <%s:%u>: %s\n",_MD5_Update,"awplayer","PlsParse",0x151,line);
      }
      iVar1 = strncasecmp(line,"[playlist]",10);
      if ((iVar1 == 0) || (iVar1 = strncasecmp(line,"[Reference]",0xb), iVar1 == 0)) {
        free(line);
        line = (char *)0x0;
        offset = offsetLF + 1;
      }
      else {
        lineKey = line;
        lineValue = strchr(line,0x3d);
        if (lineValue == (char *)0x0) {
          free(line);
          line = (char *)0x0;
          offset = offsetLF + 1;
        }
        else {
          *lineValue = '\0';
          lineValue = lineValue + 1;
          iVar1 = strcasecmp(lineKey,"version");
          if (iVar1 == 0) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: pls file version: %s\n",_pthread_join,"awplayer","PlsParse",
                     0x16f,lineKey);
            }
            free(line);
            line = (char *)0x0;
            offset = offsetLF + 1;
          }
          else {
            iVar1 = strcasecmp(lineKey,"numberofentries");
            pcVar3 = _pthread_join;
            if (iVar1 == 0) {
              if (_GLOBAL_LOG_LEVEL < 3) {
                iVar1 = atoi(lineValue);
                printf("%s: %s <%s:%u>: pls should have %d entries\n",pcVar3,"awplayer","PlsParse",
                       0x177,iVar1);
              }
              free(line);
              line = (char *)0x0;
              offset = offsetLF + 1;
            }
            else {
              iVar1 = sscanf(lineKey,"%*[^0-9]%d",&iNewItem);
              if (iVar1 == 1) {
                if (iItem == -1) {
                  iItem = iNewItem;
                }
                else if (iItem != iNewItem) {
                  if (pUrl == (char *)0x0) {
                    if (_GLOBAL_LOG_LEVEL < 6) {
                      printf("%s: %s <%s:%u>: no file= part found for item %d\n",_usleep,"awplayer",
                             "PlsParse",0x1c0,iItem);
                    }
                  }
                  else {
                    item = calloc(1,0x30);
                    if (item == (PlsItemT *)0x0) {
                      if (_GLOBAL_LOG_LEVEL < 7) {
                        printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",
                               _pthread_mutex_destroy,"awplayer","PlsParse",0x193);
                      }
                      err = -1;
                      goto LAB_001cfeb8;
                    }
                    pcVar3 = strdup(pUrl);
                    item->mURI = pcVar3;
                    if (item->mURI == (char *)0x0) {
                      if (_GLOBAL_LOG_LEVEL < 7) {
                        printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",
                               _pthread_mutex_destroy,"awplayer","PlsParse",0x19b);
                      }
                      err = -1;
                      goto LAB_001cfeb8;
                    }
                    if (title != (char *)0x0) {
                      pcVar3 = strdup(title);
                      item->pTitle = pcVar3;
                      if (item->pTitle == (char *)0x0) {
                        if (_GLOBAL_LOG_LEVEL < 7) {
                          printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",
                                 _pthread_mutex_destroy,"awplayer","PlsParse",0x1a4);
                        }
                        err = -1;
                        goto LAB_001cfeb8;
                      }
                    }
                    free(pOriUrl);
                    pUrl = (char *)0x0;
                    pOriUrl = (char *)0x0;
                    item->durationUs = iDuration;
                    item->seqNum = seqNum;
                    playList->lastSeqNum = seqNum;
                    if (playList->mItems == (PlsItemT *)0x0) {
                      playList->mItems = item;
                    }
                    else {
                      for (item2 = playList->mItems; item2->next != (PlsItemS *)0x0;
                          item2 = item2->next) {
                      }
                      item2->next = item;
                    }
                    playList->mNumItems = playList->mNumItems + 1;
                    seqNum = seqNum + 1;
                  }
                  free(title);
                  title = (char *)0x0;
                  iDuration = -1;
                  iItem = iNewItem;
                }
                iVar1 = strncasecmp(lineKey,"file",4);
                if ((iVar1 == 0) || (iVar1 = strncasecmp(lineKey,"Ref",3), iVar1 == 0)) {
                  free(pOriUrl);
                  pOriUrl = plsMakeURL(playList->mBaseURI,lineValue);
                  pUrl = pOriUrl;
                  iVar1 = strncasecmp(lineKey,"Ref",3);
                  if ((iVar1 == 0) && (iVar1 = strncasecmp(pUrl,"http://",7), iVar1 == 0)) {
                    memcpy(pUrl,&DAT_001f8648,4);
                  }
                }
                else {
                  iVar1 = strncasecmp(lineKey,"title",5);
                  if (iVar1 == 0) {
                    free(title);
                    title = strdup(lineValue);
                  }
                  else {
                    iVar1 = strncasecmp(lineKey,"length",6);
                    if (iVar1 == 0) {
                      iDuration = atoll(lineValue);
                      if (iDuration != -1) {
                        iDuration = iDuration * 1000000;
                      }
                    }
                    else if (_GLOBAL_LOG_LEVEL < 6) {
                      printf("%s: %s <%s:%u>: unknown key found in pls file: %s\n",_usleep,
                             "awplayer","PlsParse",0x1e3,lineKey);
                    }
                  }
                }
                free(line);
                line = (char *)0x0;
                offset = offsetLF + 1;
              }
              else {
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: couldn\'t find number of items\n",_pthread_join,"awplayer"
                         ,"PlsParse",0x182);
                }
                free(line);
                line = (char *)0x0;
                offset = offsetLF + 1;
              }
            }
          }
        }
      }
    }
  }
  if (pUrl == (char *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: no file= part found for item %d\n",_usleep,"awplayer","PlsParse",0x21d
             ,iItem);
    }
  }
  else {
    item_1 = calloc(1,0x30);
    if (item_1 == (PlsItemT *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,"awplayer"
               ,"PlsParse",0x1f0);
      }
      err = -1;
      goto LAB_001cfeb8;
    }
    pcVar3 = strdup(pUrl);
    item_1->mURI = pcVar3;
    if (item_1->mURI == (char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,"awplayer"
               ,"PlsParse",0x1f8);
      }
      err = -1;
      goto LAB_001cfeb8;
    }
    if (title != (char *)0x0) {
      pcVar3 = strdup(title);
      item_1->pTitle = pcVar3;
      if (item_1->pTitle == (char *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31merr_no_memory\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","PlsParse",0x201);
        }
        err = -1;
        goto LAB_001cfeb8;
      }
    }
    free(pOriUrl);
    pUrl = (char *)0x0;
    pOriUrl = (char *)0x0;
    item_1->durationUs = iDuration;
    item_1->seqNum = seqNum;
    playList->lastSeqNum = seqNum;
    if (playList->mItems == (PlsItemT *)0x0) {
      playList->mItems = item_1;
    }
    else {
      for (item2_1 = playList->mItems; item2_1->next != (PlsItemS *)0x0; item2_1 = item2_1->next) {
      }
      item2_1->next = item_1;
    }
    playList->mNumItems = playList->mNumItems + 1;
    seqNum = seqNum + 1;
  }
  free(title);
  title = (char *)0x0;
  if (playList->mNumItems != 0) {
    *P = playList;
    return 0;
  }
  if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mplayList->mNumItems <= 0\x1b[0m\n",_pthread_mutex_destroy,
           "awplayer","PlsParse",0x224);
  }
LAB_001cfeb8:
  if (line != (char *)0x0) {
    free(line);
  }
  destroyPlsList(playList);
  return err;
}

