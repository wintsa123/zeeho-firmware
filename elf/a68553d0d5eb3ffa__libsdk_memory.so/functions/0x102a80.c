// 功能：功能未能确认；可见对 ioctl、mmap 的调用。
// rea decompile_all
// name: IonAllocDrm
// address: 0x102a80
// body: available
// range: 0x102a80-0x102d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0ee88e12a5aebb02019f8cf6367b618d59fd77991380ccf40d5b6b5fb42a8624
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong IonAllocDrm(int size)

{
  int iVar1;
  int *piVar2;
  char *param1;
  aw_mem_list_head *aw_new;
  int size_local;
  dma_sunxi_phys_data phys_data;
  aw_dma_custom_info custom_data;
  dma_handle_data handle_data;
  dma_fd_data_t fd_data;
  aw_ion_dma_allocation_info_t alloc_data;
  int ret;
  ion_buffer_node *alloc_buffer;
  ulong addr_phy;
  ulong addr_vir;
  
  addr_vir = 0;
  if (g_pAllocContext == (ion_alloc_context *)0x0) {
    puts("IonAlloc do not opened, should call ion_alloc_open() before ion_alloc(size) ");
  }
  else if (size < 1) {
    puts("can not alloc size 0 ");
  }
  else {
    alloc_data.aw_len = (size_t)size;
    alloc_data.aw_align = 0x1000;
    alloc_data.aw_heap_id_mask = 0x40;
    alloc_data.flags = 3;
    iVar1 = ioctl(g_pAllocContext->fd,0xc0204900,&alloc_data);
    if (iVar1 == 0) {
      fd_data.handle = alloc_data.handle;
      iVar1 = ioctl(g_pAllocContext->fd,0xc0084902,&fd_data);
      if (iVar1 == 0) {
        addr_vir = (ulong)mmap((void *)0x0,alloc_data.aw_len,3,1,fd_data.aw_fd,0);
        if ((aw_mem_list_head *)addr_vir == (aw_mem_list_head *)0xffffffffffffffff) {
          addr_vir = 0;
        }
        else {
          memset(&phys_data,0,0x18);
          phys_data.handle = alloc_data.handle;
          custom_data.aw_cmd = 7;
          custom_data.aw_arg = (ulong)&phys_data;
          phys_data.size = size;
          iVar1 = ioctl(g_pAllocContext->fd,0xc0104906,&custom_data);
          if (iVar1 == 0) {
            aw_new = malloc(0x38);
            if (aw_new == (aw_mem_list_head *)0x0) {
              printf("malloc buffer node failed");
              iVar1 = munmap((void *)addr_vir,alloc_data.aw_len);
              if (iVar1 != 0) {
                printf("munmap err, ret %d\n",iVar1);
              }
              close(fd_data.aw_fd);
              handle_data.handle = alloc_data.handle;
              iVar1 = ioctl(g_pAllocContext->fd,0xc0044901,&handle_data);
              if (iVar1 != 0) {
                printf("ION_IOC_FREE err, ret %d\n",iVar1);
              }
              addr_vir = 0;
            }
            else {
              *(int *)&aw_new[2].aw_next = size;
              aw_new[1].aw_next = (aw_mem_list_head *)phys_data.phys_addr;
              aw_new[1].aw_prev = (aw_mem_list_head *)addr_vir;
              *(aw_dma_user_handle_t *)&aw_new[3].aw_next = fd_data.handle;
              *(int *)((long)&aw_new[3].aw_next + 4) = fd_data.aw_fd;
              aw_mem_list_add_tail(aw_new,&g_pAllocContext->list);
            }
          }
          else {
            printf("ION_IOC_CUSTOM err, ret %d\n",iVar1);
            addr_vir = 0;
          }
        }
      }
      else {
        printf("ION_IOC_MAP err, ret %d, dmabuf fd 0x%08x\n",iVar1,fd_data.aw_fd);
      }
    }
    else {
      piVar2 = __errno_location();
      param1 = strerror(*piVar2);
      printf("ION_IOC_ALLOC error %s \n",param1);
    }
  }
  return addr_vir;
}

