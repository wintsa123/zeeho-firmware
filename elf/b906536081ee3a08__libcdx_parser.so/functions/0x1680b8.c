// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: TSInit
// address: 0x1680b8
// body: available
// range: 0x1680b8-0x1696e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 TSInit(CdxParserT *parser)

{
  CdxParserOpsS **ppCVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  cdx_uint32 cVar5;
  uint uVar6;
  status_t sVar7;
  cdx_int32 cVar8;
  CdxStreamT *stream_00;
  CdxParserOpsS *pCVar9;
  Stream *pSVar10;
  long lVar11;
  CdxParserT *parser_local;
  StreamSeekPos streamSeekPos;
  CdxPacketT pkt;
  CdxListNodeS *__mptr_5;
  CdxListNodeS *__mptr_4;
  cdx_int32 ret_1;
  cdx_uint8 *data;
  Stream *stream;
  status_t err;
  cdx_int32 size;
  CdxListNodeS *__mptr_1;
  Stream *audio;
  Stream *video;
  CdxListNodeS *__mptr;
  CdxListNodeS *__mptr_3;
  Stream *video_1;
  CdxListNodeS *__mptr_2;
  cdx_int32 rawPacketSize;
  cdx_int32 ret;
  CacheBuffer *mCacheBuffer;
  CdxStreamT *cdxStream;
  TSParser *mTSParser;
  Stream *stream_1;
  cdx_int32 flag;
  cdx_int32 programHasVideo_1;
  uint i_1;
  uint i;
  cdx_int32 programHasVideo;
  cdx_int32 allProgramHasStream;
  Program *program;
  cdx_uint32 usedPacketCount;
  cdx_int32 nGetPcket;
  cdx_int32 endPos;
  cdx_uint32 readPos;
  cdx_uint8 *buf;
  int count;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: TSOpenThread start\n",_pthread_join,"awplayer","TSInit",0x14ff);
  }
  stream_00 = *(CdxStreamT **)(parser + 1);
  ppCVar1 = &parser[0x12].ops;
  pCVar9 = (CdxParserOpsS *)CdxStreamSize(stream_00);
  parser[1].ops = pCVar9;
  cVar5 = CdxStreamAttribute(stream_00);
  *(uint *)&parser[2].ops = (uint)((cVar5 & 4) != 0);
  cVar5 = CdxStreamAttribute(stream_00);
  *(uint *)((long)&parser[2].ops + 4) = (uint)((cVar5 & 8) != 0);
  *(undefined4 *)&parser[0x18dc2].ops = 0;
  memset(&parser[0x5c2].ops,0,0x188000);
  for (count = 0; count < 0x2000; count = count + 1) {
    *(undefined4 *)((long)parser + (long)count * 0xc4 + 0x5c28) = 0x1fff;
  }
  if (*(int *)((long)&parser[0x5ba].ops + 4) == 0) {
    if ((*(int *)&parser[2].ops == 0) && (*(int *)((long)&parser[2].ops + 4) == 0)) {
      parser[0x5ba].type = 0x7d000;
    }
    else {
      parser[0x5ba].type = 0x1000;
    }
  }
  else {
    parser[0x5ba].type = 0x524;
  }
  parser[3].ops = (CdxParserOpsS *)0x0;
  *(undefined8 *)(parser + 3) = 0;
  parser[4].type = CDX_PARSER_UNKNOW;
  readPos = 0;
  endPos = -1;
  nGetPcket = 0;
  do {
    nGetPcket = nGetPcket + 1;
    while (*(uint *)&parser[0x13].field_0x4 < 0x1000) {
      cVar8 = CdxStreamRead(stream_00,
                            (void *)((long)&(*ppCVar1)->control + (ulong)*(uint *)&parser[0x13].ops)
                            ,0x1000);
      if ((parser[0x18fc8].type != CDX_PARSER_MOV) && (0 < cVar8)) {
        if (parser[0x18fc7].ops == (CdxParserOpsS *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: save file = NULL\n",_usleep,"awplayer","TSInit",0x1541);
          }
        }
        else {
          fwrite((void *)((long)&(*ppCVar1)->control + (ulong)*(uint *)&parser[0x13].ops),1,
                 (long)cVar8,(FILE *)parser[0x18fc7].ops);
          sync();
        }
      }
      if (cVar8 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamRead fail\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","TSInit",0x1548);
        }
        goto LAB_00169690;
      }
      if (cVar8 == 0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: eos, fileSize(%u)\n",_usleep,"awplayer","TSInit",0x154d,
                 *(uint *)&parser[0x13].field_0x4);
        }
        break;
      }
      *(int *)&parser[0x13].field_0x4 = *(int *)&parser[0x13].field_0x4 + cVar8;
      *(int *)&parser[0x13].ops = *(int *)&parser[0x13].ops + cVar8;
    }
    uVar6 = GetPacketSize((cdx_uint8 *)*ppCVar1,*(cdx_uint32 *)&parser[0x13].field_0x4);
    if (-1 < (int)uVar6) {
      *(uint *)&parser[0xb].ops = uVar6;
      if (*(int *)((long)&parser[0x17].ops + 4) != 0) {
        *(int *)((long)&parser[0x13].ops + 4) = *(int *)((long)&parser[0x13].ops + 4) + 4;
        *(int *)&parser[0x13].field_0x4 = *(int *)&parser[0x13].field_0x4 + -4;
      }
      *(undefined4 *)((long)&parser[0xb].ops + 4) = 0;
      break;
    }
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: data maybe invalid, please check\n",_usleep,"awplayer","TSInit",0x1557
            );
    }
    if (9 < nGetPcket) goto LAB_00168508;
    *(undefined4 *)&parser[0x13].field_0x4 = 0;
    *(undefined4 *)&parser[0x13].ops = 0;
    *(undefined4 *)((long)&parser[0x13].ops + 4) = 0;
  } while( true );
LAB_00168598:
  for (usedPacketCount = 0; usedPacketCount < 0xa800; usedPacketCount = usedPacketCount + 1) {
    if (*(int *)&parser[0x21f].field_0x4 != 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mPSR_USER_CANCEL\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","TSInit",0x1575);
      }
      goto LAB_00169690;
    }
    if (*(int *)((long)&parser[0xb].ops + 4) == 0) {
      if ((char)parser[0xb].type != CDX_PARSER_MOV) {
        bVar4 = true;
        bVar3 = false;
        for (program = *(Program **)(parser + 10); program != (Program *)(parser + 10);
            program = (Program *)(program->node).next) {
          if (*(int *)((long)&parser[0x17].ops + 4) < 2) {
            pSVar10 = VideoInProgram(program);
            if (pSVar10 != (Stream *)0x0) {
              bVar3 = true;
              break;
            }
            pSVar10 = AudioInProgram(program);
            if (pSVar10 == (Stream *)0x0) {
              bVar4 = false;
            }
          }
          else if (program->mStreamCount == 0) {
            bVar4 = false;
            break;
          }
        }
        if ((bVar3) || (bVar4)) break;
      }
      do {
        cVar8 = TSResync((TSParser *)parser);
        if (cVar8 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mTSResync fail\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","TSInit",0x15af);
          }
          goto LAB_00169690;
        }
      } while ((cVar8 != 0) && (*(uint *)&parser[0x13].field_0x4 < uVar6));
      if (usedPacketCount == 0) {
        readPos = *(cdx_uint32 *)((long)&parser[0x13].ops + 4);
        endPos = parser[0x14].type;
      }
    }
    else {
      if (usedPacketCount == 0) {
        *(cdx_uint32 *)((long)&parser[0x13].ops + 4) = readPos;
        parser[0x14].type = endPos;
        *(int *)&parser[0x13].field_0x4 =
             *(int *)&parser[0x13].ops - *(int *)((long)&parser[0x13].ops + 4);
        if (*(int *)((long)&parser[0xb].ops + 4) == 1) {
          memset(&parser[0x18].ops,0,0x2000);
          for (i = 0x1fc8; i < 0x1fd0; i = i + 1) {
            *(undefined1 *)((long)&parser[0x18].ops + (ulong)i) = 1;
          }
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: maybe no pats and pmts, or pats and pmts are wrong.\n",_usleep,
                   "awplayer","TSInit",0x15d1);
          }
          if (*(int *)((long)&parser[0xb].ops + 4) == 2) {
            memset(&parser[0x18].ops,0,0x2000);
            for (i_1 = 0x20; i_1 < 0x2000; i_1 = i_1 + 1) {
              *(undefined1 *)((long)&parser[0x18].ops + (ulong)i_1) = 1;
            }
            DestroyPrograms((TSParser *)parser);
            SetProgram((TSParser *)parser,-1,-1);
            DestroyPSISections((TSParser *)parser);
          }
        }
      }
      if ((*(int *)((long)&parser[0xb].ops + 4) == 1) && ((char)parser[0xb].type != CDX_PARSER_MOV))
      {
        bVar3 = false;
        for (program = *(Program **)(parser + 10); program != (Program *)(parser + 10);
            program = (Program *)(program->node).next) {
          pSVar10 = VideoInProgram(program);
          if (pSVar10 != (Stream *)0x0) {
            bVar3 = true;
            break;
          }
        }
        if (bVar3) break;
      }
      do {
        cVar8 = TSResync((TSParser *)parser);
        if (cVar8 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mTSResync fail\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","TSInit",0x15fc);
          }
          goto LAB_00169690;
        }
      } while ((cVar8 != 0) && (*(uint *)&parser[0x13].field_0x4 < uVar6));
    }
    if (*(uint *)&parser[0x13].field_0x4 < uVar6) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: eos\n",_MD5_Final,"awplayer","TSInit",0x1609);
      }
      break;
    }
    iVar2 = parser[0x14].type - *(int *)((long)&parser[0x13].ops + 4);
    if ((parser[0x14].type < CDX_PARSER_MKV) || (0xbb < iVar2)) {
      buf = (cdx_uint8 *)
            ((long)&(*ppCVar1)->control + (ulong)*(uint *)((long)&parser[0x13].ops + 4));
      if ((parser[0x14].type < CDX_PARSER_MKV) || ((int)uVar6 < iVar2)) {
        *(uint *)((long)&parser[0x13].ops + 4) = *(int *)((long)&parser[0x13].ops + 4) + uVar6;
      }
      else {
        parser[0x14].type = CDX_PARSER_UNKNOW;
        *(uint *)((long)&parser[0x13].ops + 4) = uVar6 - iVar2;
      }
    }
    else {
      buf = (cdx_uint8 *)parser[0x14].ops;
      memcpy(buf,(void *)((long)&(*ppCVar1)->control + (ulong)*(uint *)((long)&parser[0x13].ops + 4)
                         ),(long)iVar2);
      memcpy((void *)((long)&((CdxParserOpsS *)buf)->control + (long)iVar2),*ppCVar1,
             (long)(0xbc - iVar2));
      *(uint *)((long)&parser[0x13].ops + 4) = uVar6 - iVar2;
      parser[0x14].type = CDX_PARSER_UNKNOW;
    }
    *(uint *)&parser[0x13].field_0x4 = *(int *)&parser[0x13].field_0x4 - uVar6;
    sVar7 = feedTSPacket((TSParser *)parser,buf,0xbc);
    if (sVar7 != OK) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mfeedTSPacket fail\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","TSInit",0x162b);
      }
      goto LAB_00169690;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: usedPacketCount =%d\n",_pthread_join,"awplayer","TSInit",0x162e,
             usedPacketCount);
    }
  }
  if (parser[0xc].type != CDX_PARSER_MOV) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: readPos = %d, endPos = %d, validDataSize = %d\n",_pthread_join,
             "awplayer","TSInit",0x164a,*(int *)((long)&parser[0x13].ops + 4),parser[0x14].type,
             *(int *)&parser[0x13].field_0x4);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: mTSParser->mStreamCount(%d), mTSParser->mProgramCount(%d)\n",
             _pthread_join,"awplayer","TSInit",0x164c,parser[0xc].type,
             (uint)(byte)(char)parser[0xb].type);
    }
    cVar8 = SelectProgram((TSParser *)parser);
    if ((cVar8 < 0) || (*(long *)(parser + 0x18) == 0)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mSelectProgram fail\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","TSInit",0x1651);
      }
      goto LAB_00169690;
    }
    if (*(int *)((long)&parser[0xb].ops + 4) == 2) {
      *(cdx_uint32 *)((long)&parser[0x13].ops + 4) = readPos;
      parser[0x14].type = endPos;
      *(int *)&parser[0x13].field_0x4 =
           *(int *)&parser[0x13].ops - *(int *)((long)&parser[0x13].ops + 4);
    }
    else {
      readPos = *(cdx_uint32 *)((long)&parser[0x13].ops + 4);
      endPos = parser[0x14].type;
    }
    *(undefined4 *)((long)&parser[0xb].ops + 4) = 0xffffffff;
    if ((parser[0x21f].type & 0x40) == CDX_PARSER_MOV) {
      cVar8 = EstimateDuration((TSParser *)parser);
      if (cVar8 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mEstimateDuration fail\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","TSInit",0x1672);
        }
        goto LAB_00169690;
      }
    }
    else if ((*(int *)&parser[2].ops == 0) &&
            (cVar5 = CdxStreamAttribute(stream_00), (cVar5 & 1) != 0)) {
      parser[4].type = CDX_PARSER_MOV;
    }
    else if ((*(int *)&parser[2].ops != 0) &&
            (cVar5 = CdxStreamAttribute(stream_00), (cVar5 & 1) != 0)) {
      parser[4].type = CDX_PARSER_MKV;
    }
    cVar5 = CdxStreamAttribute(stream_00);
    if ((cVar5 & 2) != 0) {
      parser[4].type = CDX_PARSER_ASF;
    }
    AdjustBufferOfStreams(*(Program **)(parser + 0x18));
    if ((parser[0x5bd].type != CDX_PARSER_MOV) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmTSParser->endPosFlag != 0\x1b[0m\n",_pthread_mutex_destroy
             ,"awplayer","TSInit",0x168b);
    }
    *(cdx_uint32 *)((long)&parser[0x13].ops + 4) = readPos;
    parser[0x14].type = endPos;
    *(int *)&parser[0x13].field_0x4 =
         *(int *)&parser[0x13].ops - *(int *)((long)&parser[0x13].ops + 4);
    *(undefined8 *)(parser + 0x10) = 0;
    *(undefined8 *)(parser + 0x12) = 0;
    bVar3 = false;
    if ((1 < *(int *)((long)&parser[0x17].ops + 4)) || (parser[0x15].ops == (CdxParserOpsS *)0x0))
    goto LAB_001693cc;
    goto LAB_001690a0;
  }
  if (*(int *)((long)&parser[0xb].ops + 4) != 2) {
    *(int *)((long)&parser[0xb].ops + 4) = *(int *)((long)&parser[0xb].ops + 4) + 1;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: autoGuess = %d\n",_MD5_Final,"awplayer","TSInit",0x1640,
             *(int *)((long)&parser[0xb].ops + 4));
    }
    goto LAB_00168598;
  }
  if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mProbeProgram fail\x1b[0m\n",_pthread_mutex_destroy,"awplayer"
           ,"TSInit",0x1645);
  }
  goto LAB_00169690;
LAB_00168508:
  if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mGetPacketSize fail\x1b[0m\n",_pthread_mutex_destroy,
           "awplayer","TSInit",0x1562);
  }
  goto LAB_00169690;
LAB_001690a0:
  if (*(int *)&parser[0x21f].field_0x4 == 0) {
    cVar8 = GetEs((TSParser *)parser,&pkt);
    if (cVar8 < 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: GetEs fail, may be EOS\n",_usleep,"awplayer","TSInit",0x16a1);
      }
      goto LAB_001693cc;
    }
    pCVar9 = *(CdxParserOpsS **)(parser + 0x12);
    if ((!bVar3) &&
       (((*(int *)((long)&pCVar9[2].getStatus + 4) == 0 ||
         (*(int *)((long)&pCVar9[2].getStatus + 4) == 1)) ||
        (*(int *)((long)&pCVar9[2].getStatus + 4) == 2)))) {
      parser[0x5c1].ops = (CdxParserOpsS *)pkt.pts;
      bVar3 = true;
    }
    if ((*(int *)((long)&pCVar9[2].getStatus + 4) == 0) && (pCVar9 == parser[0x15].ops)) {
      if (*(uint *)&pCVar9[4].control < (uint)(pkt.length + *(int *)((long)&pCVar9[4].control + 4)))
      {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mProbeStream size too big\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","TSInit",0x16b1);
        }
        *(undefined8 *)(parser + 0x12) = 0;
LAB_001693cc:
        if (parser[0x5bd].type == CDX_PARSER_MOV) {
          *(undefined4 *)((long)&parser[0x13].ops + 4) = 0;
          parser[0x14].type = endPos;
          *(int *)&parser[0x13].field_0x4 =
               *(int *)&parser[0x13].ops - *(int *)((long)&parser[0x13].ops + 4);
          ResetStreamsInProgram(*(Program **)(parser + 0x18));
          ResetPSISection((TSParser *)parser);
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: mCacheBuffer->endPos != -1\n",_usleep,"awplayer","TSInit",0x1708
                  );
          }
          lVar11 = *(long *)(parser + 0x18);
          for (stream_1 = *(Stream **)(lVar11 + 0x20); stream_1 != (Stream *)(lVar11 + 0x20);
              stream_1 = (Stream *)(stream_1->node).next) {
            if ((stream_1->probeBuf != (cdx_uint8 *)0x0) && (_GLOBAL_LOG_LEVEL < 4)) {
              printf("%s: %s <%s:%u>: stream->probeBufSize(%u), stream->probeDataSize(%u)\n",
                     _MD5_Final,"awplayer","TSInit",0x1711,stream_1->probeBufSize,
                     stream_1->probeDataSize);
            }
          }
          streamSeekPos.pos = (cdx_int64)readPos;
          cVar8 = TSControl(parser,9,&streamSeekPos);
          if ((cVar8 < 0) && (_GLOBAL_LOG_LEVEL < 6)) {
            printf("%s: %s <%s:%u>: CDX_PSR_CMD_STREAM_SEEK fail.\n",_usleep,"awplayer","TSInit",
                   0x171a);
          }
        }
        *(undefined8 *)(parser + 0x10) = 0;
        SetMediaInfo((TSParser *)parser,(CdxMediaInfoT *)(parser + 0x220));
        PrintTsStatus((TSParser *)parser);
        *(undefined8 *)(parser + 0x12) = 0;
        *(undefined4 *)&parser[0x21f].ops = 0;
        pthread_mutex_lock((pthread_mutex_t *)(parser + 0x219));
        *(undefined4 *)((long)&parser[0x218].ops + 4) = 1;
        pthread_mutex_unlock((pthread_mutex_t *)(parser + 0x219));
        pthread_cond_signal((pthread_cond_t *)(parser + 0x21c));
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: TSOpenThread success\n",_pthread_join,"awplayer","TSInit",0x1731);
        }
        return 0;
      }
      memcpy(pCVar9[3].init + *(uint *)((long)&pCVar9[4].control + 4),pCVar9[2].control,
             (long)pkt.length);
      *(int *)((long)&pCVar9[4].control + 4) = *(int *)((long)&pCVar9[4].control + 4) + pkt.length;
      *(undefined8 *)(parser + 0x12) = 0;
      uVar6 = ProbeVideoSpecificData
                        ((VideoStreamInfo_conflict *)&parser[0x5bd].ops,(cdx_uint8 *)pCVar9[3].init,
                         *(cdx_uint32 *)((long)&pCVar9[4].control + 4),
                         *(cdx_uint32 *)&pCVar9[2].close,CDX_PARSER_TS);
      if (uVar6 == 0xfffffffd) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mprobeVideoSpecificData error\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","TSInit",0x16cd);
        }
        goto LAB_001693cc;
      }
      if (uVar6 == 1) goto LAB_001693cc;
      if (uVar6 == 0xfffffffe) {
        *(undefined4 *)((long)&pCVar9[4].control + 4) = 0;
      }
      else if ((uVar6 != 0xffffffff) && (_GLOBAL_LOG_LEVEL < 7)) {
        printf("%s: %s <%s:%u>: \x1b[40;31mprobeVideoSpecificData (%d), it is unknown.\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","TSInit",0x16e0,(ulong)uVar6);
      }
    }
    else {
      *(undefined8 *)(parser + 0x12) = 0;
    }
    goto LAB_001690a0;
  }
  if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mPSR_USER_CANCEL\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
           "TSInit",0x169b);
  }
LAB_00169690:
  *(undefined4 *)&parser[0x21f].ops = 2;
  pthread_mutex_lock((pthread_mutex_t *)(parser + 0x219));
  *(undefined4 *)((long)&parser[0x218].ops + 4) = 1;
  pthread_mutex_unlock((pthread_mutex_t *)(parser + 0x219));
  pthread_cond_signal((pthread_cond_t *)(parser + 0x21c));
  return -1;
}

