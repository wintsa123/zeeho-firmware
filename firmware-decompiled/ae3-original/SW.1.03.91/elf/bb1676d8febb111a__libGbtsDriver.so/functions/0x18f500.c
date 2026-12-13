// 功能：功能未能确认；可见对 tcgetattr、syscall 的调用。
// rea decompile_all
// name: uart_set_speed
// address: 0x18f500
// body: available
// range: 0x18f500-0x18f7db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int uart_set_speed(int param_1,uint param_2)

{
  FILE *param0;
  FILE *param0_00;
  int iVar1;
  speed_t __speed;
  long lVar2;
  tm *ptVar3;
  long lVar4;
  timeval tStack_268;
  char local_258 [24];
  char acStack_240 [512];
  termios tStack_40;
  
  iVar1 = tcgetattr(param_1,&tStack_40);
  param0_00 = _stderr;
  param0 = _stdout;
  if (iVar1 < 0) {
    lVar2 = syscall(0xb2);
    iVar1 = fprintf(param0_00,"[%s-E] %04d Can\'t get port settings%s","gocserial",(int)lVar2,"\n");
    iVar1 = driver_get_log_level(iVar1);
    if (iVar1 < 1) {
      iVar1 = -1;
    }
    else if (func_printf_file == (code *)0x0) {
      iVar1 = -1;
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
      ptVar3 = localtime(&tStack_268.tv_sec);
      strftime(local_258,0x14,"%Y-%m-%d %T",ptVar3);
      lVar2 = syscall(0xb2);
      lVar4 = syscall(0xb2);
      snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sCan\'t get port settings",local_258,
               tStack_268.tv_usec / 1000,(int)lVar2,(int)lVar4,"goc  :");
      (*func_printf_file)(acStack_240);
      iVar1 = -1;
    }
  }
  else {
    lVar2 = syscall(0xb2);
    iVar1 = fprintf(param0,"[%s-D] %04d uart_set_speed : 0x%x%s","gocserial",(int)lVar2,param_2,"\n"
                   );
    iVar1 = driver_get_log_level(iVar1);
    if ((1 < iVar1) && (func_printf_file != (code *)0x0)) {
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
      ptVar3 = localtime(&tStack_268.tv_sec);
      strftime(local_258,0x14,"%Y-%m-%d %T",ptVar3);
      lVar2 = syscall(0xb2);
      lVar4 = syscall(0xb2);
      snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %suart_set_speed : 0x%x",local_258,
               tStack_268.tv_usec / 1000,(int)lVar2,(int)lVar4,"goc  :",param_2);
      (*func_printf_file)(acStack_240);
    }
    cfmakeraw(&tStack_40);
    __speed = FUN_0018ad64(param_2);
    if (param_2 == 0x151800) {
      __speed = 0x100f;
    }
    cfsetospeed(&tStack_40,__speed);
    iVar1 = tcsetattr(DAT_0047eb88,0,&tStack_40);
  }
  return iVar1;
}

