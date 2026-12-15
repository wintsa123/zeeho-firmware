// 功能：功能未能确认；可见对 strdup、strstr 的调用。
// rea decompile_all
// name: ParserTypeGuess
// address: 0x10fd1c
// body: available
// range: 0x10fd1c-0x1100fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CdxParserNodeS * ParserTypeGuess(cdx_char *uri)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  ParserUriKeyInfoS *pPVar4;
  cdx_char *uri_local;
  CdxListNodeT *__mptr_1;
  ParserUriKeyInfoS *keyInfo;
  CdxListNodeT *__mptr;
  char *myUri;
  char *question;
  char *dot;
  char *colon;
  int i;
  CdxParserNodeS *retPsrNode;
  CdxParserNodeS *psrNode;
  char *attr;
  char *suffix;
  char *scheme;
  char *pos;
  
  if (uri == (cdx_char *)0x0) {
    retPsrNode = (CdxParserNodeS *)0x0;
  }
  else {
    scheme = (char *)0x0;
    suffix = (char *)0x0;
    attr = (char *)0x0;
    retPsrNode = (CdxParserNodeS *)0x0;
    pcVar2 = strdup((char *)uri);
    pcVar3 = strstr(pcVar2,"://");
    pos = pcVar2;
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
      pos = pcVar3 + 1;
      scheme = pcVar2;
    }
    pcVar3 = strchr(pos,0x3f);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
      attr = pcVar3 + 1;
    }
    pcVar3 = strrchr(pos,0x2e);
    if (pcVar3 != (char *)0x0) {
      suffix = pcVar3;
    }
    for (psrNode = (CdxParserNodeS *)parserList.list.head; psrNode != (CdxParserNodeS *)&parserList;
        psrNode = (CdxParserNodeS *)(psrNode->node).next) {
      pPVar4 = psrNode->keyInfo;
      if (pPVar4 != (ParserUriKeyInfoS *)0x0) {
        if (suffix != (char *)0x0) {
          for (i = 0; (i < 10 && (pPVar4->suffix[i] != (char *)0x0)); i = i + 1) {
            iVar1 = strcasecmp(pPVar4->suffix[i],suffix);
            if (iVar1 == 0) {
              retPsrNode = psrNode;
              goto LAB_00110004;
            }
          }
        }
        if (scheme != (char *)0x0) {
          for (i = 0; (i < 10 && (pPVar4->scheme[i] != (char *)0x0)); i = i + 1) {
            iVar1 = strcasecmp(pPVar4->scheme[i],scheme);
            if (iVar1 == 0) {
              retPsrNode = psrNode;
              goto LAB_00110004;
            }
          }
        }
        if (attr != (char *)0x0) {
          for (i = 0; (i < 10 && (pPVar4->attr[i] != (char *)0x0)); i = i + 1) {
            pcVar3 = strstr(attr,pPVar4->attr[i]);
            if (pcVar3 != (char *)0x0) {
              retPsrNode = psrNode;
              goto LAB_00110004;
            }
          }
        }
      }
    }
LAB_00110004:
    if (pcVar2 != (char *)0x0) {
      free(pcVar2);
    }
    if (retPsrNode == (CdxParserNodeS *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: Sorry, I don\'t know what it is!\n",_pthread_join,"awplayer",
               "ParserTypeGuess",0x25d);
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 3) {
      if (retPsrNode->keyInfo->comment == (char *)0x0) {
        pcVar2 = "unknow";
      }
      else {
        pcVar2 = retPsrNode->keyInfo->comment;
      }
      printf("%s: %s <%s:%u>: I think it\'s something about \'%s\', type id(%d)\n",_pthread_join,
             "awplayer","ParserTypeGuess",0x259,pcVar2,retPsrNode->type);
    }
  }
  return retPsrNode;
}

