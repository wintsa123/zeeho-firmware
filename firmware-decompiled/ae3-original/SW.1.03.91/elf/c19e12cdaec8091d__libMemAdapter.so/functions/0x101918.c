// 功能：读取 PhyAddr。
// rea decompile_all
// name: getPhyAddr
// address: 0x101918
// body: available
// range: 0x101918-0x101b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 716bf1d89fe03b583aba672d1005a26abcbed1c2c580ed58e3011bb07a694d4a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int getPhyAddr(int nIonFd,uintptr_t handle,void *pIommuBuf,void *veOps,void *pVeopsSelf,
              uintptr_t *pAddr)

{
  int iVar1;
  uint uVar2;
  uintptr_t *pAddr_local;
  void *pVeopsSelf_local;
  void *veOps_local;
  void *pIommuBuf_local;
  uintptr_t handle_local;
  int nIonFd_local;
  cdc_sunxi_phys_data phys_data;
  aw_ion_custom_info custom_data;
  VeOpsS *pVeOpsS;
  user_iommu_param *pIommuBuffer;
  int ret;
  
  iVar1 = CdcIonGetMemType();
  if (iVar1 == 1) {
    CdcVeGetIommuAddr(veOps,pVeopsSelf,pIommuBuf);
    if ((*(uint *)((long)pIommuBuf + 4) & 0xff) != 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mget iommu addr maybe wrong:%x\n\x1b[0m\n",_mmap,
               "ionAlloc","getPhyAddr",0x69,(ulong)*(uint *)((long)pIommuBuf + 4));
      }
      return -1;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ion_alloc_palloc: fd:%d, iommu_addr:%x\n\n",_strerror,"ionAlloc",
             "getPhyAddr",0x6d,*(int *)pIommuBuf,*(uint *)((long)pIommuBuf + 4));
    }
    *pAddr = (ulong)*(uint *)((long)pIommuBuf + 4);
  }
  else {
    memset(&phys_data,0,0xc);
    custom_data.aw_cmd = 7;
    custom_data.aw_arg = (uintptr_t)&phys_data;
    phys_data.handle = (int)handle;
    uVar2 = ioctl(nIonFd,0xc0104906,&custom_data);
    if (uVar2 != 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mION_IOC_CUSTOM err, ret %d\n\x1b[0m\n",_mmap,"ionAlloc",
               "getPhyAddr",0x7c,(ulong)uVar2);
      }
      return -1;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: CdcIonGetPhyAdrVe:%x, handle:%d\n\n",_strerror,"ionAlloc","getPhyAddr"
             ,0x7f,phys_data.phys_addr,(int)handle);
    }
    *pAddr = (ulong)phys_data.phys_addr;
  }
  return 0;
}

