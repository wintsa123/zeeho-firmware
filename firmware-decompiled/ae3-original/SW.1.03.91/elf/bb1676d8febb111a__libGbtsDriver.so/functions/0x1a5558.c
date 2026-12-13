// 功能：功能未能确认；可见对 pthread_attr_init、pthread_attr_setdetachstate 的调用。
// rea decompile_all
// name: uart_data_init_msg
// address: 0x1a5558
// body: available
// range: 0x1a5558-0x1a594b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong uart_data_init_msg(undefined8 param_1)

{
  FILE *pFVar1;
  FILE *param0;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  tm *ptVar6;
  long lVar7;
  timeval tStack_268;
  char local_258 [24];
  char acStack_240 [512];
  pthread_attr_t pStack_40;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004b9b40);
  pFVar1 = _stderr;
  if (DAT_004b9ba8 == '\0') {
    DAT_004b9ba8 = '\x01';
    DAT_004b9b70 = 0;
    DAT_004b9bc0 = param_1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004b9b40);
    pthread_attr_init(&pStack_40);
    pthread_attr_setdetachstate(&pStack_40,1);
    iVar2 = pthread_create((pthread_t *)&DAT_004b9bc8,&pStack_40,FUN_001a4b4c,(void *)0x0);
    param0 = _stderr;
    pFVar1 = _stdout;
    if (iVar2 == 0) {
      lVar4 = syscall(0xb2);
      iVar2 = fprintf(pFVar1,"[%s-D] %04d uart snd queue thread create succeed\n%s","goc_uart_queue"
                      ,(int)lVar4,"");
      iVar2 = driver_get_log_level(iVar2);
      if ((1 < iVar2) && (func_printf_file != (code *)0x0)) {
        memset(acStack_240,0,0x200);
        local_258[0] = '\0';
        local_258[1] = '\0';
        local_258[2] = '\0';
        local_258[3] = '\0';
        local_258[4] = '\0';
        local_258[5] = '\0';
        local_258[6] = '\0';
        local_258[7] = '\0';
        local_258[8] = '\0';
        local_258[9] = '\0';
        local_258[10] = '\0';
        local_258[0xb] = '\0';
        local_258[0xc] = '\0';
        local_258[0xd] = '\0';
        local_258[0xe] = '\0';
        local_258[0xf] = '\0';
        local_258[0x10] = '\0';
        local_258[0x11] = '\0';
        local_258[0x12] = '\0';
        local_258[0x13] = '\0';
        gettimeofday(&tStack_268,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&tStack_268.tv_sec);
        strftime(local_258,0x14,"%Y-%m-%d %T",ptVar6);
        lVar4 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %suart snd queue thread create succeed\n",
                 local_258,tStack_268.tv_usec / 1000,(int)lVar4,(int)lVar7,"goc  :");
        (*func_printf_file)(acStack_240);
      }
    }
    else {
      lVar4 = syscall(0xb2);
      iVar2 = fprintf(param0,"[%s-E] %04d uart snd queue thread create failed\n%s","goc_uart_queue",
                      (int)lVar4,"");
      iVar2 = driver_get_log_level(iVar2);
      if ((0 < iVar2) && (func_printf_file != (code *)0x0)) {
        memset(acStack_240,0,0x200);
        local_258[0] = '\0';
        local_258[1] = '\0';
        local_258[2] = '\0';
        local_258[3] = '\0';
        local_258[4] = '\0';
        local_258[5] = '\0';
        local_258[6] = '\0';
        local_258[7] = '\0';
        local_258[8] = '\0';
        local_258[9] = '\0';
        local_258[10] = '\0';
        local_258[0xb] = '\0';
        local_258[0xc] = '\0';
        local_258[0xd] = '\0';
        local_258[0xe] = '\0';
        local_258[0xf] = '\0';
        local_258[0x10] = '\0';
        local_258[0x11] = '\0';
        local_258[0x12] = '\0';
        local_258[0x13] = '\0';
        gettimeofday(&tStack_268,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&tStack_268.tv_sec);
        strftime(local_258,0x14,"%Y-%m-%d %T",ptVar6);
        lVar4 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %suart snd queue thread create failed\n",
                 local_258,tStack_268.tv_usec / 1000,(int)lVar4,(int)lVar7,"goc  :");
        (*func_printf_file)(acStack_240);
      }
    }
    uVar3 = pthread_attr_destroy(&pStack_40);
    uVar5 = (ulong)uVar3;
  }
  else {
    lVar4 = syscall(0xb2);
    iVar2 = fprintf(pFVar1,"[%s-E] %04d uart_data_init_msg already start,exit%s","goc_uart_queue",
                    (int)lVar4,"\n");
    uVar5 = driver_get_log_level(iVar2);
    if ((0 < (int)uVar5) && (uVar5 = 0, func_printf_file != (code *)0x0)) {
      memset(acStack_240,0,0x200);
      local_258[0] = '\0';
      local_258[1] = '\0';
      local_258[2] = '\0';
      local_258[3] = '\0';
      local_258[4] = '\0';
      local_258[5] = '\0';
      local_258[6] = '\0';
      local_258[7] = '\0';
      local_258[8] = '\0';
      local_258[9] = '\0';
      local_258[10] = '\0';
      local_258[0xb] = '\0';
      local_258[0xc] = '\0';
      local_258[0xd] = '\0';
      local_258[0xe] = '\0';
      local_258[0xf] = '\0';
      local_258[0x10] = '\0';
      local_258[0x11] = '\0';
      local_258[0x12] = '\0';
      local_258[0x13] = '\0';
      gettimeofday(&tStack_268,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_268.tv_sec);
      strftime(local_258,0x14,"%Y-%m-%d %T",ptVar6);
      lVar4 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %suart_data_init_msg already start,exit",
               local_258,tStack_268.tv_usec / 1000,(int)lVar4,(int)lVar7,"goc  :");
      uVar5 = (*func_printf_file)(acStack_240);
    }
  }
  return uVar5;
}

