// 功能：功能未能确认；可见对 driver_get_serial_port、open 的调用。
// rea decompile_all
// name: FUN_001890f4
// address: 0x1890f4
// body: available
// range: 0x1890f4-0x189487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001890f4(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  timeval tStack_268;
  char local_258 [24];
  char acStack_240 [512];
  termios local_40;
  
  pcVar4 = (char *)driver_get_serial_port();
  iVar2 = open(pcVar4,0x102);
  pFVar1 = _stderr;
  if (iVar2 == -1) {
    lVar5 = syscall(0xb2);
    pcVar4 = (char *)driver_get_serial_port();
    iVar2 = fprintf(pFVar1,"[%s-E] %04d serial port:%s open failed%s","GOC",(int)lVar5,pcVar4,"\n");
    iVar2 = driver_get_log_level(iVar2);
    if (iVar2 < 1) {
      iVar2 = -1;
    }
    else if (func_printf_file == (code *)0x0) {
      iVar2 = -1;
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
      ptVar6 = localtime(&tStack_268.tv_sec);
      strftime(local_258,0x14,"%Y-%m-%d %T",ptVar6);
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      pcVar4 = (char *)driver_get_serial_port();
      snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sserial port:%s open failed",local_258,
               tStack_268.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",pcVar4);
      (*func_printf_file)(acStack_240);
      iVar2 = -1;
    }
  }
  else {
    iVar3 = tcgetattr(iVar2,&local_40);
    pFVar1 = _stderr;
    if (iVar3 == 0) {
      cfsetispeed(&local_40,0x1002);
      cfsetospeed(&local_40,0x1002);
      local_40.c_cflag = local_40.c_cflag & 0xfffffebf | 0x8b0;
      local_40.c_lflag = local_40.c_lflag & 0xffffffe4;
      local_40.c_oflag = local_40.c_oflag & 0xfffffff2;
      local_40.c_iflag = local_40.c_iflag & 0xffffe2af;
      tcflush(iVar2,0);
      local_40.c_cc[5] = '\0';
      local_40.c_cc[6] = '\x01';
      iVar3 = tcsetattr(iVar2,0,&local_40);
      if (iVar3 == 0) {
        tcflush(iVar2,0);
      }
      else {
        perror("tcsetattr fd");
        iVar2 = -1;
      }
    }
    else {
      lVar5 = syscall(0xb2);
      iVar2 = fprintf(pFVar1,"[%s-E] %04d tcgetattr fd%s","GOC",(int)lVar5,"\n");
      iVar2 = driver_get_log_level(iVar2);
      if (iVar2 < 1) {
        iVar2 = -1;
      }
      else if (func_printf_file == (code *)0x0) {
        iVar2 = -1;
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
        ptVar6 = localtime(&tStack_268.tv_sec);
        strftime(local_258,0x14,"%Y-%m-%d %T",ptVar6);
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %stcgetattr fd",local_258,
                 tStack_268.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(acStack_240);
        iVar2 = -1;
      }
    }
  }
  return iVar2;
}

