// 功能：功能未能确认；可见对 CdxAtomicDec、CdxAtomicRead 的调用。
// rea decompile_all
// name: CdxTcpStreamDecRef
// address: 0x116e48
// body: available
// range: 0x116e48-0x117057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CdxTcpStreamDecRef(CdxStreamT *stream)

{
  int __fd;
  cdx_int32 cVar1;
  void *pvVar2;
  CdxStreamT *stream_local;
  int oldsock;
  CdxTcpStreamImplT *impl;
  CdxStreamT *__mptr;
  
  CdxAtomicDec((cdx_atomic_t *)(stream + 5));
  cVar1 = CdxAtomicRead((cdx_atomic_t *)(stream + 5));
  if (cVar1 == 0) {
    if (-1 < *(int *)&stream[3].ops) {
      if (*(int *)&stream[0x1c].ops == 0) {
        CdxSockDisableTcpKeepalive(*(undefined4 *)&stream[3].ops);
        shutdown(*(int *)&stream[3].ops,2);
        close(*(int *)&stream[3].ops);
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: save old socket\n",_pthread_key_create,"awplayer",
                 "CdxTcpStreamDecRef",0x17c);
        }
        pvVar2 = pthread_getspecific(oldSocketKey);
        __fd = (int)pvVar2 + -1;
        if (__fd != *(int *)&stream[3].ops) {
          if (-1 < __fd) {
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: stream open and close in different threads, socket reuse like HTTP keep alive won\'t work\n"
                     ,_pthread_key_create,"awplayer","CdxTcpStreamDecRef",0x189);
            }
            close(__fd);
          }
          pthread_setspecific(oldSocketKey,(void *)(long)(*(int *)&stream[3].ops + 1));
        }
      }
    }
    pthread_mutex_destroy((pthread_mutex_t *)(stream + 7));
    pthread_cond_destroy((pthread_cond_t *)(stream + 0xd));
    pthread_mutex_destroy((pthread_mutex_t *)stream[0x19].ops);
    pthread_cond_destroy((pthread_cond_t *)(stream + 0x13));
    free(stream[0x19].ops);
    stream[0x19].ops = (CdxStreamOpsS *)0x0;
    free(stream);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: xxx tcp close end.\n",_pthread_join,"awplayer","CdxTcpStreamDecRef",
             0x1a2);
    }
  }
  return;
}

