// 功能：功能未能确认；可见对 GetNextChunk、strncmp 的调用。
// rea decompile_all
// name: GetNextStreamInfo
// address: 0x146834
// body: available
// range: 0x146834-0x1471fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

AviStreamInfoT * GetNextStreamInfo(AviFileInT *s)

{
  AviChunkT *pAVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  cdx_uint32 cVar4;
  uint uVar5;
  cdx_int16 cVar6;
  int iVar7;
  CdxStreamT *stream;
  cdx_int64 cVar8;
  AviStreamInfoT *__s;
  int *piVar9;
  AviChunkT *pAVar10;
  cdx_char *pcVar11;
  AviSuperIndexChunkT *pAVar12;
  AviSuperIndexEntryT *pAVar13;
  AviFileInT *s_local;
  BITMAPINFOHEADER *bmpInfoHdr;
  AVIStreamHeaderT *streamHeader;
  AviStreamInfoT *streamInfo;
  cdx_int32 listEnd;
  cdx_int32 ret;
  CdxStreamT *pf;
  AviChunkT *chunk;
  cdx_uint32 i;
  cdx_uint32 off;
  cdx_int64 fpOffset;
  
  stream = s->fp;
  pAVar1 = &s->dataChunk;
  do {
    cVar6 = GetNextChunk(s->fp,&s->dataChunk);
    if (cVar6 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mGetNextChunk failed.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","GetNextStreamInfo",0x169);
      }
      return (AviStreamInfoT *)0x0;
    }
  } while ((pAVar1->fcc != 0x5453494c) ||
          (iVar7 = strncmp((char *)(s->dataChunk).buffer,"strl",4), iVar7 != 0));
  cVar8 = CdxStreamTell(stream);
  cVar4 = (s->dataChunk).length;
  __s = malloc(0x38);
  memset(__s,0,0x38);
  __s->streamType = 'u';
  __s->mediaType = 'u';
  __s->isODML = 0;
  while( true ) {
    fpOffset = CdxStreamTell(stream);
    if ((int)((int)cVar8 + cVar4 + -5) <= fpOffset) {
      return __s;
    }
    if ((fpOffset & 1U) != 0) {
      fpOffset = fpOffset + 1;
      CdxStreamSeek(stream,1,1);
    }
    cVar6 = GetNextChunk(s->fp,&s->dataChunk);
    if (cVar6 < 0) break;
    uVar5 = pAVar1->fcc;
    if (uVar5 == 0x68727473) {
      pAVar10 = malloc(0x18);
      __s->strh = pAVar10;
      __s->strh->fcc = pAVar1->fcc;
      __s->strh->flag = (s->dataChunk).flag;
      __s->strh->length = (s->dataChunk).length;
      pAVar10 = __s->strh;
      pcVar11 = malloc((long)(int)(s->dataChunk).length);
      pAVar10->buffer = pcVar11;
      memcpy(__s->strh->buffer,(s->dataChunk).buffer,(ulong)(s->dataChunk).length);
      piVar9 = (int *)(s->dataChunk).buffer;
      if (*piVar9 == 0x73646976) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: xxxxxxxxxxx video xxxxxxxxxxxxxxxxxx\n",_pthread_join,"awplayer",
                 "GetNextStreamInfo",0x192);
        }
        __s->mediaType = 'v';
      }
      else if (*piVar9 == 0x73647561) {
        __s->mediaType = 'a';
      }
      else if (*piVar9 == 0x73747874) {
        __s->mediaType = 't';
      }
    }
    else if (uVar5 < 0x68727474) {
      if (uVar5 == 0x64727473) {
        pAVar10 = malloc(0x18);
        __s->strd = pAVar10;
        __s->strd->fcc = pAVar1->fcc;
        __s->strd->flag = (s->dataChunk).flag;
        __s->strd->length = (s->dataChunk).length;
        pAVar10 = __s->strd;
        pcVar11 = malloc((long)(int)(s->dataChunk).length);
        pAVar10->buffer = pcVar11;
        memcpy(__s->strd->buffer,(s->dataChunk).buffer,(ulong)(s->dataChunk).length);
      }
      else if (uVar5 == 0x66727473) {
        pAVar10 = malloc(0x18);
        __s->strf = pAVar10;
        __s->strf->fcc = pAVar1->fcc;
        __s->strf->flag = (s->dataChunk).flag;
        __s->strf->length = (s->dataChunk).length;
        pAVar10 = __s->strf;
        pcVar11 = malloc((long)(int)(s->dataChunk).length);
        pAVar10->buffer = pcVar11;
        memcpy(__s->strf->buffer,(s->dataChunk).buffer,(ulong)(s->dataChunk).length);
        if ((__s->mediaType == 'v') &&
           ((pcVar11 = __s->strf->buffer, *(int *)(pcVar11 + 0x10) == 0x42535844 ||
            (*(int *)(pcVar11 + 0x10) == 0x41535844)))) {
          __s->mediaType = 't';
        }
      }
    }
    else if (uVar5 == 0x6e727473) {
      pAVar10 = malloc(0x18);
      __s->strn = pAVar10;
      __s->strn->fcc = pAVar1->fcc;
      __s->strn->flag = (s->dataChunk).flag;
      __s->strn->length = (s->dataChunk).length;
      pAVar10 = __s->strn;
      pcVar11 = malloc((long)(int)(s->dataChunk).length);
      pAVar10->buffer = pcVar11;
      memcpy(__s->strn->buffer,(s->dataChunk).buffer,(ulong)(s->dataChunk).length);
      iVar7 = strncmp((char *)(s->dataChunk).buffer,"video",5);
      if (iVar7 == 0) {
        __s->streamType = 'v';
      }
      else {
        iVar7 = strncmp((char *)(s->dataChunk).buffer,"audio",5);
        if (iVar7 == 0) {
          __s->streamType = 'a';
        }
        else {
          iVar7 = strncmp((char *)(s->dataChunk).buffer,"chapter",7);
          if (iVar7 == 0) {
            __s->streamType = 'c';
          }
          else {
            iVar7 = strncmp((char *)(s->dataChunk).buffer,"subtitle",8);
            if (iVar7 == 0) {
              __s->streamType = 's';
            }
          }
        }
      }
    }
    else if (uVar5 == 0x78646e69) {
      pAVar12 = malloc(0x418);
      __s->indx = pAVar12;
      memcpy(__s->indx,(s->dataChunk).buffer,0x18);
      __s->indxTblOffset = fpOffset;
      if (((__s->indx->bIndexSubType == '\0') && (__s->indx->bIndexType == '\0')) &&
         (__s->indx->wLongsPerEntry == 4)) {
        if ((s->fileSize == 0) ||
           (CONCAT44(__s->indx->baseOffsetHigh,__s->indx->baseOffsetLow) < s->fileSize)) {
          if (0x80 < __s->indx->nEntriesInUse) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: nEntriesInUse[%d] > MAX_IX_ENTRY_NUM[128]\n",_usleep,
                     "awplayer","GetNextStreamInfo",0x200,__s->indx->nEntriesInUse);
            }
            __s->indx->nEntriesInUse = 0x80;
          }
          __s->isODML = 1;
          off = 0x18;
          for (i = 0; i < __s->indx->nEntriesInUse; i = i + 1) {
            if (__s->indx->bIndexType == '\0') {
              pAVar12 = __s->indx;
              pAVar13 = malloc(0x10);
              pAVar12->aIndex[i] = pAVar13;
              pAVar13 = __s->indx->aIndex[i];
              pcVar11 = (s->dataChunk).buffer + off;
              uVar2 = *(undefined8 *)pcVar11;
              uVar3 = *(undefined8 *)(pcVar11 + 8);
              pAVar13->offsetLow = (int)uVar2;
              pAVar13->offsetHigh = (int)((ulong)uVar2 >> 0x20);
              pAVar13->size = (int)uVar3;
              pAVar13->duration = (int)((ulong)uVar3 >> 0x20);
              off = off + 0x10;
            }
          }
        }
        else if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: indx offset >= filesize ? I don\'t know why write this, if happen, check code!\n\n"
                 ,_usleep,"awplayer","GetNextStreamInfo",0x1f9);
        }
      }
      else if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: special ODML index! IndexSubType[%x],IndexType[%x], wLongsperEntry[%d]\n\n"
               ,_usleep,"awplayer","GetNextStreamInfo",0x1ec,(uint)__s->indx->bIndexSubType,
               (uint)__s->indx->bIndexType,(uint)__s->indx->wLongsPerEntry);
      }
    }
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: GetNextChunk failed.\n",_pthread_join,"awplayer","GetNextStreamInfo",
           0x180);
    return __s;
  }
  return __s;
}

