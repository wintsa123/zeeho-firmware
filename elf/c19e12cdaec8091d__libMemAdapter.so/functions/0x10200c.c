// 功能：功能未能确认；可见对 getpid、aw_mem_list_del 的调用。
// rea decompile_all
// name: ion_alloc_close
// address: 0x10200c
// body: available
// range: 0x10200c-0x1022df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 716bf1d89fe03b583aba672d1005a26abcbed1c2c580ed58e3011bb07a694d4a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ion_alloc_close(void)

{
  ion_alloc_context *piVar1;
  char *param1;
  __pid_t param5;
  int iVar2;
  buffer_node *tmp;
  aw_mem_list_head *__mptr;
  aw_mem_list_head *q;
  aw_mem_list_head *pos;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: ion_alloc_close \n\n",_strerror,"ionAlloc","ion_alloc_close",0xe8);
  }
  if (g_alloc_context == (ion_alloc_context *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31merror: cdc memory open and close dismatch!\n\x1b[0m\n",
             _mmap,"ionAlloc","ion_alloc_close",0xeb);
    }
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&g_mutex_alloc);
    piVar1 = g_alloc_context;
    g_alloc_context->ref_cnt = g_alloc_context->ref_cnt + -1;
    param1 = _strerror;
    if (piVar1->ref_cnt < 1) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        param5 = getpid();
        printf("%s: %s <%s:%u>: pid: %d, release g_alloc_context = %p \n\n",param1,"ionAlloc",
               "ion_alloc_close",0xf2,param5,g_alloc_context);
      }
      pos = (g_alloc_context->list).aw_next;
      q = pos->aw_next;
      while (pos != &g_alloc_context->list) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: ion_alloc_close del item phy= 0x%lx vir= 0x%lx, size= %d \n\n",
                 _strerror,"ionAlloc","ion_alloc_close",0xf9,(ulong)pos[1].aw_next,
                 (ulong)pos[1].aw_prev,*(int *)&pos[2].aw_next);
        }
        aw_mem_list_del(pos);
        cdc_free(pos);
        pos = q;
        q = q->aw_next;
      }
      close(g_alloc_context->fd);
      g_alloc_context->fd = 0;
      cdc_free(g_alloc_context);
      g_alloc_context = (ion_alloc_context *)0x0;
    }
    else if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ref cnt: %d > 0, do not free \n\n",_strerror,"ionAlloc",
             "ion_alloc_close",0x109,g_alloc_context->ref_cnt);
    }
    iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&g_mutex_alloc);
    CdcMallocReport(iVar2);
  }
  return;
}

