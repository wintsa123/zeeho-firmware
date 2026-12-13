// 功能：功能未能确认；可见对 FreeExtraDataOfDataSource、clock_gettime 的调用。
// rea decompile_all
// name: SetDataSourceForSegment
// address: 0x170db0
// body: available
// range: 0x170db0-0x171cab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t SetDataSourceForSegment(CdxHlsParser *hlsParser,PlaylistItem *item)

{
  int iVar1;
  int32_t iVar2;
  cdx_bool cVar3;
  int *piVar4;
  char *param5;
  ushort **ppuVar5;
  char *pcVar6;
  cdx_char *pcVar7;
  CdxHttpHeaderFieldT *pCVar8;
  long lVar9;
  size_t sVar10;
  PlaylistItem *item_local;
  CdxHlsParser *hlsParser_local;
  CdxDataSourceT_conflict dataSource;
  CdxStreamT *stream;
  AString *cipherIv;
  AString *cipherUri;
  AString *cipherMethod;
  timespec t;
  cdx_int64 rangeLength;
  cdx_int64 rangeOffset;
  char *val_1;
  int32_t size_2;
  CdxHttpHeaderFieldT *pHttpHeader;
  char *val_2;
  int32_t size_3;
  char *val;
  int32_t size_1;
  CdxHttpHeaderFieldsT *hdr_1;
  CdxHttpHeaderFieldsT *hdr;
  int32_t size;
  uint8_t nb2;
  uint8_t nb1;
  char c_2;
  char c_1;
  PlaylistItem *cipherReference;
  Playlist *playlist;
  cdx_int32 i_2;
  int32_t i_1;
  int32_t i;
  int32_t ret;
  int32_t num;
  int32_t haveRange;
  int32_t cipher;
  
  FreeExtraDataOfDataSource(&hlsParser->cdxDataSource);
  cipher = 0;
  haveRange = 0;
  num = 0;
  ret = 0;
  t.tv_sec = 0;
  t.tv_nsec = 0;
  clock_gettime(0,(timespec *)&t);
  t.tv_sec = t.tv_sec + 1;
  iVar1 = pthread_rwlock_timedrdlock((pthread_rwlock_t *)&hlsParser->rwlockPlaylist,(timespec *)&t);
  pcVar6 = _MD5_Final;
  if ((iVar1 != 0) && (_GLOBAL_LOG_LEVEL < 4)) {
    piVar4 = __errno_location();
    param5 = strerror(*piVar4);
    printf("%s: %s <%s:%u>: pthread_rwlock_timedrdlock error: %s\n",pcVar6,"awplayer",
           "SetDataSourceForSegment",0x13f,param5);
  }
  playlist = hlsParser->mPlaylist;
  if ((playlist->u).mediaPlaylistPrivate.hasEncrypte != false) {
    cipherReference = (item->u).mediaItemAttribute.cipherReference;
    if (cipherReference == (PlaylistItem *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: cipherReference == NULL\n",_usleep,"awplayer",
               "SetDataSourceForSegment",0x146);
      }
      ret = -2;
      goto LAB_00171c90;
    }
    if (cipherReference != (hlsParser->u).media.cipherReference) {
      iVar2 = findString(&cipherReference->itemMeta,"cipher-method",&cipherMethod);
      if (iVar2 == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mfailed to fetch cipher-method\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","SetDataSourceForSegment",0x151);
        }
        ret = -1;
        goto LAB_00171c90;
      }
      iVar1 = strcasecmp(cipherMethod->mData,"AES-128");
      if (iVar1 != 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mcipher-method:(%s), is not supported.\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","SetDataSourceForSegment",0x1a2,
                 cipherMethod->mData);
        }
        ret = -1;
        goto LAB_00171c90;
      }
      iVar2 = findString(&cipherReference->itemMeta,"cipher-uri",&cipherUri);
      if (iVar2 == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mfailed to fetch key uri \x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","SetDataSourceForSegment",0x159);
        }
        ret = -1;
        goto LAB_00171c90;
      }
      memset(&dataSource,0,0x30);
      dataSource.uri = (cdx_char *)cipherUri->mData;
      stream = (CdxStreamT *)0x0;
      ret = CdxStreamOpen_Retry(&dataSource,&hlsParser->statusLock,&hlsParser->forceStop,&stream,
                                (ContorlTask *)0x0,hlsParser->streamOpenTimeout);
      if (ret < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamOpen fail\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","SetDataSourceForSegment",0x167);
        }
        if (stream != (CdxStreamT *)0x0) {
          CdxStreamClose(stream);
        }
      }
      else {
        ret = CdxStreamRead(stream,&hlsParser->aesCipherInf,0x10);
        if (ret == 0x10) {
          cVar3 = CdxStreamEos(stream);
          if ((cVar3 == 0) && (_GLOBAL_LOG_LEVEL < 6)) {
            printf("%s: %s <%s:%u>: should not be here.\n",_usleep,"awplayer",
                   "SetDataSourceForSegment",0x178);
          }
          CdxStreamClose(stream);
          iVar2 = findString(&cipherReference->itemMeta,"cipher-iv",&cipherIv);
          if (iVar2 == 0) {
            memset((hlsParser->aesCipherInf).iv,0,0x10);
            (hlsParser->aesCipherInf).iv[0xf] = (cdx_uint8)(hlsParser->u).media.curSeqNum;
            (hlsParser->aesCipherInf).iv[0xe] =
                 (cdx_uint8)((uint)(hlsParser->u).media.curSeqNum >> 8);
            (hlsParser->aesCipherInf).iv[0xd] =
                 (cdx_uint8)((uint)(hlsParser->u).media.curSeqNum >> 0x10);
            (hlsParser->aesCipherInf).iv[0xc] =
                 (cdx_uint8)((uint)(hlsParser->u).media.curSeqNum >> 0x18);
          }
          else {
            hlsParser->ivIsAppointed = 1;
            iVar2 = startsWith(cipherIv->mData,"0x");
            if (((iVar2 == 0) && (iVar2 = startsWith(cipherIv->mData,"0X"), iVar2 == 0)) ||
               (cipherIv->mSize != 0x22)) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mmalformed cipher IV (%s)\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","SetDataSourceForSegment",0x181,
                       cipherIv->mData);
              }
              goto LAB_0017151c;
            }
            memset((hlsParser->aesCipherInf).iv,0,0x10);
            for (i = 0; i < 0x10; i = i + 1) {
              iVar1 = tolower((uint)(byte)cipherIv->mData[(i + 1) * 2]);
              c_1 = (char)iVar1;
              iVar1 = tolower((uint)(byte)cipherIv->mData[i * 2 + 3]);
              c_2 = (char)iVar1;
              ppuVar5 = __ctype_b_loc();
              if ((((*ppuVar5)[(byte)c_1] & 0x1000) == 0) ||
                 (ppuVar5 = __ctype_b_loc(), ((*ppuVar5)[(byte)c_2] & 0x1000) == 0)) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mmalformed cipher IV (%s)\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","SetDataSourceForSegment",0x18d,
                         cipherIv->mData);
                }
                goto LAB_0017151c;
              }
              ppuVar5 = __ctype_b_loc();
              if (((*ppuVar5)[(byte)c_1] & 0x800) == 0) {
                nb1 = c_1 + 0xa9;
              }
              else {
                nb1 = c_1 - 0x30;
              }
              ppuVar5 = __ctype_b_loc();
              if (((*ppuVar5)[(byte)c_2] & 0x800) == 0) {
                nb2 = c_2 + 0xa9;
              }
              else {
                nb2 = c_2 - 0x30;
              }
              (hlsParser->aesCipherInf).iv[i] = nb1 << 4 | nb2;
            }
          }
          (hlsParser->u).media.cipherReference = cipherReference;
          goto LAB_00171620;
        }
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamRead fail\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","SetDataSourceForSegment",0x170);
        }
        if (stream != (CdxStreamT *)0x0) {
          CdxStreamClose(stream);
        }
      }
LAB_0017151c:
      ret = -1;
      goto LAB_00171c90;
    }
    if (hlsParser->ivIsAppointed == 0) {
      memset((hlsParser->aesCipherInf).iv,0,0x10);
      (hlsParser->aesCipherInf).iv[0xf] = (cdx_uint8)(hlsParser->u).media.curSeqNum;
      (hlsParser->aesCipherInf).iv[0xe] = (cdx_uint8)((uint)(hlsParser->u).media.curSeqNum >> 8);
      (hlsParser->aesCipherInf).iv[0xd] = (cdx_uint8)((uint)(hlsParser->u).media.curSeqNum >> 0x10);
      (hlsParser->aesCipherInf).iv[0xc] = (cdx_uint8)((uint)(hlsParser->u).media.curSeqNum >> 0x18);
    }
LAB_00171620:
    if (hlsParser->aesUri != (char *)0x0) {
      free(hlsParser->aesUri);
    }
    size = item->mURI->mSize + 7;
    pcVar6 = malloc((long)size);
    hlsParser->aesUri = pcVar6;
    if (hlsParser->aesUri == (char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc fail\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
               "SetDataSourceForSegment",0x1bc);
      }
      ret = -1;
      goto LAB_00171c90;
    }
    sprintf(hlsParser->aesUri,"aes://%s",item->mURI->mData);
    free((hlsParser->cdxDataSource).uri);
    pcVar7 = (cdx_char *)strdup(hlsParser->aesUri);
    (hlsParser->cdxDataSource).uri = pcVar7;
    (hlsParser->cdxDataSource).extraData = &hlsParser->aesCipherInf;
    (hlsParser->cdxDataSource).extraDataType = EXTRA_DATA_AES;
    cipher = 1;
  }
  iVar2 = findInt64(&item->itemMeta,"range-offset",&rangeOffset);
  if ((iVar2 != 0) && (iVar2 = findInt64(&item->itemMeta,"range-length",&rangeLength), iVar2 != 0))
  {
    haveRange = 1;
  }
  if (((hlsParser->extraDataContainer).extraData != (void *)0x0) &&
     ((hlsParser->extraDataContainer).extraDataType == EXTRA_DATA_HTTP_HEADER)) {
    num = *(int32_t *)(hlsParser->extraDataContainer).extraData;
    hdr = (hlsParser->extraDataContainer).extraData;
    for (i_1 = 0; i_1 < hdr->num; i_1 = i_1 + 1) {
      iVar1 = strcasecmp(hdr->pHttpHeader[i_1].key,"EagleEye-TraceId");
      if (iVar1 == 0) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: have XXX yet.\n",_MD5_Final,"awplayer","SetDataSourceForSegment",
                 0x1db);
        }
        num = num + -1;
      }
    }
  }
  num = num + haveRange;
  if (hlsParser->mYunOSUUID[0] != '\0') {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: have XXX\n",_MD5_Final,"awplayer","SetDataSourceForSegment",0x1e3);
    }
    num = num + 1;
  }
  if (num != 0) {
    hdr_1 = malloc(0x10);
    hdr_1->num = num;
    pCVar8 = malloc((long)hdr_1->num << 4);
    hdr_1->pHttpHeader = pCVar8;
    i_2 = 0;
    if (haveRange != 0) {
      size_1 = 200;
      val = malloc(200);
      snprintf(val,(long)size_1,"bytes=%lld-%lld",rangeOffset,rangeOffset + rangeLength + -1);
      pCVar8 = hdr_1->pHttpHeader;
      lVar9 = (long)i_2;
      pcVar6 = strdup("Range");
      pCVar8[lVar9].key = pcVar6;
      hdr_1->pHttpHeader[i_2].val = val;
      i_2 = i_2 + 1;
    }
    if ((hlsParser->extraDataContainer).extraData == (void *)0x0) {
      size_3 = 200;
      pCVar8 = hdr_1->pHttpHeader;
      lVar9 = (long)i_2;
      pcVar6 = strdup("EagleEye-TraceId");
      pCVar8[lVar9].key = pcVar6;
      val_2 = malloc((long)size_3);
      sVar10 = (size_t)size_3;
      lVar9 = CdxGetNowUs();
      snprintf(val_2,sVar10,"%s%lld%d",hlsParser->mYunOSUUID,lVar9 / 1000,
               hlsParser->curDownloadObject + 1000);
      hdr_1->pHttpHeader[i_2].val = val_2;
      i_2 = i_2 + 1;
    }
    else {
      pHttpHeader = *(CdxHttpHeaderFieldT **)((long)(hlsParser->extraDataContainer).extraData + 8);
      for (; i_2 < hdr_1->num; i_2 = i_2 + 1) {
        pCVar8 = hdr_1->pHttpHeader;
        lVar9 = (long)i_2;
        pcVar6 = strdup(pHttpHeader[i_2].key);
        pCVar8[lVar9].key = pcVar6;
        iVar1 = strcasecmp(hdr_1->pHttpHeader[i_2].key,"EagleEye-TraceId");
        if (iVar1 == 0) {
          size_2 = 200;
          val_1 = malloc(200);
          sVar10 = (size_t)size_2;
          lVar9 = CdxGetNowUs();
          snprintf(val_1,sVar10,"%s%13lld%4d",hlsParser->mYunOSUUID,lVar9 / 1000,
                   hlsParser->curDownloadObject + 1000);
          hdr_1->pHttpHeader[i_2].val = val_1;
        }
        else {
          pCVar8 = hdr_1->pHttpHeader;
          lVar9 = (long)i_2;
          pcVar6 = strdup(pHttpHeader[i_2].val);
          pCVar8[lVar9].val = pcVar6;
        }
      }
    }
    if (cipher == 0) {
      (hlsParser->cdxDataSource).extraData = hdr_1;
      (hlsParser->cdxDataSource).extraDataType = EXTRA_DATA_HTTP_HEADER;
    }
    else {
      (hlsParser->aesCipherInf).extraData = hdr_1;
      (hlsParser->aesCipherInf).extraDataType = EXTRA_DATA_HTTP_HEADER;
    }
  }
  if (cipher == 0) {
    free((hlsParser->cdxDataSource).uri);
    pcVar7 = (cdx_char *)strdup(item->mURI->mData);
    (hlsParser->cdxDataSource).uri = pcVar7;
  }
  ret = 0;
LAB_00171c90:
  pthread_rwlock_unlock((pthread_rwlock_t *)&hlsParser->rwlockPlaylist);
  return ret;
}

