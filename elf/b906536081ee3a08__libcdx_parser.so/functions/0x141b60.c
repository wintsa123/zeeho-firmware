// 功能：功能未能确认；可见对 CdxStreamSeek、cdx_uint8 的调用。
// rea decompile_all
// name: ParserReadXL
// address: 0x141b60
// body: available
// range: 0x141b60-0x14268b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 ParserReadXL(CdxParserT *parser,CdxPacketT *pkt)

{
  cdx_uint8 *pcVar1;
  CdxPacketT *pkt_local;
  CdxParserT *parser_local;
  cdx_int32 usedSize;
  cdx_uint8 temp [4];
  cdx_uint8 preNAL [2];
  uint size;
  cdx_int32 ret;
  CdxStreamT *stream;
  VdecFlvIn *tmpFlvIn;
  CdxFlvParserImplT *impl;
  CdxParserT *__mptr;
  cdx_int32 pktSize0;
  cdx_uint8 *tempPktBuf1;
  cdx_uint8 *tempPktBuf0;
  cdx_int32 tempTotSize;
  cdx_int32 tempPktSize0;
  int totSize;
  cdx_uint8 *pktBuf0;
  
  pktBuf0 = pkt->buf;
  pktSize0 = pkt->buflen;
  temp[0] = '\0';
  temp[1] = '\0';
  temp[2] = '\0';
  temp[3] = '\0';
  totSize = *(int *)&parser[0x30].ops;
  tmpFlvIn = (VdecFlvIn *)parser[6].ops;
  stream = tmpFlvIn->fp;
  if ((CdxParserOpsS *)(ulong)*(uint *)((long)&parser[0xb].ops + 4) == parser[0xc].ops) {
    tmpFlvIn->packetNum = 0;
  }
  impl = (CdxFlvParserImplT *)parser;
  __mptr = parser;
  if (tmpFlvIn->packetNum == 0) {
    ret = CdxStreamSeek(stream,(long)*(int *)&parser[0x30].ops,1);
    if (ret < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mseek failed.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
               "ParserReadXL",0xacb);
      }
      return -1;
    }
    pkt->length = 0;
    tmpFlvIn->packetNum = 1;
  }
  else if (tmpFlvIn->packetNum == 1) {
    ret = CdxStreamSeek(stream,4,1);
    if (ret < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mseek failed.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
               "ParserReadXL",0xad7);
      }
      return -1;
    }
    *(cdx_uint8 (*) [4])pktBuf0 = temp;
    for (; totSize = totSize + -4, totSize != 0; totSize = totSize - size) {
      ret = CdxStreamRead(stream,&size,4);
      if (ret != 4) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","ParserReadXL",0xae3);
        }
        return -1;
      }
      size = EndianConvert(size,4);
      ret = CdxStreamRead(stream,preNAL,2);
      if (ret != 2) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","ParserReadXL",0xaeb);
        }
        return -1;
      }
      if ((preNAL[0] == 'N') && (preNAL[1] == '\x01')) {
        ret = CdxStreamSeek(stream,(ulong)(size - 2),1);
        if (ret < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mseek failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","ParserReadXL",0xaf4);
          }
          return -1;
        }
        pkt->length = (pkt->length - size) + -4;
      }
      else {
        pktBuf0[4] = '\0';
        pktBuf0[5] = '\0';
        pktBuf0[6] = '\0';
        pktBuf0[7] = '\x01';
        *(cdx_uint8 (*) [2])(pktBuf0 + 8) = preNAL;
        ret = CdxStreamRead(stream,pktBuf0 + 10,size - 2);
        if (ret != size - 2) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","ParserReadXL",0xb04);
          }
          return -1;
        }
        pktBuf0 = pktBuf0 + (size + 8);
      }
    }
    tmpFlvIn->packetNum = 2;
  }
  else if (pktSize0 < *(int *)&parser[0x30].ops) {
    tempPktSize0 = pkt->buflen;
    tempTotSize = *(cdx_int32 *)&parser[0x30].ops;
    tempPktBuf0 = pkt->buf;
    tempPktBuf1 = pkt->ringBuf;
    usedSize = 0;
    ret = CdxStreamSeek(stream,4,1);
    if (ret < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mseek failed.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
               "ParserReadXL",0xb41);
      }
      return -1;
    }
    FillHeader(tempPktBuf0,tempPktBuf1,tempPktSize0,&usedSize,0);
    tempPktBuf0 = tempPktBuf0 + usedSize;
    tempPktSize0 = tempPktSize0 - usedSize;
    tempPktBuf1 = tempPktBuf1 + (4 - usedSize);
    tempTotSize = tempTotSize + -4;
    if ((tempPktSize0 == 0) && (_GLOBAL_LOG_LEVEL < 3)) {
      printf("%s: %s <%s:%u>: xxx tempPktSize0==0\n",_pthread_join,"awplayer","ParserReadXL",0xb4d);
    }
    for (; tempTotSize != 0; tempTotSize = tempTotSize - size) {
      ret = CdxStreamRead(stream,&size,4);
      if (ret != 4) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","ParserReadXL",0xb55);
        }
        return -1;
      }
      size = EndianConvert(size,4);
      FillHeader(tempPktBuf0,tempPktBuf1,tempPktSize0,&usedSize,1);
      tempPktBuf0 = tempPktBuf0 + usedSize;
      tempPktSize0 = tempPktSize0 - usedSize;
      tempPktBuf1 = tempPktBuf1 + (4 - usedSize);
      tempTotSize = tempTotSize + -4;
      if ((uint)tempPktSize0 < size) {
        if (((uint)tempPktSize0 < size) && (0 < tempPktSize0)) {
          ret = CdxStreamRead(stream,tempPktBuf0,tempPktSize0);
          if (ret != tempPktSize0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","ParserReadXL",0xb71);
            }
            return -1;
          }
          ret = CdxStreamRead(stream,tempPktBuf1,size - tempPktSize0);
          if (ret != size - tempPktSize0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","ParserReadXL",0xb77);
            }
            return -1;
          }
          tempPktBuf1 = tempPktBuf1 + (size - tempPktSize0);
          tempPktSize0 = 0;
        }
        else {
          ret = CdxStreamRead(stream,tempPktBuf1,size);
          if (ret != size) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","ParserReadXL",0xb82);
            }
            return -1;
          }
          tempPktBuf1 = tempPktBuf1 + size;
        }
      }
      else {
        ret = CdxStreamRead(stream,tempPktBuf0,size);
        if (ret != size) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","ParserReadXL",0xb65);
          }
          return -1;
        }
        tempPktBuf0 = tempPktBuf0 + size;
        tempPktSize0 = tempPktSize0 - size;
      }
    }
  }
  else {
    ret = CdxStreamSeek(stream,4,1);
    if (ret < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mseek failed.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
               "ParserReadXL",0xb19);
      }
      return -1;
    }
    *(cdx_uint8 (*) [4])pktBuf0 = temp;
    pktBuf0 = pktBuf0 + 4;
    for (; totSize = totSize + -4, totSize != 0; totSize = totSize - size) {
      ret = CdxStreamRead(stream,&size,4);
      if (ret != 4) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","ParserReadXL",0xb24);
        }
        return -1;
      }
      size = EndianConvert(size,4);
      *pktBuf0 = '\0';
      pktBuf0[1] = '\0';
      pcVar1 = pktBuf0 + 3;
      pktBuf0[2] = '\0';
      pktBuf0 = pktBuf0 + 4;
      *pcVar1 = '\x01';
      ret = CdxStreamRead(stream,pktBuf0,size);
      if (ret != size) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","ParserReadXL",0xb2f);
        }
        return -1;
      }
      pktBuf0 = pktBuf0 + size;
    }
  }
  return 0;
}

