// 功能：功能未能确认；可见对 memcpy、CdxMatroskaRead 的调用。
// rea decompile_all
// name: __CdxMkvParserPrefetch
// address: 0x17eba4
// body: available
// range: 0x17eba4-0x17f0df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __CdxMkvParserPrefetch(CdxParserT *parser,CdxPacketT *pkt)

{
  int param5;
  cdx_int16 cVar1;
  cdx_int32 cVar2;
  CdxParserOpsS *pCVar3;
  _func_cdx_int32_CdxParserT_ptr *p_Var4;
  CdxPacketT *pkt_local;
  CdxParserT *parser_local;
  MatroskaTrack *track;
  int ret;
  MatroskaDemuxContext *matroska;
  CdxMkvParser *impl;
  
  if ((parser == (CdxParserT *)0x0) || (parser[8].ops == (CdxParserOpsS *)0x0)) {
    cVar2 = -1;
  }
  else {
    pCVar3 = parser[8].ops;
    if (*(int *)((long)&parser[7].ops + 4) == 7) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: --- EOS\n",_usleep,"awplayer","__CdxMkvParserPrefetch",0x160);
      }
      cVar2 = -1;
    }
    else if ((*(int *)&parser[7].ops == 1) || (*(int *)&parser[7].ops == 3)) {
      if (*(int *)&parser[7].ops == 3) {
        memcpy(pkt,&parser[1].ops,0x50);
        cVar2 = 0;
      }
      else {
        memset(pkt,0,0x50);
        *(undefined4 *)&parser[7].ops = 2;
        if (*(int *)((long)&pCVar3[0x15].getMediaInfo + 4) != 0) {
          *(undefined4 *)((long)&pCVar3[0x15].getMediaInfo + 4) = 0;
        }
        do {
          cVar1 = CdxMatroskaRead((CdxMkvParser *)parser);
          param5 = (int)cVar1;
          if (param5 < 0) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: ---- io error, ret(%d)\n",_usleep,"awplayer",
                     "__CdxMkvParserPrefetch",0x17d,param5);
            }
            *(undefined4 *)&parser[7].ops = 1;
            *(undefined4 *)((long)&parser[7].ops + 4) = 3;
            return param5;
          }
          if (param5 == 1) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: --- eos\n",_pthread_join,"awplayer","__CdxMkvParserPrefetch",
                     0x184);
            }
            *(undefined4 *)((long)&parser[7].ops + 4) = 7;
            *(undefined4 *)&parser[7].ops = 1;
            return -1;
          }
          if (*(int *)((long)&pCVar3[0x15].getStatus + 4) < 1) {
            *(undefined4 *)&pCVar3[0x13].seekTo = 0;
          }
          if (*(int *)&pCVar3[0x15].getStatus == 2) {
            if (((ulong)parser[6].ops & 8) != 0) {
              *(undefined4 *)&pCVar3[0x13].seekTo = 0;
            }
            if ((char)parser[10].type != CDX_PARSER_MOV) {
              *(undefined4 *)&pCVar3[0x13].seekTo = 0;
            }
          }
          else if ((*(byte *)((long)&parser[9].type + 1) == 0) ||
                  (*(int *)&pCVar3[0x14].close != (int)*(short *)&pCVar3[0x16].getMediaInfo)) {
            if (*(int *)&pCVar3[0x15].getStatus == 0x11) {
              if (((ulong)parser[6].ops & 0x20) != 0) {
                *(undefined4 *)&pCVar3[0x13].seekTo = 0;
              }
            }
            else {
              *(undefined4 *)&pCVar3[0x13].seekTo = 0;
            }
          }
          else if (((ulong)parser[6].ops & 0x10) != 0) {
            *(undefined4 *)&pCVar3[0x13].seekTo = 0;
          }
        } while (*(int *)&pCVar3[0x13].seekTo == 0);
        p_Var4 = (&pCVar3[0xb].init)[*(int *)&pCVar3[0x14].close];
        pkt->type = -1;
        pkt->length = *(cdx_int32 *)((long)&pCVar3[0x15].getStatus + 4);
        pkt->pts = (long)pCVar3[0x15].init - (long)pCVar3[0x16].read;
        pkt->duration = (ulong)pCVar3[0x15].control / 1000;
        if (*(int *)&pCVar3[0x15].getStatus == 1) {
          pkt->type = 0;
          pkt->length = pkt->length + 0x2000;
        }
        else if (*(int *)&pCVar3[0x15].getStatus == 2) {
          pkt->streamIndex = *(cdx_int32 *)(p_Var4 + 4);
          pkt->type = 1;
          pkt->length = pkt->length + *(int *)&pCVar3[0x58].getStatus + 0x800;
        }
        else if (*(int *)&pCVar3[0x15].getStatus == 0x11) {
          pkt->streamIndex = *(cdx_int32 *)(p_Var4 + 4);
          pkt->type = 2;
          if (((*(int *)((long)&pCVar3[0x17].getMediaInfo + (long)*(int *)(p_Var4 + 4) * 4 + 4) ==
                0x100) ||
              (*(int *)((long)&pCVar3[0x17].getMediaInfo + (long)*(int *)(p_Var4 + 4) * 4 + 4) ==
               0x102)) && (pkt->length < 0x10000)) {
            pkt->length = 0x10000;
          }
        }
        pkt->flags = pkt->flags | 6;
        memcpy(&parser[1].ops,pkt,0x50);
        *(undefined4 *)&parser[7].ops = 3;
        cVar2 = 0;
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: the status of prefetch is error\n",_usleep,"awplayer",
               "__CdxMkvParserPrefetch",0x165);
      }
      *(undefined4 *)((long)&parser[7].ops + 4) = 5;
      cVar2 = -1;
    }
  }
  return cVar2;
}

