// 功能：功能未能确认；可见对 AviGetCacheState、CdxAviParserForceStop 的调用。
// rea decompile_all
// name: __CdxAviParserControl
// address: 0x157f4c
// body: available
// range: 0x157f4c-0x158157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __CdxAviParserControl(CdxParserT *parser,cdx_int32 cmd,void *param)

{
  uint uVar1;
  cdx_int32 cVar2;
  int iVar3;
  void *param_local;
  cdx_int32 cmd_local;
  CdxParserT *parser_local;
  cdx_int32 idx;
  CdxAviParserImplT *impl;
  CdxParserT *__mptr;
  
  if (parser == (CdxParserT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mavi file parser lib has not been initiated!\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","__CdxAviParserControl",0xc3);
    }
    return -1;
  }
  if (cmd == 10) {
    iVar3 = AviGetCacheState((CdxAviParserImplT *)parser,param);
    return iVar3;
  }
  if (cmd < 0xb) {
    if (cmd == 0) {
      uVar1 = *(uint *)param;
      if (((int)uVar1 < (int)(char)*(byte *)((long)&parser[8].type + 2)) && (-1 < (int)uVar1)) {
        *(char *)((long)&parser[8].ops + 2) = (char)uVar1;
        return 0;
      }
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mbad idx(%d)\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
               "__CdxAviParserControl",0xd3,(ulong)uVar1);
      }
      return -1;
    }
    if (cmd == 1) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: not support yet... cmd(%d)\n",_usleep,"awplayer",
               "__CdxAviParserControl",0xcb,1);
      }
      return -1;
    }
  }
  else {
    if (cmd == 0xb) {
      cVar2 = CdxAviParserForceStop(parser);
      return cVar2;
    }
    if (cmd == 0xc) {
      cVar2 = CdxAviParserClrForceStop(parser);
      return cVar2;
    }
  }
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: xxx cmd(%d) not support yet...\n",_usleep,"awplayer",
           "__CdxAviParserControl",0xea,cmd);
  }
  return 0;
}

