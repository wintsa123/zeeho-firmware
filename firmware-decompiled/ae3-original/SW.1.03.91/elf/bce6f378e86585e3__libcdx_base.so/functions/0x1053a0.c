// 功能：功能未能确认；可见对 __errno_location、pthread_mutexattr_init 的调用。
// rea decompile_all
// name: PoolNodeCreate
// address: 0x1053a0
// body: available
// range: 0x1053a0-0x10563b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


AwPoolT * PoolNodeCreate(char *file,int line)

{
  undefined *puVar1;
  int iVar2;
  uint *puVar3;
  int line_local;
  char *file_local;
  pthread_mutexattr_t attr;
  PoolDataS *poolData;
  AwPoolT *pool;
  
  pool = malloc(0x400);
  poolData = malloc(0x2000);
  puVar1 = PTR_s_ERROR_00124550;
  if ((pool == (AwPoolT *)0x0) || (poolData == (PoolDataS *)0x0)) {
    if (GLOBAL_LOG_LEVEL < 7) {
      puVar3 = (uint *)__errno_location();
      printf("%s: %s <%s:%u>: \x1b[40;31mmemalign alloc %d failure errno(%d)\x1b[0m\n",puVar1,
             "awplayer","PoolNodeCreate",0xa2,0x2000,(ulong)*puVar3);
    }
    if (pool != (AwPoolT *)0x0) {
      free(pool);
    }
    if (poolData != (PoolDataS *)0x0) {
      free(poolData);
    }
    pool = (AwPoolT *)0x0;
  }
  else {
    poolData->last = (char *)(poolData + 1);
    poolData->end = (char *)(poolData + 0x80);
    poolData->failed = 0;
    (poolData->pmList).tail = (CdxListNodeS *)&poolData->pmList;
    (poolData->pmList).head = (poolData->pmList).tail;
    (pool->largeList).tail = (CdxListNodeS *)&pool->largeList;
    (pool->largeList).head = (pool->largeList).tail;
    (pool->pdList).tail = (CdxListNodeS *)&pool->pdList;
    (pool->pdList).head = (pool->pdList).tail;
    pool->current = poolData;
    (pool->childList).tail = (CdxListNodeS *)&pool->childList;
    (pool->childList).head = (pool->childList).tail;
    iVar2 = pthread_mutexattr_init((pthread_mutexattr_t *)&attr);
    if (iVar2 == 0) {
      iVar2 = pthread_mutexattr_settype((pthread_mutexattr_t *)&attr,2);
      if (iVar2 == 0) {
        pthread_mutex_init((pthread_mutex_t *)&pool->mutex,(pthread_mutexattr_t *)&attr);
        CdxListAddTail(&poolData->node,&pool->pdList);
        CdxAtomicSet(&poolData->ref,1);
        pool->file = file;
        pool->line = line;
      }
      else {
        if (GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mpthread_mutexattr_settype failure...\x1b[0m\n",
                 PTR_s_ERROR_00124550,"awplayer","PoolNodeCreate",0xbd);
        }
        pool = (AwPoolT *)0x0;
      }
    }
    else {
      if (GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31minit thread mutex attr failure...\x1b[0m\n",
               PTR_s_ERROR_00124550,"awplayer","PoolNodeCreate",0xb7);
      }
      pool = (AwPoolT *)0x0;
    }
  }
  return pool;
}

