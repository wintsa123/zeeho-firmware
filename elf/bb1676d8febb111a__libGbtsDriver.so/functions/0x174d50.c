// 功能：功能未能确认；可见对 syscall、driver_get_serial_port 的调用。
// rea decompile_all
// name: FUN_00174d50
// address: 0x174d50
// body: available
// range: 0x174d50-0x17546b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00174d50(void)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  tm *ptVar7;
  long lVar8;
  timeval tStack_268;
  char local_258 [24];
  char acStack_240 [512];
  termios local_40;
  
  pFVar1 = _stdout;
  lVar5 = syscall(0xb2);
  pcVar6 = (char *)driver_get_serial_port();
  iVar3 = fprintf(pFVar1,"[%s-D] %04d %s open_fd:%s%s","GOC",(int)lVar5,"Mcu_Uart_Open",pcVar6,"\n")
  ;
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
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
    ptVar7 = localtime(&tStack_268.tv_sec);
    strftime(local_258,0x14,"%Y-%m-%d %T",ptVar7);
    _Var2 = tStack_268.tv_usec;
    lVar5 = syscall(0xb2);
    lVar8 = syscall(0xb2);
    pcVar6 = (char *)driver_get_serial_port();
    snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %s%s open_fd:%s",local_258,_Var2 / 1000,(int)lVar5,
             (int)lVar8,"goc  :","Mcu_Uart_Open",pcVar6);
    (*func_printf_file)(acStack_240);
  }
  pcVar6 = (char *)driver_get_serial_port();
  iVar3 = open(pcVar6,0x902);
  pFVar1 = _stdout;
  if (iVar3 == -1) {
    lVar5 = syscall(0xb2);
    pcVar6 = (char *)driver_get_serial_port();
    iVar3 = fprintf(pFVar1,"[%s-D] %04d Mcu_Uart_Open %s fails\n%s","GOC",(int)lVar5,pcVar6,"");
    iVar3 = driver_get_log_level(iVar3);
    if (iVar3 < 2) {
      iVar3 = -1;
    }
    else if (func_printf_file == (code *)0x0) {
      iVar3 = -1;
    }
    else {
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
      ptVar7 = localtime(&tStack_268.tv_sec);
      strftime(local_258,0x14,"%Y-%m-%d %T",ptVar7);
      lVar5 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      pcVar6 = (char *)driver_get_serial_port();
      snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sMcu_Uart_Open %s fails\n",local_258,
               tStack_268.tv_usec / 1000,(int)lVar5,(int)lVar8,"goc  :",pcVar6);
      (*func_printf_file)(acStack_240);
      iVar3 = -1;
    }
  }
  else {
    iVar4 = tcgetattr(iVar3,&local_40);
    pFVar1 = _stdout;
    if (iVar4 == 0) {
      cfsetispeed(&local_40,0xd);
      cfsetospeed(&local_40,0xd);
      pFVar1 = _stdout;
      local_40.c_cflag = local_40.c_cflag & 0xfffffeff | 0x30;
      local_40.c_iflag = local_40.c_iflag & 0xffffffef;
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-D] %04d two stop bit%s","GOC",(int)lVar5,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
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
        ptVar7 = localtime(&tStack_268.tv_sec);
        strftime(local_258,0x14,"%Y-%m-%d %T",ptVar7);
        _Var2 = tStack_268.tv_usec;
        lVar5 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %stwo stop bit",local_258,_Var2 / 1000,
                 (int)lVar5,(int)lVar8,"goc  :");
        (*func_printf_file)(acStack_240);
      }
      local_40.c_cflag = local_40.c_cflag | 0x8c0;
      local_40.c_lflag = local_40.c_lflag & 0xffffffe4;
      local_40.c_oflag = local_40.c_oflag & 0xfffffff2;
      local_40.c_iflag = local_40.c_iflag & 0xffffe2bf;
      tcflush(iVar3,0);
      local_40.c_cc[5] = '\0';
      local_40.c_cc[6] = '\x01';
      iVar4 = tcsetattr(iVar3,0,&local_40);
      pFVar1 = _stdout;
      if (iVar4 == 0) {
        tcflush(iVar3,0);
      }
      else {
        lVar5 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-D] %04d tcsetattr fd%s","GOC",(int)lVar5,"\n");
        iVar3 = driver_get_log_level(iVar3);
        if (iVar3 < 2) {
          iVar3 = -1;
        }
        else if (func_printf_file == (code *)0x0) {
          iVar3 = -1;
        }
        else {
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
          ptVar7 = localtime(&tStack_268.tv_sec);
          strftime(local_258,0x14,"%Y-%m-%d %T",ptVar7);
          lVar5 = syscall(0xb2);
          lVar8 = syscall(0xb2);
          snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %stcsetattr fd",local_258,
                   tStack_268.tv_usec / 1000,(int)lVar5,(int)lVar8,"goc  :");
          (*func_printf_file)(acStack_240);
          iVar3 = -1;
        }
      }
    }
    else {
      lVar5 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d SerialIndex tcgetattr fd%s","GOC",(int)lVar5,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if (iVar3 < 2) {
        iVar3 = -1;
      }
      else if (func_printf_file == (code *)0x0) {
        iVar3 = -1;
      }
      else {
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
        ptVar7 = localtime(&tStack_268.tv_sec);
        strftime(local_258,0x14,"%Y-%m-%d %T",ptVar7);
        lVar5 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sSerialIndex tcgetattr fd",local_258,
                 tStack_268.tv_usec / 1000,(int)lVar5,(int)lVar8,"goc  :");
        (*func_printf_file)(acStack_240);
        iVar3 = -1;
      }
    }
  }
  return iVar3;
}

