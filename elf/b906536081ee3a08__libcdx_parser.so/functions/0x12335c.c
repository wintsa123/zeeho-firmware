// 功能：功能未能确认；可见对 CdxMovRead、checkKeyFrame 的调用。
// rea decompile_all
// name: __CdxMovParserPrefetch
// address: 0x12335c
// body: available
// range: 0x12335c-0x123c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __CdxMovParserPrefetch(CdxParserT *parser,CdxPacketT *pkt)

{
  long lVar1;
  cdx_int16 cVar2;
  int iVar3;
  cdx_int32 cVar4;
  CdxParserOpsS *pCVar5;
  CdxStreamT *stream;
  MOVStreamContext *st_00;
  CdxPacketT *pkt_local;
  CdxParserT *parser_local;
  char buf [2];
  int length;
  int result;
  CdxStreamT *fp;
  MOVContext *c;
  CdxMovParser *tmpMovPsr;
  MOVStreamContext *st;
  
  pCVar5 = parser[8].ops;
  stream = (CdxStreamT *)pCVar5->control;
  if (*(int *)((long)&parser[6].ops + 4) == 7) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: ---EOS\n",_usleep,"awplayer","__CdxMovParserPrefetch",0x205);
    }
    cVar4 = -1;
  }
  else if ((parser[7].type == CDX_PARSER_MKV) || (parser[7].type == CDX_PARSER_TS)) {
    if (*(int *)&parser[6].ops == 0) {
      if (parser[7].type == CDX_PARSER_TS) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: ----- prefetch in prefetching, care******\n",_usleep,"awplayer",
                 "__CdxMovParserPrefetch",0x219);
        }
        pkt->length = *(cdx_int32 *)&parser[4].field_0x4;
        pkt->type = parser[4].type;
        pkt->pts = *(int64_t *)(parser + 3);
        pkt->duration = (cdx_int64)parser[3].ops;
        pkt->flags = *(cdx_uint32 *)&parser[4].ops;
        parser[7].type = CDX_PARSER_TS;
        cVar4 = 0;
      }
      else {
        parser[7].type = CDX_PARSER_ASF;
        memset(pkt,0,0x50);
        if ((*(int *)((long)&pCVar5->attribute + 4) == 0) || (*(int *)&pCVar5->getMediaInfo != 2)) {
          cVar2 = CdxMovRead((CdxMovParser *)parser);
          if (cVar2 == 1) {
            *(undefined4 *)((long)&parser[6].ops + 4) = 7;
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: Try to read sample failed! end of stream\n",_usleep,"awplayer"
                     ,"__CdxMovParserPrefetch",0x23b);
            }
            parser[7].type = CDX_PARSER_MKV;
            cVar4 = -1;
          }
          else if (cVar2 == -1) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: --- parser IO_ERR, maybe forcestop\n",_usleep,"awplayer",
                     "__CdxMovParserPrefetch",0x242);
            }
            parser[7].type = CDX_PARSER_MKV;
            cVar4 = -1;
          }
          else {
            st_00 = (MOVStreamContext *)(&pCVar5[4].seekTo)[*(int *)&pCVar5->init];
            pkt->length = *(cdx_int32 *)((long)&pCVar5->getMediaInfo + 4);
            if ((*(int *)((long)&pCVar5->attribute + 4) != 0) &&
               (*(int *)&pCVar5->getMediaInfo == 2)) {
              pkt->length = *(cdx_int32 *)&pCVar5->close;
              *(int *)&pCVar5->getStatus = *(int *)&pCVar5->getStatus + 1;
              if (*(int *)((long)&pCVar5->getStatus + 4) <= *(int *)&pCVar5->getStatus) {
                *(undefined4 *)((long)&pCVar5->attribute + 4) = 0;
                *(undefined4 *)&pCVar5->getStatus = 0;
              }
            }
            if (st_00->stsd_type == 1) {
              pkt->type = 0;
              lVar1 = 0;
              if ((long)st_00->time_scale != 0) {
                lVar1 = (long)((st_00->mov_idx_curr).current_dts * 1000000) /
                        (long)st_00->time_scale;
              }
              pkt->pts = lVar1 + st_00->basetime * 1000000;
              if ((*(int *)&parser[8].field_0x4 == 0) &&
                 (iVar3 = checkKeyFrame((CdxMovParser *)parser,st_00), iVar3 == 1)) {
                pkt->flags = pkt->flags | 8;
              }
            }
            else if (st_00->stsd_type == 2) {
              pkt->streamIndex = st_00->stream_index;
              pkt->type = 1;
              lVar1 = 0;
              if ((long)st_00->time_scale != 0) {
                lVar1 = (long)((st_00->mov_idx_curr).current_dts * 1000000) /
                        (long)st_00->time_scale;
              }
              pkt->pts = lVar1 + st_00->basetime * 1000000;
            }
            else if (st_00->stsd_type == 3) {
              pkt->streamIndex = st_00->stream_index;
              pkt->type = 2;
              lVar1 = 0;
              if ((long)st_00->time_scale != 0) {
                lVar1 = (long)((st_00->mov_idx_curr).current_dts * 1000000) /
                        (long)st_00->time_scale;
              }
              pkt->pts = lVar1 + st_00->basetime * 1000000;
              lVar1 = 0;
              if ((long)st_00->time_scale != 0) {
                lVar1 = (long)((st_00->mov_idx_curr).current_duration * 1000000) /
                        (long)st_00->time_scale;
              }
              pkt->duration = lVar1 + st_00->basetime * 1000000;
              if (st_00->eCodecFormat == 0x201) {
                if (pkt->length == 2) {
                  parser[7].type = CDX_PARSER_MKV;
                  cVar4 = __CdxMovParserPrefetch(parser,pkt);
                  return cVar4;
                }
                buf[0] = '\0';
                buf[1] = '\0';
                cVar4 = CdxStreamSeek(stream,(cdx_int64)pCVar5->seekTo,0);
                if (cVar4 < 0) {
                  if (_GLOBAL_LOG_LEVEL < 6) {
                    printf("%s: %s <%s:%u>:  seek failed\n",_usleep,"awplayer",
                           "__CdxMovParserPrefetch",0x283);
                  }
                  parser[7].type = CDX_PARSER_MKV;
                  return -1;
                }
                cVar4 = CdxStreamRead(stream,buf,2);
                if (cVar4 < 0) {
                  parser[7].type = CDX_PARSER_MKV;
                  *(undefined4 *)((long)&parser[6].ops + 4) = 3;
                  if (_GLOBAL_LOG_LEVEL < 6) {
                    printf("%s: %s <%s:%u>: ---  read error\n",_usleep,"awplayer",
                           "__CdxMovParserPrefetch",0x28d);
                  }
                  return -1;
                }
                if ((int)(uint)CONCAT11(buf[0],buf[1]) < pkt->length + -2) {
                  pkt->length = (uint)CONCAT11(buf[0],buf[1]);
                }
                pCVar5->seekTo = pCVar5->seekTo + 2;
              }
            }
            pkt->flags = pkt->flags | 6;
            *(cdx_int32 *)&parser[4].field_0x4 = pkt->length;
            parser[4].type = pkt->type;
            *(int64_t *)(parser + 3) = pkt->pts;
            parser[3].ops = (CdxParserOpsS *)pkt->duration;
            *(cdx_uint32 *)&parser[4].ops = pkt->flags;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: type = %d, streamindex = %d, offset = %llx, pts = %lld, length = %d,  duration = %lld, st->stsd_type=%d\n"
                     ,_pthread_join,"awplayer","__CdxMovParserPrefetch",0x2a2,pkt->type,
                     pkt->streamIndex,(ulonglong)pCVar5->seekTo,pkt->pts,pkt->length,pkt->duration,
                     st_00->stsd_type);
            }
            parser[7].type = CDX_PARSER_TS;
            cVar4 = 0;
          }
        }
        else {
          pkt->length = *(cdx_int32 *)&parser[4].field_0x4;
          pkt->type = parser[4].type;
          pkt->pts = *(int64_t *)(parser + 3);
          pkt->duration = (cdx_int64)parser[3].ops;
          pkt->flags = *(cdx_uint32 *)&parser[4].ops;
          parser[7].type = CDX_PARSER_TS;
          *(int *)&pCVar5->getStatus = *(int *)&pCVar5->getStatus + 1;
          if (*(int *)((long)&pCVar5->getStatus + 4) <= *(int *)&pCVar5->getStatus) {
            *(undefined4 *)((long)&pCVar5->attribute + 4) = 0;
            *(undefined4 *)&pCVar5->getStatus = 0;
          }
          pCVar5->seekTo = pCVar5->seekTo + pkt->length;
          cVar4 = 0;
        }
      }
    }
    else {
      parser[7].type = CDX_PARSER_MKV;
      cVar4 = -1;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: the status of prefetch is error\n",_usleep,"awplayer",
             "__CdxMovParserPrefetch",0x20b);
    }
    *(undefined4 *)((long)&parser[6].ops + 4) = 5;
    cVar4 = -1;
  }
  return cVar4;
}

