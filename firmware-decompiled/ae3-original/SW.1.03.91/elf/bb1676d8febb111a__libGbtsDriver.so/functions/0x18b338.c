// 功能：功能未能确认；可见对 driver_is_uart_logcat、driver_CsrPmemAlloc 的调用。
// rea decompile_all
// name: log_uart
// address: 0x18b338
// body: available
// range: 0x18b338-0x18b78b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void log_uart(long param_1,int param_2,char param_3)

{
  FILE *pFVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  char *__s;
  long lVar7;
  tm *ptVar8;
  long lVar9;
  char *__format;
  size_t sVar10;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  cVar2 = driver_is_uart_logcat();
  if (cVar2 != '\0') {
    if (param_3 == '\0') {
      sVar10 = (size_t)(param_2 * 3 + 100);
      pvVar6 = (void *)driver_CsrPmemAlloc(sVar10);
      __s = memset(pvVar6,0,sVar10);
      pFVar1 = _stdout;
      if (__s == (char *)0x0) {
        lVar7 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-D] %04d tx_buf malloc err%s","gocserial",(int)lVar7,"\n");
        iVar3 = driver_get_log_level(iVar3);
        if (iVar3 < 2) {
          return;
        }
        if (func_printf_file == (code *)0x0) {
          return;
        }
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
        ptVar8 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar8);
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %stx_buf malloc err",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
        (*func_printf_file)(acStack_200);
        return;
      }
    }
    else {
      sVar10 = (size_t)(param_2 * 3 + 100);
      pvVar6 = (void *)driver_CsrPmemAlloc(sVar10);
      __s = memset(pvVar6,0,sVar10);
      pFVar1 = _stdout;
      if (__s == (char *)0x0) {
        lVar7 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-D] %04d rx_buf malloc err%s","gocserial",(int)lVar7,"\n");
        iVar3 = driver_get_log_level(iVar3);
        if (iVar3 < 2) {
          return;
        }
        if (func_printf_file == (code *)0x0) {
          return;
        }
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
        ptVar8 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar8);
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %srx_buf malloc err",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
        (*func_printf_file)(acStack_200);
        return;
      }
    }
    if (param_3 == '\0') {
      __format = "TX: ";
    }
    else {
      __format = "RX: ";
    }
    iVar4 = sprintf(__s,__format);
    for (iVar3 = 0; pFVar1 = _stderr, iVar3 < param_2; iVar3 = iVar3 + 1) {
      iVar5 = sprintf(__s + iVar4,"%02x ",(uint)*(byte *)(param_1 + iVar3));
      iVar4 = iVar4 + iVar5;
    }
    lVar7 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d %s%s","gocserial",(int)lVar7,__s,"\n");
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
      ptVar8 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar8);
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s%s",local_218,tStack_228.tv_usec / 1000,
               (int)lVar7,(int)lVar9,"goc  :",__s);
      (*func_printf_file)(acStack_200);
    }
    driver_CsrPmemFree(__s);
  }
  return;
}

