// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: download_patch_nxp
// address: 0x1e88e4
// body: available
// range: 0x1e88e4-0x1e8f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void download_patch_nxp(void)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  long lVar4;
  tm *ptVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined2 *puVar10;
  undefined1 local_230;
  undefined1 local_22f;
  undefined1 local_22e;
  undefined1 local_22d;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  pFVar1 = _stdout;
  DAT_004b9d18 = 1;
  patch_done = 0;
  lVar4 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d %s patch start:%s %s%s","goc_nxp",(int)lVar4,
                  "download_patch_nxp","May  8 2026","23:51:53","\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_200,0,0x200);
    local_218[0] = '\0';
    local_218[1] = '\0';
    local_218[2] = '\0';
    local_218[3] = '\0';
    local_218[4] = '\0';
    local_218[5] = '\0';
    local_218[6] = '\0';
    local_218[7] = '\0';
    local_218[8] = '\0';
    local_218[9] = '\0';
    local_218[10] = '\0';
    local_218[0xb] = '\0';
    local_218[0xc] = '\0';
    local_218[0xd] = '\0';
    local_218[0xe] = '\0';
    local_218[0xf] = '\0';
    local_218[0x10] = '\0';
    local_218[0x11] = '\0';
    local_218[0x12] = '\0';
    local_218[0x13] = '\0';
    gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
    ptVar5 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
    _Var2 = tStack_228.tv_usec;
    lVar4 = syscall(0xb2);
    lVar6 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s%s patch start:%s %s",local_218,_Var2 / 1000,
             (int)lVar4,(int)lVar6,"goc  :","download_patch_nxp","May  8 2026","23:51:53");
    (*func_printf_file)(acStack_200);
  }
  iVar3 = FUN_001e6958("bluetooth.mrvl.uart_configured");
  pFVar1 = _stdout;
  if (iVar3 == 0) {
    lVar4 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d propvalue:%d%s","goc_nxp",(int)lVar4,0,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_218[0] = '\0';
      local_218[1] = '\0';
      local_218[2] = '\0';
      local_218[3] = '\0';
      local_218[4] = '\0';
      local_218[5] = '\0';
      local_218[6] = '\0';
      local_218[7] = '\0';
      local_218[8] = '\0';
      local_218[9] = '\0';
      local_218[10] = '\0';
      local_218[0xb] = '\0';
      local_218[0xc] = '\0';
      local_218[0xd] = '\0';
      local_218[0xe] = '\0';
      local_218[0xf] = '\0';
      local_218[0x10] = '\0';
      local_218[0x11] = '\0';
      local_218[0x12] = '\0';
      local_218[0x13] = '\0';
      gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
      ptVar5 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
      lVar4 = syscall(0xb2);
      lVar6 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spropvalue:%d",local_218,
               tStack_228.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :",0);
      (*func_printf_file)(acStack_200);
    }
  }
  else {
    lVar4 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d nxp use 3m bandrate%s","goc_nxp",(int)lVar4,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_218[0] = '\0';
      local_218[1] = '\0';
      local_218[2] = '\0';
      local_218[3] = '\0';
      local_218[4] = '\0';
      local_218[5] = '\0';
      local_218[6] = '\0';
      local_218[7] = '\0';
      local_218[8] = '\0';
      local_218[9] = '\0';
      local_218[10] = '\0';
      local_218[0xb] = '\0';
      local_218[0xc] = '\0';
      local_218[0xd] = '\0';
      local_218[0xe] = '\0';
      local_218[0xf] = '\0';
      local_218[0x10] = '\0';
      local_218[0x11] = '\0';
      local_218[0x12] = '\0';
      local_218[0x13] = '\0';
      gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
      ptVar5 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
      _Var2 = tStack_228.tv_usec;
      lVar4 = syscall(0xb2);
      lVar6 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %snxp use 3m bandrate",local_218,_Var2 / 1000,
               (int)lVar4,(int)lVar6,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    pFVar1 = _stdout;
    lVar4 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d TX: 01 03 0c 00%s","goc_nxp",(int)lVar4,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_218[0] = '\0';
      local_218[1] = '\0';
      local_218[2] = '\0';
      local_218[3] = '\0';
      local_218[4] = '\0';
      local_218[5] = '\0';
      local_218[6] = '\0';
      local_218[7] = '\0';
      local_218[8] = '\0';
      local_218[9] = '\0';
      local_218[10] = '\0';
      local_218[0xb] = '\0';
      local_218[0xc] = '\0';
      local_218[0xd] = '\0';
      local_218[0xe] = '\0';
      local_218[0xf] = '\0';
      local_218[0x10] = '\0';
      local_218[0x11] = '\0';
      local_218[0x12] = '\0';
      local_218[0x13] = '\0';
      gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
      ptVar5 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
      _Var2 = tStack_228.tv_usec;
      lVar4 = syscall(0xb2);
      lVar6 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sTX: 01 03 0c 00",local_218,_Var2 / 1000,
               (int)lVar4,(int)lVar6,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    uVar7 = uart_get_fd();
    uart_set_speed(uVar7,&DAT_002dc6c0);
    local_230 = 1;
    local_22f = 3;
    local_22e = 0xc;
    local_22d = 0;
    iVar3 = uart_get_fd();
    write(iVar3,&local_230,4);
    iVar3 = usleep(220000);
    iVar3 = uart_get_fd(iVar3);
    iVar3 = tcflush(iVar3,0);
    pFVar1 = _stderr;
    if (iVar3 < 0) {
      uVar8 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,&DAT_0033f0c8,"goc_nxp",uVar8 & 0xffffffff,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_218[0] = '\0';
        local_218[1] = '\0';
        local_218[2] = '\0';
        local_218[3] = '\0';
        local_218[4] = '\0';
        local_218[5] = '\0';
        local_218[6] = '\0';
        local_218[7] = '\0';
        local_218[8] = '\0';
        local_218[9] = '\0';
        local_218[10] = '\0';
        local_218[0xb] = '\0';
        local_218[0xc] = '\0';
        local_218[0xd] = '\0';
        local_218[0xe] = '\0';
        local_218[0xf] = '\0';
        local_218[0x10] = '\0';
        local_218[0x11] = '\0';
        local_218[0x12] = '\0';
        local_218[0x13] = '\0';
        gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
        ptVar5 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
        uVar8 = syscall(0xb2);
        uVar9 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,&DAT_0033f0f8,local_218,tStack_228.tv_usec / 1000,
                 uVar8 & 0xffffffff,uVar9 & 0xffffffff,"goc  :");
        (*func_printf_file)(acStack_200);
      }
    }
  }
  puVar10 = (undefined2 *)driver_CsrPmemAlloc(3);
  *puVar10 = 0xc03;
  *(undefined1 *)(puVar10 + 1) = 0;
  driver_CsrHciCommandReqSend(3,puVar10);
  return;
}

