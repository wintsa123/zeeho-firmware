// 功能：功能未能确认；可见对 ioctl、mmap 的调用。
// rea decompile_all
// name: ion_alloc_alloc_drm
// address: 0x103488
// body: available
// range: 0x103488-0x103aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 716bf1d89fe03b583aba672d1005a26abcbed1c2c580ed58e3011bb07a694d4a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * ion_alloc_alloc_drm(int size,void *veOps,void *pVeopsSelf)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  aw_mem_list_head *__addr;
  aw_mem_list_head *newList;
  void *pVeopsSelf_local;
  void *veOps_local;
  int size_local;
  user_iommu_param iommu_buffer;
  uintptr_t addr_phy;
  cdc_sunxi_phys_data phys_data;
  aw_ion_custom_info custom_data;
  aw_ion_handle_data handle_data;
  ion_fd_data_t fd_data;
  aw_ion_allocation_info_t alloc_data;
  int ret;
  buffer_node *alloc_buffer;
  uintptr_t addr_vir;
  uintptr_t addr_tee;
  
  addr_phy = 0;
  addr_tee = 0;
  pthread_mutex_lock((pthread_mutex_t *)&g_mutex_alloc);
  if (g_alloc_context == (ion_alloc_context *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mion_alloc do not opened, should call ion_alloc_open()             before ion_alloc_alloc(size) \n\x1b[0m\n"
             ,_mmap,"ionAlloc","ion_alloc_alloc_drm",0x2fc);
    }
  }
  else if (size < 1) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: can not alloc size 0 \n\n",_strerror,"ionAlloc","ion_alloc_alloc_drm",
             0x302);
    }
  }
  else {
    alloc_data.aw_len = (size_t)size;
    alloc_data.aw_align = 0x1000;
    alloc_data.aw_heap_id_mask = 0x40;
    alloc_data.flags = 3;
    iVar2 = ioctl(g_alloc_context->fd,0xc0204900,&alloc_data);
    uVar1 = _mmap;
    if (iVar2 == 0) {
      fd_data.handle = alloc_data.handle;
      uVar3 = ioctl(g_alloc_context->fd,0xc0084902,&fd_data);
      if (uVar3 == 0) {
        __addr = mmap((void *)0x0,alloc_data.aw_len,3,1,fd_data.aw_fd,0);
        if (__addr != (aw_mem_list_head *)0xffffffffffffffff) {
          memset(&phys_data,0,0xc);
          phys_data.handle = alloc_data.handle;
          custom_data.aw_cmd = 7;
          custom_data.aw_arg = (uintptr_t)&phys_data;
          phys_data.size = size;
          uVar3 = ioctl(g_alloc_context->fd,0xc0104906,&custom_data);
          if (uVar3 == 0) {
            addr_phy = (uintptr_t)phys_data.phys_addr;
            newList = (aw_mem_list_head *)cdc_malloc(0x40,"ion_alloc_alloc_drm",0x348);
            addr_tee = (uintptr_t)__addr;
            if (newList == (aw_mem_list_head *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mmalloc buffer node failed\x1b[0m\n",_mmap,
                       "ionAlloc","ion_alloc_alloc_drm",0x34b);
              }
              uVar3 = munmap(__addr,alloc_data.aw_len);
              if ((uVar3 != 0) && (_GLOBAL_LOG_LEVEL < 7)) {
                printf("%s: %s <%s:%u>: \x1b[40;31mmunmap err, ret %d\n\x1b[0m\n",_mmap,"ionAlloc",
                       "ion_alloc_alloc_drm",0x350,(ulong)uVar3);
              }
              close(fd_data.aw_fd);
              handle_data.handle = alloc_data.handle;
              uVar3 = ioctl(g_alloc_context->fd,0xc0044901,&handle_data);
              if ((uVar3 != 0) && (_GLOBAL_LOG_LEVEL < 7)) {
                printf("%s: %s <%s:%u>: \x1b[40;31mION_IOC_FREE err, ret %d\n\x1b[0m\n",_mmap,
                       "ionAlloc","ion_alloc_alloc_drm",0x35b,(ulong)uVar3);
              }
              addr_phy = 0;
            }
            else {
              iVar2 = CdcIonGetMemType();
              if (((iVar2 == 1) && (veOps != (void *)0x0)) && (pVeopsSelf != (void *)0x0)) {
                memset(&iommu_buffer,0,8);
                iommu_buffer.fd = fd_data.aw_fd;
                iVar2 = getPhyAddr(g_alloc_context->fd,(long)alloc_data.handle,&iommu_buffer,veOps,
                                   pVeopsSelf,&addr_phy);
                if (iVar2 < 0) {
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31mget phy addr error\n\x1b[0m\n",_mmap,
                           "ionAlloc","ion_alloc_alloc_drm",0x36f);
                  }
                  goto LAB_00103ad0;
                }
                if (_GLOBAL_LOG_LEVEL < 4) {
                  printf("%s: %s <%s:%u>: iommu_buffer.fd: %d, iommu_buffer.iommu_addr: %x\n",_close
                         ,"ionAlloc","ion_alloc_alloc_drm",0x373,iommu_buffer.fd,
                         iommu_buffer.iommu_addr);
                }
                newList[3].aw_prev =
                     (aw_mem_list_head *)CONCAT44(iommu_buffer.iommu_addr,iommu_buffer.fd);
              }
              *(int *)&newList[2].aw_next = size;
              newList[1].aw_next = (aw_mem_list_head *)addr_phy;
              newList[2].aw_prev = __addr;
              newList[1].aw_prev = __addr;
              *(int *)((long)&newList[2].aw_next + 4) = (int)__addr;
              *(aw_ion_user_handle_t *)&newList[3].aw_next = fd_data.handle;
              *(int *)((long)&newList[3].aw_next + 4) = fd_data.aw_fd;
              aw_mem_list_add_tail(newList,&g_alloc_context->list);
            }
          }
          else {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mION_IOC_CUSTOM err, ret %d\n\x1b[0m\n",_mmap,
                     "ionAlloc","ion_alloc_alloc_drm",0x32f,(ulong)uVar3);
            }
            addr_phy = 0;
          }
        }
      }
      else if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mION_IOC_MAP err, ret %d, dmabuf fd 0x%08x\n\x1b[0m\n",
               _mmap,"ionAlloc","ion_alloc_alloc_drm",0x317,(ulong)uVar3,(ulong)(uint)fd_data.aw_fd)
        ;
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 7) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      printf("%s: %s <%s:%u>: \x1b[40;31mION_IOC_ALLOC error %s \n\x1b[0m\n",uVar1,"ionAlloc",
             "ion_alloc_alloc_drm",0x30e,pcVar5);
    }
  }
LAB_00103ad0:
  pthread_mutex_unlock((pthread_mutex_t *)&g_mutex_alloc);
  return (void *)addr_tee;
}

