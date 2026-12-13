// 功能：功能未能确认；可见对 open、ioctl 的调用。
// rea decompile_all
// name: ion_alloc_get_total_size
// address: 0x103aec
// body: available
// range: 0x103aec-0x103c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 716bf1d89fe03b583aba672d1005a26abcbed1c2c580ed58e3011bb07a694d4a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ion_alloc_get_total_size(void)

{
  char *param1;
  int __fd;
  int *piVar1;
  char *param5;
  aw_ion_custom_info cdata;
  sunxi_pool_info binfo;
  int ion_fd;
  int ret;
  
  ret = 0;
  __fd = open("/dev/ion",1);
  if (__fd < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mopen ion dev failed, cannot get ion mem.\x1b[0m\n",_mmap,
             "ionAlloc","ion_alloc_get_total_size",0x390);
    }
  }
  else {
    binfo.total = 0;
    binfo.free_kb = 0;
    binfo.free_mb = 0;
    cdata.aw_cmd = 10;
    cdata.aw_arg = (uintptr_t)&binfo;
    ret = ioctl(__fd,0xc0104906,&cdata);
    if (ret < 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        param1 = (char *)CONCAT44(uRam000000000011607c,_GLOBAL_LOG_LEVEL);
        piVar1 = __errno_location();
        param5 = strerror(*piVar1);
        printf("%s: %s <%s:%u>: Failed to ioctl ion device, errno:%s\n\n",param1,"ionAlloc",
               "ion_alloc_get_total_size",0x3a0,param5);
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>:  ion dev get free pool [%d MB], total [%d MB]\n\n",_close,"ionAlloc"
               ,"ion_alloc_get_total_size",0x3a4,binfo.free_mb,binfo.total >> 10);
      }
      ret = binfo.total;
    }
  }
  if (0 < __fd) {
    close(__fd);
  }
  return ret;
}

