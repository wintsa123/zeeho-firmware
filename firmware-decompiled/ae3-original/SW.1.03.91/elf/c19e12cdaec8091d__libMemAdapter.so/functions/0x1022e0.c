// 功能：功能未能确认；可见对 CdcIonGetMemType、ioctl 的调用。
// rea decompile_all
// name: ion_alloc_palloc
// address: 0x1022e0
// body: available
// range: 0x1022e0-0x102877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 716bf1d89fe03b583aba672d1005a26abcbed1c2c580ed58e3011bb07a694d4a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * ion_alloc_palloc(int size,void *veOps,void *pVeopsSelf)

{
  int iVar1;
  uint uVar2;
  aw_mem_list_head *newList;
  void *pVeopsSelf_local;
  void *veOps_local;
  int size_local;
  user_iommu_param iommu_buffer;
  uintptr_t addr_phy;
  aw_ion_handle_data handle_data;
  ion_fd_data_t fd_data;
  aw_ion_allocation_info_t alloc_data;
  int ret;
  buffer_node *alloc_buffer;
  uintptr_t addr_vir;
  
  addr_phy = 0;
  addr_vir = 0;
  pthread_mutex_lock((pthread_mutex_t *)&g_mutex_alloc);
  if (g_alloc_context == (ion_alloc_context *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mion_alloc do not opened, should call ion_alloc_open()             before ion_alloc_alloc(size) \n\x1b[0m\n"
             ,_mmap,"ionAlloc","ion_alloc_palloc",0x13b);
    }
  }
  else if (size < 1) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcan not alloc size 0 \n\x1b[0m\n",_mmap,"ionAlloc",
             "ion_alloc_palloc",0x141);
    }
  }
  else {
    alloc_data.aw_len = (size_t)size;
    alloc_data.aw_align = 0x1000;
    iVar1 = CdcIonGetMemType();
    if (iVar1 == 1) {
      alloc_data.aw_heap_id_mask = 5;
    }
    else {
      alloc_data.aw_heap_id_mask = 0x14;
    }
    alloc_data.flags = 3;
    iVar1 = ioctl(g_alloc_context->fd,0xc0204900,&alloc_data);
    if (iVar1 == 0) {
      fd_data.handle = alloc_data.handle;
      uVar2 = ioctl(g_alloc_context->fd,0xc0084902,&fd_data);
      if (uVar2 == 0) {
        addr_vir = (uintptr_t)mmap((void *)0x0,alloc_data.aw_len,3,1,fd_data.aw_fd,0);
        if ((aw_mem_list_head *)addr_vir == (aw_mem_list_head *)0xffffffffffffffff) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mmmap err, ret %lx\n\x1b[0m\n",_mmap,"ionAlloc",
                   "ion_alloc_palloc",0x16f,0xffffffffffffffff);
          }
          addr_vir = 0;
        }
        else {
          newList = (aw_mem_list_head *)cdc_malloc(0x40,"ion_alloc_palloc",0x174);
          if (newList == (aw_mem_list_head *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mmalloc buffer node failed\x1b[0m\n",_mmap,
                     "ionAlloc","ion_alloc_palloc",0x177);
            }
            uVar2 = munmap((void *)addr_vir,alloc_data.aw_len);
            if ((uVar2 != 0) && (_GLOBAL_LOG_LEVEL < 7)) {
              printf("%s: %s <%s:%u>: \x1b[40;31mmunmap err, ret %d\n\x1b[0m\n",_mmap,"ionAlloc",
                     "ion_alloc_palloc",0x17c,(ulong)uVar2);
            }
            close(fd_data.aw_fd);
            handle_data.handle = alloc_data.handle;
            uVar2 = ioctl(g_alloc_context->fd,0xc0044901,&handle_data);
            if ((uVar2 != 0) && (_GLOBAL_LOG_LEVEL < 7)) {
              printf("%s: %s <%s:%u>: \x1b[40;31mION_IOC_FREE err, ret %d\n\x1b[0m\n",_mmap,
                     "ionAlloc","ion_alloc_palloc",0x187,(ulong)uVar2);
            }
            addr_phy = 0;
            addr_vir = 0;
          }
          else {
            memset(&iommu_buffer,0,8);
            iommu_buffer.fd = fd_data.aw_fd;
            iVar1 = getPhyAddr(g_alloc_context->fd,(long)alloc_data.handle,&iommu_buffer,veOps,
                               pVeopsSelf,&addr_phy);
            if (iVar1 < 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mget phy addr error\n\x1b[0m\n",_mmap,"ionAlloc",
                       "ion_alloc_palloc",0x198);
              }
            }
            else {
              newList[3].aw_prev =
                   (aw_mem_list_head *)CONCAT44(iommu_buffer.iommu_addr,iommu_buffer.fd);
              newList[1].aw_next = (aw_mem_list_head *)addr_phy;
              newList[1].aw_prev = (aw_mem_list_head *)addr_vir;
              newList[2].aw_prev = (aw_mem_list_head *)addr_vir;
              *(int *)&newList[2].aw_next = size;
              *(aw_ion_user_handle_t *)&newList[3].aw_next = fd_data.handle;
              *(int *)((long)&newList[3].aw_next + 4) = fd_data.aw_fd;
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: alloc succeed, addr_phy: 0x%lx, addr_vir: 0x%lx, size: %d\n"
                       ,_strerror,"ionAlloc","ion_alloc_palloc",0x1a3,addr_phy,addr_vir,size);
              }
              aw_mem_list_add_tail(newList,&g_alloc_context->list);
            }
          }
        }
      }
      else if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mION_IOC_MAP err, ret %d, dmabuf fd 0x%08x\n\x1b[0m\n",
               _mmap,"ionAlloc","ion_alloc_palloc",0x166,(ulong)uVar2,(ulong)(uint)fd_data.aw_fd);
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mION_IOC_ALLOC error \n\x1b[0m\n",_mmap,"ionAlloc",
             "ion_alloc_palloc",0x15d);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&g_mutex_alloc);
  return (void *)addr_vir;
}

