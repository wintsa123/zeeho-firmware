// 功能：功能未能确认；可见对 CdxStreamControl、usleep 的调用。
// rea decompile_all
// name: CdxMp3ParserControl
// address: 0x1bd088
// body: available
// range: 0x1bd088-0x1bd1bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t CdxMp3ParserControl(CdxParserT *parser,cdx_int32 cmd,void *param)

{
  int32_t iVar1;
  void *param_local;
  cdx_int32 cmd_local;
  CdxParserT *parser_local;
  MP3ParserImpl *mp3;
  
  if (cmd < 4) {
    if (1 < cmd) {
      return 0;
    }
    if (cmd == 0) {
      return 0;
    }
  }
  else {
    if (cmd == 0xb) {
      *(undefined4 *)((long)&parser[1].ops + 4) = 4;
      parser[2].type = CDX_PARSER_MKV;
      CdxStreamControl(*(CdxStreamT **)(parser + 1),0x105,(void *)0x0);
      while (*(int *)&parser[1].ops != 0) {
        usleep(2000);
      }
      return 0;
    }
    if (cmd == 0xc) {
      parser[2].type = CDX_PARSER_MOV;
      CdxStreamControl(*(CdxStreamT **)(parser + 1),0x106,(void *)0x0);
      return 0;
    }
    if (cmd == 10) {
      iVar1 = Mp3GetCacheState((MP3ParserImpl *)parser,param);
      return iVar1;
    }
  }
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: not implement...(%d)\n",_usleep,"awplayer","CdxMp3ParserControl",0x4f3,
           cmd);
  }
  return 0;
}

