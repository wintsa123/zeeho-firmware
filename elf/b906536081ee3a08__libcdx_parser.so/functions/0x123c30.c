// 功能：功能未能确认；可见对 CdxStreamTell、CdxStreamSkip 的调用。
// rea decompile_all
// name: __CdxMovParserRead
// address: 0x123c30
// body: available
// range: 0x123c30-0x124267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __CdxMovParserRead(CdxParserT *parser,CdxPacketT *pkt)

{
  cdx_int32 cVar1;
  cdx_int32 cVar2;
  MOVContext *c_00;
  CdxStreamT *stream;
  cdx_int64 cVar3;
  size_t __size;
  void *buf_00;
  cdx_uint64 cVar4;
  CdxPacketT *pkt_local;
  CdxParserT *parser_local;
  int ret;
  uchar *buf;
  cdx_int64 diff;
  CdxStreamT *fp;
  MOVContext *c;
  CdxMovParser *tmpMovPsr;
  MOVStreamContext *st;
  int size;
  
  if (parser == (CdxParserT *)0x0) {
    cVar1 = -1;
  }
  else {
    c_00 = (MOVContext *)parser[8].ops;
    if (parser[7].type == CDX_PARSER_TS) {
      parser[7].type = CDX_PARSER_AVI;
      stream = c_00->fp;
      if (c_00->bSeekAble == 0) {
        cVar4 = (c_00->chunk_info).offset;
        cVar3 = CdxStreamTell(stream);
        __size = cVar4 - cVar3;
        if ((long)__size < 0) {
          parser[7].type = CDX_PARSER_MKV;
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mdiff(%lld)\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","__CdxMovParserRead",0x2d4,__size);
          }
          return -1;
        }
        if ((long)__size < 0xa000) {
          cVar1 = CdxStreamSkip(stream,(cdx_uint32)__size);
          if (cVar1 < 0) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: skip error\n",_usleep,"awplayer","__CdxMovParserRead",0x2dc);
            }
            parser[7].type = CDX_PARSER_MKV;
            return -1;
          }
        }
        else {
          buf_00 = malloc(__size);
          cVar1 = CdxStreamRead(stream,buf_00,(cdx_uint32)__size);
          free(buf_00);
          if (cVar1 < 0) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: read error , diff = %lld\n",_usleep,"awplayer",
                     "__CdxMovParserRead",0x2e8,__size);
            }
            parser[7].type = CDX_PARSER_MKV;
            *(undefined4 *)((long)&parser[6].ops + 4) = 3;
            return -1;
          }
        }
      }
      else {
        cVar1 = CdxStreamSeek(stream,(c_00->chunk_info).offset,0);
        if (cVar1 < 0) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>:  seek failed\n",_usleep,"awplayer","__CdxMovParserRead",0x2c9);
          }
          parser[7].type = CDX_PARSER_MKV;
          return -1;
        }
      }
      if (pkt->buflen < pkt->length) {
        if (c_00->senc_data == (MOVSampleEnc *)0x0) {
          cVar1 = CdxStreamRead(stream,pkt->buf,pkt->buflen);
          if (cVar1 < 0) {
            parser[7].type = CDX_PARSER_MKV;
            *(undefined4 *)((long)&parser[6].ops + 4) = 3;
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","__CdxMovParserRead",0x328);
            }
            return -1;
          }
          cVar2 = CdxStreamRead(stream,pkt->ringBuf,pkt->length - pkt->buflen);
          if (cVar2 < 0) {
            parser[7].type = CDX_PARSER_MKV;
            *(undefined4 *)((long)&parser[6].ops + 4) = 3;
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","__CdxMovParserRead",0x331);
            }
            return -1;
          }
          size = cVar1 + cVar2;
        }
        else {
          size = PlayReadyRead(c_00,stream,pkt);
        }
        if (size < pkt->length) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: read size<%d> less than length<%d>\n",_usleep,"awplayer",
                   "__CdxMovParserRead",0x339,size,pkt->length);
          }
          parser[7].type = CDX_PARSER_MKV;
          return -1;
        }
      }
      else {
        if (c_00->senc_data == (MOVSampleEnc *)0x0) {
          size = CdxStreamRead(stream,pkt->buf,pkt->length);
          if (size < 0) {
            parser[7].type = CDX_PARSER_MKV;
            *(undefined4 *)((long)&parser[6].ops + 4) = 3;
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","__CdxMovParserRead",0x2fe);
            }
            return -1;
          }
        }
        else {
          size = PlayReadyRead(c_00,stream,pkt);
        }
        if (size < pkt->length) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: read error\n",_usleep,"awplayer","__CdxMovParserRead",0x304);
          }
          parser[7].type = CDX_PARSER_MKV;
          *(undefined4 *)((long)&parser[6].ops + 4) = 3;
          return -1;
        }
      }
      parser[7].type = CDX_PARSER_MKV;
      cVar1 = 0;
    }
    else {
      *(undefined4 *)((long)&parser[6].ops + 4) = 5;
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mtmpMovPsr->mStatus != CDX_MOV_PREFETCHED\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","__CdxMovParserRead",0x2b8);
      }
      cVar1 = -1;
    }
  }
  return cVar1;
}

