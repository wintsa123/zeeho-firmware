// 功能：功能未能确认；可见对 aw_prefetch 的调用。
// rea decompile_all
// name: ion_alloc_phy2vir_cpu
// address: 0x102f34
// body: available
// range: 0x102f34-0x1030d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 716bf1d89fe03b583aba672d1005a26abcbed1c2c580ed58e3011bb07a694d4a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * ion_alloc_phy2vir_cpu(void *pbuf)

{
  bool bVar1;
  void *pbuf_local;
  aw_mem_list_head *__mptr_1;
  aw_mem_list_head *__mptr;
  uintptr_t addr_phy;
  buffer_node *tmp;
  uintptr_t addr_vir;
  int flag;
  
  bVar1 = false;
  addr_vir = 0;
  if (pbuf == (void *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcan not phy2vir NULL buffer \n\x1b[0m\n",_mmap,"ionAlloc",
             "ion_alloc_phy2vir_cpu",0x26b);
    }
    addr_vir = 0;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&g_mutex_alloc);
    for (tmp = (buffer_node *)(g_alloc_context->list).aw_next; aw_prefetch((tmp->i_list).aw_next),
        tmp != (buffer_node *)&g_alloc_context->list; tmp = (buffer_node *)(tmp->i_list).aw_next) {
      if (((void *)tmp->phy <= pbuf) && (pbuf < (void *)(tmp->phy + (ulong)tmp->size))) {
        addr_vir = (long)pbuf + (tmp->vir - tmp->phy);
        bVar1 = true;
        break;
      }
    }
    if ((!bVar1) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mion_alloc_phy2vir failed, do not find physical address: 0x%lx \n\x1b[0m\n"
             ,_mmap,"ionAlloc","ion_alloc_phy2vir_cpu",0x27e,pbuf);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&g_mutex_alloc);
  }
  return (void *)addr_vir;
}

