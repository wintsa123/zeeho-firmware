// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: bt_vendor_open
// address: 0x19e120
// body: available
// range: 0x19e120-0x19ea43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19e8d4 to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int bt_vendor_open(void)

{
  FILE *pFVar1;
  FILE *param0;
  __suseconds_t _Var2;
  int iVar3;
  int iVar4;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  timeval tStack_260;
  timeval local_250;
  undefined4 local_240;
  char local_238 [24];
  char acStack_220 [516];
  undefined4 local_1c;
  byte local_18;
  byte bStack_17;
  byte bStack_16;
  byte bStack_15;
  byte local_14;
  byte local_13;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  pFVar1 = _stdout;
  local_18 = 0;
  bStack_17 = 0xd;
  bStack_16 = 0x18;
  bStack_15 = 0xa1;
  local_14 = 0x88;
  local_13 = 0x99;
  local_1c = 1;
  lVar5 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d open by vendor%s","GOC",(int)lVar5,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_220,0,0x200);
    local_238[0] = '\0';
    local_238[1] = '\0';
    local_238[2] = '\0';
    local_238[3] = '\0';
    local_238[4] = '\0';
    local_238[5] = '\0';
    local_238[6] = '\0';
    local_238[7] = '\0';
    local_238[8] = '\0';
    local_238[9] = '\0';
    local_238[10] = '\0';
    local_238[0xb] = '\0';
    local_238[0xc] = '\0';
    local_238[0xd] = '\0';
    local_238[0xe] = '\0';
    local_238[0xf] = '\0';
    local_238[0x10] = '\0';
    local_238[0x11] = '\0';
    local_238[0x12] = '\0';
    local_238[0x13] = '\0';
    gettimeofday(&local_250,(__timezone_ptr_t)0x0);
    ptVar6 = localtime(&local_250.tv_sec);
    strftime(local_238,0x14,"%Y-%m-%d %T",ptVar6);
    _Var2 = local_250.tv_usec;
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_220,0x1ff,"%s.%ld %04d %04d %sopen by vendor",local_238,_Var2 / 1000,(int)lVar5
             ,(int)lVar7,"goc  :");
    (*func_printf_file)(acStack_220);
  }
  Pwd_mcu_inter();
  get_server_addr6(&local_18);
  iVar3 = driver_get_module();
  if (iVar3 == 0x8801) {
    local_250.tv_sec = 0;
    local_250.tv_usec = 0;
    local_240 = 0;
    sprintf((char *)&local_250,"%02X:%02X:%02X:%02X:%02X:%02X",(uint)local_13,(uint)local_14,
            (uint)bStack_15,(uint)bStack_16,(uint)bStack_17,(uint)local_18);
    while (iVar3 = access("/data/vendor/bluetooth",0), pFVar1 = _stderr, iVar3 != 0) {
      lVar5 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,
                      "[%s-E] %04d /data/vendor/bluetooth not access,waiting...,create btmac.txt%s",
                      "GOC",(int)lVar5,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_220,0,0x200);
        local_238[0] = '\0';
        local_238[1] = '\0';
        local_238[2] = '\0';
        local_238[3] = '\0';
        local_238[4] = '\0';
        local_238[5] = '\0';
        local_238[6] = '\0';
        local_238[7] = '\0';
        local_238[8] = '\0';
        local_238[9] = '\0';
        local_238[10] = '\0';
        local_238[0xb] = '\0';
        local_238[0xc] = '\0';
        local_238[0xd] = '\0';
        local_238[0xe] = '\0';
        local_238[0xf] = '\0';
        local_238[0x10] = '\0';
        local_238[0x11] = '\0';
        local_238[0x12] = '\0';
        local_238[0x13] = '\0';
        gettimeofday(&tStack_260,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&tStack_260.tv_sec);
        strftime(local_238,0x14,"%Y-%m-%d %T",ptVar6);
        _Var2 = tStack_260.tv_usec;
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_220,0x1ff,
                 "%s.%ld %04d %04d %s/data/vendor/bluetooth not access,waiting...,create btmac.txt",
                 local_238,_Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(acStack_220);
      }
      mkdir("/data/vendor/bluetooth",0x1fd);
      usleep(1000);
    }
    FUN_0019ddcc("/data/vendor/bluetooth/btmac.txt",&local_250);
  }
  pFVar1 = _stdout;
  lVar5 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d start vendor init%s","GOC",(int)lVar5,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_220,0,0x200);
    local_238[0] = '\0';
    local_238[1] = '\0';
    local_238[2] = '\0';
    local_238[3] = '\0';
    local_238[4] = '\0';
    local_238[5] = '\0';
    local_238[6] = '\0';
    local_238[7] = '\0';
    local_238[8] = '\0';
    local_238[9] = '\0';
    local_238[10] = '\0';
    local_238[0xb] = '\0';
    local_238[0xc] = '\0';
    local_238[0xd] = '\0';
    local_238[0xe] = '\0';
    local_238[0xf] = '\0';
    local_238[0x10] = '\0';
    local_238[0x11] = '\0';
    local_238[0x12] = '\0';
    local_238[0x13] = '\0';
    gettimeofday(&local_250,(__timezone_ptr_t)0x0);
    ptVar6 = localtime(&local_250.tv_sec);
    strftime(local_238,0x14,"%Y-%m-%d %T",ptVar6);
    _Var2 = local_250.tv_usec;
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_220,0x1ff,"%s.%ld %04d %04d %sstart vendor init",local_238,_Var2 / 1000,
             (int)lVar5,(int)lVar7,"goc  :");
    (*func_printf_file)(acStack_220);
  }
  (*DAT_004ae5e0)(&DAT_0047eba8,&local_18);
  iVar3 = (*DAT_004ae5e8)(0,&local_1c);
  pFVar1 = _stderr;
  if (iVar3 < 0) {
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar1,"[%s-E] %04d BT_VND_OP_POWER_CTRL error,result:%d%s","GOC",(int)lVar5,
                    iVar3,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(acStack_220,0,0x200);
      local_238[0] = '\0';
      local_238[1] = '\0';
      local_238[2] = '\0';
      local_238[3] = '\0';
      local_238[4] = '\0';
      local_238[5] = '\0';
      local_238[6] = '\0';
      local_238[7] = '\0';
      local_238[8] = '\0';
      local_238[9] = '\0';
      local_238[10] = '\0';
      local_238[0xb] = '\0';
      local_238[0xc] = '\0';
      local_238[0xd] = '\0';
      local_238[0xe] = '\0';
      local_238[0xf] = '\0';
      local_238[0x10] = '\0';
      local_238[0x11] = '\0';
      local_238[0x12] = '\0';
      local_238[0x13] = '\0';
      gettimeofday(&local_250,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&local_250.tv_sec);
      strftime(local_238,0x14,"%Y-%m-%d %T",ptVar6);
      _Var2 = local_250.tv_usec;
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_220,0x1ff,"%s.%ld %04d %04d %sBT_VND_OP_POWER_CTRL error,result:%d",local_238
               ,_Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :",iVar3);
      (*func_printf_file)(acStack_220);
    }
  }
  iVar3 = (*DAT_004ae5e8)(3,&local_10);
  param0 = _stderr;
  pFVar1 = _stdout;
  if (-1 < iVar3) {
    lVar5 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d userial_open succeed,fd:%d,%d,%d,%d%s","GOC",(int)lVar5,
                    local_10,local_c,local_8,local_4,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_220,0,0x200);
      local_238[0] = '\0';
      local_238[1] = '\0';
      local_238[2] = '\0';
      local_238[3] = '\0';
      local_238[4] = '\0';
      local_238[5] = '\0';
      local_238[6] = '\0';
      local_238[7] = '\0';
      local_238[8] = '\0';
      local_238[9] = '\0';
      local_238[10] = '\0';
      local_238[0xb] = '\0';
      local_238[0xc] = '\0';
      local_238[0xd] = '\0';
      local_238[0xe] = '\0';
      local_238[0xf] = '\0';
      local_238[0x10] = '\0';
      local_238[0x11] = '\0';
      local_238[0x12] = '\0';
      local_238[0x13] = '\0';
      gettimeofday(&local_250,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&local_250.tv_sec);
      strftime(local_238,0x14,"%Y-%m-%d %T",ptVar6);
      _Var2 = local_250.tv_usec;
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_220,0x1ff,"%s.%ld %04d %04d %suserial_open succeed,fd:%d,%d,%d,%d",local_238,
               _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :",local_10,local_c,local_8,local_4);
      (*func_printf_file)(acStack_220);
    }
    return local_10;
  }
  lVar5 = syscall(0xb2);
  iVar4 = fprintf(param0,"[%s-E] %04d userial_open: wrong numbers of open fd in vendor lib [%d]!%s",
                  "GOC",(int)lVar5,iVar3,"\n");
  iVar4 = driver_get_log_level(iVar4);
  if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
    memset(acStack_220,0,0x200);
    local_238[0] = '\0';
    local_238[1] = '\0';
    local_238[2] = '\0';
    local_238[3] = '\0';
    local_238[4] = '\0';
    local_238[5] = '\0';
    local_238[6] = '\0';
    local_238[7] = '\0';
    local_238[8] = '\0';
    local_238[9] = '\0';
    local_238[10] = '\0';
    local_238[0xb] = '\0';
    local_238[0xc] = '\0';
    local_238[0xd] = '\0';
    local_238[0xe] = '\0';
    local_238[0xf] = '\0';
    local_238[0x10] = '\0';
    local_238[0x11] = '\0';
    local_238[0x12] = '\0';
    local_238[0x13] = '\0';
    gettimeofday(&local_250,(__timezone_ptr_t)0x0);
    ptVar6 = localtime(&local_250.tv_sec);
    strftime(local_238,0x14,"%Y-%m-%d %T",ptVar6);
    _Var2 = local_250.tv_usec;
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_220,0x1ff,
             "%s.%ld %04d %04d %suserial_open: wrong numbers of open fd in vendor lib [%d]!",
             local_238,_Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :",iVar3);
    (*func_printf_file)(acStack_220);
  }
  pFVar1 = _stderr;
  lVar5 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-E] %04d userial_open: HCI UART expects only one open fd%s","GOC",
                  (int)lVar5,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_220,0,0x200);
    local_238[0] = '\0';
    local_238[1] = '\0';
    local_238[2] = '\0';
    local_238[3] = '\0';
    local_238[4] = '\0';
    local_238[5] = '\0';
    local_238[6] = '\0';
    local_238[7] = '\0';
    local_238[8] = '\0';
    local_238[9] = '\0';
    local_238[10] = '\0';
    local_238[0xb] = '\0';
    local_238[0xc] = '\0';
    local_238[0xd] = '\0';
    local_238[0xe] = '\0';
    local_238[0xf] = '\0';
    local_238[0x10] = '\0';
    local_238[0x11] = '\0';
    local_238[0x12] = '\0';
    local_238[0x13] = '\0';
    gettimeofday(&local_250,(__timezone_ptr_t)0x0);
    ptVar6 = localtime(&local_250.tv_sec);
    strftime(local_238,0x14,"%Y-%m-%d %T",ptVar6);
    _Var2 = local_250.tv_usec;
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_220,0x1ff,"%s.%ld %04d %04d %suserial_open: HCI UART expects only one open fd",
             local_238,_Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
    (*func_printf_file)(acStack_220);
  }
  (*DAT_004ae5e8)(4,0);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}

