// 功能：功能未能确认；可见对 driver_get_customer_id、syscall 的调用。
// rea decompile_all
// name: pwd_get_customer_input
// address: 0x11a10c
// body: available
// range: 0x11a10c-0x11a42f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong pwd_get_customer_input(void *param_1)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  long lVar6;
  int *piVar7;
  ulong uVar8;
  tm *ptVar9;
  long lVar10;
  timeval tStack_290;
  char local_280 [24];
  char acStack_268 [512];
  char local_68 [104];
  
  local_68[0] = '\0';
  local_68[1] = '\0';
  local_68[2] = '\0';
  local_68[3] = '\0';
  local_68[4] = '\0';
  local_68[5] = '\0';
  local_68[6] = '\0';
  local_68[7] = '\0';
  local_68[8] = '\0';
  local_68[9] = '\0';
  local_68[10] = '\0';
  local_68[0xb] = '\0';
  local_68[0xc] = '\0';
  local_68[0xd] = '\0';
  local_68[0xe] = '\0';
  local_68[0xf] = '\0';
  local_68[0x10] = '\0';
  local_68[0x11] = '\0';
  local_68[0x12] = '\0';
  local_68[0x13] = '\0';
  local_68[0x14] = '\0';
  local_68[0x15] = '\0';
  local_68[0x16] = '\0';
  local_68[0x17] = '\0';
  local_68[0x18] = '\0';
  local_68[0x19] = '\0';
  local_68[0x1a] = '\0';
  local_68[0x1b] = '\0';
  local_68[0x1c] = '\0';
  local_68[0x1d] = '\0';
  local_68[0x1e] = '\0';
  local_68[0x1f] = '\0';
  local_68[0x20] = '\0';
  local_68[0x21] = '\0';
  local_68[0x22] = '\0';
  local_68[0x23] = '\0';
  local_68[0x24] = '\0';
  local_68[0x25] = '\0';
  local_68[0x26] = '\0';
  local_68[0x27] = '\0';
  local_68[0x28] = '\0';
  local_68[0x29] = '\0';
  local_68[0x2a] = '\0';
  local_68[0x2b] = '\0';
  local_68[0x2c] = '\0';
  local_68[0x2d] = '\0';
  local_68[0x2e] = '\0';
  local_68[0x2f] = '\0';
  local_68[0x30] = '\0';
  local_68[0x31] = '\0';
  local_68[0x32] = '\0';
  local_68[0x33] = '\0';
  local_68[0x34] = '\0';
  local_68[0x35] = '\0';
  local_68[0x36] = '\0';
  local_68[0x37] = '\0';
  local_68[0x38] = '\0';
  local_68[0x39] = '\0';
  local_68[0x3a] = '\0';
  local_68[0x3b] = '\0';
  local_68[0x3c] = '\0';
  local_68[0x3d] = '\0';
  local_68[0x3e] = '\0';
  local_68[0x3f] = '\0';
  local_68[0x40] = '\0';
  local_68[0x41] = '\0';
  local_68[0x42] = '\0';
  local_68[0x43] = '\0';
  local_68[0x44] = '\0';
  local_68[0x45] = '\0';
  local_68[0x46] = '\0';
  local_68[0x47] = '\0';
  local_68[0x48] = '\0';
  local_68[0x49] = '\0';
  local_68[0x4a] = '\0';
  local_68[0x4b] = '\0';
  local_68[0x4c] = '\0';
  local_68[0x4d] = '\0';
  local_68[0x4e] = '\0';
  local_68[0x4f] = '\0';
  local_68[0x50] = '\0';
  local_68[0x51] = '\0';
  local_68[0x52] = '\0';
  local_68[0x53] = '\0';
  local_68[0x54] = '\0';
  local_68[0x55] = '\0';
  local_68[0x56] = '\0';
  local_68[0x57] = '\0';
  local_68[0x58] = '\0';
  local_68[0x59] = '\0';
  local_68[0x5a] = '\0';
  local_68[0x5b] = '\0';
  local_68[0x5c] = '\0';
  local_68[0x5d] = '\0';
  local_68[0x5e] = '\0';
  local_68[0x5f] = '\0';
  local_68[0x60] = '\0';
  local_68[0x61] = '\0';
  local_68[0x62] = '\0';
  local_68[99] = '\0';
  pcVar5 = (char *)driver_get_customer_id();
  while (pFVar1 = _stdout, *pcVar5 == '\0') {
    lVar6 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d customerId is null%s","gocpwd",(int)lVar6,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_268,0,0x200);
      local_280[0] = '\0';
      local_280[1] = '\0';
      local_280[2] = '\0';
      local_280[3] = '\0';
      local_280[4] = '\0';
      local_280[5] = '\0';
      local_280[6] = '\0';
      local_280[7] = '\0';
      local_280[8] = '\0';
      local_280[9] = '\0';
      local_280[10] = '\0';
      local_280[0xb] = '\0';
      local_280[0xc] = '\0';
      local_280[0xd] = '\0';
      local_280[0xe] = '\0';
      local_280[0xf] = '\0';
      local_280[0x10] = '\0';
      local_280[0x11] = '\0';
      local_280[0x12] = '\0';
      local_280[0x13] = '\0';
      gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
      ptVar9 = localtime(&tStack_290.tv_sec);
      strftime(local_280,0x14,"%Y-%m-%d %T",ptVar9);
      _Var2 = tStack_290.tv_usec;
      lVar6 = syscall(0xb2);
      lVar10 = syscall(0xb2);
      snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %scustomerId is null",local_280,_Var2 / 1000,
               (int)lVar6,(int)lVar10,"goc  :");
      (*func_printf_file)(acStack_268);
    }
    usleep(1000000);
  }
  sprintf(local_68,"/data/.%s",pcVar5);
  iVar3 = open(local_68,0);
  pFVar1 = _stderr;
  if (iVar3 < 0) {
    lVar6 = syscall(0xb2);
    piVar7 = __errno_location();
    pcVar5 = strerror(*piVar7);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d open goc start errora:%s%s","gocpwd",(int)lVar6,pcVar5,"\n")
    ;
    uVar8 = driver_get_log_level(iVar3);
    if ((0 < (int)uVar8) && (uVar8 = 0, func_printf_file != (code *)0x0)) {
      memset(acStack_268,0,0x200);
      local_280[0] = '\0';
      local_280[1] = '\0';
      local_280[2] = '\0';
      local_280[3] = '\0';
      local_280[4] = '\0';
      local_280[5] = '\0';
      local_280[6] = '\0';
      local_280[7] = '\0';
      local_280[8] = '\0';
      local_280[9] = '\0';
      local_280[10] = '\0';
      local_280[0xb] = '\0';
      local_280[0xc] = '\0';
      local_280[0xd] = '\0';
      local_280[0xe] = '\0';
      local_280[0xf] = '\0';
      local_280[0x10] = '\0';
      local_280[0x11] = '\0';
      local_280[0x12] = '\0';
      local_280[0x13] = '\0';
      gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
      ptVar9 = localtime(&tStack_290.tv_sec);
      strftime(local_280,0x14,"%Y-%m-%d %T",ptVar9);
      lVar6 = syscall(0xb2);
      lVar10 = syscall(0xb2);
      pcVar5 = strerror(*piVar7);
      snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sopen goc start errora:%s",local_280,
               tStack_290.tv_usec / 1000,(int)lVar6,(int)lVar10,"goc  :",pcVar5);
      uVar8 = (*func_printf_file)(acStack_268);
    }
  }
  else {
    read(iVar3,param_1,100);
    uVar4 = close(iVar3);
    uVar8 = (ulong)uVar4;
  }
  return uVar8;
}

