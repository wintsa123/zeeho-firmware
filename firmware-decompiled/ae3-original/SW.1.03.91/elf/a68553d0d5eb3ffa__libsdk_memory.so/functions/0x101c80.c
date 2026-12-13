// 功能：功能未能确认；可见对 open、ioctl 的调用。
// rea decompile_all
// name: GetIonTotalMem
// address: 0x101c80
// body: available
// range: 0x101c80-0x101d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0ee88e12a5aebb02019f8cf6367b618d59fd77991380ccf40d5b6b5fb42a8624
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GetIonTotalMem(void)

{
  int __fd;
  int *piVar1;
  char *param1;
  sunxi_pool_info binfo;
  aw_dma_custom_info cdata;
  int ion_fd;
  int ret;
  
  ret = 0;
  memset(&binfo,0,0xc);
  __fd = open("/dev/ion",1);
  if (__fd < 0) {
    printf("open ion dev failed, cannot get ion mem.");
  }
  else {
    cdata.aw_cmd = 10;
    cdata.aw_arg = (ulong)&binfo;
    ret = ioctl(__fd,0xc0104906,&cdata);
    if (ret < 0) {
      piVar1 = __errno_location();
      param1 = strerror(*piVar1);
      printf("Failed to ioctl ion device, errno:%s\n",param1);
    }
    else {
      printf("ion dev get free pool [%d MB], total [%d MB]\n",binfo.free_mb,binfo.total >> 10);
      ret = binfo.total;
    }
  }
  if (0 < __fd) {
    close(__fd);
  }
  return ret;
}

