// 功能：功能未能确认；可见对 CdxStreamGetMetaData、CdxStreamGetProbeData 的调用。
// rea decompile_all
// name: CdxParserCreate
// address: 0x1100fc
// body: available
// range: 0x1100fc-0x110673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CdxParserT * CdxParserCreate(CdxStreamT *stream,cdx_uint32 flags)

{
  cdx_uint32 cVar1;
  char *param5;
  cdx_uint32 flags_local;
  CdxStreamT *stream_local;
  cdx_uint32 size;
  anon_union_32_2_5c175a88 probeDataUnion;
  cdx_char *sampleUri;
  CdxListNodeT *__mptr_1;
  cdx_int32 ret;
  CdxListNodeT *__mptr;
  CdxStreamProbeDataT *probeData;
  CdxStreamProbeDataT *probeDataOld;
  CdxParserT *parser;
  cdx_uint32 score;
  CdxParserNodeS *parserNode;
  cdx_int32 retryTimes;
  cdx_uint32 maxScore;
  CdxParserNodeS *maxScoreNode;
  CdxParserNodeS *psrNode;
  
  sampleUri = (cdx_char *)0x0;
  maxScoreNode = (CdxParserNodeS *)0x0;
  score = 0;
  maxScore = 0;
  parser = (CdxParserT *)0x0;
  retryTimes = 0;
  probeDataOld = (CdxStreamProbeDataT *)0x0;
  probeData = (CdxStreamProbeDataT *)&probeDataUnion;
  parserNode = (CdxParserNodeS *)0x0;
  CdxStreamGetMetaData(stream,(cdx_char *)"stream.redirectUri",&sampleUri);
  if (sampleUri == (cdx_char *)0x0) {
    CdxStreamGetMetaData(stream,(cdx_char *)"stream.accessibleUri",&sampleUri);
  }
  if (sampleUri == (cdx_char *)0x0) {
    CdxStreamGetMetaData(stream,"uri",&sampleUri);
  }
  while( true ) {
    probeDataOld = CdxStreamGetProbeData(stream);
    memset(probeData,0,0x18);
    probeData->buf = probeDataOld->buf;
    probeData->len = probeDataOld->len;
    probeData[1].buf = sampleUri;
    psrNode = ParserTypeGuess(sampleUri);
    if (psrNode != (CdxParserNodeS *)0x0) {
      cVar1 = (*psrNode->creator->probe)(probeData);
      if (cVar1 == 100) {
        maxScoreNode = psrNode;
        goto LAB_00110524;
      }
      if (psrNode->type == CDX_PARSER_MP3) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: parser node maybe id3v2.\n",_pthread_join,"awplayer",
                 "CdxParserCreate",0x291);
        }
        parserNode = malloc(0x28);
        if (parserNode == (CdxParserNodeS *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: malloc id3v2 parser node failed.\n",_pthread_join,"awplayer",
                   "CdxParserCreate",0x294);
          }
          return (CdxParserT *)0x0;
        }
        parserNode->creator = &id3v2ParserCtor;
        parserNode->type = CDX_PARSER_ID3V2;
        parserNode->keyInfo = &id3v2KeyInfo;
        cVar1 = (*parserNode->creator->probe)(probeData);
        if (cVar1 == 100) {
          maxScoreNode = parserNode;
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: parser node is id3v2.\n",_MD5_Final,"awplayer","CdxParserCreate"
                   ,0x29d);
          }
          goto LAB_00110524;
        }
      }
    }
    __mptr = parserList.list.head;
    psrNode = (CdxParserNodeS *)__mptr;
    while (psrNode != (CdxParserNodeS *)&parserList) {
      score = (*psrNode->creator->probe)(probeData);
      if (score == 100) {
        maxScoreNode = psrNode;
        goto LAB_00110524;
      }
      if (maxScore < score) {
        maxScoreNode = psrNode;
        maxScore = score;
      }
      __mptr_1 = (psrNode->node).next;
      psrNode = (CdxParserNodeS *)__mptr_1;
    }
    if ((maxScoreNode != (CdxParserNodeS *)0x0) && (99 < maxScore)) goto LAB_00110524;
    size = 0x20000;
    if ((0x1ffff < probeDataOld->len) || (0 < retryTimes)) break;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: increase probe size, and try again.\n",_MD5_Final,"awplayer",
             "CdxParserCreate",0x2be);
    }
    ret = CdxStreamControl(stream,0x123,&size);
    if (ret != 0) break;
    retryTimes = retryTimes + 1;
  }
  if (maxScoreNode == (CdxParserNodeS *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: Sorry, I don\'t know what it is!\n",_usleep,"awplayer",
             "CdxParserCreate",0x2c8);
    }
    parser = (CdxParserT *)0x0;
  }
  else {
LAB_00110524:
    if (_GLOBAL_LOG_LEVEL < 4) {
      if (maxScoreNode->keyInfo->comment == (char *)0x0) {
        param5 = "unknow";
      }
      else {
        param5 = maxScoreNode->keyInfo->comment;
      }
      printf("%s: %s <%s:%u>: Good, it\'s \'%s\'\n",_MD5_Final,"awplayer","CdxParserCreate",0x2ce,
             param5);
    }
    probeDataOld->sync_pos = probeData->sync_pos;
    parser = (*maxScoreNode->creator->create)(stream,flags);
    if (parser == (CdxParserT *)0x0) {
      if (parserNode != (CdxParserNodeS *)0x0) {
        free(parserNode);
      }
      parser = (CdxParserT *)0x0;
    }
    else {
      parser->type = maxScoreNode->type;
      if (parserNode != (CdxParserNodeS *)0x0) {
        free(parserNode);
        parserNode = (CdxParserNodeS *)0x0;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: parser type(%d)\n",_pthread_join,"awplayer","CdxParserCreate",0x2de,
               parser->type);
      }
    }
  }
  return parser;
}

