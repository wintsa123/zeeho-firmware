// 功能：功能未能确认；可见对 tcgetattr、cfsetispeed 的调用。
// rea decompile_all
// name: driver_change_baudrate
// address: 0x1958b0
// body: available
// range: 0x1958b0-0x195cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void driver_change_baudrate(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  speed_t __speed;
  long lVar4;
  tm *ptVar5;
  long lVar6;
  timeval tStack_268;
  char local_258 [24];
  char acStack_240 [512];
  termios tStack_40;
  
  iVar3 = DAT_0047eb88;
  iVar2 = tcgetattr(DAT_0047eb88,&tStack_40);
  pFVar1 = _stderr;
  if (iVar2 == 0) {
    __speed = FUN_0018ad64(param_1);
    cfsetispeed(&tStack_40,__speed);
    cfsetospeed(&tStack_40,__speed);
    iVar2 = tcsetattr(iVar3,1,&tStack_40);
    pFVar1 = _stderr;
    if (iVar2 == 0) {
      tcflush(iVar3,0);
      usleep(10000);
      set_change_bandrate_flag(0);
      pFVar1 = _stderr;
      lVar4 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d change_baudrate:%d over%s","gocserial",(int)lVar4,param_1,
                      "\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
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
        ptVar5 = localtime(&tStack_268.tv_sec);
        strftime(local_258,0x14,"%Y-%m-%d %T",ptVar5);
        lVar4 = syscall(0xb2);
        lVar6 = syscall(0xb2);
        snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %schange_baudrate:%d over",local_258,
                 tStack_268.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :",param_1);
        (*func_printf_file)(acStack_240);
      }
    }
    else {
      lVar4 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d tcsetattr fd%s","gocserial",(int)lVar4,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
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
        ptVar5 = localtime(&tStack_268.tv_sec);
        strftime(local_258,0x14,"%Y-%m-%d %T",ptVar5);
        lVar4 = syscall(0xb2);
        lVar6 = syscall(0xb2);
        snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %stcsetattr fd",local_258,
                 tStack_268.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
        (*func_printf_file)(acStack_240);
      }
      set_change_bandrate_flag(0);
    }
  }
  else {
    lVar4 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d tcgetattr fd%s","gocserial",(int)lVar4,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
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
      ptVar5 = localtime(&tStack_268.tv_sec);
      strftime(local_258,0x14,"%Y-%m-%d %T",ptVar5);
      lVar4 = syscall(0xb2);
      lVar6 = syscall(0xb2);
      snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %stcgetattr fd",local_258,
               tStack_268.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
      (*func_printf_file)(acStack_240);
    }
  }
  return;
}

