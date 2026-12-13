// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: driver_bt_vendor_close_normal
// address: 0x19ea44
// body: available
// range: 0x19ea44-0x19f277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void driver_bt_vendor_close_normal(void)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  int iVar4;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  timeval tStack_230;
  char local_220 [24];
  char acStack_208 [516];
  undefined4 local_4;
  
  pFVar1 = _stdout;
  local_4 = 0;
  lVar5 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d bdriver_bt_vendor_close start%s","GOC",(int)lVar5,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_208,0,0x200);
    local_220[0] = '\0';
    local_220[1] = '\0';
    local_220[2] = '\0';
    local_220[3] = '\0';
    local_220[4] = '\0';
    local_220[5] = '\0';
    local_220[6] = '\0';
    local_220[7] = '\0';
    local_220[8] = '\0';
    local_220[9] = '\0';
    local_220[10] = '\0';
    local_220[0xb] = '\0';
    local_220[0xc] = '\0';
    local_220[0xd] = '\0';
    local_220[0xe] = '\0';
    local_220[0xf] = '\0';
    local_220[0x10] = '\0';
    local_220[0x11] = '\0';
    local_220[0x12] = '\0';
    local_220[0x13] = '\0';
    gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
    ptVar6 = localtime(&tStack_230.tv_sec);
    strftime(local_220,0x14,"%Y-%m-%d %T",ptVar6);
    _Var2 = tStack_230.tv_usec;
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sbdriver_bt_vendor_close start",local_220,
             _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
    (*func_printf_file)(acStack_208);
  }
  pFVar1 = _stdout;
  lVar5 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d BT_VND_OP_EPILOG start%s","GOC",(int)lVar5,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_208,0,0x200);
    local_220[0] = '\0';
    local_220[1] = '\0';
    local_220[2] = '\0';
    local_220[3] = '\0';
    local_220[4] = '\0';
    local_220[5] = '\0';
    local_220[6] = '\0';
    local_220[7] = '\0';
    local_220[8] = '\0';
    local_220[9] = '\0';
    local_220[10] = '\0';
    local_220[0xb] = '\0';
    local_220[0xc] = '\0';
    local_220[0xd] = '\0';
    local_220[0xe] = '\0';
    local_220[0xf] = '\0';
    local_220[0x10] = '\0';
    local_220[0x11] = '\0';
    local_220[0x12] = '\0';
    local_220[0x13] = '\0';
    gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
    ptVar6 = localtime(&tStack_230.tv_sec);
    strftime(local_220,0x14,"%Y-%m-%d %T",ptVar6);
    _Var2 = tStack_230.tv_usec;
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sBT_VND_OP_EPILOG start",local_220,_Var2 / 1000,
             (int)lVar5,(int)lVar7,"goc  :");
    (*func_printf_file)(acStack_208);
  }
  (*DAT_004ae5e8)(9,0);
  pFVar1 = _stdout;
  lVar5 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d BT_VND_OP_USERIAL_CLOSE start%s","GOC",(int)lVar5,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_208,0,0x200);
    local_220[0] = '\0';
    local_220[1] = '\0';
    local_220[2] = '\0';
    local_220[3] = '\0';
    local_220[4] = '\0';
    local_220[5] = '\0';
    local_220[6] = '\0';
    local_220[7] = '\0';
    local_220[8] = '\0';
    local_220[9] = '\0';
    local_220[10] = '\0';
    local_220[0xb] = '\0';
    local_220[0xc] = '\0';
    local_220[0xd] = '\0';
    local_220[0xe] = '\0';
    local_220[0xf] = '\0';
    local_220[0x10] = '\0';
    local_220[0x11] = '\0';
    local_220[0x12] = '\0';
    local_220[0x13] = '\0';
    gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
    ptVar6 = localtime(&tStack_230.tv_sec);
    strftime(local_220,0x14,"%Y-%m-%d %T",ptVar6);
    _Var2 = tStack_230.tv_usec;
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sBT_VND_OP_USERIAL_CLOSE start",local_220,
             _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
    (*func_printf_file)(acStack_208);
  }
  (*DAT_004ae5e8)(4,0);
  pFVar1 = _stderr;
  lVar5 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-E] %04d BT_VND_OP_USERIAL_CLOSE off succeed%s","GOC",(int)lVar5,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_208,0,0x200);
    local_220[0] = '\0';
    local_220[1] = '\0';
    local_220[2] = '\0';
    local_220[3] = '\0';
    local_220[4] = '\0';
    local_220[5] = '\0';
    local_220[6] = '\0';
    local_220[7] = '\0';
    local_220[8] = '\0';
    local_220[9] = '\0';
    local_220[10] = '\0';
    local_220[0xb] = '\0';
    local_220[0xc] = '\0';
    local_220[0xd] = '\0';
    local_220[0xe] = '\0';
    local_220[0xf] = '\0';
    local_220[0x10] = '\0';
    local_220[0x11] = '\0';
    local_220[0x12] = '\0';
    local_220[0x13] = '\0';
    gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
    ptVar6 = localtime(&tStack_230.tv_sec);
    strftime(local_220,0x14,"%Y-%m-%d %T",ptVar6);
    _Var2 = tStack_230.tv_usec;
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sBT_VND_OP_USERIAL_CLOSE off succeed",local_220,
             _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
    (*func_printf_file)(acStack_208);
  }
  iVar3 = (*DAT_004ae5e8)(0,&local_4);
  pFVar1 = _stderr;
  if (iVar3 < 0) {
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar1,"[%s-E] %04d BT_VND_OP_POWER_CTRL off error,result:%d%s","GOC",(int)lVar5
                    ,iVar3,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(acStack_208,0,0x200);
      local_220[0] = '\0';
      local_220[1] = '\0';
      local_220[2] = '\0';
      local_220[3] = '\0';
      local_220[4] = '\0';
      local_220[5] = '\0';
      local_220[6] = '\0';
      local_220[7] = '\0';
      local_220[8] = '\0';
      local_220[9] = '\0';
      local_220[10] = '\0';
      local_220[0xb] = '\0';
      local_220[0xc] = '\0';
      local_220[0xd] = '\0';
      local_220[0xe] = '\0';
      local_220[0xf] = '\0';
      local_220[0x10] = '\0';
      local_220[0x11] = '\0';
      local_220[0x12] = '\0';
      local_220[0x13] = '\0';
      gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_230.tv_sec);
      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar6);
      _Var2 = tStack_230.tv_usec;
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sBT_VND_OP_POWER_CTRL off error,result:%d",
               local_220,_Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :",iVar3);
      (*func_printf_file)(acStack_208);
    }
  }
  else {
    lVar5 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d BT_VND_OP_POWER_CTRL off succeed%s","GOC",(int)lVar5,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_208,0,0x200);
      local_220[0] = '\0';
      local_220[1] = '\0';
      local_220[2] = '\0';
      local_220[3] = '\0';
      local_220[4] = '\0';
      local_220[5] = '\0';
      local_220[6] = '\0';
      local_220[7] = '\0';
      local_220[8] = '\0';
      local_220[9] = '\0';
      local_220[10] = '\0';
      local_220[0xb] = '\0';
      local_220[0xc] = '\0';
      local_220[0xd] = '\0';
      local_220[0xe] = '\0';
      local_220[0xf] = '\0';
      local_220[0x10] = '\0';
      local_220[0x11] = '\0';
      local_220[0x12] = '\0';
      local_220[0x13] = '\0';
      gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_230.tv_sec);
      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar6);
      _Var2 = tStack_230.tv_usec;
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sBT_VND_OP_POWER_CTRL off succeed",local_220,
               _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_208);
    }
  }
  (*DAT_004ae5f0)();
  pFVar1 = _stdout;
  lVar5 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d bdriver_bt_vendor_close over%s","GOC",(int)lVar5,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_208,0,0x200);
    local_220[0] = '\0';
    local_220[1] = '\0';
    local_220[2] = '\0';
    local_220[3] = '\0';
    local_220[4] = '\0';
    local_220[5] = '\0';
    local_220[6] = '\0';
    local_220[7] = '\0';
    local_220[8] = '\0';
    local_220[9] = '\0';
    local_220[10] = '\0';
    local_220[0xb] = '\0';
    local_220[0xc] = '\0';
    local_220[0xd] = '\0';
    local_220[0xe] = '\0';
    local_220[0xf] = '\0';
    local_220[0x10] = '\0';
    local_220[0x11] = '\0';
    local_220[0x12] = '\0';
    local_220[0x13] = '\0';
    gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
    ptVar6 = localtime(&tStack_230.tv_sec);
    strftime(local_220,0x14,"%Y-%m-%d %T",ptVar6);
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sbdriver_bt_vendor_close over",local_220,
             tStack_230.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
    (*func_printf_file)(acStack_208);
  }
  return;
}

