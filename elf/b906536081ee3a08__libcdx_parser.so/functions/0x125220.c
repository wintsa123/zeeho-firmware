// 功能：功能未能确认；可见对 CdxStreamClose、CdxStreamTell 的调用。
// rea decompile_all
// name: __CdxMovParserControl
// address: 0x125220
// body: available
// range: 0x125220-0x1253ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __CdxMovParserControl(CdxParserT *parser,int cmd,void *param)

{
  int iVar1;
  cdx_int32 cVar2;
  CdxParserOpsS *pCVar3;
  _func_cdx_uint32_CdxParserT_ptr *p_Var4;
  void *param_local;
  int cmd_local;
  CdxParserT *parser_local;
  CdxStreamT *stream;
  MOVContext *c;
  CdxMovParser *impl;
  
  pCVar3 = parser[8].ops;
  if (cmd == 6) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: replace stream! previous stream=%p, current stream=%p\n",_MD5_Final,
             "awplayer","__CdxMovParserControl",0x494,*(void **)(parser + 1),param);
    }
    if (*(long *)(parser + 1) != 0) {
      CdxStreamClose(*(CdxStreamT **)(parser + 1));
    }
    *(undefined4 *)((long)&parser[6].ops + 4) = 0;
    *(void **)(parser + 1) = param;
    pCVar3->control = param;
    p_Var4 = (_func_cdx_uint32_CdxParserT_ptr *)CdxStreamTell(param);
    pCVar3[2].attribute = p_Var4;
  }
  else if (cmd < 7) {
    if (cmd == 0) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: -- switch audio \n",_MD5_Final,"awplayer","__CdxMovParserControl",
               0x489);
      }
    }
    else if ((cmd == 1) && (_GLOBAL_LOG_LEVEL < 5)) {
      printf("%s: %s <%s:%u>: --- switch Subtitle\n",_MD5_Update,"awplayer","__CdxMovParserControl",
             0x48e);
    }
  }
  else {
    if (cmd == 0xb) {
      cVar2 = __CdxMovParserForceStop(parser);
      return cVar2;
    }
    if (cmd == 0xc) {
      cVar2 = __CdxMovParserClrForceStop(parser);
      return cVar2;
    }
    if (cmd == 10) {
      iVar1 = MovGetCacheState((CdxMovParser *)parser,param);
      return iVar1;
    }
  }
  return 0;
}

