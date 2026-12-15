// 功能：功能未能确认；可见对 CdxListDel、AwPoolDestroy 的调用。
// rea decompile_all
// name: AwPoolDestroy
// address: 0x1056d8
// body: available
// range: 0x1056d8-0x105ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x105a4c to 0x104930 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AwPoolDestroy(AwPoolT *pool)

{
  undefined *puVar1;
  cdx_int32 cVar2;
  uint uVar3;
  CdxListNodeS *pCVar4;
  CdxListNodeS *pCVar5;
  char *pcVar6;
  AwPoolT *pool_local;
  CdxListNodeT *__mptr_2;
  CdxListNodeT *__mptr_5;
  CdxListNodeT *__mptr_10;
  CdxListNodeT *__mptr_9;
  CdxListNodeT *__mptr_8;
  CdxListNodeT *__mptr_7;
  CdxListNodeT *__mptr_6;
  CdxListNodeT *__mptr_4;
  CdxListNodeT *__mptr_3;
  CdxListNodeT *__mptr_1;
  CdxListNodeT *__mptr;
  PoolMemoryS *pm_1;
  PoolDataS *nPd;
  PoolDataS *pd;
  PoolMemoryS *nPm;
  PoolMemoryS *pm;
  AwPoolT *nP;
  AwPoolT *p;
  
  pCVar4 = (pool->childList).head;
  p = (AwPoolT *)&pCVar4[-4].prev;
  pCVar4 = pCVar4->next;
  while (nP = (AwPoolT *)&pCVar4[-4].prev, (CdxListT *)&p->node != &pool->childList) {
    CdxListDel(&p->node);
    AwPoolDestroy(p);
    p = nP;
    pCVar4 = pCVar4->next;
  }
  if (pool != gGolbalPool) {
    CdxListDel(&pool->node);
  }
  pCVar4 = (pool->largeList).head;
  pm = (PoolMemoryS *)&pCVar4[-2].prev;
  pCVar4 = pCVar4->next;
  while (puVar1 = PTR_s_WARNING_00124548, nPm = (PoolMemoryS *)&pCVar4[-2].prev,
        (CdxListT *)&pm->node != &pool->largeList) {
    if (GLOBAL_LOG_LEVEL < LOG_LEVEL_ERROR) {
      pcVar6 = strrchr(pm->file,0x2f);
      printf("%s: %s <%s:%u>: memory leak @<%s:%d>\n",puVar1,"awplayer","AwPoolDestroy",0xf3,
             pcVar6 + 1,pm->line);
    }
    CdxListDel(&pm->node);
    free(pm);
    pm = nPm;
    pCVar4 = pCVar4->next;
  }
  pCVar4 = (pool->pdList).head;
  pd = (PoolDataS *)(pCVar4 + -1);
  pCVar4 = pCVar4->next;
  while( true ) {
    nPd = (PoolDataS *)(pCVar4 + -1);
    if ((CdxListT *)&pd->node == &pool->pdList) {
      pthread_mutex_destroy((pthread_mutex_t *)&pool->mutex);
      free(pool);
      return;
    }
    if (5 < pd->failed) {
      PoolDataIncRef(pd);
    }
    cVar2 = CdxAtomicRead(&pd->ref);
    if (cVar2 != 1) {
      for (pCVar5 = (pd->pmList).head; puVar1 = PTR_s_WARNING_00124548,
          (CdxListT *)pCVar5 != &pd->pmList; pCVar5 = pCVar5->next) {
        if (GLOBAL_LOG_LEVEL < LOG_LEVEL_ERROR) {
          pcVar6 = strrchr((char *)pCVar5[-1].next,0x2f);
          printf("%s: %s <%s:%u>: memory leak @<%s:%d>\n",puVar1,"awplayer","AwPoolDestroy",0x104,
                 pcVar6 + 1,*(int *)&pCVar5[-1].prev);
        }
        PoolDataDecRef(pd);
      }
    }
    cVar2 = CdxAtomicRead(&pd->ref);
    puVar1 = PTR_s_ERROR_00124550;
    if (cVar2 != 1) break;
    PoolDataDecRef(pd);
    pd = nPd;
    pCVar4 = pCVar4->next;
  }
  if (GLOBAL_LOG_LEVEL < 7) {
    uVar3 = CdxAtomicRead(&pd->ref);
    printf("%s: %s <%s:%u>: \x1b[40;31mcheck (%s) failed:ref(%d), failed(%d)\x1b[0m\n",puVar1,
           "awplayer","AwPoolDestroy",0x10a,"CdxAtomicRead(&pd->ref) == 1",(ulong)uVar3,
           (ulong)(uint)pd->failed);
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("0","./AwPool.c",0x10a,"AwPoolDestroy");
}

