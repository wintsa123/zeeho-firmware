// 功能：功能未能确认；可见对 CdxStreamClose、CdxStreamControl 的调用。
// rea decompile_all
// name: __AacParserControl
// address: 0x1c343c
// body: available
// range: 0x1c343c-0x1c37ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __AacParserControl(CdxParserT *parser,cdx_int32 cmd,void *param)

{
  cdx_uint32 cVar1;
  cdx_int32 cVar2;
  int iVar3;
  void *param_local;
  cdx_int32 cmd_local;
  CdxParserT *parser_local;
  CdxParserT *__mptr;
  AacParserImplS *impl;
  cdx_int32 nFrames;
  cdx_int32 ret;
  cdx_int64 timeUs;
  cdx_int64 streamSeekPos;
  
  if (cmd == 6) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: replace stream!!!\n",_usleep,"awplayer","__AacParserControl",0x59d);
    }
    if (*(long *)(parser + 1) != 0) {
      CdxStreamClose(*(CdxStreamT **)(parser + 1));
    }
    *(void **)(parser + 1) = param;
    parser[0x1209].type = CDX_PARSER_MOV;
    parser[6].type = CDX_PARSER_MOV;
    goto LAB_001c37e8;
  }
  if (cmd < 7) {
    if ((cmd == 0) || ((-1 < cmd && (cmd - 2U < 2)))) goto LAB_001c37e8;
  }
  else {
    if (cmd == 0xb) {
      CdxStreamControl(*(CdxStreamT **)(parser + 1),0x105,(void *)0x0);
      goto LAB_001c37e8;
    }
    if (cmd == 0xc) {
      CdxStreamControl(*(CdxStreamT **)(parser + 1),0x106,(void *)0x0);
      goto LAB_001c37e8;
    }
    if (cmd == 9) {
      if (*(long *)(parser + 1) == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mmAACParser->cdxStream == NULL, can not stream control\x1b[0m\n"
                 ,_pthread_mutex_destroy,"awplayer","__AacParserControl",0x5a9);
        }
        return -1;
      }
      cVar1 = CdxStreamAttribute(*(CdxStreamT **)(parser + 1));
      if ((cVar1 & 1) == 0) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: CdxStreamSeekAble == 0\n",_pthread_join,"awplayer",
                 "__AacParserControl",0x5ae);
        }
        return 0;
      }
      cVar2 = CdxStreamSeek(*(CdxStreamT **)(parser + 1),*(cdx_int64 *)param,0);
      if ((cVar2 < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamSeek fail\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","__AacParserControl",0x5b5);
      }
      memset(&parser[8].ops,0,0x12000);
      parser[0x1208].ops = (CdxParserOpsS *)&parser[8].ops;
      *(undefined4 *)&parser[8].field_0x4 = 0;
      iVar3 = GetNextFrame((AacParserImplS *)parser);
      if (iVar3 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mControll GetNextFrame error\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","__AacParserControl",0x5bd);
        }
        return -1;
      }
      parser[0x1209].type = CDX_PARSER_MOV;
      *(undefined4 *)((long)&parser[6].ops + 4) = 0;
      goto LAB_001c37e8;
    }
  }
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: not implement...(%d)\n",_usleep,"awplayer","__AacParserControl",0x5c6,
           cmd);
  }
LAB_001c37e8:
  *(cdx_int32 *)&parser[6].field_0x4 = cmd;
  return 0;
}

