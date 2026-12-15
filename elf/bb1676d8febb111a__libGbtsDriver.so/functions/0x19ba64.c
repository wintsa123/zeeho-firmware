// 功能：功能未能确认；可见对 socket、syscall 的调用。
// rea decompile_all
// name: bluez_open
// address: 0x19ba64
// body: available
// range: 0x19ba64-0x19c07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19bba4 to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19bcc4 to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19bf3c to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int bluez_open(void)

{
  FILE *pFVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  int iVar4;
  int iVar5;
  long lVar6;
  tm *ptVar7;
  long lVar8;
  int *piVar9;
  char *pcVar10;
  timeval tStack_238;
  char local_228 [24];
  char acStack_210 [512];
  sockaddr local_10;
  
  FUN_0019ae34(0);
  iVar4 = socket(0x1f,3,1);
  pFVar1 = _stderr;
  if (iVar4 < 0) {
    lVar6 = syscall(0xb2);
    iVar4 = fprintf(pFVar1,"[%s-E] %04d socket create error%s","GOC",(int)lVar6,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(acStack_210,0,0x200);
      local_228[0] = '\0';
      local_228[1] = '\0';
      local_228[2] = '\0';
      local_228[3] = '\0';
      local_228[4] = '\0';
      local_228[5] = '\0';
      local_228[6] = '\0';
      local_228[7] = '\0';
      local_228[8] = '\0';
      local_228[9] = '\0';
      local_228[10] = '\0';
      local_228[0xb] = '\0';
      local_228[0xc] = '\0';
      local_228[0xd] = '\0';
      local_228[0xe] = '\0';
      local_228[0xf] = '\0';
      local_228[0x10] = '\0';
      local_228[0x11] = '\0';
      local_228[0x12] = '\0';
      local_228[0x13] = '\0';
      gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_238.tv_sec);
      strftime(local_228,0x14,"%Y-%m-%d %T",ptVar7);
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_210,0x1ff,"%s.%ld %04d %04d %ssocket create error",local_228,
               tStack_238.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
      (*func_printf_file)(acStack_210);
    }
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  iVar5 = FUN_0019b110();
  pFVar2 = _stderr;
  pFVar1 = _stdout;
  if (iVar5 != 0) {
    lVar6 = syscall(0xb2);
    iVar5 = fprintf(pFVar2,"[%s-E] %04d HCI interface hci %d not found%s","GOC",(int)lVar6,iVar4,
                    "\n");
    iVar5 = driver_get_log_level(iVar5);
    if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(acStack_210,0,0x200);
      local_228[0] = '\0';
      local_228[1] = '\0';
      local_228[2] = '\0';
      local_228[3] = '\0';
      local_228[4] = '\0';
      local_228[5] = '\0';
      local_228[6] = '\0';
      local_228[7] = '\0';
      local_228[8] = '\0';
      local_228[9] = '\0';
      local_228[10] = '\0';
      local_228[0xb] = '\0';
      local_228[0xc] = '\0';
      local_228[0xd] = '\0';
      local_228[0xe] = '\0';
      local_228[0xf] = '\0';
      local_228[0x10] = '\0';
      local_228[0x11] = '\0';
      local_228[0x12] = '\0';
      local_228[0x13] = '\0';
      gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_238.tv_sec);
      strftime(local_228,0x14,"%Y-%m-%d %T",ptVar7);
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_210,0x1ff,"%s.%ld %04d %04d %sHCI interface hci %d not found",local_228,
               tStack_238.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :",iVar4);
      (*func_printf_file)(acStack_210);
    }
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  lVar6 = syscall(0xb2);
  iVar5 = fprintf(pFVar1,"[%s-D] %04d bluez wait hci succeed%s","GOC",(int)lVar6,"\n");
  iVar5 = driver_get_log_level(iVar5);
  if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
    memset(acStack_210,0,0x200);
    local_228[0] = '\0';
    local_228[1] = '\0';
    local_228[2] = '\0';
    local_228[3] = '\0';
    local_228[4] = '\0';
    local_228[5] = '\0';
    local_228[6] = '\0';
    local_228[7] = '\0';
    local_228[8] = '\0';
    local_228[9] = '\0';
    local_228[10] = '\0';
    local_228[0xb] = '\0';
    local_228[0xc] = '\0';
    local_228[0xd] = '\0';
    local_228[0xe] = '\0';
    local_228[0xf] = '\0';
    local_228[0x10] = '\0';
    local_228[0x11] = '\0';
    local_228[0x12] = '\0';
    local_228[0x13] = '\0';
    gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
    ptVar7 = localtime(&tStack_238.tv_sec);
    strftime(local_228,0x14,"%Y-%m-%d %T",ptVar7);
    _Var3 = tStack_238.tv_usec;
    lVar6 = syscall(0xb2);
    lVar8 = syscall(0xb2);
    snprintf(acStack_210,0x1ff,"%s.%ld %04d %04d %sbluez wait hci succeed",local_228,_Var3 / 1000,
             (int)lVar6,(int)lVar8,"goc  :");
    (*func_printf_file)(acStack_210);
  }
  local_10.sa_data[6] = '\0';
  local_10.sa_data[7] = '\0';
  local_10.sa_data[8] = '\0';
  local_10.sa_data[9] = '\0';
  local_10.sa_family = 0x1f;
  local_10.sa_data[0] = '\0';
  local_10.sa_data[1] = '\0';
  local_10.sa_data[2] = '\x01';
  local_10.sa_data[3] = '\0';
  local_10.sa_data[4] = '\0';
  local_10.sa_data[5] = '\0';
  iVar5 = bind(iVar4,&local_10,6);
  pFVar2 = _stderr;
  pFVar1 = _stdout;
  if (iVar5 < 0) {
    lVar6 = syscall(0xb2);
    piVar9 = __errno_location();
    pcVar10 = strerror(*piVar9);
    iVar4 = fprintf(pFVar2,"[%s-E] %04d socket bind error %s%s","GOC",(int)lVar6,pcVar10,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(acStack_210,0,0x200);
      local_228[0] = '\0';
      local_228[1] = '\0';
      local_228[2] = '\0';
      local_228[3] = '\0';
      local_228[4] = '\0';
      local_228[5] = '\0';
      local_228[6] = '\0';
      local_228[7] = '\0';
      local_228[8] = '\0';
      local_228[9] = '\0';
      local_228[10] = '\0';
      local_228[0xb] = '\0';
      local_228[0xc] = '\0';
      local_228[0xd] = '\0';
      local_228[0xe] = '\0';
      local_228[0xf] = '\0';
      local_228[0x10] = '\0';
      local_228[0x11] = '\0';
      local_228[0x12] = '\0';
      local_228[0x13] = '\0';
      gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_238.tv_sec);
      strftime(local_228,0x14,"%Y-%m-%d %T",ptVar7);
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      pcVar10 = strerror(*piVar9);
      snprintf(acStack_210,0x1ff,"%s.%ld %04d %04d %ssocket bind error %s",local_228,
               tStack_238.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :",pcVar10);
      (*func_printf_file)(acStack_210);
    }
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  lVar6 = syscall(0xb2);
  iVar5 = fprintf(pFVar1,"[%s-D] %04d bind bluez succeed fd=%d%s","GOC",(int)lVar6,iVar4,"\n");
  iVar5 = driver_get_log_level(iVar5);
  if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
    memset(acStack_210,0,0x200);
    local_228[0] = '\0';
    local_228[1] = '\0';
    local_228[2] = '\0';
    local_228[3] = '\0';
    local_228[4] = '\0';
    local_228[5] = '\0';
    local_228[6] = '\0';
    local_228[7] = '\0';
    local_228[8] = '\0';
    local_228[9] = '\0';
    local_228[10] = '\0';
    local_228[0xb] = '\0';
    local_228[0xc] = '\0';
    local_228[0xd] = '\0';
    local_228[0xe] = '\0';
    local_228[0xf] = '\0';
    local_228[0x10] = '\0';
    local_228[0x11] = '\0';
    local_228[0x12] = '\0';
    local_228[0x13] = '\0';
    gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
    ptVar7 = localtime(&tStack_238.tv_sec);
    strftime(local_228,0x14,"%Y-%m-%d %T",ptVar7);
    lVar6 = syscall(0xb2);
    lVar8 = syscall(0xb2);
    snprintf(acStack_210,0x1ff,"%s.%ld %04d %04d %sbind bluez succeed fd=%d",local_228,
             tStack_238.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :",iVar4);
    (*func_printf_file)(acStack_210);
  }
  return iVar4;
}

