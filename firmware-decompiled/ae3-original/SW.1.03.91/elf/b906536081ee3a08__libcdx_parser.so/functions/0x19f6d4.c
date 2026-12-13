// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: CdxMpgParserPrefetch
// address: 0x19f6d4
// body: available
// range: 0x19f6d4-0x19ff7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 CdxMpgParserPrefetch(CdxParserT *parser,CdxPacketT *pkt)

{
  uint *puVar1;
  short sVar2;
  cdx_int32 cVar3;
  uint *puVar4;
  CdxPacketT *pkt_local;
  CdxParserT *parser_local;
  int nResult;
  MpgCheckH264NulT *pMpgCheckNulT;
  MpgParserContextT *mMpgParserCxt;
  CdxMpgParserT *pCdxMpgParserT;
  cdx_int32 nJudgeLen;
  cdx_uint32 nJudeValues;
  
  puVar4 = *(uint **)(parser + 1);
  puVar1 = puVar4 + 0x76;
  if (*(int *)((long)&parser[0x1dc].ops + 4) == 7) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: ---eos\n",_MD5_Final,"awplayer","CdxMpgParserPrefetch",0x68);
    }
    cVar3 = -1;
  }
  else {
    if ((parser[2].type != CDX_PARSER_ASF) && (parser[2].type != CDX_PARSER_AVI)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31merror operation:: not in the status of IDLE or PREFETCHED when call prefetch()\x1b[0m\n"
               ,_pthread_mutex_destroy,"awplayer","CdxMpgParserPrefetch",0x6e);
      }
      *(undefined4 *)((long)&parser[0x1dc].ops + 4) = 5;
    }
    if (parser[2].type != CDX_PARSER_AVI) {
      do {
        if (puVar4[0x71] == 0) {
          if (*(short *)&parser[0x1dc].ops == 1) {
            return -1;
          }
          parser[2].type = CDX_PARSER_TS;
          sVar2 = (*(code *)parser[0x1e3].ops)(parser);
          if (sVar2 == -1) {
            *(undefined2 *)&parser[0x1dc].ops = 1;
            *(undefined4 *)((long)&parser[0x1dc].ops + 4) = 7;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: Try to read sample failed!\n",_pthread_join,"awplayer",
                     "CdxMpgParserPrefetch",0x8f);
            }
            return -1;
          }
          if (sVar2 == -2) {
            *(undefined4 *)((long)&parser[0x1dc].ops + 4) = 3;
          }
        }
        *(uint *)&parser[0x1e0].field_0x4 = puVar4[8];
        if ((char)puVar4[0x1dbb] == '\0') {
          parser[0x1e0].type = CDX_PARSER_MOV;
          goto LAB_0019ff00;
        }
        if (*puVar4 != puVar4[0x1dbc]) {
          if (((*puVar4 == 0x1bd) && ((uint)(byte)puVar4[1] == puVar4[0x1dbe])) &&
             (parser[2].field_0x4 == '\x01')) {
            *(undefined4 *)((long)&parser[0x1e0].ops + 4) = 0;
            parser[0x1e0].type = CDX_PARSER_ASF;
          }
          else if ((*puVar4 == puVar4[0x1dbd]) || ((*puVar4 & 0xe0) == 0xc0)) {
            *(uint *)((long)&parser[0x1e0].ops + 4) = (uint)(byte)puVar4[0x1dfe];
            parser[0x1e0].type = CDX_PARSER_MKV;
            if (puVar4[0x1df6] == 0) {
              if (puVar4[0x72] == 0) {
                *(undefined8 *)(puVar4 + 0x1dfa) = *(undefined8 *)(puVar4 + 0x1dfc);
                puVar4[0x72] = 1;
                puVar4[0x74] = (uint)*(undefined8 *)(puVar4 + 0x1dfa);
              }
              else {
                *(ulong *)(puVar4 + 0x1dfa) = (ulong)puVar4[0x74];
                puVar4[0x1df8] = 1;
              }
              puVar4[0x1df6] = 1;
            }
            else if (puVar4[0x72] == 1) {
              *(ulong *)(puVar4 + 0x1dfa) = (ulong)puVar4[0x74];
            }
          }
          else {
            parser[0x1e0].type = CDX_PARSER_UNKNOW;
          }
          goto LAB_0019ff00;
        }
        parser[0x1e0].type = CDX_PARSER_MOV;
        if ((parser[10].type != 0x115) && (parser[10].type != 0x116)) goto LAB_0019fc98;
        nJudeValues = 0xffffffff;
        if (*(long *)(puVar4 + 0x7e) - *(long *)(puVar4 + 0x7c) < 1) {
          nJudgeLen = ((int)*(undefined8 *)(puVar4 + 0x7e) - (int)*(undefined8 *)(puVar4 + 0x80)) +
                      ((int)*(undefined8 *)(puVar4 + 0x82) - (int)*(undefined8 *)(puVar4 + 0x7c));
        }
        else {
          nJudgeLen = (int)*(undefined8 *)(puVar4 + 0x7e) - (int)*(undefined8 *)(puVar4 + 0x7c);
        }
        for (; 0 < nJudgeLen; nJudgeLen = nJudgeLen + -1) {
          if (*(ulong *)(puVar4 + 0x82) <= *(ulong *)(puVar4 + 0x7c)) {
            *(undefined8 *)(puVar4 + 0x7c) = *(undefined8 *)(puVar4 + 0x80);
          }
          nJudeValues = nJudeValues << 8 | (uint)**(byte **)(puVar4 + 0x7c);
          if (nJudeValues == 1) {
            if ((char)*puVar1 == '\0') {
              *(undefined1 *)puVar1 = 1;
              *(long *)(puVar4 + 0x78) = *(long *)(puVar4 + 0x7c) + -3;
              if (*(ulong *)(puVar4 + 0x78) < *(ulong *)(puVar4 + 0x80)) {
                *(long *)(puVar4 + 0x78) =
                     *(long *)(puVar4 + 0x82) +
                     (1 - (*(long *)(puVar4 + 0x80) - *(long *)(puVar4 + 0x78)));
              }
            }
            else {
              *(undefined1 *)((long)puVar4 + 0x1d9) = 1;
              *(long *)(puVar4 + 0x7a) = *(long *)(puVar4 + 0x7c) + -3;
              if (*(ulong *)(puVar4 + 0x7a) < *(ulong *)(puVar4 + 0x80)) {
                *(long *)(puVar4 + 0x7a) =
                     *(long *)(puVar4 + 0x82) +
                     (1 - (*(long *)(puVar4 + 0x80) - *(long *)(puVar4 + 0x7a)));
              }
            }
            break;
          }
          *(long *)(puVar4 + 0x7c) = *(long *)(puVar4 + 0x7c) + 1;
        }
        puVar4[0x7c] = 0;
        puVar4[0x7d] = 0;
        if (((char)*puVar1 == '\x01') && (*(char *)((long)puVar4 + 0x1d9) == '\x01')) {
          if (*(ulong *)(puVar4 + 0x78) < *(ulong *)(puVar4 + 0x7a)) {
            *(int *)&parser[0x1e0].field_0x4 =
                 (int)*(undefined8 *)(puVar4 + 0x7a) - (int)*(undefined8 *)(puVar4 + 0x78);
          }
          else {
            *(undefined4 *)&parser[0x1e0].field_0x4 = 0;
            *(int *)&parser[0x1e0].field_0x4 =
                 *(int *)&parser[0x1e0].field_0x4 +
                 ((int)*(undefined8 *)(puVar4 + 0x82) - (int)*(undefined8 *)(puVar4 + 0x78));
            *(int *)&parser[0x1e0].field_0x4 =
                 *(int *)&parser[0x1e0].field_0x4 +
                 ((int)*(undefined8 *)(puVar4 + 0x7a) - (int)*(undefined8 *)(puVar4 + 0x80));
          }
        }
        else {
          *(undefined4 *)&parser[0x1e0].field_0x4 = 0;
        }
        if (*(int *)&parser[0x1e0].field_0x4 != 0) {
LAB_0019fc98:
          if (puVar4[0x1df7] == 0) {
            if (puVar4[0x72] == 0) {
              *(undefined8 *)(puVar4 + 0x1dfc) = *(undefined8 *)(puVar4 + 0x1dfa);
              puVar4[0x72] = 1;
              puVar4[0x74] = (uint)*(undefined8 *)(puVar4 + 0x1dfc);
            }
            else {
              *(ulong *)(puVar4 + 0x1dfc) = (ulong)puVar4[0x74];
              puVar4[0x1df9] = 1;
            }
            puVar4[0x1df7] = 1;
          }
          else if (puVar4[0x72] == 1) {
            if ((*(ulong *)(puVar4 + 0x1dfc) == (ulong)puVar4[0x74]) || (puVar4[0x74] == 0)) {
              puVar4[0x72] = 0;
            }
            else {
              *(ulong *)(puVar4 + 0x1dfc) = (ulong)puVar4[0x74];
            }
          }
LAB_0019ff00:
          *(undefined8 *)(parser + 0x1df) = 0xffffffffffffffff;
          if (puVar4[0x72] != 0) {
            *(ulong *)(parser + 0x1df) = (ulong)puVar4[0x74];
            *(long *)(parser + 0x1df) = *(long *)(parser + 0x1df) * 1000;
          }
          memcpy(pkt,&parser[0x1dd].ops,0x50);
          parser[2].type = CDX_PARSER_AVI;
          return 0;
        }
        puVar4[0x71] = 0;
        puVar4[8] = 0;
        puVar4[0xe] = 0;
      } while( true );
    }
    memcpy(pkt,&parser[0x1dd].ops,0x50);
    cVar3 = 0;
  }
  return cVar3;
}

