// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_001253b0
// address: 0x1253b0
// body: available
// range: 0x1253b0-0x126e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12689c to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x126d28 to 0x11b610 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001253b0(void)

{
  FILE *param0;
  char cVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  char *pcVar5;
  timeval tStack_348;
  sigaltstack local_338;
  tm local_320;
  _union_1457 local_2e8;
  sigset_t sStack_2e0;
  undefined8 local_260;
  undefined8 local_258;
  undefined1 local_250;
  undefined1 local_24f;
  undefined1 local_24e;
  undefined1 local_24d;
  undefined1 local_24c;
  undefined1 local_24b;
  undefined1 local_24a;
  undefined1 local_249;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  char acStack_208 [512];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  cVar1 = FUN_0011d214(&__stack_chk_guard,0);
  if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
    local_248 = 0;
    uStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    memset(acStack_208,0,0x200);
    gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_338,&local_320);
    snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_320.tm_year + 0x76c
             ,local_320.tm_mon + 1,local_320.tm_mday,local_320.tm_hour,local_320.tm_min,
             local_320.tm_sec,(long)local_338._8_8_ / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : gocmain_init arch BuildTime=%s %s%s",(char *)&local_248,
            "goc App","Aug  6 2026","16:50:46","\n");
    snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : gocmain_init arch BuildTime=%s %s",
             (char *)&local_248,"goc App","Aug  6 2026","16:50:46");
    printf_file_limit_size(acStack_208);
  }
  signal(10,(__sighandler_t)&LAB_00121648);
  signal(0xb,(__sighandler_t)&LAB_0011f02c);
  signal(9,(__sighandler_t)&LAB_0011eee8);
  signal(0x13,(__sighandler_t)&LAB_0011eda4);
  local_338._8_8_ = 0;
  local_338.ss_sp = &DAT_00268f68;
  local_338.ss_size = 0x2000;
  iVar2 = sigaltstack(&local_338,(sigaltstack *)0x0);
  if (((iVar2 != 0) && (cVar1 = FUN_0011d214(), cVar1 != '\0')) &&
     (iVar2 = get_log_level(), 0 < iVar2)) {
    local_248 = 0;
    uStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    memset(acStack_208,0,0x200);
    gettimeofday(&tStack_348,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_348.tv_sec,&local_320);
    snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_320.tm_year + 0x76c
             ,local_320.tm_mon + 1,local_320.tm_mday,local_320.tm_hour,local_320.tm_min,
             local_320.tm_sec,tStack_348.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s  ] : sigaltstack\n%s",(char *)&local_248,"goc App","");
    snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : sigaltstack\n",(char *)&local_248,"goc App");
    printf_file_limit_size(acStack_208);
  }
  local_258 = 0;
  sStack_2e0.__val[1] = 0;
  sStack_2e0.__val[2] = 0;
  sStack_2e0.__val[0] = 0;
  local_2e8.sa_handler = (__sighandler_t)&LAB_0011f174;
  sStack_2e0.__val[3] = 0;
  sStack_2e0.__val[4] = 0;
  sStack_2e0.__val[5] = 0;
  sStack_2e0.__val[6] = 0;
  sStack_2e0.__val[7] = 0;
  sStack_2e0.__val[8] = 0;
  sStack_2e0.__val[9] = 0;
  sStack_2e0.__val[10] = 0;
  sStack_2e0.__val[0xb] = 0;
  sStack_2e0.__val[0xc] = 0;
  sStack_2e0.__val[0xd] = 0;
  sStack_2e0.__val[0xe] = 0;
  sStack_2e0.__val[0xf] = 0;
  local_260 = 0;
  sigemptyset(&sStack_2e0);
  local_260 = CONCAT44(local_260._4_4_,0x8000004);
  iVar2 = sigaction(0xb,(sigaction *)&local_2e8,(sigaction *)0x0);
  if (((iVar2 == 0) || (cVar1 = FUN_0011d214(), cVar1 == '\0')) ||
     (iVar2 = get_log_level(), iVar2 < 1)) {
    iVar2 = sigaction(8,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 != 0) goto LAB_00125d24;
LAB_001254f8:
    iVar2 = sigaction(2,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 == 0) goto LAB_0012550c;
LAB_00125e58:
    cVar1 = FUN_0011d214();
    if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 1)) goto LAB_0012550c;
    local_248 = 0;
    uStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    memset(acStack_208,0,0x200);
    gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_338,&local_320);
    snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_320.tm_year + 0x76c
             ,local_320.tm_mon + 1,local_320.tm_mday,local_320.tm_hour,local_320.tm_min,
             local_320.tm_sec,(long)local_338._8_8_ / 1000);
    fprintf(_stderr,"[%s]: [E][%s  ] : sigaction %d\n%s",(char *)&local_248,"goc App",0x33e,"");
    snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : sigaction %d\n",(char *)&local_248,"goc App",0x33e
            );
    printf_file_limit_size(acStack_208);
    iVar2 = sigaction(4,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 != 0) goto LAB_00125f8c;
LAB_00125520:
    iVar2 = sigaction(0xf,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 == 0) goto LAB_00125534;
LAB_001260c0:
    cVar1 = FUN_0011d214();
    if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 1)) goto LAB_00125534;
    local_248 = 0;
    uStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    memset(acStack_208,0,0x200);
    gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_338,&local_320);
    snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_320.tm_year + 0x76c
             ,local_320.tm_mon + 1,local_320.tm_mday,local_320.tm_hour,local_320.tm_min,
             local_320.tm_sec,(long)local_338._8_8_ / 1000);
    fprintf(_stderr,"[%s]: [E][%s  ] : sigaction %d\n%s",(char *)&local_248,"goc App",0x340,"");
    snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : sigaction %d\n",(char *)&local_248,"goc App",0x340
            );
    printf_file_limit_size(acStack_208);
    iVar2 = sigaction(6,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 != 0) goto LAB_001261f4;
LAB_00125548:
    iVar2 = sigaction(7,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 == 0) goto LAB_0012555c;
LAB_00126328:
    cVar1 = FUN_0011d214();
    if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 1)) goto LAB_0012555c;
    local_248 = 0;
    uStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    memset(acStack_208,0,0x200);
    gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_338,&local_320);
    snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_320.tm_year + 0x76c
             ,local_320.tm_mon + 1,local_320.tm_mday,local_320.tm_hour,local_320.tm_min,
             local_320.tm_sec,(long)local_338._8_8_ / 1000);
    fprintf(_stderr,"[%s]: [E][%s  ] : sigaction %d\n%s",(char *)&local_248,"goc App",0x342,"");
    snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : sigaction %d\n",(char *)&local_248,"goc App",0x342
            );
    printf_file_limit_size(acStack_208);
    iVar2 = sigaction(1,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 != 0) goto LAB_0012645c;
LAB_00125570:
    iVar2 = sigaction(0x10,(sigaction *)&local_2e8,(sigaction *)0x0);
  }
  else {
    local_248 = 0;
    uStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    memset(acStack_208,0,0x200);
    gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_338,&local_320);
    snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_320.tm_year + 0x76c
             ,local_320.tm_mon + 1,local_320.tm_mday,local_320.tm_hour,local_320.tm_min,
             local_320.tm_sec,(long)local_338._8_8_ / 1000);
    fprintf(_stderr,"[%s]: [E][%s  ] : sigaction %d\n%s",(char *)&local_248,"goc App",0x33c,"");
    snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : sigaction %d\n",(char *)&local_248,"goc App",0x33c
            );
    printf_file_limit_size(acStack_208);
    iVar2 = sigaction(8,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 == 0) goto LAB_001254f8;
LAB_00125d24:
    cVar1 = FUN_0011d214();
    if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 1)) goto LAB_001254f8;
    local_248 = 0;
    uStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    memset(acStack_208,0,0x200);
    gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_338,&local_320);
    snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_320.tm_year + 0x76c
             ,local_320.tm_mon + 1,local_320.tm_mday,local_320.tm_hour,local_320.tm_min,
             local_320.tm_sec,(long)local_338._8_8_ / 1000);
    fprintf(_stderr,"[%s]: [E][%s  ] : sigaction %d\n%s",(char *)&local_248,"goc App",0x33d,"");
    snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : sigaction %d\n",(char *)&local_248,"goc App",0x33d
            );
    printf_file_limit_size(acStack_208);
    iVar2 = sigaction(2,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 != 0) goto LAB_00125e58;
LAB_0012550c:
    iVar2 = sigaction(4,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 == 0) goto LAB_00125520;
LAB_00125f8c:
    cVar1 = FUN_0011d214();
    if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 1)) goto LAB_00125520;
    local_248 = 0;
    uStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    memset(acStack_208,0,0x200);
    gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_338,&local_320);
    snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_320.tm_year + 0x76c
             ,local_320.tm_mon + 1,local_320.tm_mday,local_320.tm_hour,local_320.tm_min,
             local_320.tm_sec,(long)local_338._8_8_ / 1000);
    fprintf(_stderr,"[%s]: [E][%s  ] : sigaction %d\n%s",(char *)&local_248,"goc App",0x33f,"");
    snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : sigaction %d\n",(char *)&local_248,"goc App",0x33f
            );
    printf_file_limit_size(acStack_208);
    iVar2 = sigaction(0xf,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 != 0) goto LAB_001260c0;
LAB_00125534:
    iVar2 = sigaction(6,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 == 0) goto LAB_00125548;
LAB_001261f4:
    cVar1 = FUN_0011d214();
    if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 1)) goto LAB_00125548;
    local_248 = 0;
    uStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    memset(acStack_208,0,0x200);
    gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_338,&local_320);
    snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_320.tm_year + 0x76c
             ,local_320.tm_mon + 1,local_320.tm_mday,local_320.tm_hour,local_320.tm_min,
             local_320.tm_sec,(long)local_338._8_8_ / 1000);
    fprintf(_stderr,"[%s]: [E][%s  ] : sigaction %d\n%s",(char *)&local_248,"goc App",0x341,"");
    snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : sigaction %d\n",(char *)&local_248,"goc App",0x341
            );
    printf_file_limit_size(acStack_208);
    iVar2 = sigaction(7,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 != 0) goto LAB_00126328;
LAB_0012555c:
    iVar2 = sigaction(1,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 == 0) goto LAB_00125570;
LAB_0012645c:
    cVar1 = FUN_0011d214();
    if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 1)) goto LAB_00125570;
    local_248 = 0;
    uStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    memset(acStack_208,0,0x200);
    gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_338,&local_320);
    snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_320.tm_year + 0x76c
             ,local_320.tm_mon + 1,local_320.tm_mday,local_320.tm_hour,local_320.tm_min,
             local_320.tm_sec,(long)local_338._8_8_ / 1000);
    fprintf(_stderr,"[%s]: [E][%s  ] : sigaction %d\n%s",(char *)&local_248,"goc App",0x343,"");
    snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : sigaction %d\n",(char *)&local_248,"goc App",0x343
            );
    printf_file_limit_size(acStack_208);
    iVar2 = sigaction(0x10,(sigaction *)&local_2e8,(sigaction *)0x0);
  }
  if (((iVar2 != 0) && (cVar1 = FUN_0011d214(), cVar1 != '\0')) &&
     (iVar2 = get_log_level(), 0 < iVar2)) {
    local_248 = 0;
    uStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    memset(acStack_208,0,0x200);
    gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_338,&local_320);
    snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_320.tm_year + 0x76c
             ,local_320.tm_mon + 1,local_320.tm_mday,local_320.tm_hour,local_320.tm_min,
             local_320.tm_sec,(long)local_338._8_8_ / 1000);
    fprintf(_stderr,"[%s]: [E][%s  ] : sigaction %d\n%s",(char *)&local_248,"goc App",0x344,"");
    snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : sigaction %d\n",(char *)&local_248,"goc App",0x344
            );
    printf_file_limit_size(acStack_208);
  }
  signal(0x11,(__sighandler_t)0x1);
  if (goodocom_shm != (char *)0x0) {
    if (9 < *(int *)(goodocom_shm + 0x104)) {
      cVar1 = FUN_0011d214();
      if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
        local_248 = 0;
        uStack_240 = 0;
        local_238 = 0;
        uStack_230 = 0;
        local_228 = 0;
        uStack_220 = 0;
        local_218 = 0;
        uStack_210 = 0;
        memset(acStack_208,0,0x200);
        gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_338,&local_320);
        snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_320.tm_year + 0x76c,local_320.tm_mon + 1,local_320.tm_mday,local_320.tm_hour,
                 local_320.tm_min,local_320.tm_sec,(long)local_338._8_8_ / 1000);
        param0 = _stderr;
        pcVar5 = (char *)FUN_0011bac0();
        iVar2 = fprintf(param0,
                        "[%s]: [E][%s  ] : :::stop here,maybe %s module not plugin,please check::%s"
                        ,(char *)&local_248,"goc App",pcVar5,"\n");
        pcVar5 = (char *)FUN_0011bac0(iVar2);
        snprintf(acStack_208,0x200,
                 "[%s]: [E][%s  ] : :::stop here,maybe %s module not plugin,please check::",
                 (char *)&local_248,"goc App",pcVar5);
        printf_file_limit_size(acStack_208);
      }
      do {
        sleep(10);
      } while( true );
    }
    *(int *)(goodocom_shm + 0x104) = *(int *)(goodocom_shm + 0x104) + 1;
  }
  pcVar5 = "/application/bin/btDefSetting.json";
  hci_vendor_response_register(goc_hci_vendor_response_callback);
  set_default_setting(&config_logcal_setting);
  pbap_set_pac_max_obex_packet_size(0xff);
  iVar2 = access("/application/bin/btDefSetting.json",0);
  if (iVar2 == 0) {
LAB_00125634:
    default_setting_parse(pcVar5);
  }
  else {
    pcVar5 = "/media/flash/nvm/btDefSetting.json";
    iVar2 = access("/media/flash/nvm/btDefSetting.json",0);
    if (iVar2 == 0) goto LAB_00125634;
    pcVar5 = "/userdata/goc/btDefSetting.json";
    iVar2 = access("/userdata/goc/btDefSetting.json",0);
    if (iVar2 == 0) goto LAB_00125634;
    pcVar5 = "/etc/goc/btDefSetting.json";
    iVar2 = access("/etc/goc/btDefSetting.json",0);
    if (iVar2 == 0) goto LAB_00125634;
    default_setting_parse("/usr/tmp/goc/btDefSetting.json");
  }
  iVar2 = FUN_001219a4();
  if (iVar2 == 0x8901) {
    DAT_0025be8b = 0;
    DAT_0025be8c = 0;
  }
  cVar1 = FUN_0011d214();
  if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
    local_248 = 0;
    uStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    memset(acStack_208,0,0x200);
    gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_338,&local_320);
    snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_320.tm_year + 0x76c
             ,local_320.tm_mon + 1,local_320.tm_mday,local_320.tm_hour,local_320.tm_min,
             local_320.tm_sec,(long)local_338._8_8_ / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : default_setting_parse over%s",(char *)&local_248,"goc App",
            "\n");
    snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : default_setting_parse over",(char *)&local_248,
             "goc App");
    printf_file_limit_size(acStack_208);
  }
  register_acl_state_callbackex(acl_state_callback);
  register_pbap_state_addr_callback(pbap_connected_callback);
  hfp_regiter_subscriber_number_info(send_phone_localnumber_ex);
  hfp_register_report_single_signal_battery_roam_value(send_single_signal_battery_roam_service);
  register_send_player_attribute_callback(send_player_attribute_callback);
  register_send_player_all_attribute_callback(send_player_all_attribute_callback);
  register_av_play_status_ex(send_av_play_status_ex_callback);
  hfp_regiter_voice_r_state(send_voice_r_state);
  profile_supper_callback_reg(send_supper_callback);
  ancs_registe_callback
            (send_ancs_init,send_ancs_uninit,send_ancs_connected,send_ancs_disconnected,
             send_ancs_data);
  regsiter_pbap_download_cancel_callback(send_calllog_cancel,send_phone_book_cancel);
  register_gn340_vendor_event_callback(gn340_hci_vendor_event_callback);
  hidd_register_status_callback(ap_send_hid_status);
  register_send_hf_connected_byInd_callback(send_hf_connected_by_ind);
  hfg_register_conn_state_callback(send_hfg_connected,send_hfg_disconnected);
  a2dp_register_remote_sink_conn_state_callback
            (send_a2dp_remote_sink_connected,send_a2dp_remote_sink_disconnected);
  a2dp_register_remote_sink_audio_status_callback(send_a2dp_remote_sink_audio_status);
  a2dp_register_remote_sink_read_data_callback(send_a2dp_remote_sink_read_data);
  hfg_register_battery_level_callback(send_hfg_battery_level);
  FUN_00129404();
  local_24f = 0;
  local_250 = 0x87;
  local_24e = 0;
  local_24c = 0;
  local_24d = 0x10;
  local_24b = 0;
  local_24a = 0;
  local_249 = 0;
  pbap_set_filter(&local_250);
  if (DAT_0025beb4 == 0) {
    cVar1 = FUN_0011d214();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      local_248 = 0;
      uStack_240 = 0;
      local_238 = 0;
      uStack_230 = 0;
      local_228 = 0;
      uStack_220 = 0;
      local_218 = 0;
      uStack_210 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_338,&local_320);
      snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_320.tm_year + 0x76c,local_320.tm_mon + 1,local_320.tm_mday,local_320.tm_hour,
               local_320.tm_min,local_320.tm_sec,(long)local_338._8_8_ / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : BT not allow start up%s",(char *)&local_248,"goc App","\n")
      ;
      snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : BT not allow start up",(char *)&local_248,
               "goc App");
      printf_file_limit_size(acStack_208);
    }
    do {
      usleep(500000);
    } while( true );
  }
  FUN_00135aa0(0);
  iVar2 = FUN_001219a4();
  if (iVar2 < 0x8417) {
    if ((iVar2 < 0x8414) && (2 < iVar2 - 0x8410U)) goto LAB_00125968;
  }
  else if (iVar2 < 0x8c04) {
    if ((iVar2 < 0x8c01) && (iVar2 != 0x8418)) {
LAB_00125968:
      iVar2 = FUN_001219a4();
      if ((2 < iVar2 - 0x8301U) &&
         ((iVar2 = FUN_001219e4(), iVar2 != 3 && (iVar2 = FUN_001219e4(), iVar2 != 0xc)))) {
        iVar2 = FUN_001219e4();
        if (iVar2 == 0xe) {
          uVar4 = read_reset_status();
          if ((int)uVar4 == 1) {
            write_reset_status(0);
            FUN_00124320(0);
            usleep(200000);
            FUN_00124320(uVar4 & 0xffffffff);
            uVar3 = usleep(100000);
            uVar4 = (ulong)uVar3;
          }
          iVar2 = read_reset_status(uVar4);
          if (iVar2 == 0) {
            write_reset_status(2);
          }
          else {
            iVar2 = read_reset_status();
            if (iVar2 == 2) {
              write_reset_status(3);
            }
            else {
              iVar2 = read_reset_status();
              if (iVar2 == 3) {
                write_reset_status(0);
                cVar1 = FUN_0011d214();
                if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
                  local_248 = 0;
                  uStack_240 = 0;
                  local_238 = 0;
                  uStack_230 = 0;
                  local_228 = 0;
                  uStack_220 = 0;
                  local_218 = 0;
                  uStack_210 = 0;
                  memset(acStack_208,0,0x200);
                  gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
                  localtime_r((time_t *)&local_338,&local_320);
                  snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                           local_320.tm_year + 0x76c,local_320.tm_mon + 1,local_320.tm_mday,
                           local_320.tm_hour,local_320.tm_min,local_320.tm_sec,
                           (long)local_338._8_8_ / 1000);
                  fprintf(_stdout,
                          "[%s]: [I][%s  ] : start ic err 3 times,reset chip and restart gocsdk%s",
                          (char *)&local_248,"goc App","\n");
                  snprintf(acStack_208,0x200,
                           "[%s]: [I][%s  ] : start ic err 3 times,reset chip and restart gocsdk",
                           (char *)&local_248,"goc App");
                  printf_file_limit_size(acStack_208);
                }
                FUN_00124320(0);
                usleep(200000);
                FUN_00124320(1);
                usleep(100000);
                    /* WARNING: Subroutine does not return */
                exit(1);
              }
            }
          }
          FUN_0012390c(0);
          usleep(40000);
          FUN_0012390c(1);
          usleep(40000);
        }
        goto LAB_00126818;
      }
    }
  }
  else if (iVar2 != 0x8d01) goto LAB_00125968;
  iVar2 = read_bt_enable();
  if (iVar2 == -1) {
    write_bt_enable(1);
    FUN_00135aa0(4);
    cVar1 = FUN_0011d214();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      local_248 = 0;
      uStack_240 = 0;
      local_238 = 0;
      uStack_230 = 0;
      local_228 = 0;
      uStack_220 = 0;
      local_218 = 0;
      uStack_210 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_338,&local_320);
      snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_320.tm_year + 0x76c,local_320.tm_mon + 1,local_320.tm_mday,local_320.tm_hour,
               local_320.tm_min,local_320.tm_sec,(long)local_338._8_8_ / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : factory reset%s",(char *)&local_248,"goc App","\n");
      snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : factory reset",(char *)&local_248,"goc App");
      printf_file_limit_size(acStack_208);
    }
  }
  else {
    FUN_00135aa0(2);
  }
  if ((((goodocom_shm == (char *)0x0) || (*goodocom_shm != '\0')) ||
      (iVar2 = FUN_001219e4(), iVar2 == 10)) &&
     ((iVar2 = FUN_001219a4(), iVar2 != 0x8901 && (iVar2 = FUN_001219e4(), iVar2 != 5)))) {
    cVar1 = FUN_0011d214();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      local_248 = 0;
      uStack_240 = 0;
      local_238 = 0;
      uStack_230 = 0;
      local_228 = 0;
      uStack_220 = 0;
      local_218 = 0;
      uStack_210 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_338,&local_320);
      snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_320.tm_year + 0x76c,local_320.tm_mon + 1,local_320.tm_mday,local_320.tm_hour,
               local_320.tm_min,local_320.tm_sec,(long)local_338._8_8_ / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : first boot,not need set gpio enable%s",(char *)&local_248,
              "goc App","\n");
      snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : first boot,not need set gpio enable",
               (char *)&local_248,"goc App");
      printf_file_limit_size(acStack_208);
    }
  }
  else {
    FUN_0012390c(1);
    usleep(20000);
    FUN_0012390c(0);
    usleep(250000);
    FUN_0012390c(1);
    usleep(200000);
  }
LAB_00126818:
  if (goodocom_shm != (char *)0x0) {
    *goodocom_shm = '\0';
  }
  set_avstart_trigger_max(0x23);
  pbap_set_vcard_decode_type(1);
  sc_regiter_oob_cb(send_oob_data);
  gap_reg_uuid_callback(send_uuid);
  set_send_streaming_by_sbc(0);
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

