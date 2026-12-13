// 功能：功能未能确认；可见对 __errno_location、CdxAtomicSet 的调用。
// rea decompile_all
// name: PallocBlock
// address: 0x105010
// body: available
// range: 0x105010-0x1052a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * PallocBlock(AwPoolT *pool,int size,char *file,int line)

{
  int iVar1;
  undefined *puVar2;
  PoolDataS *poolData;
  uint *puVar3;
  char *pcVar4;
  char *file_local;
  int line_local;
  int size_local;
  AwPoolT *pool_local;
  CdxListNodeT *__mptr_1;
  CdxListNodeT *__mptr;
  PoolMemoryS *pm;
  PoolDataS *newPd;
  PoolDataS *pd;
  CdxListNodeT *nPbNode;
  CdxListNodeT *pbNode;
  PoolDataS *currentPd;
  
  currentPd = (PoolDataS *)0x0;
  poolData = malloc(0x2000);
  puVar2 = PTR_s_ERROR_00124550;
  if (poolData == (PoolDataS *)0x0) {
    if (GLOBAL_LOG_LEVEL < 7) {
      puVar3 = (uint *)__errno_location();
      printf("%s: %s <%s:%u>: \x1b[40;31mmemalign alloc %d failure errno(%d)\x1b[0m\n",puVar2,
             "awplayer","PallocBlock",0x56,0x2000,(ulong)*puVar3);
    }
    pcVar4 = (char *)0x0;
  }
  else {
    poolData->end = (char *)(poolData + 0x80);
    poolData->last = (char *)(poolData + 1);
    poolData->failed = 0;
    (poolData->pmList).tail = (CdxListNodeS *)&poolData->pmList;
    (poolData->pmList).head = (poolData->pmList).tail;
    CdxAtomicSet(&poolData->ref,1);
    pbNode = &pool->current->node;
    nPbNode = pbNode->next;
    while ((CdxListT *)pbNode != &pool->pdList) {
      iVar1 = *(int *)&pbNode[2].prev;
      *(int *)&pbNode[2].prev = iVar1 + 1;
      if (4 < iVar1) {
        if ((CdxListT *)pbNode->next == &pool->pdList) {
          currentPd = poolData;
        }
        else {
          currentPd = (PoolDataS *)(pbNode->next + -1);
        }
        PoolDataDecRef((PoolDataS *)(pbNode + -1));
      }
      pbNode = nPbNode;
      nPbNode = nPbNode->next;
    }
    CdxListAddTail(&poolData->node,&pool->pdList);
    if (currentPd == (PoolDataS *)0x0) {
      currentPd = pool->current;
    }
    pool->current = currentPd;
    pcVar4 = poolData->last;
    *(PoolDataS **)pcVar4 = poolData;
    *(char **)(pcVar4 + 8) = file;
    *(int *)(pcVar4 + 0x10) = line;
    *(int *)(pcVar4 + 0x28) = size;
    poolData->last = poolData->last + ((long)size + 0x37U & 0xfffffffffffffff8);
    CdxListAddTail((CdxListNodeS *)(pcVar4 + 0x18),&poolData->pmList);
    PoolDataIncRef(poolData);
    pcVar4 = pcVar4 + 0x30;
  }
  return pcVar4;
}

