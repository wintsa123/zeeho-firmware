// 功能：功能未能确认；可见对 CdxParserCreate、CdxParserControl 的调用。
// rea decompile_all
// name: CdxParserOpen
// address: 0x110674
// body: available
// range: 0x110674-0x110857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int CdxParserOpen(CdxStreamT *stream,cdx_uint32 flags,pthread_mutex_t *mutex,cdx_bool *exit,
                 CdxParserT **parser,ContorlTask *parserTasks)

{
  cdx_int32 cVar1;
  CdxParserT *pCVar2;
  ContorlTask *parserTasks_local;
  CdxParserT **parser_local;
  cdx_bool *exit_local;
  pthread_mutex_t *mutex_local;
  cdx_uint32 flags_local;
  CdxStreamT *stream_local;
  int ret;
  
  if (mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)mutex);
  }
  if ((exit == (cdx_bool *)0x0) || (*exit == 0)) {
    pCVar2 = CdxParserCreate(stream,flags);
    *parser = pCVar2;
    if (mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)mutex);
    }
    parserTasks_local = parserTasks;
    if (*parser == (CdxParserT *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: should not be here.\n",_usleep,"awplayer","CdxParserOpen",0x2f5);
      }
      cVar1 = -1;
    }
    else {
      for (; parserTasks_local != (ContorlTask *)0x0; parserTasks_local = parserTasks_local->next) {
        cVar1 = CdxParserControl(*parser,parserTasks_local->cmd,parserTasks_local->param);
        if (cVar1 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mCdxParserControl fail, cmd=%d\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","CdxParserOpen",0x2fe,
                   (ulong)(uint)parserTasks_local->cmd);
          }
          return cVar1;
        }
      }
      cVar1 = CdxParserInit(*parser);
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: open parser user cancel.\n",_usleep,"awplayer","CdxParserOpen",0x2e9);
    }
    if (mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)mutex);
    }
    cVar1 = -1;
  }
  return cVar1;
}

