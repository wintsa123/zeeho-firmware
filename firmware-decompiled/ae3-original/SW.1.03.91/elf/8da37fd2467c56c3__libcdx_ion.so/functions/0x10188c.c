// 功能：功能未能确认；可见对 fwrite、getenv 的调用。
// rea decompile_all
// name: sunxi_ion_alloc_palloc
// address: 0x10188c
// body: available
// range: 0x10188c-0x101d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 24ef91972bc246df87de7f718d838611b03c0db2a441b3f6ac475a5f3b0555fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * sunxi_ion_alloc_palloc(int size)

{
  int iVar1;
  char *__s1;
  aw_mem_list_head *newList;
  int size_local;
  user_iommu_param iommu_param;
  sunxi_phys_data phys_data;
  aw_ion_custom_info custom_data;
  ion_handle_data handle_data;
  ion_fd_data_t fd_data;
  aw_ion_allocation_info_t alloc_data;
  char *cache_flag;
  int ret;
  buffer_node *alloc_buffer;
  ulong addr_phy;
  ulong addr_vir;
  
  addr_vir = 0;
  pthread_mutex_lock((pthread_mutex_t *)&g_ion_mutex_alloc);
  if (g_ion_alloc_context == (ion_alloc_context *)0x0) {
    fwrite("call ion_alloc_open\n\n",1,0x15,_stderr);
  }
  else if (size < 1) {
    fwrite("can not alloc size 0\n\n",1,0x16,_stderr);
  }
  else {
    alloc_data.aw_len = (size_t)size;
    alloc_data.aw_align = 0x1000;
    alloc_data.aw_heap_id_mask = 5;
    __s1 = getenv("MG_IONBUFFER");
    alloc_data.flags = 3;
    if ((__s1 == (char *)0x0) || (iVar1 = strcmp(__s1,"1"), iVar1 != 0)) {
      alloc_data.flags = 3;
    }
    iVar1 = ioctl(g_ion_alloc_context->fd,0xc0204900,&alloc_data);
    if (iVar1 == 0) {
      fd_data.handle = alloc_data.handle;
      iVar1 = ioctl(g_ion_alloc_context->fd,0xc0084902,&fd_data);
      if (iVar1 == 0) {
        addr_vir = (ulong)mmap((void *)0x0,alloc_data.aw_len,3,1,fd_data.aw_fd,0);
        if ((aw_mem_list_head *)addr_vir == (aw_mem_list_head *)0xffffffffffffffff) {
          fprintf(_stderr,"mmap err, ret %u\n\n",0xffffffff);
          addr_vir = 0;
        }
        else {
          memset(&iommu_param,0,8);
          iommu_param.fd = fd_data.aw_fd;
          iVar1 = ioctl(g_ion_alloc_context->cedar_fd,0x206,0);
          if (iVar1 == 0) {
            iVar1 = ioctl(g_ion_alloc_context->cedar_fd,0x502,&iommu_param);
            if (iVar1 == 0) {
              newList = malloc(0x38);
              if (newList == (aw_mem_list_head *)0x0) {
                fwrite("malloc buffer node failed\n",1,0x1a,_stderr);
                iVar1 = munmap((void *)addr_vir,alloc_data.aw_len);
                if (iVar1 != 0) {
                  fprintf(_stderr,"munmap err, ret %d\n\n",iVar1);
                }
                close(fd_data.aw_fd);
                handle_data.handle = alloc_data.handle;
                iVar1 = ioctl(g_ion_alloc_context->fd,0xc0044901,&handle_data);
                if (iVar1 != 0) {
                  fprintf(_stderr,"ION_IOC_FREE err, ret %d\n\n",iVar1);
                }
                addr_vir = 0;
              }
              else {
                newList[1].aw_next = (aw_mem_list_head *)(ulong)iommu_param.iommu_addr;
                newList[1].aw_prev = (aw_mem_list_head *)addr_vir;
                newList[2].aw_prev = (aw_mem_list_head *)addr_vir;
                *(int *)&newList[2].aw_next = size;
                *(aw_ion_user_handle_t *)&newList[3].aw_next = fd_data.handle;
                *(int *)((long)&newList[3].aw_next + 4) = fd_data.aw_fd;
                printf("****alloc_buffer->phy = 0x%lx,alloc_buffer->vir = 0x%lx\n",
                       (ulong)newList[1].aw_next,(ulong)newList[1].aw_prev);
                aw_mem_list_add_tail(newList,&g_ion_alloc_context->list);
              }
            }
            else {
              fprintf(_stderr,"GET_IOMMU_ADDR err, ret %d\n\n",iVar1);
              addr_vir = 0;
            }
          }
          else {
            fprintf(_stderr,"ENGINE_REQ err, ret %d\n\n",iVar1);
            addr_vir = 0;
          }
        }
      }
      else {
        fprintf(_stderr,"ION_IOC_MAP err, ret %d, dmabuf fd 0x%08x\n\n",iVar1,fd_data.aw_fd);
      }
    }
    else {
      fwrite("ION_IOC_ALLOC error\n\n",1,0x15,_stderr);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&g_ion_mutex_alloc);
  return (void *)addr_vir;
}

