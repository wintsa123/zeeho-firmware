// 功能：功能未能确认；可见对 strcpy、syscall 的调用。
// rea decompile_all
// name: FUN_00176df4
// address: 0x176df4
// body: available
// range: 0x176df4-0x177253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00176df4(char *param_1)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  tm *ptVar7;
  long lVar8;
  timeval tStack_328;
  char local_318 [24];
  char acStack_300 [512];
  char acStack_100 [256];
  
  strcpy(acStack_100,param_1);
  pFVar1 = _stdout;
  lVar6 = syscall(0xb2);
  iVar4 = fprintf(pFVar1,"[%s-D] %04d serial: %s%s","GOC",(int)lVar6,param_1,"\n");
  iVar4 = driver_get_log_level(iVar4);
  if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
    memset(acStack_300,0,0x200);
    local_318[0] = '\0';
    local_318[1] = '\0';
    local_318[2] = '\0';
    local_318[3] = '\0';
    local_318[4] = '\0';
    local_318[5] = '\0';
    local_318[6] = '\0';
    local_318[7] = '\0';
    local_318[8] = '\0';
    local_318[9] = '\0';
    local_318[10] = '\0';
    local_318[0xb] = '\0';
    local_318[0xc] = '\0';
    local_318[0xd] = '\0';
    local_318[0xe] = '\0';
    local_318[0xf] = '\0';
    local_318[0x10] = '\0';
    local_318[0x11] = '\0';
    local_318[0x12] = '\0';
    local_318[0x13] = '\0';
    gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
    ptVar7 = localtime(&tStack_328.tv_sec);
    strftime(local_318,0x14,"%Y-%m-%d %T",ptVar7);
    _Var2 = tStack_328.tv_usec;
    lVar6 = syscall(0xb2);
    lVar8 = syscall(0xb2);
    snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sserial: %s",local_318,_Var2 / 1000,(int)lVar6,
             (int)lVar8,"goc  :",param_1);
    (*func_printf_file)(acStack_300);
  }
  pFVar1 = _stdout;
  lVar6 = syscall(0xb2);
  iVar4 = fprintf(pFVar1,"[%s-D] %04d %s open_fd:%s%s","GOC",(int)lVar6,"auth3007_uart_Start",
                  acStack_100,"\n");
  iVar4 = driver_get_log_level(iVar4);
  if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
    memset(acStack_300,0,0x200);
    local_318[0] = '\0';
    local_318[1] = '\0';
    local_318[2] = '\0';
    local_318[3] = '\0';
    local_318[4] = '\0';
    local_318[5] = '\0';
    local_318[6] = '\0';
    local_318[7] = '\0';
    local_318[8] = '\0';
    local_318[9] = '\0';
    local_318[10] = '\0';
    local_318[0xb] = '\0';
    local_318[0xc] = '\0';
    local_318[0xd] = '\0';
    local_318[0xe] = '\0';
    local_318[0xf] = '\0';
    local_318[0x10] = '\0';
    local_318[0x11] = '\0';
    local_318[0x12] = '\0';
    local_318[0x13] = '\0';
    gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
    ptVar7 = localtime(&tStack_328.tv_sec);
    strftime(local_318,0x14,"%Y-%m-%d %T",ptVar7);
    _Var2 = tStack_328.tv_usec;
    lVar6 = syscall(0xb2);
    lVar8 = syscall(0xb2);
    snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %s%s open_fd:%s",local_318,_Var2 / 1000,(int)lVar6,
             (int)lVar8,"goc  :","auth3007_uart_Start",acStack_100);
    (*func_printf_file)(acStack_300);
  }
  iVar4 = open(acStack_100,2);
  pFVar1 = _stdout;
  DAT_0047ea80 = iVar4;
  if (iVar4 == -1) {
    lVar6 = syscall(0xb2);
    iVar4 = fprintf(pFVar1,"[%s-D] %04d error (%s:%d): Could not open device file: %s\n%s","GOC",
                    (int)lVar6,
                    "/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Driver/base_svn/jni/gsp/transport/auth_3007.c"
                    ,0x1ce,acStack_100,"");
    iVar4 = driver_get_log_level(iVar4);
    if (iVar4 < 2) {
      uVar3 = 0;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar3 = 0;
    }
    else {
      memset(acStack_300,0,0x200);
      local_318[0] = '\0';
      local_318[1] = '\0';
      local_318[2] = '\0';
      local_318[3] = '\0';
      local_318[4] = '\0';
      local_318[5] = '\0';
      local_318[6] = '\0';
      local_318[7] = '\0';
      local_318[8] = '\0';
      local_318[9] = '\0';
      local_318[10] = '\0';
      local_318[0xb] = '\0';
      local_318[0xc] = '\0';
      local_318[0xd] = '\0';
      local_318[0xe] = '\0';
      local_318[0xf] = '\0';
      local_318[0x10] = '\0';
      local_318[0x11] = '\0';
      local_318[0x12] = '\0';
      local_318[0x13] = '\0';
      gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_328.tv_sec);
      strftime(local_318,0x14,"%Y-%m-%d %T",ptVar7);
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_300,0x1ff,
               "%s.%ld %04d %04d %serror (%s:%d): Could not open device file: %s\n",local_318,
               tStack_328.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :",
               "/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Driver/base_svn/jni/gsp/transport/auth_3007.c"
               ,0x1ce,acStack_100);
      (*func_printf_file)(acStack_300);
      uVar3 = 0;
    }
  }
  else {
    uVar5 = driver_get_baudrate();
    FUN_0017680c(iVar4,uVar5);
    DAT_00482000 = 1;
    iVar4 = pthread_create((pthread_t *)&DAT_004823f0,(pthread_attr_t *)0x0,FUN_001760f0,(void *)0x0
                          );
    uVar3 = (undefined1)iVar4;
  }
  return uVar3;
}

