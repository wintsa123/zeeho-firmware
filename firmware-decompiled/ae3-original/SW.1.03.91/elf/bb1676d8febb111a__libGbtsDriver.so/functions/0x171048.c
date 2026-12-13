// 功能：判断是否为 wifi_insmod。
// rea decompile_all
// name: is_wifi_insmod
// address: 0x171048
// body: available
// range: 0x171048-0x1711a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 is_wifi_insmod(void)

{
  long *param0;
  int iVar1;
  char *param2;
  undefined8 uVar2;
  stat local_1b0 [3];
  
  param0 = local_1b0[0].__unused + 1;
  memset(param0,0,300);
  param2 = (char *)driver_get_goc_dir();
  sprintf(&GOC_WIFI_PATH,"%s/goc_wifi",param2);
  sprintf((char *)param0,"cat /proc/modules |grep %s > %s","8189fs",&GOC_WIFI_PATH);
  local_1b0[0].st_dev = 0;
  local_1b0[0].st_ino = 0;
  local_1b0[0].st_nlink = 0;
  local_1b0[0].st_mode = 0;
  local_1b0[0].st_uid = 0;
  local_1b0[0].st_gid = 0;
  local_1b0[0].__pad0 = 0;
  local_1b0[0].st_rdev = 0;
  local_1b0[0].st_size = 0;
  local_1b0[0].st_blksize = 0;
  local_1b0[0].st_blocks = 0;
  local_1b0[0].st_atim.tv_sec = 0;
  local_1b0[0].st_atim.tv_nsec = 0;
  local_1b0[0].st_mtim.tv_sec = 0;
  local_1b0[0].st_mtim.tv_nsec = 0;
  local_1b0[0].st_ctim.tv_sec = 0;
  local_1b0[0].st_ctim.tv_nsec = 0;
  local_1b0[0].__unused[0] = 0;
  system((char *)param0);
  iVar1 = __xstat(0,&GOC_WIFI_PATH,local_1b0);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else if ((int)local_1b0[0].st_size < 1) {
    sprintf((char *)(local_1b0[0].__unused + 1),"cat /proc/modules |grep %s > %s","ark_wlan",
            &GOC_WIFI_PATH);
    iVar1 = __xstat(0,&GOC_WIFI_PATH,local_1b0);
    if (iVar1 < 0) {
      uVar2 = 0;
    }
    else if ((int)local_1b0[0].st_size < 1) {
      uVar2 = 0;
    }
    else if (GOC_WIFI_PATH == '\0') {
      uVar2 = 1;
    }
    else {
      unlink(&GOC_WIFI_PATH);
      uVar2 = 1;
    }
  }
  else if (GOC_WIFI_PATH == '\0') {
    uVar2 = 1;
  }
  else {
    unlink(&GOC_WIFI_PATH);
    uVar2 = 1;
  }
  return uVar2;
}

