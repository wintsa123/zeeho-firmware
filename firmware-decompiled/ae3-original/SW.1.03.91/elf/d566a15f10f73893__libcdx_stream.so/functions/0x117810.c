// 功能：功能未能确认；可见对 CdxAtomicSet、pthread_mutex_init 的调用。
// rea decompile_all
// name: __CdxTcpStreamCreate
// address: 0x117810
// body: available
// range: 0x117810-0x117a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CdxStreamT * __CdxTcpStreamCreate(CdxDataSourceT *source)

{
  CdxStreamT *__s;
  CdxStreamOpsS *pCVar1;
  CdxDataSourceT *source_local;
  CdxTcpStreamImplT *impl;
  
  __s = malloc(0xe8);
  if (__s == (CdxStreamT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "__CdxTcpStreamCreate",0x29a);
    }
    __s = (CdxStreamT *)0x0;
  }
  else {
    memset(__s,0,0xe8);
    __s->ops = &CdxTcpStreamOps;
    *(undefined4 *)&__s[1].ops = 1;
    *(undefined4 *)&__s[3].ops = 0xffffffff;
    *(undefined4 *)((long)&__s[3].ops + 4) = **(undefined4 **)source->extraData;
    __s[4].ops = *(CdxStreamOpsS **)((long)source->extraData + 8);
    CdxAtomicSet((cdx_atomic_t *)(__s + 5),1);
    pthread_mutex_init((pthread_mutex_t *)(__s + 7),(pthread_mutexattr_t *)0x0);
    pthread_cond_init((pthread_cond_t *)(__s + 0xd),(pthread_condattr_t *)0x0);
    pCVar1 = calloc(1,0x30);
    __s[0x19].ops = pCVar1;
    if (__s[0x19].ops == (CdxStreamOpsS *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed\x1b[0m\n",_pthread_mutex_destroy,"awplayer"
               ,"__CdxTcpStreamCreate",0x2ad);
      }
      __s = (CdxStreamT *)0x0;
    }
    else {
      pthread_mutex_init((pthread_mutex_t *)__s[0x19].ops,(pthread_mutexattr_t *)0x0);
      pthread_cond_init((pthread_cond_t *)(__s + 0x13),(pthread_condattr_t *)0x0);
      *(undefined4 *)&__s[0x1a].ops = 1;
      *(undefined4 *)&__s[6].ops = 0;
      pthread_once(&once,createoldSocketKey);
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: TCP created.\n",_pthread_key_create,"awplayer",
               "__CdxTcpStreamCreate",0x2b6);
      }
    }
  }
  return __s;
}

