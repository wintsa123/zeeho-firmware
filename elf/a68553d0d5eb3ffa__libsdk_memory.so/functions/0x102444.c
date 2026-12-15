// 功能：功能未能确认；可见对 aw_prefetch、freePhyFromIommu 的调用。
// rea decompile_all
// name: IonFree
// address: 0x102444
// body: available
// range: 0x102444-0x10265b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0ee88e12a5aebb02019f8cf6367b618d59fd77991380ccf40d5b6b5fb42a8624
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int IonFree(void *pbuf)

{
  bool bVar1;
  int iVar2;
  void *pbuf_local;
  aw_user_iommu_param iommu_buffer;
  dma_handle_data handle_data;
  int ret;
  aw_mem_list_head *__mptr_1;
  aw_mem_list_head *__mptr;
  ulong addr_vir;
  int nFreeSize;
  ion_buffer_node *tmp;
  int flag;
  
  bVar1 = false;
  nFreeSize = 0;
  if (pbuf == (void *)0x0) {
    puts("can not free NULL buffer ");
    nFreeSize = 0;
  }
  else if (g_pAllocContext == (ion_alloc_context *)0x0) {
    puts("IonAlloc do not opened, should call ion_alloc_open() before ion_alloc(size) ");
    nFreeSize = 0;
  }
  else {
    for (tmp = (ion_buffer_node *)(g_pAllocContext->list).aw_next;
        aw_prefetch((tmp->i_list).aw_next), tmp != (ion_buffer_node *)&g_pAllocContext->list;
        tmp = (ion_buffer_node *)(tmp->i_list).aw_next) {
      if (pbuf == (void *)tmp->vir) {
        memset(&iommu_buffer,0,8);
        iommu_buffer.fd = (tmp->fd_data).aw_fd;
        iVar2 = freePhyFromIommu(gVefd,&iommu_buffer);
        if (iVar2 < 0) {
          puts("free phy addr error");
        }
        iVar2 = munmap(pbuf,(long)tmp->size);
        if (iVar2 < 0) {
          printf("munmap 0x%p, size: %d failed \n",pbuf,tmp->size);
        }
        nFreeSize = tmp->size;
        close((tmp->fd_data).aw_fd);
        handle_data.handle = (tmp->fd_data).handle;
        iVar2 = ioctl(g_pAllocContext->fd,0xc0044901,&handle_data);
        if (iVar2 != 0) {
          puts("TON_IOC_FREE failed ");
        }
        aw_mem_list_del(&tmp->i_list);
        free(tmp);
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      printf("IonFree failed, do not find virtual address: 0x%lx \n",(ulong)pbuf);
    }
  }
  return nFreeSize;
}

