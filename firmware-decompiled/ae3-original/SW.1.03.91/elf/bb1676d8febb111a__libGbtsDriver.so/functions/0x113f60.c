// 功能：功能未能确认；可见对 poll、syscall 的调用。
// rea decompile_all
// name: FUN_00113f60
// address: 0x113f60
// body: available
// range: 0x113f60-0x1146df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00113f60(int param_1,undefined1 *param_2,int param_3)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  long lVar4;
  tm *ptVar5;
  long lVar6;
  ssize_t sVar7;
  int iVar8;
  timeval tStack_330;
  char local_320 [24];
  char acStack_308 [512];
  pollfd local_108;
  char local_100 [256];
  
  memset(local_100,0,0x100);
  iVar8 = 0;
  while( true ) {
    local_108.events = 1;
    local_108.revents = 0;
    local_108.fd = param_1;
    iVar3 = poll(&local_108,1,100);
    pFVar1 = _stderr;
    if (iVar3 == -1) {
      lVar4 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d poll error\n%s","gocpwd",(int)lVar4,"");
      iVar3 = driver_get_log_level(iVar3);
      if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_308,0,0x200);
        local_320[0] = '\0';
        local_320[1] = '\0';
        local_320[2] = '\0';
        local_320[3] = '\0';
        local_320[4] = '\0';
        local_320[5] = '\0';
        local_320[6] = '\0';
        local_320[7] = '\0';
        local_320[8] = '\0';
        local_320[9] = '\0';
        local_320[10] = '\0';
        local_320[0xb] = '\0';
        local_320[0xc] = '\0';
        local_320[0xd] = '\0';
        local_320[0xe] = '\0';
        local_320[0xf] = '\0';
        local_320[0x10] = '\0';
        local_320[0x11] = '\0';
        local_320[0x12] = '\0';
        local_320[0x13] = '\0';
        gettimeofday(&tStack_330,(__timezone_ptr_t)0x0);
        ptVar5 = localtime(&tStack_330.tv_sec);
        strftime(local_320,0x14,"%Y-%m-%d %T",ptVar5);
        lVar4 = syscall(0xb2);
        lVar6 = syscall(0xb2);
        snprintf(acStack_308,0x1ff,"%s.%ld %04d %04d %spoll error\n",local_320,
                 tStack_330.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
        (*func_printf_file)(acStack_308);
      }
      return iVar8;
    }
    if (iVar3 == 0) break;
    usleep(100000);
    sVar7 = read(param_1,local_100,0x100);
    for (iVar3 = 0; iVar3 < (int)sVar7; iVar3 = iVar3 + 1) {
      if (0x13 < iVar8) {
        iVar8 = 0;
      }
      if (iVar8 == 0) {
        if (local_100[iVar3] == 'U') {
          *param_2 = 0x55;
          iVar8 = 1;
        }
      }
      else {
        param_2[iVar8] = local_100[iVar3];
        iVar8 = iVar8 + 1;
      }
      if (param_3 <= iVar8) {
        return iVar8;
      }
    }
  }
  lVar4 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-E] %04d /*************************************/%s","gocpwd",(int)lVar4
                  ,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_308,0,0x200);
    local_320[0] = '\0';
    local_320[1] = '\0';
    local_320[2] = '\0';
    local_320[3] = '\0';
    local_320[4] = '\0';
    local_320[5] = '\0';
    local_320[6] = '\0';
    local_320[7] = '\0';
    local_320[8] = '\0';
    local_320[9] = '\0';
    local_320[10] = '\0';
    local_320[0xb] = '\0';
    local_320[0xc] = '\0';
    local_320[0xd] = '\0';
    local_320[0xe] = '\0';
    local_320[0xf] = '\0';
    local_320[0x10] = '\0';
    local_320[0x11] = '\0';
    local_320[0x12] = '\0';
    local_320[0x13] = '\0';
    gettimeofday(&tStack_330,(__timezone_ptr_t)0x0);
    ptVar5 = localtime(&tStack_330.tv_sec);
    strftime(local_320,0x14,"%Y-%m-%d %T",ptVar5);
    _Var2 = tStack_330.tv_usec;
    lVar4 = syscall(0xb2);
    lVar6 = syscall(0xb2);
    snprintf(acStack_308,0x1ff,"%s.%ld %04d %04d %s/*************************************/",
             local_320,_Var2 / 1000,(int)lVar4,(int)lVar6,"goc  :");
    (*func_printf_file)(acStack_308);
  }
  pFVar1 = _stderr;
  lVar4 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-E] %04d /*                                   */%s","gocpwd",(int)lVar4
                  ,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_308,0,0x200);
    local_320[0] = '\0';
    local_320[1] = '\0';
    local_320[2] = '\0';
    local_320[3] = '\0';
    local_320[4] = '\0';
    local_320[5] = '\0';
    local_320[6] = '\0';
    local_320[7] = '\0';
    local_320[8] = '\0';
    local_320[9] = '\0';
    local_320[10] = '\0';
    local_320[0xb] = '\0';
    local_320[0xc] = '\0';
    local_320[0xd] = '\0';
    local_320[0xe] = '\0';
    local_320[0xf] = '\0';
    local_320[0x10] = '\0';
    local_320[0x11] = '\0';
    local_320[0x12] = '\0';
    local_320[0x13] = '\0';
    gettimeofday(&tStack_330,(__timezone_ptr_t)0x0);
    ptVar5 = localtime(&tStack_330.tv_sec);
    strftime(local_320,0x14,"%Y-%m-%d %T",ptVar5);
    _Var2 = tStack_330.tv_usec;
    lVar4 = syscall(0xb2);
    lVar6 = syscall(0xb2);
    snprintf(acStack_308,0x1ff,"%s.%ld %04d %04d %s/*                                   */",
             local_320,_Var2 / 1000,(int)lVar4,(int)lVar6,"goc  :");
    (*func_printf_file)(acStack_308);
  }
  pFVar1 = _stderr;
  lVar4 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-E] %04d /*          read timeout             */%s","gocpwd",(int)lVar4
                  ,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_308,0,0x200);
    local_320[0] = '\0';
    local_320[1] = '\0';
    local_320[2] = '\0';
    local_320[3] = '\0';
    local_320[4] = '\0';
    local_320[5] = '\0';
    local_320[6] = '\0';
    local_320[7] = '\0';
    local_320[8] = '\0';
    local_320[9] = '\0';
    local_320[10] = '\0';
    local_320[0xb] = '\0';
    local_320[0xc] = '\0';
    local_320[0xd] = '\0';
    local_320[0xe] = '\0';
    local_320[0xf] = '\0';
    local_320[0x10] = '\0';
    local_320[0x11] = '\0';
    local_320[0x12] = '\0';
    local_320[0x13] = '\0';
    gettimeofday(&tStack_330,(__timezone_ptr_t)0x0);
    ptVar5 = localtime(&tStack_330.tv_sec);
    strftime(local_320,0x14,"%Y-%m-%d %T",ptVar5);
    _Var2 = tStack_330.tv_usec;
    lVar4 = syscall(0xb2);
    lVar6 = syscall(0xb2);
    snprintf(acStack_308,0x1ff,"%s.%ld %04d %04d %s/*          read timeout             */",
             local_320,_Var2 / 1000,(int)lVar4,(int)lVar6,"goc  :");
    (*func_printf_file)(acStack_308);
  }
  pFVar1 = _stderr;
  lVar4 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-E] %04d /*                                   */%s","gocpwd",(int)lVar4
                  ,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_308,0,0x200);
    local_320[0] = '\0';
    local_320[1] = '\0';
    local_320[2] = '\0';
    local_320[3] = '\0';
    local_320[4] = '\0';
    local_320[5] = '\0';
    local_320[6] = '\0';
    local_320[7] = '\0';
    local_320[8] = '\0';
    local_320[9] = '\0';
    local_320[10] = '\0';
    local_320[0xb] = '\0';
    local_320[0xc] = '\0';
    local_320[0xd] = '\0';
    local_320[0xe] = '\0';
    local_320[0xf] = '\0';
    local_320[0x10] = '\0';
    local_320[0x11] = '\0';
    local_320[0x12] = '\0';
    local_320[0x13] = '\0';
    gettimeofday(&tStack_330,(__timezone_ptr_t)0x0);
    ptVar5 = localtime(&tStack_330.tv_sec);
    strftime(local_320,0x14,"%Y-%m-%d %T",ptVar5);
    _Var2 = tStack_330.tv_usec;
    lVar4 = syscall(0xb2);
    lVar6 = syscall(0xb2);
    snprintf(acStack_308,0x1ff,"%s.%ld %04d %04d %s/*                                   */",
             local_320,_Var2 / 1000,(int)lVar4,(int)lVar6,"goc  :");
    (*func_printf_file)(acStack_308);
  }
  pFVar1 = _stderr;
  lVar4 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-E] %04d /*************************************/%s","gocpwd",(int)lVar4
                  ,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if (iVar3 < 1) {
    return iVar8;
  }
  if (func_printf_file == (code *)0x0) {
    return iVar8;
  }
  memset(acStack_308,0,0x200);
  local_320[0] = '\0';
  local_320[1] = '\0';
  local_320[2] = '\0';
  local_320[3] = '\0';
  local_320[4] = '\0';
  local_320[5] = '\0';
  local_320[6] = '\0';
  local_320[7] = '\0';
  local_320[8] = '\0';
  local_320[9] = '\0';
  local_320[10] = '\0';
  local_320[0xb] = '\0';
  local_320[0xc] = '\0';
  local_320[0xd] = '\0';
  local_320[0xe] = '\0';
  local_320[0xf] = '\0';
  local_320[0x10] = '\0';
  local_320[0x11] = '\0';
  local_320[0x12] = '\0';
  local_320[0x13] = '\0';
  gettimeofday(&tStack_330,(__timezone_ptr_t)0x0);
  ptVar5 = localtime(&tStack_330.tv_sec);
  strftime(local_320,0x14,"%Y-%m-%d %T",ptVar5);
  lVar4 = syscall(0xb2);
  lVar6 = syscall(0xb2);
  snprintf(acStack_308,0x1ff,"%s.%ld %04d %04d %s/*************************************/",local_320,
           tStack_330.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
  (*func_printf_file)(acStack_308);
  return iVar8;
}

