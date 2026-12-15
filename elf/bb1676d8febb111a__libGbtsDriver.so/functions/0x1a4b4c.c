// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: FUN_001a4b4c
// address: 0x1a4b4c
// body: available
// range: 0x1a4b4c-0x1a528b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001a4b4c(void)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  long lVar4;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  time_t tVar8;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  prctl(0xf,"uart_data_msg_reader");
  pFVar1 = _stdout;
  lVar4 = syscall(0xb2);
  lVar5 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d %s thread tid=%d\n%s","goc_uart_queue",(int)lVar4,
                  "uart_data_msg_reader",(int)lVar5,"");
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
    ptVar6 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
    _Var2 = tStack_228.tv_usec;
    lVar4 = syscall(0xb2);
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s%s thread tid=%d\n",local_218,_Var2 / 1000,
             (int)lVar4,(int)lVar5,"goc  :","uart_data_msg_reader",(int)lVar7);
    (*func_printf_file)(acStack_200);
  }
  do {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_004b9b40);
    pthread_cond_wait((pthread_cond_t *)&DAT_004b9b78,(pthread_mutex_t *)&DAT_004b9b40);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004b9b40);
    pFVar1 = _stderr;
    if (DAT_004b9ba8 == '\0') {
      lVar4 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d uart_tx_running stop 0%s","goc_uart_queue",(int)lVar4,"\n"
                     );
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
        ptVar6 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
        _Var2 = tStack_228.tv_usec;
        lVar4 = syscall(0xb2);
        lVar5 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %suart_tx_running stop 0",local_218,
                 _Var2 / 1000,(int)lVar4,(int)lVar5,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      goto LAB_001a5154;
    }
    while (lVar4 = FUN_001a4acc(), lVar4 != 0) {
      if (DAT_004b9ba8 == '\0') {
        driver_CsrPmemFree(lVar4);
        tVar8 = time((time_t *)0x0);
        pFVar1 = _stdout;
        if (DAT_004b9bb0 == 0) {
          DAT_004b9bb0 = tVar8;
        }
        DAT_004b9bb8 = DAT_004b9bb8 + 100;
        if (0 < tVar8 - DAT_004b9bb0) {
          lVar5 = syscall(0xb2);
          lVar4 = 0;
          if (tVar8 - DAT_004b9bb0 != 0) {
            lVar4 = DAT_004b9bb8 / (tVar8 - DAT_004b9bb0);
          }
          iVar3 = fprintf(pFVar1,"[%s-D] %04d %s %ld B/s len:%d%s","goc_uart_queue",(int)lVar5,
                          "uart_data_err2",lVar4,100,"\n");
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
            ptVar6 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
            _Var2 = tStack_228.tv_usec;
            lVar5 = syscall(0xb2);
            lVar7 = syscall(0xb2);
            lVar4 = 0;
            if (tVar8 - DAT_004b9bb0 != 0) {
              lVar4 = DAT_004b9bb8 / (tVar8 - DAT_004b9bb0);
            }
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s%s %ld B/s len:%d",local_218,_Var2 / 1000
                     ,(int)lVar5,(int)lVar7,"goc  :","uart_data_err2",lVar4,100);
            (*func_printf_file)(acStack_200);
          }
          DAT_004b9bb8 = 0;
          DAT_004b9bb0 = tVar8;
        }
        break;
      }
      (*DAT_004b9bc0)(*(undefined8 *)(lVar4 + 0x18),*(undefined4 *)(lVar4 + 0x10),
                      *(undefined8 *)(lVar4 + 0x20));
      driver_CsrPmemFree(lVar4);
    }
    pFVar1 = _stderr;
  } while (DAT_004b9ba8 != '\0');
  lVar4 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-E] %04d uart_tx_running stop 1%s","goc_uart_queue",(int)lVar4,"\n");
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
    ptVar6 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
    _Var2 = tStack_228.tv_usec;
    lVar4 = syscall(0xb2);
    lVar5 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %suart_tx_running stop 1",local_218,_Var2 / 1000,
             (int)lVar4,(int)lVar5,"goc  :");
    (*func_printf_file)(acStack_200);
  }
LAB_001a5154:
  pFVar1 = _stderr;
  lVar4 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-E] %04d out of uart_data_msg_reader thread%s","goc_uart_queue",
                  (int)lVar4,"\n");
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
    ptVar6 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
    lVar4 = syscall(0xb2);
    lVar5 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sout of uart_data_msg_reader thread",local_218,
             tStack_228.tv_usec / 1000,(int)lVar4,(int)lVar5,"goc  :");
    (*func_printf_file)(acStack_200);
  }
  return 0;
}

