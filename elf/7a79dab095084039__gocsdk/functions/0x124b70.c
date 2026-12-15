// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_00124b70
// address: 0x124b70
// body: available
// range: 0x124b70-0x1265df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x126030 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1264bc to 0x11ade0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00124b70(void)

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
  cVar1 = FUN_0011c9d4(&__stack_chk_guard,0);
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
            "goc App","Sep  1 2026","21:33:18","\n");
    snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : gocmain_init arch BuildTime=%s %s",
             (char *)&local_248,"goc App","Sep  1 2026","21:33:18");
    printf_file_limit_size(acStack_208);
  }
  signal(10,(__sighandler_t)&LAB_00120e08);
  signal(0xb,(__sighandler_t)&LAB_0011e7ec);
  signal(9,(__sighandler_t)&LAB_0011e6a8);
  signal(0x13,(__sighandler_t)&LAB_0011e564);
  local_338._8_8_ = 0;
  local_338.ss_sp = &DAT_00263330;
  local_338.ss_size = 0x2000;
  iVar2 = sigaltstack(&local_338,(sigaltstack *)0x0);
  if (((iVar2 != 0) && (cVar1 = FUN_0011c9d4(), cVar1 != '\0')) &&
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
  local_2e8.sa_handler = (__sighandler_t)&LAB_0011e934;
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
  if (((iVar2 == 0) || (cVar1 = FUN_0011c9d4(), cVar1 == '\0')) ||
     (iVar2 = get_log_level(), iVar2 < 1)) {
    iVar2 = sigaction(8,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 != 0) goto LAB_001254b8;
LAB_00124cb8:
    iVar2 = sigaction(2,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 == 0) goto LAB_00124ccc;
LAB_001255ec:
    cVar1 = FUN_0011c9d4();
    if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 1)) goto LAB_00124ccc;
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
    fprintf(_stderr,"[%s]: [E][%s  ] : sigaction %d\n%s",(char *)&local_248,"goc App",0x338,"");
    snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : sigaction %d\n",(char *)&local_248,"goc App",0x338
            );
    printf_file_limit_size(acStack_208);
    iVar2 = sigaction(4,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 != 0) goto LAB_00125720;
LAB_00124ce0:
    iVar2 = sigaction(0xf,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 == 0) goto LAB_00124cf4;
LAB_00125854:
    cVar1 = FUN_0011c9d4();
    if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 1)) goto LAB_00124cf4;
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
    fprintf(_stderr,"[%s]: [E][%s  ] : sigaction %d\n%s",(char *)&local_248,"goc App",0x33a,"");
    snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : sigaction %d\n",(char *)&local_248,"goc App",0x33a
            );
    printf_file_limit_size(acStack_208);
    iVar2 = sigaction(6,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 != 0) goto LAB_00125988;
LAB_00124d08:
    iVar2 = sigaction(7,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 == 0) goto LAB_00124d1c;
LAB_00125abc:
    cVar1 = FUN_0011c9d4();
    if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 1)) goto LAB_00124d1c;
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
    iVar2 = sigaction(1,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 != 0) goto LAB_00125bf0;
LAB_00124d30:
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
    fprintf(_stderr,"[%s]: [E][%s  ] : sigaction %d\n%s",(char *)&local_248,"goc App",0x336,"");
    snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : sigaction %d\n",(char *)&local_248,"goc App",0x336
            );
    printf_file_limit_size(acStack_208);
    iVar2 = sigaction(8,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 == 0) goto LAB_00124cb8;
LAB_001254b8:
    cVar1 = FUN_0011c9d4();
    if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 1)) goto LAB_00124cb8;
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
    fprintf(_stderr,"[%s]: [E][%s  ] : sigaction %d\n%s",(char *)&local_248,"goc App",0x337,"");
    snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : sigaction %d\n",(char *)&local_248,"goc App",0x337
            );
    printf_file_limit_size(acStack_208);
    iVar2 = sigaction(2,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 != 0) goto LAB_001255ec;
LAB_00124ccc:
    iVar2 = sigaction(4,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 == 0) goto LAB_00124ce0;
LAB_00125720:
    cVar1 = FUN_0011c9d4();
    if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 1)) goto LAB_00124ce0;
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
    fprintf(_stderr,"[%s]: [E][%s  ] : sigaction %d\n%s",(char *)&local_248,"goc App",0x339,"");
    snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : sigaction %d\n",(char *)&local_248,"goc App",0x339
            );
    printf_file_limit_size(acStack_208);
    iVar2 = sigaction(0xf,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 != 0) goto LAB_00125854;
LAB_00124cf4:
    iVar2 = sigaction(6,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 == 0) goto LAB_00124d08;
LAB_00125988:
    cVar1 = FUN_0011c9d4();
    if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 1)) goto LAB_00124d08;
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
    fprintf(_stderr,"[%s]: [E][%s  ] : sigaction %d\n%s",(char *)&local_248,"goc App",0x33b,"");
    snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : sigaction %d\n",(char *)&local_248,"goc App",0x33b
            );
    printf_file_limit_size(acStack_208);
    iVar2 = sigaction(7,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 != 0) goto LAB_00125abc;
LAB_00124d1c:
    iVar2 = sigaction(1,(sigaction *)&local_2e8,(sigaction *)0x0);
    if (iVar2 == 0) goto LAB_00124d30;
LAB_00125bf0:
    cVar1 = FUN_0011c9d4();
    if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 1)) goto LAB_00124d30;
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
    iVar2 = sigaction(0x10,(sigaction *)&local_2e8,(sigaction *)0x0);
  }
  if (((iVar2 != 0) && (cVar1 = FUN_0011c9d4(), cVar1 != '\0')) &&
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
    fprintf(_stderr,"[%s]: [E][%s  ] : sigaction %d\n%s",(char *)&local_248,"goc App",0x33e,"");
    snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : sigaction %d\n",(char *)&local_248,"goc App",0x33e
            );
    printf_file_limit_size(acStack_208);
  }
  signal(0x11,(__sighandler_t)0x1);
  if (goodocom_shm != (char *)0x0) {
    if (9 < *(int *)(goodocom_shm + 0x104)) {
      cVar1 = FUN_0011c9d4();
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
        pcVar5 = (char *)FUN_0011b280();
        iVar2 = fprintf(param0,
                        "[%s]: [E][%s  ] : :::stop here,maybe %s module not plugin,please check::%s"
                        ,(char *)&local_248,"goc App",pcVar5,"\n");
        pcVar5 = (char *)FUN_0011b280(iVar2);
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
  iVar2 = access("/log/goc/bluegate.log",0);
  if (iVar2 == 0) {
    unlink("/log/goc/bluegate.log");
  }
  pcVar5 = "/application/bin/btDefSetting.json";
  hci_vendor_response_register(goc_hci_vendor_response_callback);
  set_default_setting(&config_logcal_setting);
  pbap_set_pac_max_obex_packet_size(0xff);
  iVar2 = access("/application/bin/btDefSetting.json",0);
  if (iVar2 == 0) {
LAB_00124e14:
    default_setting_parse(pcVar5);
  }
  else {
    pcVar5 = "/media/flash/nvm/btDefSetting.json";
    iVar2 = access("/media/flash/nvm/btDefSetting.json",0);
    if (iVar2 == 0) goto LAB_00124e14;
    pcVar5 = "/userdata/goc/btDefSetting.json";
    iVar2 = access("/userdata/goc/btDefSetting.json",0);
    if (iVar2 == 0) goto LAB_00124e14;
    pcVar5 = "/etc/goc/btDefSetting.json";
    iVar2 = access("/etc/goc/btDefSetting.json",0);
    if (iVar2 == 0) goto LAB_00124e14;
    default_setting_parse("/usr/tmp/goc/btDefSetting.json");
  }
  iVar2 = FUN_00121164();
  if (iVar2 == 0x8901) {
    DAT_00256403 = 0;
    DAT_00256404 = 0;
  }
  cVar1 = FUN_0011c9d4();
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
  FUN_00128b98();
  local_24f = 0;
  local_250 = 0x87;
  local_24e = 0;
  local_24c = 0;
  local_24d = 0x10;
  local_24b = 0;
  local_24a = 0;
  local_249 = 0;
  pbap_set_filter(&local_250);
  if (DAT_0025642c == 0) {
    cVar1 = FUN_0011c9d4();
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
  FUN_00135494(0);
  iVar2 = FUN_00121164();
  if (iVar2 < 0x8417) {
    if ((iVar2 < 0x8414) && (2 < iVar2 - 0x8410U)) goto LAB_001250fc;
  }
  else if (iVar2 < 0x8c04) {
    if ((iVar2 < 0x8c01) && (iVar2 != 0x8418)) {
LAB_001250fc:
      iVar2 = FUN_00121164();
      if ((2 < iVar2 - 0x8301U) &&
         ((iVar2 = FUN_001211a4(), iVar2 != 3 && (iVar2 = FUN_001211a4(), iVar2 != 0xc)))) {
        iVar2 = FUN_001211a4();
        if (iVar2 == 0xe) {
          uVar4 = read_reset_status();
          if ((int)uVar4 == 1) {
            write_reset_status(0);
            FUN_00123ae0(0);
            usleep(200000);
            FUN_00123ae0(uVar4 & 0xffffffff);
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
                cVar1 = FUN_0011c9d4();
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
                FUN_00123ae0(0);
                usleep(200000);
                FUN_00123ae0(1);
                usleep(100000);
                    /* WARNING: Subroutine does not return */
                exit(1);
              }
            }
          }
          FUN_001230cc(0);
          usleep(40000);
          FUN_001230cc(1);
          usleep(40000);
        }
        goto LAB_00125fac;
      }
    }
  }
  else if (iVar2 != 0x8d01) goto LAB_001250fc;
  iVar2 = read_bt_enable();
  if (iVar2 == -1) {
    write_bt_enable(1);
    FUN_00135494(4);
    cVar1 = FUN_0011c9d4();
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
    FUN_00135494(2);
  }
  if ((((goodocom_shm == (char *)0x0) || (*goodocom_shm != '\0')) ||
      (iVar2 = FUN_001211a4(), iVar2 == 10)) &&
     ((iVar2 = FUN_00121164(), iVar2 != 0x8901 && (iVar2 = FUN_001211a4(), iVar2 != 5)))) {
    cVar1 = FUN_0011c9d4();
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
    FUN_001230cc(1);
    usleep(20000);
    FUN_001230cc(0);
    usleep(250000);
    FUN_001230cc(1);
    usleep(200000);
  }
LAB_00125fac:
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

