// 功能：功能未能确认；可见对 CdxStreamRead 的调用。
// rea decompile_all
// name: __CdxAviParserRead
// address: 0x159bf4
// body: available
// range: 0x159bf4-0x159feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __CdxAviParserRead(CdxParserT *parser,CdxPacketT *pkt)

{
  int iVar1;
  cdx_int32 cVar2;
  CdxParserOpsS *pCVar3;
  CdxPacketT *pkt_local;
  CdxParserT *parser_local;
  cdx_int32 readSize;
  AviFileInT *aviIn;
  CdxAviParserImplT *impl;
  CdxParserT *__mptr;
  CdxStreamT *fp;
  
  if (parser == (CdxParserT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mimpl NULL.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "__CdxAviParserRead",0x31d);
    }
    cVar2 = -1;
  }
  else if (parser[7].type == CDX_PARSER_MKV) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: avi parser read forcestop\n",_usleep,"awplayer","__CdxAviParserRead",
             0x323);
    }
    cVar2 = -1;
  }
  else if (*(int *)&parser[7].ops == 3) {
    pCVar3 = parser[6].ops;
    if (pCVar3 == (CdxParserOpsS *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31maviIn NULL.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
               "__CdxAviParserRead",0x331);
      }
      cVar2 = -1;
    }
    else {
      if (*(int *)((long)&pCVar3[0xe].init + 4) == 0) {
        fp = (CdxStreamT *)pCVar3->control;
      }
      else {
        iVar1 = pkt->type;
        if (iVar1 == 1) {
          fp = (CdxStreamT *)pCVar3->prefetch;
        }
        else if (iVar1 == 2) {
          fp = (CdxStreamT *)pCVar3->control;
        }
        else {
          if (iVar1 != 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mAVI fp wrong!\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","__CdxAviParserRead",0x34e);
            }
            return -8;
          }
          fp = (CdxStreamT *)pCVar3->control;
        }
      }
      if (0 < pkt->length) {
        if (pkt->buflen < pkt->length) {
          cVar2 = CdxStreamRead(fp,pkt->buf,pkt->buflen);
          if (cVar2 < 0) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: read failed.\n",_usleep,"awplayer","__CdxAviParserRead",0x374)
              ;
            }
            return -10;
          }
          cVar2 = CdxStreamRead(fp,pkt->ringBuf,pkt->length - pkt->buflen);
          if (cVar2 < 0) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: read failed.\n",_usleep,"awplayer","__CdxAviParserRead",0x386)
              ;
            }
            return -10;
          }
        }
        else {
          cVar2 = CdxStreamRead(fp,pkt->buf,pkt->length);
          if (cVar2 < 0) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: read failed.\n",_usleep,"awplayer","__CdxAviParserRead",0x35f)
              ;
            }
            return -10;
          }
        }
      }
      *(undefined4 *)&parser[7].ops = 1;
      cVar2 = 0;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: mStatus != CDX_PSR_PREFETCHED, invaild operation.\n",_usleep,
             "awplayer","__CdxAviParserRead",0x329);
    }
    *(undefined4 *)&parser[7].field_0x4 = 5;
    cVar2 = -1;
  }
  return cVar2;
}

