// 功能：功能未能确认；可见对 memcpy、__assert_fail 的调用。
// rea decompile_all
// name: __RemuxPsrRead
// address: 0x138054
// body: available
// range: 0x138054-0x13850b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13838c to 0x10e4a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __RemuxPsrRead(CdxParserT *parser,CdxPacketT *pkt)

{
  cdx_int32 cVar1;
  _func_cdx_int32_CdxParserT_ptr_cdx_int32_void_ptr *__src;
  CdxPacketT *pkt_local;
  CdxParserT *parser_local;
  cdx_uint8 *data;
  cdx_int32 ret;
  CdxRemuxParserImplS *impl;
  CdxParserT *__mptr;
  
  if (*(uint *)((long)&parser[0x3bc].ops + 4) < *(uint *)&parser[0x3bc].ops) {
    __src = (&parser[0x3a3].ops)[*(uint *)((long)&parser[0x3bc].ops + 4)]->control;
    if (pkt->buflen < pkt->length) {
      memcpy(pkt->buf,__src,(long)pkt->buflen);
      memcpy(pkt->ringBuf,__src + pkt->buflen,(long)(pkt->length - pkt->buflen));
    }
    else {
      memcpy(pkt->buf,__src,(long)pkt->length);
    }
    if ((&parser[0x3a3].ops)[*(uint *)((long)&parser[0x3bc].ops + 4)] != (CdxParserOpsS *)0x0) {
      if ((&parser[0x3a3].ops)[*(uint *)((long)&parser[0x3bc].ops + 4)]->control !=
          (_func_cdx_int32_CdxParserT_ptr_cdx_int32_void_ptr *)0x0) {
        free((&parser[0x3a3].ops)[*(uint *)((long)&parser[0x3bc].ops + 4)]->control);
      }
      free((&parser[0x3a3].ops)[*(uint *)((long)&parser[0x3bc].ops + 4)]);
      (&parser[0x3a3].ops)[*(uint *)((long)&parser[0x3bc].ops + 4)] = (CdxParserOpsS *)0x0;
    }
    *(int *)((long)&parser[0x3bc].ops + 4) = *(int *)((long)&parser[0x3bc].ops + 4) + 1;
    return 0;
  }
  if (pkt->buflen < pkt->length) {
    if (pkt->buflen + pkt->ringBufLen < pkt->length) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcheck (%s) failed:buffer not enough (%d,%d,%d)\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","__RemuxPsrRead",0x13c,
               "pkt->buflen + pkt->ringBufLen >= pkt->length",(ulong)(uint)pkt->buflen,
               (ulong)(uint)pkt->ringBufLen,pkt->length);
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","CdxRemuxParser.c",0x13c,"__RemuxPsrRead");
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ============ pkt->buflen(%d), pkt->ringBufLen(%d), pkt->length(%d)\n",
             _pthread_join,"awplayer","__RemuxPsrRead",0x13f,pkt->buflen,pkt->ringBufLen,pkt->length
            );
    }
    cVar1 = CdxStreamRead(*(CdxStreamT **)(parser + 1),pkt->buf,pkt->buflen);
    if (cVar1 != 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mread stream error.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","__RemuxPsrRead",0x144);
      }
      return -1;
    }
    cVar1 = CdxStreamRead(*(CdxStreamT **)(parser + 1),pkt->ringBuf,pkt->length - pkt->buflen);
    if (cVar1 != 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mread stream error.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","__RemuxPsrRead",0x152);
      }
      return -1;
    }
  }
  else {
    cVar1 = CdxStreamRead(*(CdxStreamT **)(parser + 1),pkt->buf,pkt->length);
    if (cVar1 != 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mread stream error.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","__RemuxPsrRead",0x12d);
      }
      return -1;
    }
  }
  return 0;
}

