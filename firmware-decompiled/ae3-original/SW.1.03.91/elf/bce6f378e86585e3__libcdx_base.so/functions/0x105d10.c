// 功能：功能未能确认；可见对 __assert_fail、AwPalloc 的调用。
// rea decompile_all
// name: AwRealloc
// address: 0x105d10
// body: available
// range: 0x105d10-0x106113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x105dac to 0x104930 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x105e74 to 0x104930 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * AwRealloc(AwPoolT *pool,void *p,int size,char *file,int line)

{
  long *__ptr;
  char *file_local;
  int line_local;
  int size_local;
  void *p_local;
  AwPoolT *pool_local;
  PoolMemoryS *nextPm;
  CdxListNodeT *__mptr;
  PoolMemoryS *pm;
  void *newP;
  int freeSize;
  
  if (size < 1) {
    if (GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcheck (%s) failed:Kid, malloc a negative size (%d)\x1b[0m\n"
             ,PTR_s_ERROR_00124550,"awplayer","AwRealloc",0x151,"size > 0",(ulong)(uint)size);
    }
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","./AwPool.c",0x151,"AwRealloc");
  }
  pool_local = pool;
  if (pool == (AwPoolT *)0x0) {
    pool_local = gGolbalPool;
  }
  pthread_mutex_lock((pthread_mutex_t *)&pool_local->mutex);
  __ptr = (long *)((long)p + -0x30);
  if (size <= *(int *)((long)p + -8)) {
    if (GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcheck (%s) failed:invalid size, (%d, %d)\x1b[0m\n",
             PTR_s_ERROR_00124550,"awplayer","AwRealloc",0x15c,"size > pm->size",(ulong)(uint)size,
             (ulong)*(uint *)((long)p + -8));
    }
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","./AwPool.c",0x15c,"AwRealloc");
  }
  if (*(int *)((long)p + -8) < 0x1000) {
    if (size < 0x1000) {
      if (*(long *)((long)p + -0x18) == *__ptr + 0x20) {
        freeSize = ((int)*__ptr + 0x2000) - (int)p;
      }
      else {
        freeSize = ((int)*(undefined8 *)((long)p + -0x18) + -0x18) - (int)p;
      }
      if (freeSize < size) {
        newP = AwPalloc(pool_local,size,file,line);
        memcpy(newP,p,(long)*(int *)((long)p + -8));
        AwPfree(pool_local,p);
      }
      else {
        *(int *)((long)p + -8) = size;
        *(char **)((long)p + -0x28) = file;
        *(int *)((long)p + -0x20) = line;
        newP = p;
        if (*(long *)((long)p + -0x18) == *__ptr + 0x20) {
          *(ulong *)*__ptr = (long)__ptr + ((long)size + 0x37U & 0xfffffffffffffff8);
        }
      }
    }
    else {
      newP = PallocLarge(pool_local,size,file,line);
      if (newP == (void *)0x0) {
        if (GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mrealloc failure...\x1b[0m\n",PTR_s_ERROR_00124550,
                 "awplayer","AwRealloc",0x171);
        }
      }
      else {
        memcpy(newP,p,(long)*(int *)((long)p + -8));
        AwPfree(pool_local,p);
      }
    }
  }
  else {
    newP = PallocLarge(pool_local,size,file,line);
    if (newP == (void *)0x0) {
      if (GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mrealloc failure...\x1b[0m\n",PTR_s_ERROR_00124550,
               "awplayer","AwRealloc",0x163);
      }
    }
    else {
      memcpy(newP,p,(long)*(int *)((long)p + -8));
      CdxListDel((CdxListNodeS *)((long)p + -0x18));
      free(__ptr);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&pool_local->mutex);
  return newP;
}

