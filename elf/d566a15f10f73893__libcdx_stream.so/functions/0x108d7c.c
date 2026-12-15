// 功能：功能未能确认；可见对 memcpy、CdxStreamRead 的调用。
// rea decompile_all
// name: CdxReadChunkedData
// address: 0x108d7c
// body: available
// range: 0x108d7c-0x109a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int CdxReadChunkedData(DownloadCtxT *d,void *buf,int len)

{
  int iVar1;
  cdx_int32 cVar2;
  long lVar3;
  char *pcVar4;
  int len_local;
  void *buf_local;
  DownloadCtxT *d_local;
  cdx_char chunkedLenChar [10];
  cdx_char crlfBuf [4];
  cdx_int32 ret;
  cdx_int32 chunkedSizeInt;
  cdx_int32 size;
  cdx_int32 readLen;
  cdx_int32 bufferLen;
  cdx_int32 needReadLen;
  cdx_char *tempBuf;
  cdx_int32 tempLen;
  cdx_int32 sum;
  
  sum = 0;
  chunkedLenChar[0] = '\0';
  chunkedLenChar[1] = '\0';
  chunkedLenChar[2] = '\0';
  chunkedLenChar[3] = '\0';
  chunkedLenChar[4] = '\0';
  chunkedLenChar[5] = '\0';
  chunkedLenChar[6] = '\0';
  chunkedLenChar[7] = '\0';
  chunkedLenChar[8] = '\0';
  chunkedLenChar[9] = '\0';
  tempBuf = buf;
  tempLen = len;
  do {
    do {
      if (len <= sum) {
        return sum;
      }
      if (d->exit == 1) {
        if (0 < sum) {
          return sum;
        }
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: force stop CdxReadChunkedData.\n",_usleep,"awplayer",
                 "CdxReadChunkedData",0x480);
        }
        return -2;
      }
      if (d->httpDataBufferChunked != (char *)0x0) {
        iVar1 = d->httpDataSizeChunked - d->httpDataBufferPosChunked;
        if (tempLen < iVar1) {
          iVar1 = tempLen;
        }
        memcpy(tempBuf,d->httpDataBufferChunked + d->httpDataBufferPosChunked,(long)iVar1);
        d->httpDataBufferPosChunked = d->httpDataBufferPosChunked + iVar1;
        sum = sum + iVar1;
        tempLen = tempLen - iVar1;
        tempBuf = tempBuf + iVar1;
        if (d->httpDataSizeChunked <= d->httpDataBufferPosChunked) {
          free(d->httpDataBufferChunked);
          d->httpDataBufferChunked = (char *)0x0;
          d->httpDataBufferPosChunked = 0;
          d->httpDataSizeChunked = 0;
        }
      }
    } while (len <= sum);
    if (d->restChunkSize < 1) {
      if (d->dataCRLF == 0) {
        if (d->lenCRLF != 0) {
          cVar2 = CdxStreamRead(d->pStream,crlfBuf,d->lenCRLF);
          if (cVar2 < 1) {
            if (cVar2 == -2) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: force stop CdxReadChunkedData while get crlf.\n",_usleep,
                       "awplayer","CdxReadChunkedData",0x4c9);
              }
              return -2;
            }
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mIo error.\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","CdxReadChunkedData",0x4cd);
            }
            d->dlState = 2;
            goto LAB_001099f0;
          }
          d->lenCRLF = 0;
        }
      }
      else {
        cVar2 = CdxStreamRead(d->pStream,crlfBuf,d->dataCRLF);
        if (cVar2 < 1) {
          if (cVar2 == -2) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: force stop CdxReadChunkedData while get crlf.\n",_usleep,
                     "awplayer","CdxReadChunkedData",0x4ae);
            }
            return -2;
          }
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mIo error.\x1b[0m\n",_pthread_mutex_destroy,"awplayer"
                   ,"CdxReadChunkedData",0x4b2);
          }
          d->dlState = 2;
          goto LAB_001099f0;
        }
        if (cVar2 < d->dataCRLF) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: force stop CdxReadChunkedData while get crlf.\n",_usleep,
                   "awplayer","CdxReadChunkedData",0x4b8);
          }
          d->dataCRLF = d->dataCRLF - cVar2;
          return -2;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: xxx crlfBuf %d %d\n",_pthread_join,"awplayer","CdxReadChunkedData"
                 ,0x4be,(uint)crlfBuf[0],(uint)crlfBuf[1]);
        }
        d->dataCRLF = 0;
      }
      if (d->chunkedLen == 0) {
        if (d->tmpChunkedSize < 1) {
          memset(d->tmpChunkedLen,0,10);
          d->tmpChunkedSize = 0;
          needReadLen = ReadChunkedSize(d->pStream,d->tmpChunkedLen,&d->tmpChunkedSize);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: xxxxxxx chunkSize=%d\n",_pthread_join,"awplayer",
                   "CdxReadChunkedData",0x523,needReadLen);
          }
          if (needReadLen == 0) {
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: stream end.\n",_pthread_key_create,"awplayer",
                     "CdxReadChunkedData",0x526);
            }
            d->dlState = 3;
            return sum;
          }
          if (needReadLen < 0) {
            if (needReadLen == -2) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: force stop CdxReadChunkedData while get len.\n",_usleep,
                       "awplayer","CdxReadChunkedData",0x52f);
              }
              return -2;
            }
            if (needReadLen == -3) {
              d->lenCRLF = 1;
              lVar3 = strtol((char *)d->tmpChunkedLen,(char **)0x0,0x10);
              d->chunkedLen = (int)lVar3;
              if (d->chunkedLen == 0) {
                if (_GLOBAL_LOG_LEVEL < 4) {
                  printf("%s: %s <%s:%u>: stream end.\n",_pthread_key_create,"awplayer",
                         "CdxReadChunkedData",0x538);
                }
                d->dlState = 3;
                return sum;
              }
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: Forcestop, Next chunk will begin with LF, chunkedLen(%d)\n",
                       _usleep,"awplayer","CdxReadChunkedData",0x53d,d->chunkedLen);
              }
              return -2;
            }
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mIo error.\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","CdxReadChunkedData",0x540);
            }
            d->dlState = 2;
            goto LAB_001099f0;
          }
          d->tmpChunkedSize = 0;
        }
        else {
          strcpy((char *)chunkedLenChar,(char *)d->tmpChunkedLen);
          iVar1 = d->tmpChunkedSize;
          memset(d->tmpChunkedLen,0,10);
          d->tmpChunkedSize = 0;
          needReadLen = ReadChunkedSize(d->pStream,d->tmpChunkedLen,&d->tmpChunkedSize);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: xxxxxxx chunkSize=%d\n",_pthread_join,"awplayer",
                   "CdxReadChunkedData",0x4ea,needReadLen);
          }
          if (needReadLen < 0) {
            if (needReadLen < 0) {
              if (needReadLen == -2) {
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: force stop CdxReadChunkedData while get len.\n",_usleep,
                         "awplayer","CdxReadChunkedData",0x4ff);
                }
                d->tmpChunkedSize = d->tmpChunkedSize + iVar1;
                strcat((char *)chunkedLenChar,(char *)d->tmpChunkedLen);
                strcpy((char *)d->tmpChunkedLen,(char *)chunkedLenChar);
                return -2;
              }
              if (needReadLen == -3) {
                d->lenCRLF = 1;
                strcat((char *)chunkedLenChar,(char *)d->tmpChunkedLen);
                lVar3 = strtol((char *)chunkedLenChar,(char **)0x0,0x10);
                d->chunkedLen = (int)lVar3;
                if (d->chunkedLen == 0) {
                  if (_GLOBAL_LOG_LEVEL < 4) {
                    printf("%s: %s <%s:%u>: stream end.\n",_pthread_key_create,"awplayer",
                           "CdxReadChunkedData",0x50c);
                  }
                  d->dlState = 3;
                  return sum;
                }
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: Forcestop, Next chunk will begin with LF, chunkedLen(%d)\n"
                         ,_usleep,"awplayer","CdxReadChunkedData",0x511,d->chunkedLen);
                }
                return -2;
              }
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mIo error.\x1b[0m\n",_pthread_mutex_destroy,
                       "awplayer","CdxReadChunkedData",0x514);
              }
              d->dlState = 2;
              goto LAB_001099f0;
            }
            d->tmpChunkedSize = 0;
          }
          else {
            if (0 < d->tmpChunkedSize) {
              strcat((char *)chunkedLenChar,(char *)d->tmpChunkedLen);
            }
            memset(d->tmpChunkedLen,0,10);
            d->tmpChunkedSize = 0;
            lVar3 = strtol((char *)chunkedLenChar,(char **)0x0,0x10);
            needReadLen = (cdx_int32)lVar3;
            if (needReadLen == 0) {
              if (_GLOBAL_LOG_LEVEL < 4) {
                printf("%s: %s <%s:%u>: stream end.\n",_pthread_key_create,"awplayer",
                       "CdxReadChunkedData",0x4f6);
              }
              d->dlState = 3;
              return sum;
            }
          }
        }
      }
      else {
        needReadLen = d->chunkedLen;
        d->chunkedLen = 0;
      }
    }
    else {
      needReadLen = d->restChunkSize;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: needRead len =%d\n",_pthread_join,"awplayer","CdxReadChunkedData",
               0x4a3,needReadLen);
      }
    }
    d->httpDataBufferPosChunked = 0;
    d->restChunkSize = 0;
    d->httpDataSizeChunked = 0;
    pcVar4 = malloc((long)needReadLen);
    d->httpDataBufferChunked = pcVar4;
    cVar2 = ReadChunkedData(d->pStream,d->httpDataBufferChunked,needReadLen);
    if (cVar2 < 1) {
      if (cVar2 < -1) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: force stop CdxReadChunkedData.\n",_usleep,"awplayer",
                 "CdxReadChunkedData",0x559);
        }
        return -2;
      }
      if (cVar2 == 0) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: EOS.\n",_pthread_key_create,"awplayer","CdxReadChunkedData",0x56c)
          ;
        }
        d->dlState = 3;
        return 0;
      }
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mIo error.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
               "CdxReadChunkedData",0x570);
      }
      d->dlState = 2;
LAB_001099f0:
      if (d->httpDataBufferChunked != (char *)0x0) {
        free(d->httpDataBufferChunked);
        d->httpDataBufferChunked = (char *)0x0;
      }
      return -1;
    }
    d->restChunkSize = needReadLen - cVar2;
    d->httpDataSizeChunked = d->httpDataSizeChunked + cVar2;
  } while( true );
}

