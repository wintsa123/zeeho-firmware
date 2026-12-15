// 功能：功能未能确认；可见对 CdxStreamRead、CdxStreamSeek 的调用。
// rea decompile_all
// name: __CdxFlvParserRead
// address: 0x14268c
// body: available
// range: 0x14268c-0x1435ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __CdxFlvParserRead(CdxParserT *parser,CdxPacketT *pkt)

{
  int len;
  cdx_int32 cVar1;
  void *buf;
  void *buf_00;
  CdxParserOpsS *pCVar2;
  CdxStreamT *stream_00;
  CdxPacketT *pkt_local;
  CdxParserT *parser_local;
  cdx_uint8 tempBuf [4];
  cdx_uint8 pktTemp [10];
  CdxStreamT *stream;
  cdx_int32 tmpBufSize;
  cdx_uint8 *tmpBuf;
  VdecFlvIn *tmpFlvIn;
  CdxFlvParserImplT *impl;
  CdxParserT *__mptr;
  cdx_uint8 *pktBuf1;
  cdx_int32 pktSize0;
  cdx_uint8 *pktBuf0;
  cdx_int32 result;
  
  buf = pkt->buf;
  len = pkt->buflen;
  buf_00 = pkt->ringBuf;
  pCVar2 = parser[6].ops;
  if ((*(int *)&parser[0x30].field_0x4 == 0) || (*(int *)&parser[0x30].ops < 1)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCurrent chunk is invalid.\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","__CdxFlvParserRead",0xbb4);
    }
    result = -1;
  }
  else if (*(int *)&parser[7].ops == 3) {
    pkt->length = 0;
    stream_00 = (CdxStreamT *)pCVar2[1].seekTo;
    result = 0;
    if ((*(int *)&parser[0x16].ops == 0x115) && (*(int *)&parser[0x30].field_0x4 == 9)) {
      if (parser[0x38].type != CDX_PARSER_MOV) {
        pkt->length = *(cdx_int32 *)&parser[0x30].ops;
        if (len < *(int *)&parser[0x30].ops) {
          cVar1 = CdxStreamRead(stream_00,buf,len);
          if (len != cVar1) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mxxx read data fail.\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","__CdxFlvParserRead",0xc65);
            }
            return -1;
          }
          cVar1 = CdxStreamRead(stream_00,buf_00,*(int *)&parser[0x30].ops - len);
          if (cVar1 != *(int *)&parser[0x30].ops - len) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mxxx read data fail.\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","__CdxFlvParserRead",0xc6b);
            }
            return -1;
          }
        }
        else {
          cVar1 = CdxStreamRead(stream_00,buf,*(cdx_int32 *)&parser[0x30].ops);
          if (cVar1 != *(int *)&parser[0x30].ops) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mxxx read data fail.\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","__CdxFlvParserRead",0xc5d);
            }
            return -1;
          }
        }
        if ((((*(char *)((long)&parser[8].ops + 4) != '\x01') ||
             (*(undefined1 *)((long)&parser[8].ops + 4) = 2,
             *(int *)((long)&parser[0xb].ops + 4) == *(int *)&pCVar2->prefetch)) ||
            (*(int *)((long)&pCVar2[2].prefetch + 4) == 0)) ||
           (cVar1 = CdxStreamSeek(stream_00,(ulong)*(uint *)((long)&parser[0xb].ops + 4),0),
           cVar1 == 0)) {
          *(undefined4 *)&parser[7].ops = 1;
          return 0;
        }
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Try to read next tag failed!\n",_usleep,"awplayer",
                 "__CdxFlvParserRead",0xc7a);
        }
        return -1;
      }
      cVar1 = CdxStreamRead(stream_00,tempBuf,4);
      if (cVar1 < 4) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mread 4 byte failed.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","__CdxFlvParserRead",0xc88);
        }
        return -1;
      }
      *(int *)&parser[0x30].ops = *(int *)&parser[0x30].ops + -4;
      if (len < *(int *)&parser[0x30].ops) {
        cVar1 = CdxStreamRead(stream_00,buf,len);
        if (len != cVar1) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mxxx read data fail.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","__CdxFlvParserRead",0xc99);
          }
          return -1;
        }
        cVar1 = CdxStreamRead(stream_00,buf_00,*(int *)&parser[0x30].ops - len);
        if (cVar1 != *(int *)&parser[0x30].ops - len) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mxxx read data fail.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","__CdxFlvParserRead",0xc9f);
          }
          return -1;
        }
      }
      else {
        cVar1 = CdxStreamRead(stream_00,buf,*(cdx_int32 *)&parser[0x30].ops);
        if (cVar1 != *(int *)&parser[0x30].ops) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mxxx read data fail.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","__CdxFlvParserRead",0xc91);
          }
          return -1;
        }
      }
      pkt->length = *(cdx_int32 *)&parser[0x30].ops;
      if (((*(char *)((long)&parser[8].ops + 4) == '\x01') &&
          (*(undefined1 *)((long)&parser[8].ops + 4) = 2,
          *(int *)((long)&parser[0xb].ops + 4) != *(int *)&pCVar2->prefetch)) &&
         ((*(int *)((long)&pCVar2[2].prefetch + 4) != 0 &&
          (result = CdxStreamSeek(stream_00,(ulong)*(uint *)((long)&parser[0xb].ops + 4),0),
          result != 0)))) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Try to read next tag failed!\n",_usleep,"awplayer",
                 "__CdxFlvParserRead",0xcaf);
        }
        return -1;
      }
    }
    else {
      pkt->length = *(cdx_int32 *)&parser[0x30].ops;
      if ((*(int *)&parser[0x16].ops == 0x116) && (*(int *)&parser[0x30].field_0x4 == 9)) {
        if (((ulong)pCVar2->seekTo & 0xf) == 9) {
          if (len < *(int *)&parser[0x30].ops) {
            if ((len < *(int *)&parser[0x30].ops) && (*(int *)&parser[0x30].ops < len + 4)) {
              if (_GLOBAL_LOG_LEVEL < 4) {
                printf("%s: %s <%s:%u>: rare case happend ************* \n",_MD5_Final,"awplayer",
                       "__CdxFlvParserRead",0xbe3);
              }
              cVar1 = CdxStreamRead(stream_00,pktTemp,4);
              if (cVar1 != 4) {
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: xxx read data fail.\n",_usleep,"awplayer",
                         "__CdxFlvParserRead",0xbe6);
                }
                return -1;
              }
              cVar1 = CdxStreamRead(stream_00,buf,*(int *)&parser[0x30].ops + -4);
              if (cVar1 != *(int *)&parser[0x30].ops + -4) {
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: xxx read data fail.\n",_usleep,"awplayer",
                         "__CdxFlvParserRead",0xbec);
                }
                return -1;
              }
              memcpy((void *)((long)buf + (long)*(int *)&parser[0x30].ops + -4),pktTemp,
                     (long)((len + 4) - *(int *)&parser[0x30].ops));
              memcpy(buf_00,pktTemp + ((long)len - (long)*(int *)&parser[0x30].ops) + 4,
                     (long)(*(int *)&parser[0x30].ops - len));
            }
            else {
              cVar1 = CdxStreamRead(stream_00,pktTemp,4);
              if (cVar1 != 4) {
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: xxx read data fail.\n",_usleep,"awplayer",
                         "__CdxFlvParserRead",0xbf9);
                }
                return -1;
              }
              cVar1 = CdxStreamRead(stream_00,buf,len);
              if (len != cVar1) {
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: xxx read data fail.\n",_usleep,"awplayer",
                         "__CdxFlvParserRead",0xbfe);
                }
                return -1;
              }
              cVar1 = CdxStreamRead(stream_00,buf_00,(*(int *)&parser[0x30].ops - len) + -4);
              if (cVar1 != (*(int *)&parser[0x30].ops - len) + -4) {
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: xxx read data fail.\n",_usleep,"awplayer",
                         "__CdxFlvParserRead",0xc04);
                }
                return -1;
              }
              *(undefined4 *)((long)buf_00 + ((long)*(int *)&parser[0x30].ops - (long)len) + -4) =
                   pktTemp._0_4_;
            }
          }
          else {
            cVar1 = CdxStreamRead(stream_00,pktTemp,4);
            if (cVar1 != 4) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: xxx read data fail.\n",_usleep,"awplayer",
                       "__CdxFlvParserRead",0xbd4);
              }
              return -1;
            }
            cVar1 = CdxStreamRead(stream_00,buf,*(int *)&parser[0x30].ops + -4);
            if (cVar1 != *(int *)&parser[0x30].ops + -4) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: xxx read data fail.\n",_usleep,"awplayer",
                       "__CdxFlvParserRead",0xbda);
              }
              return -1;
            }
            *(undefined4 *)((long)buf + (long)*(int *)&parser[0x30].ops + -4) = pktTemp._0_4_;
          }
        }
        else if ((((ulong)pCVar2->seekTo & 0xf) == 0xd) &&
                (result = ParserReadXL(parser,pkt), result != 0)) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mread data failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","__CdxFlvParserRead",0xc0f);
          }
          return -1;
        }
      }
      else if ((*(int *)&parser[0x16].ops == 0x111) && (*(int *)&parser[0x30].field_0x4 == 9)) {
        result = CdxStreamSkip(stream_00,1);
        if (result < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mvp6 skip 1 byte failed.\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","__CdxFlvParserRead",0xc1b);
          }
          return -1;
        }
        *(int *)&parser[0x30].ops = *(int *)&parser[0x30].ops + -1;
        if (len < *(int *)&parser[0x30].ops) {
          cVar1 = CdxStreamRead(stream_00,buf,len);
          if (len != cVar1) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mxxx read data fail.\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","__CdxFlvParserRead",0xc2c);
            }
            return -1;
          }
          cVar1 = CdxStreamRead(stream_00,buf_00,*(int *)&parser[0x30].ops - len);
          if (cVar1 != *(int *)&parser[0x30].ops - len) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mxxx read data fail.\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","__CdxFlvParserRead",0xc32);
            }
            return -1;
          }
        }
        else {
          cVar1 = CdxStreamRead(stream_00,buf,*(cdx_int32 *)&parser[0x30].ops);
          if (cVar1 != *(int *)&parser[0x30].ops) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mxxx read data fail.\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","__CdxFlvParserRead",0xc24);
            }
            return -1;
          }
        }
        pkt->length = *(cdx_int32 *)&parser[0x30].ops;
      }
      else if (len < *(int *)&parser[0x30].ops) {
        cVar1 = CdxStreamRead(stream_00,buf,len);
        if (len != cVar1) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mxxx read data fail.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","__CdxFlvParserRead",0xc47);
          }
          return -1;
        }
        cVar1 = CdxStreamRead(stream_00,buf_00,*(int *)&parser[0x30].ops - len);
        if (cVar1 != *(int *)&parser[0x30].ops - len) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mxxx read data fail.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","__CdxFlvParserRead",0xc4d);
          }
          return -1;
        }
      }
      else {
        cVar1 = CdxStreamRead(stream_00,buf,*(cdx_int32 *)&parser[0x30].ops);
        if (cVar1 != *(int *)&parser[0x30].ops) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mxxx read data fail.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","__CdxFlvParserRead",0xc3f);
          }
          return -1;
        }
      }
    }
    *(undefined4 *)&parser[7].ops = 1;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: mStatus(%d) != CDX_PSR_PREFETCHED, invaild\n",_usleep,"awplayer",
             "__CdxFlvParserRead",0xbb9,*(int *)&parser[7].ops);
    }
    *(undefined4 *)&parser[7].field_0x4 = 5;
    result = -1;
  }
  return result;
}

