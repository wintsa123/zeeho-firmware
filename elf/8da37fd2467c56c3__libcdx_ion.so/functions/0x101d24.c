// 功能：功能未能确认；可见对 fwrite、aw_prefetch 的调用。
// rea decompile_all
// name: sunxi_ion_alloc_pfree
// address: 0x101d24
// body: available
// range: 0x101d24-0x101f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 24ef91972bc246df87de7f718d838611b03c0db2a441b3f6ac475a5f3b0555fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sunxi_ion_alloc_pfree(void *pbuf)

{
  bool bVar1;
  int iVar2;
  void *pbuf_local;
  user_iommu_param iommu_param;
  ion_handle_data handle_data;
  int ret;
  aw_mem_list_head *__mptr_1;
  aw_mem_list_head *__mptr;
  ulong addr_vir;
  buffer_node *tmp;
  int flag;
  
  bVar1 = false;
  if (pbuf == (void *)0x0) {
    fwrite("can not free NULL buffer\n\n",1,0x1a,_stderr);
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&g_ion_mutex_alloc);
    if (g_ion_alloc_context == (ion_alloc_context *)0x0) {
      fwrite("call ion_alloc_open before ion_alloc_alloc\n\n",1,0x2c,_stderr);
    }
    else {
      for (tmp = (buffer_node *)(g_ion_alloc_context->list).aw_next;
          aw_prefetch((tmp->i_list).aw_next), tmp != (buffer_node *)&g_ion_alloc_context->list;
          tmp = (buffer_node *)(tmp->i_list).aw_next) {
        if (pbuf == (void *)tmp->vir) {
          iVar2 = munmap((void *)tmp->user_virt,(ulong)tmp->size);
          if (iVar2 < 0) {
            fprintf(_stderr,"munmap 0x%p, size: %u failed\n\n",pbuf,tmp->size);
          }
          ioctl(g_ion_alloc_context->cedar_fd,0x207,0);
          memset(&iommu_param,0,8);
          iommu_param.fd = (tmp->fd_data).aw_fd;
          ioctl(g_ion_alloc_context->cedar_fd,0x503,&iommu_param);
          close((tmp->fd_data).aw_fd);
          handle_data.handle = (tmp->fd_data).handle;
          ioctl(g_ion_alloc_context->fd,0xc0044901,&handle_data);
          aw_mem_list_del(&tmp->i_list);
          free(tmp);
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        fprintf(_stderr,"ion_alloc_free failed, do not find virtual address: 0x%lx\n\n",(ulong)pbuf)
        ;
      }
      pthread_mutex_unlock((pthread_mutex_t *)&g_ion_mutex_alloc);
    }
  }
  return;
}

