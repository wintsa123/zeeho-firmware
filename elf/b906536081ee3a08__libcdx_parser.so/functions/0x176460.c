// 功能：功能未能确认；可见对 CdxStreamGetMetaData、strlen 的调用。
// rea decompile_all
// name: HlsParserControl
// address: 0x176460
// body: available
// range: 0x176460-0x176cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t HlsParserControl(CdxParserT *parser,int32_t cmd,void *param)

{
  char *param1;
  int32_t iVar1;
  cdx_int32 cVar2;
  int iVar3;
  size_t sVar4;
  int *piVar5;
  char *param5;
  void *param_local;
  int32_t cmd_local;
  CdxParserT *parser_local;
  timespec t;
  char *tmpUrl_1;
  char *tmpUrl;
  int32_t ret;
  int32_t urlLen;
  int32_t urlLen_1;
  cdx_int64 mBandwidth;
  PlaylistItem *item;
  int32_t index;
  int32_t seqNum;
  cdx_int64 size;
  cdx_int64 durationUs;
  PlaylistItem *item_1;
  int32_t seqNum_1;
  CallBack_conflict *cb;
  CdxHlsParser *hlsParser;
  
  hlsParser = (CdxHlsParser *)parser;
  if (cmd == 0x13) {
    tmpUrl_1 = (char *)0x0;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: *********** CDX_PSR_CMD_GET_URL\n",_MD5_Final,"awplayer",
             "HlsParserControl",0x891);
    }
    if ((hlsParser->cdxStream != (CdxStreamT *)0x0) &&
       (CdxStreamGetMetaData(hlsParser->cdxStream,"uri",&tmpUrl_1), tmpUrl_1 != (char *)0x0)) {
      sVar4 = strlen(tmpUrl_1);
      urlLen_1 = (int)sVar4 + 1;
      if (0x1000 < urlLen_1) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31murl length is too long\x1b[0m\n",_pthread_mutex_destroy
                 ,"awplayer","HlsParserControl",0x89a);
        }
        return -1;
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: --- hls parser get url= %s\n",_MD5_Final,"awplayer",
               "HlsParserControl",0x89d,tmpUrl_1);
      }
      memcpy(param,tmpUrl_1,(long)urlLen_1);
    }
    return 0;
  }
  if (cmd < 0x14) {
    if (cmd == 0xb) {
      cVar2 = HlsParserForceStop(parser);
      return cVar2;
    }
    if (cmd < 0xc) {
      if (-1 < cmd) {
        if (cmd < 2) {
          if (_GLOBAL_LOG_LEVEL < 5) {
            printf("%s: %s <%s:%u>:  hls parser is not support switch stream yet!!!\n",_MD5_Update,
                   "awplayer","HlsParserControl",0x83b);
          }
        }
        else if (cmd == 10) {
          iVar1 = GetCacheState((CdxHlsParser *)parser,param);
          return iVar1;
        }
      }
    }
    else {
      if (cmd == 0xd) {
        *(undefined4 *)&parser[0x12].ops = 1;
        iVar1 = UpdateHlsParser((CdxHlsParser *)parser,param);
        hlsParser->update = 0;
        return iVar1;
      }
      if (cmd < 0xd) {
        cVar2 = HlsParserClrForceStop(parser);
        return cVar2;
      }
      if (cmd == 0x11) {
        if (parser[0x1d].ops == (CdxParserOpsS *)0x0) {
          return 0;
        }
        cVar2 = CdxParserControl((CdxParserT *)parser[0x1d].ops,0x11,param);
        return cVar2;
      }
      if (cmd == 0x12) {
        if (parser[0x11].type != CDX_PARSER_MOV) {
          cVar2 = CdxParserControl((CdxParserT *)parser[0x1d].ops,0x12,param);
          return cVar2;
        }
        if (*(long *)(parser + 8) != 0) {
          tmpUrl = (char *)0x0;
          CdxStreamGetMetaData(*(CdxStreamT **)(parser + 8),"uri",&tmpUrl);
          if (tmpUrl != (char *)0x0) {
            sVar4 = strlen(tmpUrl);
            urlLen = (int)sVar4 + 1;
            if (0x1000 < urlLen) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31murl length is too long\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","HlsParserControl",0x863);
              }
              return -1;
            }
            memcpy(param,tmpUrl,(long)urlLen);
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: CDX_PSR_CMD_GET_REDIRECT_URL\n",_usleep,"awplayer",
                     "HlsParserControl",0x867);
            }
          }
        }
        return 0;
      }
    }
  }
  else {
    if (cmd == 0x18) {
      if (parser[0x11].type == CDX_PARSER_MOV) {
        if (parser[0x15].ops == (CdxParserOpsS *)0x0) {
          return -1;
        }
        *(_func_cdx_int32_CdxParserT_ptr_CdxPacketT_ptr **)param = (parser[0x15].ops)->prefetch;
        return 0;
      }
      if (parser[0x1d].ops == (CdxParserOpsS *)0x0) {
        return -1;
      }
      cVar2 = CdxParserControl((CdxParserT *)parser[0x1d].ops,0x18,param);
      return cVar2;
    }
    if (cmd < 0x19) {
      if (cmd == 0x15) {
        if (parser[0x11].type == CDX_PARSER_MOV) {
          *(undefined8 *)param = 0;
          return 0;
        }
        t.tv_sec = 0;
        t.tv_nsec = 0;
        clock_gettime(0,(timespec *)&t);
        t.tv_sec = t.tv_sec + 1;
        iVar3 = pthread_rwlock_timedrdlock
                          ((pthread_rwlock_t *)&hlsParser->rwlockPlaylist,(timespec *)&t);
        param1 = _MD5_Final;
        if ((iVar3 != 0) && (_GLOBAL_LOG_LEVEL < 4)) {
          piVar5 = __errno_location();
          param5 = strerror(*piVar5);
          printf("%s: %s <%s:%u>: pthread_rwlock_timedrdlock error: %s\n",param1,"awplayer",
                 "HlsParserControl",0x8ab,param5);
        }
        index = (hlsParser->u).master.curBandwidthIndex;
        item = findItemByIndex(hlsParser->mPlaylist,(hlsParser->u).master.bandwidthSortIndex[index])
        ;
        mBandwidth = (item->u).mediaItemAttribute.durationUs;
        *(cdx_int64 *)param = mBandwidth;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  CdxHlsParser:mBandwidth[%lld]\n",_pthread_join,"awplayer",
                 "HlsParserControl",0x8b1,mBandwidth);
        }
        pthread_rwlock_unlock((pthread_rwlock_t *)&hlsParser->rwlockPlaylist);
        return 0;
      }
      if (cmd < 0x15) {
        if (parser[0x11].type != CDX_PARSER_MOV) {
          cVar2 = CdxParserControl((CdxParserT *)parser[0x1d].ops,0x14,param);
          return cVar2;
        }
        if (*(long *)(parser + 0x1f) == 0) {
          return 0;
        }
        cVar2 = CdxStreamGetMetaData(*(CdxStreamT **)(parser + 0x1f),(cdx_char *)"statusCode",param)
        ;
        return cVar2;
      }
      if (cmd == 0x16) {
        if (parser[0x11].type == CDX_PARSER_MOV) {
          iVar3 = *(int *)((long)&parser[0x3c3].ops + 4);
          if (iVar3 == -1) {
            return -1;
          }
          *(int *)param = iVar3;
          return 0;
        }
        if (parser[0x1d].ops == (CdxParserOpsS *)0x0) {
          return -1;
        }
        cVar2 = CdxParserControl((CdxParserT *)parser[0x1d].ops,0x16,param);
        return cVar2;
      }
      if (cmd == 0x17) {
        if (parser[0x11].type == CDX_PARSER_MOV) {
          *(undefined8 *)param = *(undefined8 *)(parser + 0x16);
          return 0;
        }
        if (parser[0x1d].ops == (CdxParserOpsS *)0x0) {
          return -1;
        }
        cVar2 = CdxParserControl((CdxParserT *)parser[0x1d].ops,0x17,param);
        return cVar2;
      }
    }
    else {
      if (cmd == 0x1a) {
        if ((param != (void *)0x0) && (CDX_PARSER_UNKNOW < *(CdxParserTypeE *)param)) {
          parser[0x3ce].type = *(CdxParserTypeE *)param;
        }
        return 0;
      }
      if (cmd < 0x1a) {
        if (param != (void *)0x0) {
          memcpy((void *)((long)&parser[0x3c4].ops + 4),param,0x20);
        }
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>:  HlsParserControl[%s]\n",_MD5_Final,"awplayer","HlsParserControl",
                 0x8fb,hlsParser->mYunOSUUID);
        }
        return 0;
      }
      if (cmd == 0x1c) {
        if (parser[0x1d].ops != (CdxParserOpsS *)0x0) {
          CdxParserControl((CdxParserT *)parser[0x1d].ops,0x1c,(void *)0x0);
        }
        return 0;
      }
      if (cmd == 0x109) {
        parser[0x11].ops = *(CdxParserOpsS **)param;
        *(undefined8 *)(parser + 0x12) = *(undefined8 *)((long)param + 8);
        return 0;
      }
    }
  }
  return -1;
}

