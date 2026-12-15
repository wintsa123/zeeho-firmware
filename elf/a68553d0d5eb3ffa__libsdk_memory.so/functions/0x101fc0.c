// 功能：功能未能确认；可见对 getpid、aw_mem_list_del 的调用。
// rea decompile_all
// name: IonAllocClose
// address: 0x101fc0
// body: available
// range: 0x101fc0-0x10216b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0ee88e12a5aebb02019f8cf6367b618d59fd77991380ccf40d5b6b5fb42a8624
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int IonAllocClose(void)

{
  ion_alloc_context *piVar1;
  __pid_t param1;
  aw_mem_list_head *pos;
  ion_buffer_node *tmp;
  aw_mem_list_head *__mptr;
  aw_mem_list_head *q;
  
  piVar1 = g_pAllocContext;
  if (g_pAllocContext == (ion_alloc_context *)0x0) {
    puts("error:open and close dismatch.");
  }
  else {
    g_pAllocContext->ref_cnt = g_pAllocContext->ref_cnt + -1;
    if (piVar1->ref_cnt < 1) {
      param1 = getpid();
      printf("pid: %d, release g_pAllocContext = %p \n",param1,g_pAllocContext);
      pos = (g_pAllocContext->list).aw_next;
      q = pos->aw_next;
      while (&g_pAllocContext->list != pos) {
        printf("IonAllocClose del item phy = 0x%lx vir = 0x%lx, size = %d \n",(ulong)pos[1].aw_next,
               (ulong)pos[1].aw_prev,*(int *)&pos[2].aw_next);
        aw_mem_list_del(pos);
        free(pos);
        pos = q;
        q = q->aw_next;
      }
      close(g_pAllocContext->fd);
      g_pAllocContext->fd = 0;
      closeVe(gVefd);
      gVefd = -1;
      free(g_pAllocContext);
      g_pAllocContext = (ion_alloc_context *)0x0;
    }
    else {
      printf("ref cnt: %d > 0, do not free \n",g_pAllocContext->ref_cnt);
    }
  }
  return 0;
}

