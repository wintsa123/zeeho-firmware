// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: __CdxFlvParserPrefetch
// address: 0x140d14
// body: available
// range: 0x140d14-0x141a53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __CdxFlvParserPrefetch(CdxParserT *parser,CdxPacketT *pkt)

{
  int iVar1;
  uint len_00;
  cdx_int16 cVar2;
  cdx_int32 cVar3;
  cdx_bool cVar4;
  cdx_uint32 cVar5;
  uint uVar6;
  CdxParserTypeE CVar7;
  CdxParserOpsS *pCVar8;
  cdx_int64 cVar9;
  void *buf;
  CdxPacketT *pkt_local;
  CdxParserT *parser_local;
  char *tempBuf;
  cdx_uint32 len;
  cdx_int32 result;
  int res;
  VdecFlvIn *tmpFlvIn;
  CdxFlvParserImplT *impl;
  CdxParserT *__mptr;
  cdx_uint32 dataSize;
  cdx_int32 ret;
  
  ret = 0;
  dataSize = 0;
  pCVar8 = parser[6].ops;
  if (*(int *)&parser[7].field_0x4 == 7) {
    if (_GLOBAL_LOG_LEVEL < 5) {
      printf("%s: %s <%s:%u>: flv eos.\n",_MD5_Update,"awplayer","__CdxFlvParserPrefetch",0x947);
    }
    return -1;
  }
  memset(pkt,0,0x50);
  if (*(int *)&parser[7].ops == 3) {
    memcpy(pkt,&parser[1].ops,0x50);
    return 0;
  }
  pthread_mutex_lock((pthread_mutex_t *)(parser + 0x32));
  if (parser[7].type != CDX_PARSER_MOV) {
    pthread_mutex_unlock((pthread_mutex_t *)(parser + 0x32));
    return -1;
  }
  *(undefined4 *)&parser[7].ops = 2;
  pthread_mutex_unlock((pthread_mutex_t *)(parser + 0x32));
  pkt->type = -1;
  pkt->duration = 0;
  cVar9 = CdxStreamTell((CdxStreamT *)pCVar8[1].seekTo);
  *(int *)((long)&parser[0xb].ops + 4) = (int)cVar9;
  if (((*(int *)&parser[0x31].field_0x4 == 3) && (*(int *)&parser[0x16].ops == 0x116)) &&
     (*(int *)((long)&parser[0xb].ops + 4) != *(int *)&pCVar8->prefetch)) {
    *(undefined4 *)&parser[0x31].ops = *(undefined4 *)((long)&parser[0xb].ops + 4);
    *(undefined4 *)((long)&parser[0x31].ops + 4) = *(undefined4 *)&pCVar8->prefetch;
  }
  else if (*(int *)((long)&parser[0xb].ops + 4) == *(int *)&pCVar8->prefetch) {
    *(undefined4 *)&parser[0x31].field_0x4 = 0xffffffff;
  }
  if (*(int *)&parser[0x31].field_0x4 < 1) {
    if (*(int *)&parser[0x31].field_0x4 == 0) {
      *(undefined4 *)((long)&parser[0xb].ops + 4) = *(undefined4 *)&parser[0x31].ops;
      *(undefined4 *)&pCVar8->prefetch = *(undefined4 *)((long)&parser[0x31].ops + 4);
      cVar3 = CdxStreamSeek((CdxStreamT *)pCVar8[1].seekTo,
                            (ulong)*(uint *)((long)&parser[0xb].ops + 4),0);
      if ((cVar3 < 0) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: fail to seek back\n",_usleep,"awplayer","__CdxFlvParserPrefetch",
               0x97e);
      }
      *(undefined4 *)&parser[0x31].field_0x4 = 0xffffffff;
    }
    if (((*(int *)&parser[0x16].ops == 0x115) && (*(char *)((long)&parser[8].ops + 4) == '\x01')) &&
       (*(int *)((long)&parser[0xb].ops + 4) != *(int *)&pCVar8->prefetch)) {
      if ((*(int *)((long)&pCVar8[2].prefetch + 4) == 0) ||
         (cVar3 = CdxStreamSeek((CdxStreamT *)pCVar8[1].seekTo,(ulong)*(uint *)&pCVar8->prefetch,0),
         -1 < cVar3)) {
        do {
          cVar3 = CdxStreamRead((CdxStreamT *)pCVar8[1].seekTo,(void *)((long)&pCVar8->prefetch + 4)
                                ,0x10);
          if (cVar3 != 0x10) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: Try to read next tag failed!\n",_usleep,"awplayer",
                     "__CdxFlvParserPrefetch",0x9df);
            }
            *(undefined4 *)&parser[7].field_0x4 = 6;
            cVar4 = CdxStreamEos((CdxStreamT *)pCVar8[1].seekTo);
            if (cVar4 != 0) {
              *(undefined4 *)&parser[7].field_0x4 = 7;
            }
            ret = -1;
            goto LAB_00141610;
          }
          cVar5 = EndianConvert(*(uint *)&pCVar8->read >> 8,3);
          len_00 = cVar5 - 1;
          if (*(char *)&pCVar8->read == '\t') {
            if (((ulong)pCVar8->getMediaInfo & 0xf0000000) == 0x10000000) {
              pkt->flags = pkt->flags | 8;
            }
            *(undefined1 *)&pCVar8->read = 9;
            *(undefined4 *)&parser[0x30].field_0x4 = 9;
            *(uint *)&parser[0x30].ops = len_00;
            *(undefined4 *)((long)&parser[0x30].ops + 4) = 0;
            CVar7 = EndianConvert(*(uint *)((long)&pCVar8->read + 4) & 0xffffff,3);
            parser[0x31].type = CVar7;
            pkt->type = 0;
LAB_001415b8:
            pkt->length = *(int *)&parser[0x30].ops + 0x800;
            pkt->pts = (ulong)(uint)parser[0x31].type * 1000;
            pkt->flags = pkt->flags | 6;
            memcpy(&parser[1].ops,pkt,0x50);
            goto LAB_00141610;
          }
          buf = malloc((ulong)len_00);
          if (buf == (void *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed.\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","__CdxFlvParserPrefetch",0xa00);
            }
            *(undefined4 *)&parser[7].field_0x4 = 6;
            ret = -1;
            goto LAB_00141610;
          }
          uVar6 = CdxStreamRead((CdxStreamT *)pCVar8[1].seekTo,buf,len_00);
          free(buf);
        } while (uVar6 == len_00);
        *(undefined4 *)&parser[7].field_0x4 = 6;
        cVar4 = CdxStreamEos((CdxStreamT *)pCVar8[1].seekTo);
        if (cVar4 != 0) {
          *(undefined4 *)&parser[7].field_0x4 = 7;
        }
        ret = -1;
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Try to read next tag failed!\n",_usleep,"awplayer",
                 "__CdxFlvParserPrefetch",0x9d3);
        }
        *(undefined4 *)&parser[7].field_0x4 = 6;
        ret = -1;
      }
    }
    else {
      while (parser[7].type == CDX_PARSER_MOV) {
        cVar2 = FlvRead(parser);
        if (cVar2 != 0) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: Try to read next tag failed!\n",_usleep,"awplayer",
                   "__CdxFlvParserPrefetch",0x991);
          }
          *(undefined4 *)&parser[7].field_0x4 = 6;
          cVar4 = CdxStreamEos((CdxStreamT *)pCVar8[1].seekTo);
          if (cVar4 != 0) {
            *(undefined4 *)&parser[7].field_0x4 = 7;
          }
          ret = -1;
          goto LAB_00141610;
        }
        *(uint *)&parser[0x30].field_0x4 = (uint)*(byte *)&pCVar8->read;
        *(uint *)&parser[0x30].ops = *(uint *)&pCVar8->read >> 8;
        *(undefined4 *)((long)&parser[0x30].ops + 4) = 0;
        parser[0x31].type = *(CdxParserTypeE *)((long)&pCVar8->read + 4) & 0xffffff;
        if ((*(char *)((long)&parser[8].ops + 5) == '\0') || (*(char *)&pCVar8->read != '\b')) {
          if (*(char *)&pCVar8->read == '\t') {
            *(uint *)((long)&pCVar8->getStatus + 4) = *(uint *)((long)&pCVar8->read + 4) & 0xffffff;
            cVar9 = CdxStreamTell((CdxStreamT *)pCVar8[1].seekTo);
            *(int *)&pCVar8->close = (int)cVar9 + -0x10;
            if (((ulong)pCVar8->getMediaInfo & 0xf0000000) == 0x10000000) {
              *(uint *)((long)&pCVar8->attribute + 4) =
                   *(uint *)((long)&pCVar8->read + 4) & 0xffffff;
              *(undefined4 *)&pCVar8->getStatus = *(undefined4 *)&pCVar8->close;
              pkt->flags = pkt->flags | 8;
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: =============keyframe pts:%u, tmpFlvIn->lastKeyFrmPos=%u =========\n"
                       ,_pthread_join,"awplayer","__CdxFlvParserPrefetch",0x9be,
                       *(uint *)((long)&pCVar8->read + 4) & 0xffffff,*(uint *)&pCVar8->getStatus);
              }
            }
            pkt->type = 0;
          }
          else if (*(char *)&pCVar8->read == '\b') {
            pkt->type = 1;
          }
          goto LAB_001415b8;
        }
        if ((*(int *)&parser[0x30].ops != 0) &&
           (cVar3 = CdxStreamSeek((CdxStreamT *)pCVar8[1].seekTo,(long)*(int *)&parser[0x30].ops,1),
           cVar3 < 0)) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: seek file failed when skip bitstream!\n\n",_usleep,"awplayer",
                   "__CdxFlvParserPrefetch",0x9a5);
          }
          *(undefined4 *)&parser[7].field_0x4 = 6;
          ret = -1;
          goto LAB_00141610;
        }
        *(undefined4 *)&parser[0x30].field_0x4 = 0;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: exit from prefetch.\n",_pthread_join,"awplayer",
               "__CdxFlvParserPrefetch",0x98a);
      }
      ret = -1;
    }
    goto LAB_00141610;
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: coming to procedd vps_sps_pps_state\n",_pthread_join,"awplayer",
           "__CdxFlvParserPrefetch",0xa30);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: impl->h265_vps_sps_pps_state = %d\n",_pthread_join,"awplayer",
           "__CdxFlvParserPrefetch",0xa31,*(int *)&parser[0x31].field_0x4);
  }
  iVar1 = *(int *)&parser[0x31].field_0x4;
  if (iVar1 < 1) {
LAB_001418f8:
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: error happened.\n",_usleep,"awplayer","__CdxFlvParserPrefetch",0xa68);
    }
LAB_0014193c:
    *(int *)&parser[0x31].field_0x4 = *(int *)&parser[0x31].field_0x4 + -1;
    *(undefined1 *)&pCVar8->read = 9;
    *(undefined4 *)&parser[0x30].field_0x4 = 9;
    *(cdx_uint32 *)&parser[0x30].ops = dataSize;
    *(undefined4 *)((long)&parser[0x30].ops + 4) = 0;
    CVar7 = EndianConvert(*(uint *)((long)&pCVar8->read + 4) & 0xffffff,3);
    parser[0x31].type = CVar7;
    pkt->type = 0;
    pkt->flags = pkt->flags | 6;
    pkt->length = *(int *)&parser[0x30].ops + 0x800;
    pkt->pts = (ulong)(uint)parser[0x31].type * 1000;
    memcpy(&parser[1].ops,pkt,0x50);
LAB_001419fc:
    pthread_mutex_lock((pthread_mutex_t *)(parser + 0x32));
    if (ret < 0) {
      *(undefined4 *)&parser[7].ops = 1;
    }
    else {
      *(undefined4 *)&parser[7].ops = 3;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(parser + 0x32));
    pthread_cond_signal((pthread_cond_t *)(parser + 0x35));
    return ret;
  }
  if (2 < iVar1) {
    if (iVar1 != 3) goto LAB_001418f8;
    cVar3 = CdxStreamSeek((CdxStreamT *)pCVar8[1].seekTo,(ulong)*(uint *)&pCVar8->prefetch,0);
    if (cVar3 != 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: Seek failed!\n",_usleep,"awplayer","__CdxFlvParserPrefetch",0xa3b);
      }
      *(undefined4 *)&parser[7].field_0x4 = 6;
      ret = -1;
      goto LAB_001419fc;
    }
  }
  do {
    cVar3 = CdxStreamRead((CdxStreamT *)pCVar8[1].seekTo,(void *)((long)&pCVar8->prefetch + 4),0x10)
    ;
    if (cVar3 != 0x10) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: Try to read next tag failed!\n",_usleep,"awplayer",
               "__CdxFlvParserPrefetch",0xa4a);
      }
      *(undefined4 *)&parser[7].field_0x4 = 6;
      cVar4 = CdxStreamEos((CdxStreamT *)pCVar8[1].seekTo);
      if (cVar4 != 0) {
        *(undefined4 *)&parser[7].field_0x4 = 7;
      }
      ret = -1;
      goto LAB_001419fc;
    }
    cVar5 = EndianConvert(*(uint *)&pCVar8->read >> 8,3);
    dataSize = cVar5 - 1;
    if (*(char *)&pCVar8->read == '\t') goto LAB_0014193c;
    cVar3 = CdxStreamSeek((CdxStreamT *)pCVar8[1].seekTo,(ulong)dataSize,1);
  } while (cVar3 == 0);
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: Try to read next tag failed!\n",_usleep,"awplayer",
           "__CdxFlvParserPrefetch",0xa5d);
  }
  *(undefined4 *)&parser[7].field_0x4 = 6;
  ret = -1;
LAB_00141610:
  pthread_mutex_lock((pthread_mutex_t *)(parser + 0x32));
  if (ret < 0) {
    *(undefined4 *)&parser[7].ops = 1;
  }
  else {
    *(undefined4 *)&parser[7].ops = 3;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(parser + 0x32));
  pthread_cond_signal((pthread_cond_t *)(parser + 0x35));
  return ret;
}

