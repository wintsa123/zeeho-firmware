// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: main
// address: 0x11c02c
// body: available
// range: 0x11c02c-0x11c99b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11c154 to 0x11b610 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11c418 to 0x11b610 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11c998 to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void main(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  char *pcVar1;
  FILE *pFVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  uint __seconds;
  __pid_t param4;
  char *pcVar6;
  timeval tStack_290;
  tm local_280;
  char local_248 [576];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  cVar3 = FUN_0011d214(&__stack_chk_guard,0);
  if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
    pcVar1 = local_248 + 0x40;
    local_248[0] = '\0';
    local_248[1] = '\0';
    local_248[2] = '\0';
    local_248[3] = '\0';
    local_248[4] = '\0';
    local_248[5] = '\0';
    local_248[6] = '\0';
    local_248[7] = '\0';
    local_248[8] = '\0';
    local_248[9] = '\0';
    local_248[10] = '\0';
    local_248[0xb] = '\0';
    local_248[0xc] = '\0';
    local_248[0xd] = '\0';
    local_248[0xe] = '\0';
    local_248[0xf] = '\0';
    local_248[0x10] = '\0';
    local_248[0x11] = '\0';
    local_248[0x12] = '\0';
    local_248[0x13] = '\0';
    local_248[0x14] = '\0';
    local_248[0x15] = '\0';
    local_248[0x16] = '\0';
    local_248[0x17] = '\0';
    local_248[0x18] = '\0';
    local_248[0x19] = '\0';
    local_248[0x1a] = '\0';
    local_248[0x1b] = '\0';
    local_248[0x1c] = '\0';
    local_248[0x1d] = '\0';
    local_248[0x1e] = '\0';
    local_248[0x1f] = '\0';
    local_248[0x20] = '\0';
    local_248[0x21] = '\0';
    local_248[0x22] = '\0';
    local_248[0x23] = '\0';
    local_248[0x24] = '\0';
    local_248[0x25] = '\0';
    local_248[0x26] = '\0';
    local_248[0x27] = '\0';
    local_248[0x28] = '\0';
    local_248[0x29] = '\0';
    local_248[0x2a] = '\0';
    local_248[0x2b] = '\0';
    local_248[0x2c] = '\0';
    local_248[0x2d] = '\0';
    local_248[0x2e] = '\0';
    local_248[0x2f] = '\0';
    local_248[0x30] = '\0';
    local_248[0x31] = '\0';
    local_248[0x32] = '\0';
    local_248[0x33] = '\0';
    local_248[0x34] = '\0';
    local_248[0x35] = '\0';
    local_248[0x36] = '\0';
    local_248[0x37] = '\0';
    local_248[0x38] = '\0';
    local_248[0x39] = '\0';
    local_248[0x3a] = '\0';
    local_248[0x3b] = '\0';
    local_248[0x3c] = '\0';
    local_248[0x3d] = '\0';
    local_248[0x3e] = '\0';
    local_248[0x3f] = '\0';
    memset(pcVar1,0,0x200);
    gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_290.tv_sec,&local_280);
    snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
             local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
             local_280.tm_sec,tStack_290.tv_usec / 1000);
    pFVar2 = _stdout;
    pcVar6 = (char *)FUN_0011cad4();
    iVar5 = fprintf(pFVar2,
                    "[%s]: [I][%s  ] : gocsdk main start,module:%s date:%s %s,gcc_version:%s%s",
                    local_248,"goc App",pcVar6,"Aug  6 2026","16:50:44",
                    "4.9.3 20150413 (prerelease)","\n");
    pcVar6 = (char *)FUN_0011cad4(iVar5);
    snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : gocsdk main start,module:%s date:%s %s,gcc_version:%s",
             local_248,"goc App",pcVar6,"Aug  6 2026","16:50:44","4.9.3 20150413 (prerelease)");
    printf_file_limit_size(pcVar1);
  }
  DAT_00268e88 = get_time_ms();
  FUN_001228a4();
  DAT_0025be78 = FUN_0016ce40();
  iVar5 = FUN_00122cbc();
  if (0 < iVar5) {
    __seconds = FUN_00122cbc();
    sleep(__seconds);
  }
  FUN_00124d34(param_1,param_2,param_3);
  FUN_00179d20();
  drvier_init();
  cVar3 = FUN_0011d214();
  if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
    pcVar1 = local_248 + 0x40;
    local_248[0] = '\0';
    local_248[1] = '\0';
    local_248[2] = '\0';
    local_248[3] = '\0';
    local_248[4] = '\0';
    local_248[5] = '\0';
    local_248[6] = '\0';
    local_248[7] = '\0';
    local_248[8] = '\0';
    local_248[9] = '\0';
    local_248[10] = '\0';
    local_248[0xb] = '\0';
    local_248[0xc] = '\0';
    local_248[0xd] = '\0';
    local_248[0xe] = '\0';
    local_248[0xf] = '\0';
    local_248[0x10] = '\0';
    local_248[0x11] = '\0';
    local_248[0x12] = '\0';
    local_248[0x13] = '\0';
    local_248[0x14] = '\0';
    local_248[0x15] = '\0';
    local_248[0x16] = '\0';
    local_248[0x17] = '\0';
    local_248[0x18] = '\0';
    local_248[0x19] = '\0';
    local_248[0x1a] = '\0';
    local_248[0x1b] = '\0';
    local_248[0x1c] = '\0';
    local_248[0x1d] = '\0';
    local_248[0x1e] = '\0';
    local_248[0x1f] = '\0';
    local_248[0x20] = '\0';
    local_248[0x21] = '\0';
    local_248[0x22] = '\0';
    local_248[0x23] = '\0';
    local_248[0x24] = '\0';
    local_248[0x25] = '\0';
    local_248[0x26] = '\0';
    local_248[0x27] = '\0';
    local_248[0x28] = '\0';
    local_248[0x29] = '\0';
    local_248[0x2a] = '\0';
    local_248[0x2b] = '\0';
    local_248[0x2c] = '\0';
    local_248[0x2d] = '\0';
    local_248[0x2e] = '\0';
    local_248[0x2f] = '\0';
    local_248[0x30] = '\0';
    local_248[0x31] = '\0';
    local_248[0x32] = '\0';
    local_248[0x33] = '\0';
    local_248[0x34] = '\0';
    local_248[0x35] = '\0';
    local_248[0x36] = '\0';
    local_248[0x37] = '\0';
    local_248[0x38] = '\0';
    local_248[0x39] = '\0';
    local_248[0x3a] = '\0';
    local_248[0x3b] = '\0';
    local_248[0x3c] = '\0';
    local_248[0x3d] = '\0';
    local_248[0x3e] = '\0';
    local_248[0x3f] = '\0';
    memset(pcVar1,0,0x200);
    gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_290.tv_sec,&local_280);
    snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
             local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
             local_280.tm_sec,tStack_290.tv_usec / 1000);
    pFVar2 = _stdout;
    bVar4 = FUN_00122824();
    pcVar6 = (char *)profile_driver_version();
    iVar5 = fprintf(pFVar2,"[%s]: [I][%s  ] : deamon:%d,version:%s%s",local_248,"goc App",
                    (uint)bVar4,pcVar6,"\n");
    bVar4 = FUN_00122824(iVar5);
    pcVar6 = (char *)profile_driver_version();
    snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : deamon:%d,version:%s",local_248,"goc App",(uint)bVar4,
             pcVar6);
    printf_file_limit_size(pcVar1);
  }
  cVar3 = FUN_00122824();
  if (cVar3 != '\0') {
    gocsdk_main(param_1,param_2);
    if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(0);
    }
    return;
  }
  usleep(5000);
  DAT_00268e90 = fork();
  if (DAT_00268e90 == 0) {
    gocsdk_main(param_1,param_2);
    FUN_00123118(0);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  iVar5 = FUN_00202880(FUN_0011d254);
  if (((iVar5 != 0) && (cVar3 = FUN_0011d214(), cVar3 != '\0')) &&
     (iVar5 = get_log_level(), 0 < iVar5)) {
    pcVar1 = local_248 + 0x40;
    local_248[0] = '\0';
    local_248[1] = '\0';
    local_248[2] = '\0';
    local_248[3] = '\0';
    local_248[4] = '\0';
    local_248[5] = '\0';
    local_248[6] = '\0';
    local_248[7] = '\0';
    local_248[8] = '\0';
    local_248[9] = '\0';
    local_248[10] = '\0';
    local_248[0xb] = '\0';
    local_248[0xc] = '\0';
    local_248[0xd] = '\0';
    local_248[0xe] = '\0';
    local_248[0xf] = '\0';
    local_248[0x10] = '\0';
    local_248[0x11] = '\0';
    local_248[0x12] = '\0';
    local_248[0x13] = '\0';
    local_248[0x14] = '\0';
    local_248[0x15] = '\0';
    local_248[0x16] = '\0';
    local_248[0x17] = '\0';
    local_248[0x18] = '\0';
    local_248[0x19] = '\0';
    local_248[0x1a] = '\0';
    local_248[0x1b] = '\0';
    local_248[0x1c] = '\0';
    local_248[0x1d] = '\0';
    local_248[0x1e] = '\0';
    local_248[0x1f] = '\0';
    local_248[0x20] = '\0';
    local_248[0x21] = '\0';
    local_248[0x22] = '\0';
    local_248[0x23] = '\0';
    local_248[0x24] = '\0';
    local_248[0x25] = '\0';
    local_248[0x26] = '\0';
    local_248[0x27] = '\0';
    local_248[0x28] = '\0';
    local_248[0x29] = '\0';
    local_248[0x2a] = '\0';
    local_248[0x2b] = '\0';
    local_248[0x2c] = '\0';
    local_248[0x2d] = '\0';
    local_248[0x2e] = '\0';
    local_248[0x2f] = '\0';
    local_248[0x30] = '\0';
    local_248[0x31] = '\0';
    local_248[0x32] = '\0';
    local_248[0x33] = '\0';
    local_248[0x34] = '\0';
    local_248[0x35] = '\0';
    local_248[0x36] = '\0';
    local_248[0x37] = '\0';
    local_248[0x38] = '\0';
    local_248[0x39] = '\0';
    local_248[0x3a] = '\0';
    local_248[0x3b] = '\0';
    local_248[0x3c] = '\0';
    local_248[0x3d] = '\0';
    local_248[0x3e] = '\0';
    local_248[0x3f] = '\0';
    memset(pcVar1,0,0x200);
    gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_290.tv_sec,&local_280);
    snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
             local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
             local_280.tm_sec,tStack_290.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s  ] : cnnot used atexit\n%s",local_248,"goc App","");
    snprintf(pcVar1,0x200,"[%s]: [E][%s  ] : cnnot used atexit\n",local_248,"goc App");
    printf_file_limit_size(pcVar1);
  }
  pcVar1 = local_248 + 0x40;
LAB_0011c1b4:
  do {
    cVar3 = FUN_0011d214();
    if ((cVar3 == '\0') || (iVar5 = get_log_level(), iVar5 < 2)) {
      param4 = wait((void *)0x0);
      cVar3 = FUN_0011d214();
      if (cVar3 != '\0') goto LAB_0011c2cc;
LAB_0011c1a4:
      if (param4 != DAT_00268e90) goto LAB_0011c1b4;
    }
    else {
      local_248[0] = '\0';
      local_248[1] = '\0';
      local_248[2] = '\0';
      local_248[3] = '\0';
      local_248[4] = '\0';
      local_248[5] = '\0';
      local_248[6] = '\0';
      local_248[7] = '\0';
      local_248[8] = '\0';
      local_248[9] = '\0';
      local_248[10] = '\0';
      local_248[0xb] = '\0';
      local_248[0xc] = '\0';
      local_248[0xd] = '\0';
      local_248[0xe] = '\0';
      local_248[0xf] = '\0';
      local_248[0x10] = '\0';
      local_248[0x11] = '\0';
      local_248[0x12] = '\0';
      local_248[0x13] = '\0';
      local_248[0x14] = '\0';
      local_248[0x15] = '\0';
      local_248[0x16] = '\0';
      local_248[0x17] = '\0';
      local_248[0x18] = '\0';
      local_248[0x19] = '\0';
      local_248[0x1a] = '\0';
      local_248[0x1b] = '\0';
      local_248[0x1c] = '\0';
      local_248[0x1d] = '\0';
      local_248[0x1e] = '\0';
      local_248[0x1f] = '\0';
      local_248[0x20] = '\0';
      local_248[0x21] = '\0';
      local_248[0x22] = '\0';
      local_248[0x23] = '\0';
      local_248[0x24] = '\0';
      local_248[0x25] = '\0';
      local_248[0x26] = '\0';
      local_248[0x27] = '\0';
      local_248[0x28] = '\0';
      local_248[0x29] = '\0';
      local_248[0x2a] = '\0';
      local_248[0x2b] = '\0';
      local_248[0x2c] = '\0';
      local_248[0x2d] = '\0';
      local_248[0x2e] = '\0';
      local_248[0x2f] = '\0';
      local_248[0x30] = '\0';
      local_248[0x31] = '\0';
      local_248[0x32] = '\0';
      local_248[0x33] = '\0';
      local_248[0x34] = '\0';
      local_248[0x35] = '\0';
      local_248[0x36] = '\0';
      local_248[0x37] = '\0';
      local_248[0x38] = '\0';
      local_248[0x39] = '\0';
      local_248[0x3a] = '\0';
      local_248[0x3b] = '\0';
      local_248[0x3c] = '\0';
      local_248[0x3d] = '\0';
      local_248[0x3e] = '\0';
      local_248[0x3f] = '\0';
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_290.tv_sec,&local_280);
      snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
               local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
               local_280.tm_sec,tStack_290.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : wait start\n%s",local_248,"goc App","");
      snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : wait start\n",local_248,"goc App");
      printf_file_limit_size(pcVar1);
      param4 = wait((void *)0x0);
      cVar3 = FUN_0011d214();
      if (cVar3 == '\0') goto LAB_0011c1a4;
LAB_0011c2cc:
      iVar5 = get_log_level();
      if (iVar5 < 2) goto LAB_0011c1a4;
      local_248[0] = '\0';
      local_248[1] = '\0';
      local_248[2] = '\0';
      local_248[3] = '\0';
      local_248[4] = '\0';
      local_248[5] = '\0';
      local_248[6] = '\0';
      local_248[7] = '\0';
      local_248[8] = '\0';
      local_248[9] = '\0';
      local_248[10] = '\0';
      local_248[0xb] = '\0';
      local_248[0xc] = '\0';
      local_248[0xd] = '\0';
      local_248[0xe] = '\0';
      local_248[0xf] = '\0';
      local_248[0x10] = '\0';
      local_248[0x11] = '\0';
      local_248[0x12] = '\0';
      local_248[0x13] = '\0';
      local_248[0x14] = '\0';
      local_248[0x15] = '\0';
      local_248[0x16] = '\0';
      local_248[0x17] = '\0';
      local_248[0x18] = '\0';
      local_248[0x19] = '\0';
      local_248[0x1a] = '\0';
      local_248[0x1b] = '\0';
      local_248[0x1c] = '\0';
      local_248[0x1d] = '\0';
      local_248[0x1e] = '\0';
      local_248[0x1f] = '\0';
      local_248[0x20] = '\0';
      local_248[0x21] = '\0';
      local_248[0x22] = '\0';
      local_248[0x23] = '\0';
      local_248[0x24] = '\0';
      local_248[0x25] = '\0';
      local_248[0x26] = '\0';
      local_248[0x27] = '\0';
      local_248[0x28] = '\0';
      local_248[0x29] = '\0';
      local_248[0x2a] = '\0';
      local_248[0x2b] = '\0';
      local_248[0x2c] = '\0';
      local_248[0x2d] = '\0';
      local_248[0x2e] = '\0';
      local_248[0x2f] = '\0';
      local_248[0x30] = '\0';
      local_248[0x31] = '\0';
      local_248[0x32] = '\0';
      local_248[0x33] = '\0';
      local_248[0x34] = '\0';
      local_248[0x35] = '\0';
      local_248[0x36] = '\0';
      local_248[0x37] = '\0';
      local_248[0x38] = '\0';
      local_248[0x39] = '\0';
      local_248[0x3a] = '\0';
      local_248[0x3b] = '\0';
      local_248[0x3c] = '\0';
      local_248[0x3d] = '\0';
      local_248[0x3e] = '\0';
      local_248[0x3f] = '\0';
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_290.tv_sec,&local_280);
      snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
               local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
               local_280.tm_sec,tStack_290.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : wait end (%d)\n%s",local_248,"goc App",param4,"");
      snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : wait end (%d)\n",local_248,"goc App",param4);
      printf_file_limit_size(pcVar1);
      if (param4 != DAT_00268e90) goto LAB_0011c1b4;
    }
    cVar3 = FUN_0011d214();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_248[0] = '\0';
      local_248[1] = '\0';
      local_248[2] = '\0';
      local_248[3] = '\0';
      local_248[4] = '\0';
      local_248[5] = '\0';
      local_248[6] = '\0';
      local_248[7] = '\0';
      local_248[8] = '\0';
      local_248[9] = '\0';
      local_248[10] = '\0';
      local_248[0xb] = '\0';
      local_248[0xc] = '\0';
      local_248[0xd] = '\0';
      local_248[0xe] = '\0';
      local_248[0xf] = '\0';
      local_248[0x10] = '\0';
      local_248[0x11] = '\0';
      local_248[0x12] = '\0';
      local_248[0x13] = '\0';
      local_248[0x14] = '\0';
      local_248[0x15] = '\0';
      local_248[0x16] = '\0';
      local_248[0x17] = '\0';
      local_248[0x18] = '\0';
      local_248[0x19] = '\0';
      local_248[0x1a] = '\0';
      local_248[0x1b] = '\0';
      local_248[0x1c] = '\0';
      local_248[0x1d] = '\0';
      local_248[0x1e] = '\0';
      local_248[0x1f] = '\0';
      local_248[0x20] = '\0';
      local_248[0x21] = '\0';
      local_248[0x22] = '\0';
      local_248[0x23] = '\0';
      local_248[0x24] = '\0';
      local_248[0x25] = '\0';
      local_248[0x26] = '\0';
      local_248[0x27] = '\0';
      local_248[0x28] = '\0';
      local_248[0x29] = '\0';
      local_248[0x2a] = '\0';
      local_248[0x2b] = '\0';
      local_248[0x2c] = '\0';
      local_248[0x2d] = '\0';
      local_248[0x2e] = '\0';
      local_248[0x2f] = '\0';
      local_248[0x30] = '\0';
      local_248[0x31] = '\0';
      local_248[0x32] = '\0';
      local_248[0x33] = '\0';
      local_248[0x34] = '\0';
      local_248[0x35] = '\0';
      local_248[0x36] = '\0';
      local_248[0x37] = '\0';
      local_248[0x38] = '\0';
      local_248[0x39] = '\0';
      local_248[0x3a] = '\0';
      local_248[0x3b] = '\0';
      local_248[0x3c] = '\0';
      local_248[0x3d] = '\0';
      local_248[0x3e] = '\0';
      local_248[0x3f] = '\0';
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_290.tv_sec,&local_280);
      snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
               local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
               local_280.tm_sec,tStack_290.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : goc_main exit,restarting\n%s",local_248,"goc App","");
      snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : goc_main exit,restarting\n",local_248,"goc App");
      printf_file_limit_size(pcVar1);
    }
    FUN_00123118(0);
    DAT_00268e90 = fork();
    if (DAT_00268e90 == 0) {
      cVar3 = FUN_0011d214();
      if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
        pcVar1 = local_248 + 0x40;
        local_248[0] = '\0';
        local_248[1] = '\0';
        local_248[2] = '\0';
        local_248[3] = '\0';
        local_248[4] = '\0';
        local_248[5] = '\0';
        local_248[6] = '\0';
        local_248[7] = '\0';
        local_248[8] = '\0';
        local_248[9] = '\0';
        local_248[10] = '\0';
        local_248[0xb] = '\0';
        local_248[0xc] = '\0';
        local_248[0xd] = '\0';
        local_248[0xe] = '\0';
        local_248[0xf] = '\0';
        local_248[0x10] = '\0';
        local_248[0x11] = '\0';
        local_248[0x12] = '\0';
        local_248[0x13] = '\0';
        local_248[0x14] = '\0';
        local_248[0x15] = '\0';
        local_248[0x16] = '\0';
        local_248[0x17] = '\0';
        local_248[0x18] = '\0';
        local_248[0x19] = '\0';
        local_248[0x1a] = '\0';
        local_248[0x1b] = '\0';
        local_248[0x1c] = '\0';
        local_248[0x1d] = '\0';
        local_248[0x1e] = '\0';
        local_248[0x1f] = '\0';
        local_248[0x20] = '\0';
        local_248[0x21] = '\0';
        local_248[0x22] = '\0';
        local_248[0x23] = '\0';
        local_248[0x24] = '\0';
        local_248[0x25] = '\0';
        local_248[0x26] = '\0';
        local_248[0x27] = '\0';
        local_248[0x28] = '\0';
        local_248[0x29] = '\0';
        local_248[0x2a] = '\0';
        local_248[0x2b] = '\0';
        local_248[0x2c] = '\0';
        local_248[0x2d] = '\0';
        local_248[0x2e] = '\0';
        local_248[0x2f] = '\0';
        local_248[0x30] = '\0';
        local_248[0x31] = '\0';
        local_248[0x32] = '\0';
        local_248[0x33] = '\0';
        local_248[0x34] = '\0';
        local_248[0x35] = '\0';
        local_248[0x36] = '\0';
        local_248[0x37] = '\0';
        local_248[0x38] = '\0';
        local_248[0x39] = '\0';
        local_248[0x3a] = '\0';
        local_248[0x3b] = '\0';
        local_248[0x3c] = '\0';
        local_248[0x3d] = '\0';
        local_248[0x3e] = '\0';
        local_248[0x3f] = '\0';
        memset(pcVar1,0,0x200);
        gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_290.tv_sec,&local_280);
        snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
                 local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
                 local_280.tm_sec,tStack_290.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s  ] : new fork id :%d\n%s",local_248,"goc App",DAT_00268e90,"")
        ;
        snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : new fork id :%d\n",local_248,"goc App",DAT_00268e90
                );
        printf_file_limit_size(pcVar1);
      }
      gocsdk_main(param_1,param_2);
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
  } while( true );
}

