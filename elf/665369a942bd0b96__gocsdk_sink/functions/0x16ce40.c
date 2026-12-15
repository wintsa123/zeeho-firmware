// 功能：功能未能确认；可见对 access、gettimeofday 的调用。
// rea decompile_all
// name: FUN_0016ce40
// address: 0x16ce40
// body: available
// range: 0x16ce40-0x16dc47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16dc44 to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0016ce40(char *param_1)

{
  FILE *pFVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;
  timeval tStack_3d0;
  tm local_3c0;
  termios tStack_388;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  char local_308;
  undefined1 auStack_307 [255];
  char acStack_208 [512];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  local_308 = '\0';
  memset(auStack_307,0,0xff);
  while (iVar3 = access("/dev/ptmx",0), iVar3 != 0) {
    cVar2 = FUN_0011d214();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
      local_348 = 0;
      uStack_340 = 0;
      local_338 = 0;
      uStack_330 = 0;
      local_328 = 0;
      uStack_320 = 0;
      local_318 = 0;
      uStack_310 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_3d0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_3d0.tv_sec,&local_3c0);
      snprintf((char *)&local_348,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_3c0.tm_year + 0x76c,local_3c0.tm_mon + 1,local_3c0.tm_mday,local_3c0.tm_hour,
               local_3c0.tm_min,local_3c0.tm_sec,tStack_3d0.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : not found ptmx%s",(char *)&local_348,"goc App","\n");
      snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : not found ptmx",(char *)&local_348,"goc App");
      printf_file_limit_size(acStack_208);
    }
    usleep(500000);
  }
  iVar3 = access("/dev/pts",0);
  if (iVar3 == 0) {
    iVar3 = open("/dev/ptmx",2);
  }
  else {
    cVar2 = FUN_0011d214();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
      local_348 = 0;
      uStack_340 = 0;
      local_338 = 0;
      uStack_330 = 0;
      local_328 = 0;
      uStack_320 = 0;
      local_318 = 0;
      uStack_310 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_3d0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_3d0.tv_sec,&local_3c0);
      snprintf((char *)&local_348,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_3c0.tm_year + 0x76c,local_3c0.tm_mon + 1,local_3c0.tm_mday,local_3c0.tm_hour,
               local_3c0.tm_min,local_3c0.tm_sec,tStack_3d0.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : not access pts%s",(char *)&local_348,"goc App","\n");
      snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : not access pts",(char *)&local_348,"goc App");
      printf_file_limit_size(acStack_208);
    }
    cVar2 = FUN_0011d214();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
      local_348 = 0;
      uStack_340 = 0;
      local_338 = 0;
      uStack_330 = 0;
      local_328 = 0;
      uStack_320 = 0;
      local_318 = 0;
      uStack_310 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_3d0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_3d0.tv_sec,&local_3c0);
      snprintf((char *)&local_348,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_3c0.tm_year + 0x76c,local_3c0.tm_mon + 1,local_3c0.tm_mday,local_3c0.tm_hour,
               local_3c0.tm_min,local_3c0.tm_sec,tStack_3d0.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : mkdir pts%s",(char *)&local_348,"goc App","\n");
      snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : mkdir pts",(char *)&local_348,"goc App");
      printf_file_limit_size(acStack_208);
    }
    mkdir("/dev/pts",0x1ff);
    iVar3 = system("mount -t devpts devpts /dev/pts");
    cVar2 = FUN_0011d214(iVar3);
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
      local_348 = 0;
      uStack_340 = 0;
      local_338 = 0;
      uStack_330 = 0;
      local_328 = 0;
      uStack_320 = 0;
      local_318 = 0;
      uStack_310 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_3d0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_3d0.tv_sec,&local_3c0);
      snprintf((char *)&local_348,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_3c0.tm_year + 0x76c,local_3c0.tm_mon + 1,local_3c0.tm_mday,local_3c0.tm_hour,
               local_3c0.tm_min,local_3c0.tm_sec,tStack_3d0.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : mount pts%s",(char *)&local_348,"goc App","\n");
      snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : mount pts",(char *)&local_348,"goc App");
      printf_file_limit_size(acStack_208);
    }
    usleep(100000);
    iVar3 = open("/dev/ptmx",2);
  }
  if (iVar3 < 0) {
    cVar2 = FUN_0011d214();
    if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 1)) {
      iVar3 = -1;
    }
    else {
      local_348 = 0;
      uStack_340 = 0;
      local_338 = 0;
      uStack_330 = 0;
      local_328 = 0;
      uStack_320 = 0;
      local_318 = 0;
      uStack_310 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_3d0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_3d0.tv_sec,&local_3c0);
      snprintf((char *)&local_348,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_3c0.tm_year + 0x76c,local_3c0.tm_mon + 1,local_3c0.tm_mday,local_3c0.tm_hour,
               local_3c0.tm_min,local_3c0.tm_sec,tStack_3d0.tv_usec / 1000);
      pFVar1 = _stderr;
      piVar6 = __errno_location();
      pcVar7 = strerror(*piVar6);
      iVar3 = -1;
      fprintf(pFVar1,"[%s]: [E][%s  ] : open /dev/ptmx error :%s\n%s",(char *)&local_348,"goc App",
              pcVar7,"");
      pcVar7 = strerror(*piVar6);
      snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : open /dev/ptmx error :%s\n",(char *)&local_348,
               "goc App",pcVar7);
      printf_file_limit_size(acStack_208);
    }
  }
  else {
    grantpt(iVar3);
    unlockpt(iVar3);
    ptsname_r(iVar3,&local_308,0x100);
    unlink(param_1);
    iVar4 = chmod(&local_308,0x1b6);
    if (((iVar4 != 0) && (cVar2 = FUN_0011d214(), cVar2 != '\0')) &&
       (iVar4 = get_log_level(), 0 < iVar4)) {
      local_348 = 0;
      uStack_340 = 0;
      local_338 = 0;
      uStack_330 = 0;
      local_328 = 0;
      uStack_320 = 0;
      local_318 = 0;
      uStack_310 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_3d0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_3d0.tv_sec,&local_3c0);
      snprintf((char *)&local_348,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_3c0.tm_year + 0x76c,local_3c0.tm_mon + 1,local_3c0.tm_mday,local_3c0.tm_hour,
               local_3c0.tm_min,local_3c0.tm_sec,tStack_3d0.tv_usec / 1000);
      pFVar1 = _stderr;
      piVar6 = __errno_location();
      pcVar7 = strerror(*piVar6);
      fprintf(pFVar1,"[%s]: [E][%s  ] : chmod 0666 slave error:%s\n%s",(char *)&local_348,"goc App",
              pcVar7,"");
      pcVar7 = strerror(*piVar6);
      snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : chmod 0666 slave error:%s\n",(char *)&local_348,
               "goc App",pcVar7);
      printf_file_limit_size(acStack_208);
    }
    iVar4 = symlink(&local_308,param_1);
    if (iVar4 == 0) {
      iVar4 = tcgetattr(iVar3,&tStack_388);
      if (iVar4 != 0) {
        perror("tcgetattr");
      }
      cfmakeraw(&tStack_388);
      tcsetattr(iVar3,0,&tStack_388);
      uVar5 = fcntl(iVar3,3);
      if (((uVar5 == 0xffffffff) && (cVar2 = FUN_0011d214(), cVar2 != '\0')) &&
         (iVar4 = get_log_level(), 0 < iVar4)) {
        local_348 = 0;
        uStack_340 = 0;
        local_338 = 0;
        uStack_330 = 0;
        local_328 = 0;
        uStack_320 = 0;
        local_318 = 0;
        uStack_310 = 0;
        memset(acStack_208,0,0x200);
        gettimeofday(&tStack_3d0,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_3d0.tv_sec,&local_3c0);
        snprintf((char *)&local_348,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_3c0.tm_year + 0x76c,local_3c0.tm_mon + 1,local_3c0.tm_mday,local_3c0.tm_hour,
                 local_3c0.tm_min,local_3c0.tm_sec,tStack_3d0.tv_usec / 1000);
        pFVar1 = _stderr;
        piVar6 = __errno_location();
        pcVar7 = strerror(*piVar6);
        fprintf(pFVar1,"[%s]: [E][%s  ] : %s unable to get flags for semaphore fd: %s%s",
                (char *)&local_348,"goc App","open_ptms",pcVar7,"\n");
        pcVar7 = strerror(*piVar6);
        snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : %s unable to get flags for semaphore fd: %s",
                 (char *)&local_348,"goc App","open_ptms",pcVar7);
        printf_file_limit_size(acStack_208);
      }
      iVar4 = fcntl(iVar3,4,(ulong)(uVar5 | 0x800));
      if (((iVar4 == -1) && (cVar2 = FUN_0011d214(), cVar2 != '\0')) &&
         (iVar4 = get_log_level(), 0 < iVar4)) {
        local_348 = 0;
        uStack_340 = 0;
        local_338 = 0;
        uStack_330 = 0;
        local_328 = 0;
        uStack_320 = 0;
        local_318 = 0;
        uStack_310 = 0;
        memset(acStack_208,0,0x200);
        gettimeofday(&tStack_3d0,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_3d0.tv_sec,&local_3c0);
        snprintf((char *)&local_348,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_3c0.tm_year + 0x76c,local_3c0.tm_mon + 1,local_3c0.tm_mday,local_3c0.tm_hour,
                 local_3c0.tm_min,local_3c0.tm_sec,tStack_3d0.tv_usec / 1000);
        pFVar1 = _stderr;
        piVar6 = __errno_location();
        pcVar7 = strerror(*piVar6);
        fprintf(pFVar1,"[%s]: [E][%s  ] : %s unable to set O_NONBLOCK for semaphore fd: %s%s",
                (char *)&local_348,"goc App","open_ptms",pcVar7,"\n");
        pcVar7 = strerror(*piVar6);
        snprintf(acStack_208,0x200,
                 "[%s]: [E][%s  ] : %s unable to set O_NONBLOCK for semaphore fd: %s",
                 (char *)&local_348,"goc App","open_ptms",pcVar7);
        printf_file_limit_size(acStack_208);
      }
      cVar2 = FUN_0011d214();
      if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
        local_348 = 0;
        uStack_340 = 0;
        local_338 = 0;
        uStack_330 = 0;
        local_328 = 0;
        uStack_320 = 0;
        local_318 = 0;
        uStack_310 = 0;
        memset(acStack_208,0,0x200);
        gettimeofday(&tStack_3d0,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_3d0.tv_sec,&local_3c0);
        snprintf((char *)&local_348,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_3c0.tm_year + 0x76c,local_3c0.tm_mon + 1,local_3c0.tm_mday,local_3c0.tm_hour,
                 local_3c0.tm_min,local_3c0.tm_sec,tStack_3d0.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s  ] : link %s to %s succeed\n%s",(char *)&local_348,"goc App",
                &local_308,param_1,"");
        snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : link %s to %s succeed\n",(char *)&local_348,
                 "goc App",&local_308,param_1);
        printf_file_limit_size(acStack_208);
      }
    }
    else {
      cVar2 = FUN_0011d214();
      if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 1)) {
        iVar3 = -3;
      }
      else {
        local_348 = 0;
        uStack_340 = 0;
        local_338 = 0;
        uStack_330 = 0;
        local_328 = 0;
        uStack_320 = 0;
        local_318 = 0;
        uStack_310 = 0;
        memset(acStack_208,0,0x200);
        gettimeofday(&tStack_3d0,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_3d0.tv_sec,&local_3c0);
        snprintf((char *)&local_348,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_3c0.tm_year + 0x76c,local_3c0.tm_mon + 1,local_3c0.tm_mday,local_3c0.tm_hour,
                 local_3c0.tm_min,local_3c0.tm_sec,tStack_3d0.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s  ] : link %s to %s error%s",(char *)&local_348,"goc App",
                &local_308,param_1,"\n");
        iVar3 = -3;
        snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : link %s to %s error",(char *)&local_348,
                 "goc App",&local_308,param_1);
        printf_file_limit_size(acStack_208);
      }
    }
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}

