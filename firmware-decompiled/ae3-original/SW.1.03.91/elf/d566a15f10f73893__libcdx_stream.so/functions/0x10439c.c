// 功能：功能未能确认；可见对 strchr、memcpy 的调用。
// rea decompile_all
// name: CdxStreamCreate
// address: 0x10439c
// body: available
// range: 0x10439c-0x10453b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CdxStreamT * CdxStreamCreate(CdxDataSourceT *source)

{
  int iVar1;
  char *pcVar2;
  CdxStreamT *pCVar3;
  CdxDataSourceT *source_local;
  cdx_char scheme [24];
  CdxStreamT *stream;
  CdxListNodeT *__mptr_1;
  CdxListNodeT *__mptr;
  cdx_char *colon;
  CdxStreamNodeS *streamNode;
  CdxStreamCreatorT *ctor;
  
  scheme[0] = '\0';
  scheme[1] = '\0';
  scheme[2] = '\0';
  scheme[3] = '\0';
  scheme[4] = '\0';
  scheme[5] = '\0';
  scheme[6] = '\0';
  scheme[7] = '\0';
  scheme[8] = '\0';
  scheme[9] = '\0';
  scheme[10] = '\0';
  scheme[0xb] = '\0';
  scheme[0xc] = '\0';
  scheme[0xd] = '\0';
  scheme[0xe] = '\0';
  scheme[0xf] = '\0';
  scheme[0x10] = '\0';
  scheme[0x11] = '\0';
  scheme[0x12] = '\0';
  scheme[0x13] = '\0';
  scheme[0x14] = '\0';
  scheme[0x15] = '\0';
  scheme[0x16] = '\0';
  scheme[0x17] = '\0';
  ctor = (CdxStreamCreatorT *)0x0;
  pcVar2 = strchr((char *)source->uri,0x3a);
  memcpy(scheme,source->uri,(long)pcVar2 - (long)source->uri);
  streamNode = (CdxStreamNodeS *)streamList.list.head;
  do {
    if (streamNode == (CdxStreamNodeS *)&streamList) {
LAB_00104460:
      if (ctor == (CdxStreamCreatorT *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31munsupport stream. scheme(%s)\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","CdxStreamCreate",0xa0,scheme);
        }
        pCVar3 = (CdxStreamT *)0x0;
      }
      else {
        pCVar3 = (*ctor->create)(source);
        if (pCVar3 == (CdxStreamT *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mopen stream fail, uri(%s)\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","CdxStreamCreate",0xa8,source->uri);
          }
          pCVar3 = (CdxStreamT *)0x0;
        }
      }
      return pCVar3;
    }
    iVar1 = strcasecmp((char *)streamNode->scheme,(char *)scheme);
    if (iVar1 == 0) {
      ctor = streamNode->creator;
      goto LAB_00104460;
    }
    streamNode = (CdxStreamNodeS *)(streamNode->node).next;
  } while( true );
}

