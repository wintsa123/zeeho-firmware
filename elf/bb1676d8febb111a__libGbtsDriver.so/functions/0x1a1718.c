// 功能：功能未能确认；可见对 driver_watch_goodocom_value、driver_CsrPmemFree 的调用。
// rea decompile_all
// name: bt_vendor_tx_mct
// address: 0x1a1718
// body: available
// range: 0x1a1718-0x1a1c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 bt_vendor_tx_mct(byte param_1,void *param_2,ushort param_3)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  tm *ptVar9;
  long lVar10;
  ssize_t sVar11;
  uint uVar12;
  uint param6;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  uVar12 = (uint)param_1;
  iVar4 = driver_watch_goodocom_value();
  pFVar1 = _stderr;
  if (iVar4 == 0) {
    driver_CsrPmemFree(param_2);
  }
  else {
    if (param_1 == 1) {
      iVar4 = DAT_0047ebf8;
    }
    else if (param_1 == 2) {
      iVar4 = DAT_0047ec00;
    }
    else {
      lVar8 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-E] %04d %s channel:%d error%s","GOC",(int)lVar8,"bt_vendor_tx_mct"
                      ,uVar12,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if (iVar4 < 1) {
        iVar4 = -1;
      }
      else if (func_printf_file == (code *)0x0) {
        iVar4 = -1;
      }
      else {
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
        ptVar9 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
        _Var2 = tStack_228.tv_usec;
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s%s channel:%d error",local_218,_Var2 / 1000,
                 (int)lVar8,(int)lVar10,"goc  :","bt_vendor_tx_mct",uVar12);
        (*func_printf_file)(acStack_200);
        iVar4 = -1;
      }
    }
    cVar3 = driver_is_uart_logcat();
    if (cVar3 != '\0') {
      print_time("write");
      iVar5 = snprintf(&DAT_004b72f8,0x2800,"TX: %02x",uVar12);
      for (iVar7 = 0; pFVar1 = _stdout, iVar7 < (int)(uint)param_3; iVar7 = iVar7 + 1) {
        iVar6 = snprintf(&DAT_004b72f8 + iVar5,0x2800 - (long)iVar5,"%02X ",
                         (uint)*(byte *)((long)param_2 + (long)iVar7));
        iVar5 = iVar5 + iVar6;
      }
      lVar8 = syscall(0xb2);
      iVar7 = fprintf(pFVar1,"[%s-D] %04d %s\n%s","GOC",(int)lVar8,&DAT_004b72f8,"");
      iVar7 = driver_get_log_level(iVar7);
      if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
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
        ptVar9 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
        _Var2 = tStack_228.tv_usec;
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s%s\n",local_218,_Var2 / 1000,(int)lVar8,
                 (int)lVar10,"goc  :",&DAT_004b72f8);
        (*func_printf_file)(acStack_200);
      }
    }
    param6 = (uint)param_3;
    sVar11 = write(iVar4,param_2,(ulong)param_3);
    pFVar1 = _stderr;
    uVar12 = (uint)sVar11;
    if (uVar12 != param6) {
      lVar8 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-E] %04d %s written:%d != size:%d%s","GOC",(int)lVar8,
                      "bt_vendor_tx_mct",uVar12,param6,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
        ptVar9 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s%s written:%d != size:%d",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :","bt_vendor_tx_mct",uVar12
                 ,param6);
        (*func_printf_file)(acStack_200);
      }
    }
    driver_CsrPmemFree(param_2);
  }
  return 1;
}

