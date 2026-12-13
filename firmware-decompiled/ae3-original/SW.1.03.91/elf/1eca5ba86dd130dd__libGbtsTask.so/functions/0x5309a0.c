// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: drvier_init
// address: 0x5309a0
// body: available
// range: 0x5309a0-0x5322b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x531a20 to 0x243a50 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x531b50 to 0x243a50 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: r0x00721450 : 0x00531020 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void drvier_init(void)

{
  FILE *pFVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  long lVar6;
  code *pcVar7;
  char *__format;
  timeval tStack_388;
  tm local_378;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  char acStack_300 [256];
  char acStack_200 [512];
  
  memset(acStack_300,0,0x100);
  cVar2 = ap_is_log_enable();
  if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
    local_310 = 0;
    uStack_308 = 0;
    local_340 = 0;
    uStack_338 = 0;
    local_330 = 0;
    uStack_328 = 0;
    local_320 = 0;
    uStack_318 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_388.tv_sec,&local_378);
    snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_378.tm_year + 0x76c
             ,local_378.tm_mon + 1,local_378.tm_mday,local_378.tm_hour,local_378.tm_min,
             local_378.tm_sec,tStack_388.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : ----->drvier_init<------%s",(char *)&local_340,"goc Stack","\n"
           );
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : ----->drvier_init<------",(char *)&local_340,
             "goc Stack");
    printf_file_limit_size(acStack_200);
  }
  pcVar5 = (char *)ap_get_goc_dir();
  snprintf(acStack_300,0x100,"%s/libGbtsDriver.so",pcVar5);
  iVar3 = access(acStack_300,0);
  if (iVar3 == 0) {
LAB_00530a10:
    lVar6 = dlopen(acStack_300,1);
  }
  else {
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
      local_310 = 0;
      uStack_308 = 0;
      local_340 = 0;
      uStack_338 = 0;
      local_330 = 0;
      uStack_328 = 0;
      local_320 = 0;
      uStack_318 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_388.tv_sec,&local_378);
      snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_378.tm_year + 0x76c,local_378.tm_mon + 1,local_378.tm_mday,local_378.tm_hour,
               local_378.tm_min,local_378.tm_sec,tStack_388.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : not find tmp driver.so%s",(char *)&local_340,"goc Stack","\n"
             );
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : not find tmp driver.so",(char *)&local_340,
               "goc Stack");
      printf_file_limit_size(acStack_200);
    }
    snprintf(acStack_300,0x100,"%s/libGbtsDriver.so","/tmp/sp/usr/local/lib");
    iVar3 = access(acStack_300,0);
    if (iVar3 == 0) goto LAB_00530a10;
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
      local_310 = 0;
      uStack_308 = 0;
      local_340 = 0;
      uStack_338 = 0;
      local_330 = 0;
      uStack_328 = 0;
      local_320 = 0;
      uStack_318 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_388.tv_sec,&local_378);
      snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_378.tm_year + 0x76c,local_378.tm_mon + 1,local_378.tm_mday,local_378.tm_hour,
               local_378.tm_min,local_378.tm_sec,tStack_388.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : not find ly driver.so%s",(char *)&local_340,"goc Stack","\n")
      ;
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : not find ly driver.so",(char *)&local_340,
               "goc Stack");
      printf_file_limit_size(acStack_200);
    }
    snprintf(acStack_300,0x100,"%s/libGbtsDriver.so","/system/lib");
    iVar3 = access(acStack_300,0);
    if (iVar3 == 0) goto LAB_00530a10;
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
      local_310 = 0;
      uStack_308 = 0;
      local_340 = 0;
      uStack_338 = 0;
      local_330 = 0;
      uStack_328 = 0;
      local_320 = 0;
      uStack_318 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_388.tv_sec,&local_378);
      snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_378.tm_year + 0x76c,local_378.tm_mon + 1,local_378.tm_mday,local_378.tm_hour,
               local_378.tm_min,local_378.tm_sec,tStack_388.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : not find system driver.so%s",(char *)&local_340,"goc Stack",
              "\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : not find system driver.so",(char *)&local_340,
               "goc Stack");
      printf_file_limit_size(acStack_200);
    }
    snprintf(acStack_300,0x100,"%s/libGbtsDriver.so","/userdata/lib");
    iVar3 = access(acStack_300,0);
    if (iVar3 == 0) goto LAB_00530a10;
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
      local_310 = 0;
      uStack_308 = 0;
      local_340 = 0;
      uStack_338 = 0;
      local_330 = 0;
      uStack_328 = 0;
      local_320 = 0;
      uStack_318 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_388.tv_sec,&local_378);
      snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_378.tm_year + 0x76c,local_378.tm_mon + 1,local_378.tm_mday,local_378.tm_hour,
               local_378.tm_min,local_378.tm_sec,tStack_388.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : not find userdata driver.so%s",(char *)&local_340,"goc Stack"
              ,"\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : not find userdata driver.so",(char *)&local_340,
               "goc Stack");
      printf_file_limit_size(acStack_200);
    }
    snprintf(acStack_300,0x100,"%s/libGbtsDriver.so","/media/flash/nvm/lib");
    iVar3 = access(acStack_300,0);
    if (iVar3 == 0) goto LAB_00530a10;
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
      local_310 = 0;
      uStack_308 = 0;
      local_340 = 0;
      uStack_338 = 0;
      local_330 = 0;
      uStack_328 = 0;
      local_320 = 0;
      uStack_318 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_388.tv_sec,&local_378);
      snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_378.tm_year + 0x76c,local_378.tm_mon + 1,local_378.tm_mday,local_378.tm_hour,
               local_378.tm_min,local_378.tm_sec,tStack_388.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : not find nvm driver.so%s",(char *)&local_340,"goc Stack","\n"
             );
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : not find nvm driver.so",(char *)&local_340,
               "goc Stack");
      printf_file_limit_size(acStack_200);
    }
    snprintf(acStack_300,0x100,"%s/libGbtsDriver.so","/usr/lib");
    iVar3 = access(acStack_300,0);
    if (((iVar3 == 0) || (cVar2 = ap_is_log_enable(), cVar2 == '\0')) ||
       (iVar3 = get_log_level(), iVar3 < 2)) goto LAB_00530a10;
    local_310 = 0;
    uStack_308 = 0;
    local_340 = 0;
    uStack_338 = 0;
    local_330 = 0;
    uStack_328 = 0;
    local_320 = 0;
    uStack_318 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_388.tv_sec,&local_378);
    snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_378.tm_year + 0x76c
             ,local_378.tm_mon + 1,local_378.tm_mday,local_378.tm_hour,local_378.tm_min,
             local_378.tm_sec,tStack_388.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : not find usr driver.so%s",(char *)&local_340,"goc Stack","\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : not find usr driver.so",(char *)&local_340,
             "goc Stack");
    printf_file_limit_size(acStack_200);
    lVar6 = dlopen(acStack_300,1);
  }
  if (lVar6 == 0) {
    cVar2 = ap_is_log_enable();
    if (cVar2 != '\0') {
      iVar3 = get_log_level();
      if (0 < iVar3) {
        local_310 = 0;
        uStack_308 = 0;
        local_340 = 0;
        uStack_338 = 0;
        local_330 = 0;
        uStack_328 = 0;
        local_320 = 0;
        uStack_318 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_388.tv_sec,&local_378);
        snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_378.tm_year + 0x76c,local_378.tm_mon + 1,local_378.tm_mday,local_378.tm_hour,
                 local_378.tm_min,local_378.tm_sec,tStack_388.tv_usec / 1000);
        pFVar1 = _stderr;
        pcVar5 = (char *)dlerror();
        iVar3 = fprintf(pFVar1,"[%s]: [E][%s] : dlopen %s error,%s%s",(char *)&local_340,"goc Stack"
                        ,acStack_300,pcVar5,"\n");
        pcVar5 = (char *)dlerror(iVar3);
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : dlopen %s error,%s",(char *)&local_340,
                 "goc Stack",acStack_300,pcVar5);
        printf_file_limit_size(acStack_200);
      }
    }
    cVar2 = ap_is_log_enable();
    if (cVar2 != '\0') goto LAB_00530f74;
    do {
      do {
        uVar4 = sleep(5);
        cVar2 = ap_is_log_enable(uVar4);
      } while (cVar2 == '\0');
LAB_00530f74:
      iVar3 = get_log_level();
      if (0 < iVar3) {
        local_340 = 0;
        uStack_338 = 0;
        local_310 = 0;
        uStack_308 = 0;
        local_330 = 0;
        uStack_328 = 0;
        local_320 = 0;
        uStack_318 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_388.tv_sec,&local_378);
        snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_378.tm_year + 0x76c,local_378.tm_mon + 1,local_378.tm_mday,local_378.tm_hour,
                 local_378.tm_min,local_378.tm_sec,tStack_388.tv_usec / 1000);
        pFVar1 = _stderr;
        pcVar5 = (char *)dlerror();
        iVar3 = fprintf(pFVar1,"[%s]: [E][%s] : dlopen %s error,%s%s",(char *)&local_340,"goc Stack"
                        ,acStack_300,pcVar5,"\n");
        pcVar5 = (char *)dlerror(iVar3);
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : dlopen %s error,%s",(char *)&local_340,
                 "goc Stack",acStack_300,pcVar5);
        printf_file_limit_size(acStack_200);
      }
    } while( true );
  }
  dlerror();
  pcVar7 = (code *)dlsym(lVar6,"driver_func_swap");
  DAT_00718f80 = pcVar7;
  pcVar5 = (char *)dlerror();
  if (pcVar5 != (char *)0x0) {
    cVar2 = ap_is_log_enable();
    if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 1)) goto LAB_00531a1c;
    local_310 = 0;
    uStack_308 = 0;
    local_340 = 0;
    uStack_338 = 0;
    local_330 = 0;
    uStack_328 = 0;
    local_320 = 0;
    uStack_318 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_388.tv_sec,&local_378);
    snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_378.tm_year + 0x76c
             ,local_378.tm_mon + 1,local_378.tm_mday,local_378.tm_hour,local_378.tm_min,
             local_378.tm_sec,tStack_388.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : dlsym driver_func_swap error:%s%s",(char *)&local_340,
            "goc Stack",pcVar5,"\n");
    __format = "[%s]: [E][%s] : dlsym driver_func_swap error:%s";
LAB_00531b28:
    snprintf(acStack_200,0x200,__format,&local_340,"goc Stack",pcVar5);
    printf_file_limit_size(acStack_200);
LAB_00531a1c:
                    /* WARNING: Subroutine does not return */
    exit(3);
  }
  if (pcVar7 == (code *)0x0) {
    cVar2 = ap_is_log_enable();
    if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 1)) goto LAB_00531b4c;
    local_310 = 0;
    uStack_308 = 0;
    local_340 = 0;
    uStack_338 = 0;
    local_330 = 0;
    uStack_328 = 0;
    local_320 = 0;
    uStack_318 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_388.tv_sec,&local_378);
    snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_378.tm_year + 0x76c
             ,local_378.tm_mon + 1,local_378.tm_mday,local_378.tm_hour,local_378.tm_min,
             local_378.tm_sec,tStack_388.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : init_transport error,dlsym driver_func_swap get NULL%s",
            (char *)&local_340,"goc Stack","\n");
    pcVar5 = "[%s]: [E][%s] : init_transport error,dlsym driver_func_swap get NULL";
  }
  else {
    DAT_00718f78 = (*pcVar7)(&PTR_ap_get_module_00706db0);
    if (((DAT_00718f78 == 0) && (cVar2 = ap_is_log_enable(), cVar2 != '\0')) &&
       (iVar3 = get_log_level(), 0 < iVar3)) {
      local_310 = 0;
      uStack_308 = 0;
      local_340 = 0;
      uStack_338 = 0;
      local_330 = 0;
      uStack_328 = 0;
      local_320 = 0;
      uStack_318 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_388.tv_sec,&local_378);
      snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_378.tm_year + 0x76c,local_378.tm_mon + 1,local_378.tm_mday,local_378.tm_hour,
               local_378.tm_min,local_378.tm_sec,tStack_388.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : driver_func_swap is null%s",(char *)&local_340,"goc Stack",
              "\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : driver_func_swap is null",(char *)&local_340,
               "goc Stack");
      printf_file_limit_size(acStack_200);
    }
    profile_register_addr_update_callback =
         (code *)dlsym(lVar6,"driver_register_addr_update_callback");
    pcVar5 = (char *)dlerror();
    if (pcVar5 != (char *)0x0) {
      cVar2 = ap_is_log_enable();
      if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 1)) goto LAB_00531a1c;
      local_310 = 0;
      uStack_308 = 0;
      local_340 = 0;
      uStack_338 = 0;
      local_330 = 0;
      uStack_328 = 0;
      local_320 = 0;
      uStack_318 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_388.tv_sec,&local_378);
      snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_378.tm_year + 0x76c,local_378.tm_mon + 1,local_378.tm_mday,local_378.tm_hour,
               local_378.tm_min,local_378.tm_sec,tStack_388.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : dlsym driver_register_addr_update_callback error:%s%s",
              (char *)&local_340,"goc Stack",pcVar5,"\n");
      __format = "[%s]: [E][%s] : dlsym driver_register_addr_update_callback error:%s";
      goto LAB_00531b28;
    }
    handle_driver_set_pcm_routing = dlsym(lVar6,"driver_set_pcm_routing");
    pcVar5 = (char *)dlerror();
    if (pcVar5 != (char *)0x0) {
      cVar2 = ap_is_log_enable();
      if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
        local_310 = 0;
        uStack_308 = 0;
        local_340 = 0;
        uStack_338 = 0;
        local_330 = 0;
        uStack_328 = 0;
        local_320 = 0;
        uStack_318 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_388.tv_sec,&local_378);
        snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_378.tm_year + 0x76c,local_378.tm_mon + 1,local_378.tm_mday,local_378.tm_hour,
                 local_378.tm_min,local_378.tm_sec,tStack_388.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : dlsym driver_set_pcm_routing error:%s%s",(char *)&local_340
                ,"goc Stack",pcVar5,"\n");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : dlsym driver_set_pcm_routing error:%s",
                 (char *)&local_340,"goc Stack",pcVar5);
        printf_file_limit_size(acStack_200);
      }
      handle_driver_set_pcm_routing = 0;
    }
    if (profile_register_addr_update_callback != (code *)0x0) {
      (*profile_register_addr_update_callback)(profile_addrUpdateCallback);
      DAT_00718f88 = dlsym(lVar6,"set_wifi_path");
      pcVar5 = (char *)dlerror();
      if (((pcVar5 != (char *)0x0) && (cVar2 = ap_is_log_enable(), cVar2 != '\0')) &&
         (iVar3 = get_log_level(), 0 < iVar3)) {
        local_310 = 0;
        uStack_308 = 0;
        local_340 = 0;
        uStack_338 = 0;
        local_330 = 0;
        uStack_328 = 0;
        local_320 = 0;
        uStack_318 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_388.tv_sec,&local_378);
        snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_378.tm_year + 0x76c,local_378.tm_mon + 1,local_378.tm_mday,local_378.tm_hour,
                 local_378.tm_min,local_378.tm_sec,tStack_388.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : dlsym set_wifi_path error:%s%s",(char *)&local_340,
                "goc Stack",pcVar5,"\n");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : dlsym set_wifi_path error:%s",(char *)&local_340
                 ,"goc Stack",pcVar5);
        printf_file_limit_size(acStack_200);
      }
      pcVar7 = (code *)dlsym(lVar6,"set_printf_file");
      DAT_00718f90 = pcVar7;
      pcVar5 = (char *)dlerror();
      if (pcVar5 == (char *)0x0) {
        (*pcVar7)(printf_file_limit_size);
      }
      else {
        cVar2 = ap_is_log_enable();
        if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
          local_310 = 0;
          uStack_308 = 0;
          local_340 = 0;
          uStack_338 = 0;
          local_330 = 0;
          uStack_328 = 0;
          local_320 = 0;
          uStack_318 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_388.tv_sec,&local_378);
          snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_378.tm_year + 0x76c,local_378.tm_mon + 1,local_378.tm_mday,
                   local_378.tm_hour,local_378.tm_min,local_378.tm_sec,tStack_388.tv_usec / 1000);
          fprintf(_stderr,"[%s]: [E][%s] : dlsym set_printf_file error:%s%s",(char *)&local_340,
                  "goc Stack",pcVar5,"\n");
          snprintf(acStack_200,0x200,"[%s]: [E][%s] : dlsym set_printf_file error:%s",
                   (char *)&local_340,"goc Stack",pcVar5);
          printf_file_limit_size(acStack_200);
        }
      }
      DAT_00718f98 = dlsym(lVar6,"driver_set_log_level");
      pcVar5 = (char *)dlerror();
      if (((pcVar5 != (char *)0x0) && (cVar2 = ap_is_log_enable(), cVar2 != '\0')) &&
         (iVar3 = get_log_level(), 0 < iVar3)) {
        local_310 = 0;
        uStack_308 = 0;
        local_340 = 0;
        uStack_338 = 0;
        local_330 = 0;
        uStack_328 = 0;
        local_320 = 0;
        uStack_318 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_388.tv_sec,&local_378);
        snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_378.tm_year + 0x76c,local_378.tm_mon + 1,local_378.tm_mday,local_378.tm_hour,
                 local_378.tm_min,local_378.tm_sec,tStack_388.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : dlsym driver_set_log_level error:%s%s",(char *)&local_340,
                "goc Stack",pcVar5,"\n");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : dlsym driver_set_log_level error:%s",
                 (char *)&local_340,"goc Stack",pcVar5);
        printf_file_limit_size(acStack_200);
      }
      DAT_00718fa0 = dlsym(lVar6,"driver_set_has_mmc");
      pcVar5 = (char *)dlerror();
      if (((pcVar5 != (char *)0x0) && (cVar2 = ap_is_log_enable(), cVar2 != '\0')) &&
         (iVar3 = get_log_level(), 0 < iVar3)) {
        local_310 = 0;
        uStack_308 = 0;
        local_340 = 0;
        uStack_338 = 0;
        local_330 = 0;
        uStack_328 = 0;
        local_320 = 0;
        uStack_318 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_388.tv_sec,&local_378);
        snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_378.tm_year + 0x76c,local_378.tm_mon + 1,local_378.tm_mday,local_378.tm_hour,
                 local_378.tm_min,local_378.tm_sec,tStack_388.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : dlsym driver_set_has_mmc error:%s%s",(char *)&local_340,
                "goc Stack",pcVar5,"\n");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : dlsym driver_set_has_mmc error:%s",
                 (char *)&local_340,"goc Stack",pcVar5);
        printf_file_limit_size(acStack_200);
      }
      if (((DAT_00718f88 == 0) && (cVar2 = ap_is_log_enable(), cVar2 != '\0')) &&
         (iVar3 = get_log_level(), 0 < iVar3)) {
        local_310 = 0;
        uStack_308 = 0;
        local_340 = 0;
        uStack_338 = 0;
        local_330 = 0;
        uStack_328 = 0;
        local_320 = 0;
        uStack_318 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_388.tv_sec,&local_378);
        snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_378.tm_year + 0x76c,local_378.tm_mon + 1,local_378.tm_mday,local_378.tm_hour,
                 local_378.tm_min,local_378.tm_sec,tStack_388.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : init_transport error,dlsym set_wifi_path get NULL%s",
                (char *)&local_340,"goc Stack","\n");
        snprintf(acStack_200,0x200,
                 "[%s]: [E][%s] : init_transport error,dlsym set_wifi_path get NULL",
                 (char *)&local_340,"goc Stack");
        printf_file_limit_size(acStack_200);
      }
      return;
    }
    cVar2 = ap_is_log_enable();
    if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 1)) goto LAB_00531b4c;
    local_310 = 0;
    uStack_308 = 0;
    local_340 = 0;
    uStack_338 = 0;
    local_330 = 0;
    uStack_328 = 0;
    local_320 = 0;
    uStack_318 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_388.tv_sec,&local_378);
    snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_378.tm_year + 0x76c
             ,local_378.tm_mon + 1,local_378.tm_mday,local_378.tm_hour,local_378.tm_min,
             local_378.tm_sec,tStack_388.tv_usec / 1000);
    fprintf(_stderr,
            "[%s]: [E][%s] : init_transport error,dlsym profile_register_addr_update_callback get NULL%s"
            ,(char *)&local_340,"goc Stack","\n");
    pcVar5 = 
    "[%s]: [E][%s] : init_transport error,dlsym profile_register_addr_update_callback get NULL";
  }
  snprintf(acStack_200,0x200,pcVar5,&local_340,"goc Stack");
  printf_file_limit_size(acStack_200);
LAB_00531b4c:
                    /* WARNING: Subroutine does not return */
  exit(4);
}

