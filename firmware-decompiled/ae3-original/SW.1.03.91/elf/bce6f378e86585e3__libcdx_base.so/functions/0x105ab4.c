// 功能：功能未能确认；可见对 __assert_fail、PoolNodeCreate 的调用。
// rea decompile_all
// name: AwPalloc
// address: 0x105ab4
// body: available
// range: 0x105ab4-0x105d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x105b48 to 0x104930 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * AwPalloc(AwPoolT *pool,int size,char *file,int line)

{
  uint uVar1;
  CdxListNodeT *pCVar2;
  CdxListNodeS *pCVar3;
  char *file_local;
  int line_local;
  int size_local;
  AwPoolT *pool_local;
  PoolDataS *pd;
  CdxListNodeT *__mptr;
  PoolMemoryS *pm;
  int pmSize;
  CdxListNodeT *pbNode;
  void *ret;
  
  if (size < 1) {
    if (GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcheck (%s) failed:Kid, malloc a negative size (%d)\x1b[0m\n"
             ,PTR_s_ERROR_00124550,"awplayer","AwPalloc",0x11a,"size > 0",(ulong)(uint)size);
    }
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","./AwPool.c",0x11a,"AwPalloc");
  }
  pool_local = pool;
  if (pool == (AwPoolT *)0x0) {
    if (gGolbalPool == (AwPoolT *)0x0) {
      gGolbalPool = PoolNodeCreate(file,line);
    }
    pool_local = gGolbalPool;
  }
  pthread_mutex_lock((pthread_mutex_t *)&pool_local->mutex);
  uVar1 = size + 0x37U & 0xfffffff8;
  if ((int)uVar1 < 0x1000) {
    for (pbNode = &pool_local->current->node; (CdxListT *)pbNode != &pool_local->pdList;
        pbNode = pbNode->next) {
      pCVar2 = pbNode + -1;
      if ((int)uVar1 <= (int)pbNode[-1].prev - (int)pCVar2->next) {
        pCVar3 = pCVar2->next;
        pCVar3->next = pCVar2;
        pCVar3->prev = (CdxListNodeS *)file;
        *(int *)&pCVar3[1].next = line;
        *(int *)&pCVar3[2].prev = size;
        PoolDataIncRef((PoolDataS *)pCVar3->next);
        CdxListAddTail((CdxListNodeS *)&pCVar3[1].prev,(CdxListS *)(pbNode + 1));
        pCVar2->next = (CdxListNodeS *)((long)&pCVar2->next->next + (long)(int)uVar1);
        ret = pCVar3 + 3;
        goto LAB_00105cf8;
      }
    }
    ret = PallocBlock(pool_local,size,file,line);
  }
  else {
    ret = PallocLarge(pool_local,size,file,line);
  }
LAB_00105cf8:
  pthread_mutex_unlock((pthread_mutex_t *)&pool_local->mutex);
  return ret;
}

