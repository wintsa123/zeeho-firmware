// 功能：功能未能确认；可见对 CdxStreamClose、pthread_cond_init 的调用。
// rea decompile_all
// name: OggParserOpen
// address: 0x19b978
// body: available
// range: 0x19b978-0x19bacf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CdxParserT * OggParserOpen(CdxStreamT *stream,cdx_uint32 flags)

{
  CdxParserT *__s;
  CdxParserOpsS *pCVar1;
  cdx_uint32 flags_local;
  CdxStreamT *stream_local;
  int ret;
  CdxOggParser *oggParser;
  
  __s = malloc(0x5b08);
  if (__s == (CdxParserT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc fail!\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "OggParserOpen",0x8f2);
    }
    CdxStreamClose(stream);
    __s = (CdxParserT *)0x0;
  }
  else {
    memset(__s,0,0x5b08);
    pthread_cond_init((pthread_cond_t *)&__s[4].ops,(pthread_condattr_t *)0x0);
    pthread_mutex_init((pthread_mutex_t *)&__s[1].ops,(pthread_mutexattr_t *)0x0);
    __s[10].type = 0x10000;
    pCVar1 = malloc((long)__s[10].type);
    __s[9].ops = pCVar1;
    pCVar1 = malloc(0x200000);
    __s[0x5ab].ops = pCVar1;
    __s[0x5ac].type = 0x200000;
    *(CdxStreamT **)(__s + 8) = stream;
    __s[1].type = flags & CDX_PARSER_G729;
    __s->ops = &oggParserOps;
    __s->type = CDX_PARSER_OGG;
    *(undefined4 *)&__s[7].ops = 1;
    *(undefined4 *)&__s[1].field_0x4 = 0;
  }
  return __s;
}

