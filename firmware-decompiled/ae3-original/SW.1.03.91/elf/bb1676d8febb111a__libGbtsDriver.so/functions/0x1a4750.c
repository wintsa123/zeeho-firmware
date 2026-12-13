// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: goc_vendor_send_handle
// address: 0x1a4750
// body: available
// range: 0x1a4750-0x1a4ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void goc_vendor_send_handle(undefined8 param_1,int param_2,short *param_3)

{
  FILE *pFVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  tm *ptVar5;
  long lVar6;
  long lVar7;
  timeval tStack_1030;
  char local_1020 [24];
  char local_1008;
  undefined1 auStack_1007 [4103];
  
  pFVar1 = _stderr;
  if (param_3 == (short *)0x0 || param_2 == 0) {
    lVar4 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d snd data is zero%s","goc_vendor",(int)lVar4,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(&local_1008,0,0x200);
      local_1020[0] = '\0';
      local_1020[1] = '\0';
      local_1020[2] = '\0';
      local_1020[3] = '\0';
      local_1020[4] = '\0';
      local_1020[5] = '\0';
      local_1020[6] = '\0';
      local_1020[7] = '\0';
      local_1020[8] = '\0';
      local_1020[9] = '\0';
      local_1020[10] = '\0';
      local_1020[0xb] = '\0';
      local_1020[0xc] = '\0';
      local_1020[0xd] = '\0';
      local_1020[0xe] = '\0';
      local_1020[0xf] = '\0';
      local_1020[0x10] = '\0';
      local_1020[0x11] = '\0';
      local_1020[0x12] = '\0';
      local_1020[0x13] = '\0';
      gettimeofday(&tStack_1030,(__timezone_ptr_t)0x0);
      ptVar5 = localtime(&tStack_1030.tv_sec);
      strftime(local_1020,0x14,"%Y-%m-%d %T",ptVar5);
      lVar4 = syscall(0xb2);
      lVar6 = syscall(0xb2);
      snprintf(&local_1008,0x1ff,"%s.%ld %04d %04d %ssnd data is zero",local_1020,
               tStack_1030.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
      (*func_printf_file)(&local_1008);
    }
  }
  else {
    cVar2 = driver_is_uart_logcat();
    if (cVar2 != '\0') {
      if (*param_3 == 0x2000) {
        local_1008 = '\x01';
      }
      else if (*param_3 == 0x2100) {
        local_1008 = '\x02';
      }
      memcpy(auStack_1007,param_3 + 4,(ulong)(ushort)param_3[1]);
      log_uart(&local_1008,(ushort)param_3[1] + 1,0);
    }
    (*(code *)0x0)(param_3);
    driver_CsrPmemFree(param_3);
    if (DAT_004b9b38 == 0) {
      DAT_004b9b38 = driver_get_time_ms();
    }
    lVar4 = driver_get_time_ms();
    pFVar1 = _stdout;
    if (1000 < lVar4 - DAT_004b9b38) {
      lVar6 = syscall(0xb2);
      iVar3 = uart_data_tx_has_package();
      iVar3 = fprintf(pFVar1,"[%s-D] %04d vendor_tx_package:%d%s","goc_vendor",(int)lVar6,iVar3,"\n"
                     );
      iVar3 = driver_get_log_level(iVar3);
      if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(&local_1008,0,0x200);
        local_1020[0] = '\0';
        local_1020[1] = '\0';
        local_1020[2] = '\0';
        local_1020[3] = '\0';
        local_1020[4] = '\0';
        local_1020[5] = '\0';
        local_1020[6] = '\0';
        local_1020[7] = '\0';
        local_1020[8] = '\0';
        local_1020[9] = '\0';
        local_1020[10] = '\0';
        local_1020[0xb] = '\0';
        local_1020[0xc] = '\0';
        local_1020[0xd] = '\0';
        local_1020[0xe] = '\0';
        local_1020[0xf] = '\0';
        local_1020[0x10] = '\0';
        local_1020[0x11] = '\0';
        local_1020[0x12] = '\0';
        local_1020[0x13] = '\0';
        gettimeofday(&tStack_1030,(__timezone_ptr_t)0x0);
        ptVar5 = localtime(&tStack_1030.tv_sec);
        strftime(local_1020,0x14,"%Y-%m-%d %T",ptVar5);
        lVar6 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        iVar3 = uart_data_tx_has_package();
        snprintf(&local_1008,0x1ff,"%s.%ld %04d %04d %svendor_tx_package:%d",local_1020,
                 tStack_1030.tv_usec / 1000,(int)lVar6,(int)lVar7,"goc  :",iVar3);
        (*func_printf_file)(&local_1008);
      }
      DAT_004b9b38 = lVar4;
    }
  }
  return;
}

