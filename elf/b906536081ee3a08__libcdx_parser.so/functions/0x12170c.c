// 功能：功能未能确认；可见对 asfOnPrefetch、memcpy 的调用。
// rea decompile_all
// name: __AsfPsrPrefetch
// address: 0x12170c
// body: available
// range: 0x12170c-0x121913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __AsfPsrPrefetch(CdxParserT *psr,CdxPacketT *pkt)

{
  int iVar1;
  cdx_int32 cVar2;
  CdxPacketT *pkt_local;
  CdxParserT *psr_local;
  cdx_int32 ret;
  AsfParserImplS *impl;
  CdxParserT *__mptr;
  
  if (psr[0xc].type == CDX_PARSER_HLS) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: eos...\n",_usleep,"awplayer","__AsfPsrPrefetch",199);
    }
    cVar2 = -1;
  }
  else {
    if (*(int *)&psr[6].ops != 3) {
      pthread_mutex_lock((pthread_mutex_t *)(psr + 2));
LAB_001217c8:
      iVar1 = asfOnPrefetch((AsfParserImplS *)psr,pkt);
      if (iVar1 == 0) goto LAB_00121828;
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mprefetch failure.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","__AsfPsrPrefetch",0xd7);
      }
      goto LAB_00121840;
    }
    memcpy(pkt,psr + 7,0x50);
    cVar2 = 0;
  }
  return cVar2;
LAB_00121828:
  if (pkt->length != 0) {
LAB_00121840:
    if ((iVar1 != 0) || (*(int *)(*(long *)(*(long *)(psr + 6) + 0x870) + 0x58) != 0)) {
      pkt->flags = pkt->flags | 6;
      if ((pkt->type == 0) && (*(int *)(*(long *)(psr + 6) + 0x8e8) != 0)) {
        pkt->flags = pkt->flags | 8;
      }
      if (iVar1 == 0) {
        memcpy(psr + 7,pkt,0x50);
        *(undefined4 *)&psr[6].ops = 3;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(psr + 2));
      return iVar1;
    }
    CdxStreamSkip(*(CdxStreamT **)(psr + 1),pkt->length);
  }
  goto LAB_001217c8;
}

