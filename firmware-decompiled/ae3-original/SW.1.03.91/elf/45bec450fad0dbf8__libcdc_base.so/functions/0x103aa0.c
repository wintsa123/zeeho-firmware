// 功能：功能未能确认；可见对 ioctl 的调用。
// rea decompile_all
// name: CdcIonGetTEEAdr
// address: 0x103aa0
// body: available
// range: 0x103aa0-0x103b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 22e95132c55c15ba74e72d29d220e12f5cd349281d18adce6a35a924cb0d0bc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uintptr_t CdcIonGetTEEAdr(int fd,uintptr_t handle)

{
  uint uVar1;
  uintptr_t uVar2;
  uintptr_t handle_local;
  int fd_local;
  ion_custom_data_t custom_data;
  cdc_sunxi_phys_data tee_data;
  int ret;
  
  memset(&tee_data,0,0xc);
  tee_data.handle = (aw_ion_user_handle_t)handle;
  custom_data.aw_cmd = 0x11;
  custom_data.aw_arg = (uintptr_t)&tee_data;
  uVar1 = ioctl(fd,0xc0104906,&custom_data);
  if (uVar1 == 0) {
    uVar2 = (uintptr_t)tee_data.phys_addr;
  }
  else {
    if (GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mION_IOC_CUSTOM get TEE addr err, ret %d\n\x1b[0m\n",
             PTR_s_ERROR_001182b8,"cedarc","CdcIonGetTEEAdr",0xc2,(ulong)uVar1);
    }
    uVar2 = 0;
  }
  return uVar2;
}

