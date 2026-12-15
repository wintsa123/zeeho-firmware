// 功能：功能未能确认；可见对 Pwd_mcu_inter、get_server_addr6 的调用。
// rea decompile_all
// name: bt_vendor_open_mct
// address: 0x1a1c60
// body: available
// range: 0x1a1c60-0x1a29df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a23f8 to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * bt_vendor_open_mct(void)

{
  FILE *pFVar1;
  FILE *param0;
  __suseconds_t _Var2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  tm *ptVar8;
  long lVar9;
  long lVar10;
  undefined4 *puVar11;
  timeval tStack_278;
  char local_268 [24];
  char acStack_250 [512];
  sched_param local_50 [2];
  pthread_attr_t pStack_48;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  local_8 = 0xd00;
  uStack_6 = 0xa118;
  uStack_4 = 0x9988;
  Pwd_mcu_inter();
  get_server_addr6(&local_8);
  lVar6 = driver_get_time_ms();
  pFVar1 = _stdout;
  lVar7 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d bt_vendor_open_mct 20040401 %p,%p%s","GOC",(int)lVar7,
                  &DAT_004b9af8,DAT_004b9b00,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_250,0,0x200);
    local_268[0] = '\0';
    local_268[1] = '\0';
    local_268[2] = '\0';
    local_268[3] = '\0';
    local_268[4] = '\0';
    local_268[5] = '\0';
    local_268[6] = '\0';
    local_268[7] = '\0';
    local_268[8] = '\0';
    local_268[9] = '\0';
    local_268[10] = '\0';
    local_268[0xb] = '\0';
    local_268[0xc] = '\0';
    local_268[0xd] = '\0';
    local_268[0xe] = '\0';
    local_268[0xf] = '\0';
    local_268[0x10] = '\0';
    local_268[0x11] = '\0';
    local_268[0x12] = '\0';
    local_268[0x13] = '\0';
    gettimeofday(&tStack_278,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_278.tv_sec);
    strftime(local_268,0x14,"%Y-%m-%d %T",ptVar8);
    _Var2 = tStack_278.tv_usec;
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(acStack_250,0x1ff,"%s.%ld %04d %04d %sbt_vendor_open_mct 20040401 %p,%p",local_268,
             _Var2 / 1000,(int)lVar7,(int)lVar9,"goc  :",&DAT_004b9af8,DAT_004b9b00);
    (*func_printf_file)(acStack_250);
  }
  (*DAT_004b9b00)(&DAT_0047ec20,&local_8);
  pFVar1 = _stdout;
  lVar7 = syscall(0xb2);
  lVar9 = driver_get_time_ms();
  iVar3 = fprintf(pFVar1,"[%s-D] %04d mct init over init use time:%ld ms%s","GOC",(int)lVar7,
                  lVar9 - lVar6,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_250,0,0x200);
    local_268[0] = '\0';
    local_268[1] = '\0';
    local_268[2] = '\0';
    local_268[3] = '\0';
    local_268[4] = '\0';
    local_268[5] = '\0';
    local_268[6] = '\0';
    local_268[7] = '\0';
    local_268[8] = '\0';
    local_268[9] = '\0';
    local_268[10] = '\0';
    local_268[0xb] = '\0';
    local_268[0xc] = '\0';
    local_268[0xd] = '\0';
    local_268[0xe] = '\0';
    local_268[0xf] = '\0';
    local_268[0x10] = '\0';
    local_268[0x11] = '\0';
    local_268[0x12] = '\0';
    local_268[0x13] = '\0';
    gettimeofday(&tStack_278,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_278.tv_sec);
    strftime(local_268,0x14,"%Y-%m-%d %T",ptVar8);
    _Var2 = tStack_278.tv_usec;
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    lVar10 = driver_get_time_ms();
    snprintf(acStack_250,0x1ff,"%s.%ld %04d %04d %smct init over init use time:%ld ms",local_268,
             _Var2 / 1000,(int)lVar7,(int)lVar9,"goc  :",lVar10 - lVar6);
    (*func_printf_file)(acStack_250);
  }
  pFVar1 = _stderr;
  lVar7 = syscall(0xb2);
  lVar9 = driver_get_time_ms();
  iVar3 = fprintf(pFVar1,"[%s-E] %04d BT_VND_OP_POWER_CTRL use time:%ld ms%s","GOC",(int)lVar7,
                  lVar9 - lVar6,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_250,0,0x200);
    local_268[0] = '\0';
    local_268[1] = '\0';
    local_268[2] = '\0';
    local_268[3] = '\0';
    local_268[4] = '\0';
    local_268[5] = '\0';
    local_268[6] = '\0';
    local_268[7] = '\0';
    local_268[8] = '\0';
    local_268[9] = '\0';
    local_268[10] = '\0';
    local_268[0xb] = '\0';
    local_268[0xc] = '\0';
    local_268[0xd] = '\0';
    local_268[0xe] = '\0';
    local_268[0xf] = '\0';
    local_268[0x10] = '\0';
    local_268[0x11] = '\0';
    local_268[0x12] = '\0';
    local_268[0x13] = '\0';
    gettimeofday(&tStack_278,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_278.tv_sec);
    strftime(local_268,0x14,"%Y-%m-%d %T",ptVar8);
    _Var2 = tStack_278.tv_usec;
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    lVar10 = driver_get_time_ms();
    snprintf(acStack_250,0x1ff,"%s.%ld %04d %04d %sBT_VND_OP_POWER_CTRL use time:%ld ms",local_268,
             _Var2 / 1000,(int)lVar7,(int)lVar9,"goc  :",lVar10 - lVar6);
    (*func_printf_file)(acStack_250);
  }
  iVar3 = (*DAT_004b9b08)(3,&DAT_0047ebf8);
  pFVar1 = _stderr;
  lVar7 = syscall(0xb2);
  lVar9 = driver_get_time_ms();
  iVar4 = fprintf(pFVar1,"[%s-E] %04d BT_VND_OP_USERIAL_OPEN use time:%ld ms%s","GOC",(int)lVar7,
                  lVar9 - lVar6,"\n");
  iVar4 = driver_get_log_level(iVar4);
  if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
    memset(acStack_250,0,0x200);
    local_268[0] = '\0';
    local_268[1] = '\0';
    local_268[2] = '\0';
    local_268[3] = '\0';
    local_268[4] = '\0';
    local_268[5] = '\0';
    local_268[6] = '\0';
    local_268[7] = '\0';
    local_268[8] = '\0';
    local_268[9] = '\0';
    local_268[10] = '\0';
    local_268[0xb] = '\0';
    local_268[0xc] = '\0';
    local_268[0xd] = '\0';
    local_268[0xe] = '\0';
    local_268[0xf] = '\0';
    local_268[0x10] = '\0';
    local_268[0x11] = '\0';
    local_268[0x12] = '\0';
    local_268[0x13] = '\0';
    gettimeofday(&tStack_278,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_278.tv_sec);
    strftime(local_268,0x14,"%Y-%m-%d %T",ptVar8);
    _Var2 = tStack_278.tv_usec;
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    lVar10 = driver_get_time_ms();
    snprintf(acStack_250,0x1ff,"%s.%ld %04d %04d %sBT_VND_OP_USERIAL_OPEN use time:%ld ms",local_268
             ,_Var2 / 1000,(int)lVar7,(int)lVar9,"goc  :",lVar10 - lVar6);
    (*func_printf_file)(acStack_250);
  }
  param0 = _stderr;
  pFVar1 = _stdout;
  if (iVar3 < 0) {
    lVar6 = syscall(0xb2);
    iVar4 = fprintf(param0,
                    "[%s-E] %04d userial_open: wrong numbers of open fd in vendor lib [%d]!%s","GOC"
                    ,(int)lVar6,iVar3,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(acStack_250,0,0x200);
      local_268[0] = '\0';
      local_268[1] = '\0';
      local_268[2] = '\0';
      local_268[3] = '\0';
      local_268[4] = '\0';
      local_268[5] = '\0';
      local_268[6] = '\0';
      local_268[7] = '\0';
      local_268[8] = '\0';
      local_268[9] = '\0';
      local_268[10] = '\0';
      local_268[0xb] = '\0';
      local_268[0xc] = '\0';
      local_268[0xd] = '\0';
      local_268[0xe] = '\0';
      local_268[0xf] = '\0';
      local_268[0x10] = '\0';
      local_268[0x11] = '\0';
      local_268[0x12] = '\0';
      local_268[0x13] = '\0';
      gettimeofday(&tStack_278,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_278.tv_sec);
      strftime(local_268,0x14,"%Y-%m-%d %T",ptVar8);
      _Var2 = tStack_278.tv_usec;
      lVar6 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_250,0x1ff,
               "%s.%ld %04d %04d %suserial_open: wrong numbers of open fd in vendor lib [%d]!",
               local_268,_Var2 / 1000,(int)lVar6,(int)lVar7,"goc  :",iVar3);
      (*func_printf_file)(acStack_250);
    }
    pFVar1 = _stderr;
    lVar6 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d userial_open: HCI UART expects only one open fd%s","GOC",
                    (int)lVar6,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_250,0,0x200);
      local_268[0] = '\0';
      local_268[1] = '\0';
      local_268[2] = '\0';
      local_268[3] = '\0';
      local_268[4] = '\0';
      local_268[5] = '\0';
      local_268[6] = '\0';
      local_268[7] = '\0';
      local_268[8] = '\0';
      local_268[9] = '\0';
      local_268[10] = '\0';
      local_268[0xb] = '\0';
      local_268[0xc] = '\0';
      local_268[0xd] = '\0';
      local_268[0xe] = '\0';
      local_268[0xf] = '\0';
      local_268[0x10] = '\0';
      local_268[0x11] = '\0';
      local_268[0x12] = '\0';
      local_268[0x13] = '\0';
      gettimeofday(&tStack_278,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_278.tv_sec);
      strftime(local_268,0x14,"%Y-%m-%d %T",ptVar8);
      lVar6 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_250,0x1ff,
               "%s.%ld %04d %04d %suserial_open: HCI UART expects only one open fd",local_268,
               tStack_278.tv_usec / 1000,(int)lVar6,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_250);
    }
    (*DAT_004b9b08)(4,0);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  lVar6 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d userial_open succeed,fd:%d,%d,%d,%d%s","GOC",(int)lVar6,
                  DAT_0047ebf8,DAT_0047ebfc,DAT_0047ec00,DAT_0047ec04,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_250,0,0x200);
    local_268[0] = '\0';
    local_268[1] = '\0';
    local_268[2] = '\0';
    local_268[3] = '\0';
    local_268[4] = '\0';
    local_268[5] = '\0';
    local_268[6] = '\0';
    local_268[7] = '\0';
    local_268[8] = '\0';
    local_268[9] = '\0';
    local_268[10] = '\0';
    local_268[0xb] = '\0';
    local_268[0xc] = '\0';
    local_268[0xd] = '\0';
    local_268[0xe] = '\0';
    local_268[0xf] = '\0';
    local_268[0x10] = '\0';
    local_268[0x11] = '\0';
    local_268[0x12] = '\0';
    local_268[0x13] = '\0';
    gettimeofday(&tStack_278,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_278.tv_sec);
    strftime(local_268,0x14,"%Y-%m-%d %T",ptVar8);
    _Var2 = tStack_278.tv_usec;
    lVar6 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_250,0x1ff,"%s.%ld %04d %04d %suserial_open succeed,fd:%d,%d,%d,%d",local_268,
             _Var2 / 1000,(int)lVar6,(int)lVar7,"goc  :",DAT_0047ebf8,DAT_0047ebfc,DAT_0047ec00,
             DAT_0047ec04);
    (*func_printf_file)(acStack_250);
  }
  DAT_004b0968 = 1;
  pthread_attr_init(&pStack_48);
  local_50[0].__sched_priority = 0x38;
  pthread_attr_setschedpolicy(&pStack_48,2);
  pthread_attr_setschedparam(&pStack_48,local_50);
  uVar5 = pthread_create((pthread_t *)&DAT_004b9b20,&pStack_48,FUN_001a114c,(void *)0x0);
  pFVar1 = _stdout;
  if ((uVar5 & 0xff) == 0) {
    uVar5 = pthread_create((pthread_t *)&DAT_004b9b20,&pStack_48,FUN_001a06a8,(void *)0x0);
    pFVar1 = _stdout;
    if ((uVar5 & 0xff) == 0) {
      lVar6 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d bt_open_mct over%s","GOC",(int)lVar6,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if (iVar3 < 2) {
        puVar11 = &DAT_0047ebf8;
      }
      else if (func_printf_file == (code *)0x0) {
        puVar11 = &DAT_0047ebf8;
      }
      else {
        memset(acStack_250,0,0x200);
        local_268[0] = '\0';
        local_268[1] = '\0';
        local_268[2] = '\0';
        local_268[3] = '\0';
        local_268[4] = '\0';
        local_268[5] = '\0';
        local_268[6] = '\0';
        local_268[7] = '\0';
        local_268[8] = '\0';
        local_268[9] = '\0';
        local_268[10] = '\0';
        local_268[0xb] = '\0';
        local_268[0xc] = '\0';
        local_268[0xd] = '\0';
        local_268[0xe] = '\0';
        local_268[0xf] = '\0';
        local_268[0x10] = '\0';
        local_268[0x11] = '\0';
        local_268[0x12] = '\0';
        local_268[0x13] = '\0';
        gettimeofday(&tStack_278,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_278.tv_sec);
        strftime(local_268,0x14,"%Y-%m-%d %T",ptVar8);
        lVar6 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_250,0x1ff,"%s.%ld %04d %04d %sbt_open_mct over",local_268,
                 tStack_278.tv_usec / 1000,(int)lVar6,(int)lVar7,"goc  :");
        (*func_printf_file)(acStack_250);
        puVar11 = &DAT_0047ebf8;
      }
    }
    else {
      lVar6 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d error (%s:%d): Could not create reader-thread%s","GOC",
                      (int)lVar6,
                      "/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Driver/base_svn/jni/gsp/lowlevel/uart/serial_bt_vendor_mct.c"
                      ,0x209,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if (iVar3 < 2) {
        puVar11 = (undefined4 *)0x0;
      }
      else if (func_printf_file == (code *)0x0) {
        puVar11 = (undefined4 *)0x0;
      }
      else {
        memset(acStack_250,0,0x200);
        local_268[0] = '\0';
        local_268[1] = '\0';
        local_268[2] = '\0';
        local_268[3] = '\0';
        local_268[4] = '\0';
        local_268[5] = '\0';
        local_268[6] = '\0';
        local_268[7] = '\0';
        local_268[8] = '\0';
        local_268[9] = '\0';
        local_268[10] = '\0';
        local_268[0xb] = '\0';
        local_268[0xc] = '\0';
        local_268[0xd] = '\0';
        local_268[0xe] = '\0';
        local_268[0xf] = '\0';
        local_268[0x10] = '\0';
        local_268[0x11] = '\0';
        local_268[0x12] = '\0';
        local_268[0x13] = '\0';
        gettimeofday(&tStack_278,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_278.tv_sec);
        strftime(local_268,0x14,"%Y-%m-%d %T",ptVar8);
        lVar6 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_250,0x1ff,
                 "%s.%ld %04d %04d %serror (%s:%d): Could not create reader-thread",local_268,
                 tStack_278.tv_usec / 1000,(int)lVar6,(int)lVar7,"goc  :",
                 "/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Driver/base_svn/jni/gsp/lowlevel/uart/serial_bt_vendor_mct.c"
                 ,0x209);
        (*func_printf_file)(acStack_250);
        puVar11 = (undefined4 *)0x0;
      }
    }
  }
  else {
    lVar6 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d error (%s:%d): Could not create reader-thread%s","GOC",
                    (int)lVar6,
                    "/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Driver/base_svn/jni/gsp/lowlevel/uart/serial_bt_vendor_mct.c"
                    ,0x202,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if (iVar3 < 2) {
      puVar11 = (undefined4 *)0x0;
    }
    else if (func_printf_file == (code *)0x0) {
      puVar11 = (undefined4 *)0x0;
    }
    else {
      memset(acStack_250,0,0x200);
      local_268[0] = '\0';
      local_268[1] = '\0';
      local_268[2] = '\0';
      local_268[3] = '\0';
      local_268[4] = '\0';
      local_268[5] = '\0';
      local_268[6] = '\0';
      local_268[7] = '\0';
      local_268[8] = '\0';
      local_268[9] = '\0';
      local_268[10] = '\0';
      local_268[0xb] = '\0';
      local_268[0xc] = '\0';
      local_268[0xd] = '\0';
      local_268[0xe] = '\0';
      local_268[0xf] = '\0';
      local_268[0x10] = '\0';
      local_268[0x11] = '\0';
      local_268[0x12] = '\0';
      local_268[0x13] = '\0';
      gettimeofday(&tStack_278,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_278.tv_sec);
      strftime(local_268,0x14,"%Y-%m-%d %T",ptVar8);
      lVar6 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_250,0x1ff,"%s.%ld %04d %04d %serror (%s:%d): Could not create reader-thread",
               local_268,tStack_278.tv_usec / 1000,(int)lVar6,(int)lVar7,"goc  :",
               "/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Driver/base_svn/jni/gsp/lowlevel/uart/serial_bt_vendor_mct.c"
               ,0x202);
      (*func_printf_file)(acStack_250);
      puVar11 = (undefined4 *)0x0;
    }
  }
  return puVar11;
}

