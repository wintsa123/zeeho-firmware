// 功能：功能未能确认；可见对 select、syscall 的调用。
// rea decompile_all
// name: fw_upload_ComReadChar_Linux
// address: 0x1ef060
// body: available
// range: 0x1ef060-0x1ef27b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 fw_upload_ComReadChar_Linux(uint param_1)

{
  uint uVar1;
  FILE *param0;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  tm *__tp;
  long lVar6;
  ssize_t sVar7;
  timeval tStack_2c0;
  char local_2b0 [24];
  char acStack_298 [512];
  timeval local_98;
  fd_set local_88;
  undefined4 local_4;
  
  local_4 = 0;
  for (uVar4 = 0; (uint)uVar4 < 0x10; uVar4 = (ulong)((uint)uVar4 + 1)) {
    local_88.fds_bits[uVar4] = 0;
  }
  uVar1 = param_1 + 0x3f;
  if (-1 < (int)param_1) {
    uVar1 = param_1;
  }
  iVar3 = (int)uVar1 >> 6;
  uVar1 = param_1 & 0x3f;
  if (-1 < (int)-param_1) {
    uVar1 = -(-param_1 & 0x3f);
  }
  uVar4 = 1L << ((ulong)uVar1 & 0x3f);
  local_88.fds_bits[iVar3] = local_88.fds_bits[iVar3] | uVar4;
  local_98.tv_sec = 1;
  local_98.tv_usec = 0;
  iVar2 = select(param_1 + 1,&local_88,(fd_set *)0x0,(fd_set *)0x0,&local_98);
  param0 = _stderr;
  if (iVar2 < 0) {
    lVar5 = syscall(0xb2);
    iVar3 = fprintf(param0,"[%s-E] %04d select error in fw_upload_ComReadChar_Linux!\n%s","goc_nxp",
                    (int)lVar5,"");
    iVar3 = driver_get_log_level(iVar3);
    if (iVar3 < 1) {
      local_4._0_1_ = 0;
    }
    else if (func_printf_file == (code *)0x0) {
      local_4._0_1_ = 0;
    }
    else {
      memset(acStack_298,0,0x200);
      local_2b0[0] = '\0';
      local_2b0[1] = '\0';
      local_2b0[2] = '\0';
      local_2b0[3] = '\0';
      local_2b0[4] = '\0';
      local_2b0[5] = '\0';
      local_2b0[6] = '\0';
      local_2b0[7] = '\0';
      local_2b0[8] = '\0';
      local_2b0[9] = '\0';
      local_2b0[10] = '\0';
      local_2b0[0xb] = '\0';
      local_2b0[0xc] = '\0';
      local_2b0[0xd] = '\0';
      local_2b0[0xe] = '\0';
      local_2b0[0xf] = '\0';
      local_2b0[0x10] = '\0';
      local_2b0[0x11] = '\0';
      local_2b0[0x12] = '\0';
      local_2b0[0x13] = '\0';
      gettimeofday(&tStack_2c0,(__timezone_ptr_t)0x0);
      __tp = localtime(&tStack_2c0.tv_sec);
      strftime(local_2b0,0x14,"%Y-%m-%d %T",__tp);
      lVar5 = syscall(0xb2);
      lVar6 = syscall(0xb2);
      snprintf(acStack_298,0x1ff,"%s.%ld %04d %04d %sselect error in fw_upload_ComReadChar_Linux!\n"
               ,local_2b0,tStack_2c0.tv_usec / 1000,(int)lVar5,(int)lVar6,"goc  :");
      (*func_printf_file)(acStack_298);
      local_4._0_1_ = 0;
    }
  }
  else if ((uVar4 & local_88.fds_bits[iVar3]) == 0) {
    local_4._0_1_ = 0;
  }
  else {
    sVar7 = read(param_1,&local_4,1);
    if (sVar7 == 1) {
    }
    else {
      local_4._0_1_ = 0;
    }
  }
  return (undefined1)local_4;
}

