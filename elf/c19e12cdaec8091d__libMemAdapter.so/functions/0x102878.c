// 功能：功能未能确认；可见对 aw_prefetch、CdcIonGetMemType 的调用。
// rea decompile_all
// name: ion_alloc_pfree
// address: 0x102878
// body: available
// range: 0x102878-0x102c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 716bf1d89fe03b583aba672d1005a26abcbed1c2c580ed58e3011bb07a694d4a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ion_alloc_pfree(void *pbuf,void *veOps,void *pVeopsSelf)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  void *pVeopsSelf_local;
  void *veOps_local;
  void *pbuf_local;
  aw_ion_handle_data handle_data;
  int ret;
  aw_mem_list_head *__mptr_1;
  aw_mem_list_head *__mptr;
  uintptr_t addr_vir;
  buffer_node *tmp;
  int flag;
  
  bVar1 = false;
  if (pbuf == (void *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcan not free NULL buffer \n\x1b[0m\n",_mmap,"ionAlloc",
             "ion_alloc_pfree",0x1cb);
    }
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&g_mutex_alloc);
    if (g_alloc_context == (ion_alloc_context *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mion_alloc do not opened, should call ion_alloc_open()             before ion_alloc_alloc(size) \n\x1b[0m\n"
               ,_mmap,"ionAlloc","ion_alloc_pfree",0x1d4);
      }
      pthread_mutex_unlock((pthread_mutex_t *)&g_mutex_alloc);
    }
    else {
      for (tmp = (buffer_node *)(g_alloc_context->list).aw_next; aw_prefetch((tmp->i_list).aw_next),
          tmp != (buffer_node *)&g_alloc_context->list; tmp = (buffer_node *)(tmp->i_list).aw_next)
      {
        if (pbuf == (void *)tmp->vir) {
          uVar2 = _GLOBAL_LOG_LEVEL;
          if (_GLOBAL_LOG_LEVEL < 3) {
            uVar2 = printf("%s: %s <%s:%u>: ion_alloc_free item phy= 0x%lx vir= 0x%lx, size= %d \n\n"
                           ,_strerror,"ionAlloc","ion_alloc_pfree",0x1de,tmp->phy,tmp->vir,tmp->size
                          );
          }
          iVar3 = CdcIonGetMemType(uVar2);
          if (((iVar3 == 1) && (veOps != (void *)0x0)) && (pVeopsSelf != (void *)0x0)) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: ion_alloc_pfree: fd:%d, iommu_addr:%x\n\n",_strerror,
                     "ionAlloc","ion_alloc_pfree",0x1e5,(tmp->iommu_buffer).fd,
                     (tmp->iommu_buffer).iommu_addr);
            }
            iVar3 = CdcVeFreeIommuAddr(veOps,pVeopsSelf,&tmp->iommu_buffer);
            if ((iVar3 < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
              printf("%s: %s <%s:%u>: \x1b[40;31mVeFreeIommuAddr error\n\x1b[0m\n",_mmap,"ionAlloc",
                     "ion_alloc_pfree",0x1e8);
            }
          }
          iVar3 = munmap((void *)tmp->user_virt,(ulong)tmp->size);
          if ((iVar3 < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
            printf("%s: %s <%s:%u>: \x1b[40;31mmunmap 0x%p, size: %d failed \n\x1b[0m\n",_mmap,
                   "ionAlloc","ion_alloc_pfree",0x1ed,pbuf,(ulong)tmp->size);
          }
          close((tmp->fd_data).aw_fd);
          handle_data.handle = (tmp->fd_data).handle;
          iVar3 = ioctl(g_alloc_context->fd,0xc0044901,&handle_data);
          if ((iVar3 != 0) && (_GLOBAL_LOG_LEVEL < 3)) {
            printf("%s: %s <%s:%u>: TON_IOC_FREE failed \n\n",_strerror,"ionAlloc","ion_alloc_pfree"
                   ,0x1f8);
          }
          aw_mem_list_del(&tmp->i_list);
          cdc_free(tmp);
          bVar1 = true;
          break;
        }
      }
      if ((!bVar1) && (_GLOBAL_LOG_LEVEL < 7)) {
        printf("%s: %s <%s:%u>: \x1b[40;31mion_alloc_free failed, do not find virtual address: 0x%lx \n\x1b[0m\n"
               ,_mmap,"ionAlloc","ion_alloc_pfree",0x21d,pbuf);
      }
      pthread_mutex_unlock((pthread_mutex_t *)&g_mutex_alloc);
    }
  }
  return;
}

