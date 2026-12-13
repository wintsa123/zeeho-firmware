// 功能：启动 tun。
// rea decompile_all
// name: start_tun
// address: 0x29d4e8
// body: available
// range: 0x29d4e8-0x29e7af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x29e688 to 0x243a50 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 start_tun(char *param_1,int *param_2)

{
  FILE *pFVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  __pid_t _Var5;
  int *piVar6;
  char *pcVar7;
  timeval tStack_2b0;
  timeval local_2a0;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  tm local_278;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  char acStack_200 [512];
  
  _tun_name = 0;
  DAT_0071f9e0 = 0;
  iVar3 = snprintf(&tun_name,0x10,"%s",param_1);
  cVar2 = ap_is_log_enable(iVar3);
  if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
    local_210 = 0;
    uStack_208 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
    localtime_r(&local_2a0.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,local_2a0.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : start_tun:%s%s",(char *)&local_240,"goc Stack",&tun_name,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : start_tun:%s",(char *)&local_240,"goc Stack",
             &tun_name);
    printf_file_limit_size(acStack_200);
  }
  if (-1 < DAT_006eff28) {
    close(DAT_006eff28);
  }
  iVar3 = open("/dev/tun",0x802);
  if (iVar3 < 0) {
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
      local_210 = 0;
      uStack_208 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
      localtime_r(&local_2a0.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,local_2a0.tv_usec / 1000);
      pFVar1 = _stderr;
      piVar6 = __errno_location();
      pcVar7 = strerror(*piVar6);
      fprintf(pFVar1,"[%s]: [E][%s] : open /dev/tun error :%s\n%s",(char *)&local_240,"goc Stack",
              pcVar7,"");
      pcVar7 = strerror(*piVar6);
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : open /dev/tun error :%s\n",(char *)&local_240,
               "goc Stack",pcVar7);
      printf_file_limit_size(acStack_200);
    }
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
      local_210 = 0;
      uStack_208 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
      localtime_r(&local_2a0.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,local_2a0.tv_usec / 1000);
      pFVar1 = _stderr;
      piVar6 = __errno_location();
      pcVar7 = strerror(*piVar6);
      fprintf(pFVar1,"[%s]: [E][%s] : open /dev/net/tun error :%s\n%s",(char *)&local_240,
              "goc Stack",pcVar7,"");
      pcVar7 = strerror(*piVar6);
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : open /dev/net/tun error :%s\n",(char *)&local_240,
               "goc Stack",pcVar7);
      printf_file_limit_size(acStack_200);
    }
    iVar4 = -1;
  }
  else {
    uStack_288 = 0;
    local_290 = 0x1002;
    local_2a0.tv_sec = 0;
    local_2a0.tv_usec = 0;
    local_280 = 0;
    if (tun_name != '\0') {
      strncpy((char *)&local_2a0,&tun_name,0x10);
    }
    iVar4 = ioctl(iVar3,0x400454ca,&local_2a0);
    if (iVar4 < 0) {
      cVar2 = ap_is_log_enable();
      if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
        local_210 = 0;
        uStack_208 = 0;
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_2b0,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_2b0.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_2b0.tv_usec / 1000);
        pFVar1 = _stderr;
        piVar6 = __errno_location();
        pcVar7 = strerror(*piVar6);
        fprintf(pFVar1,"[%s]: [E][%s] : TUNSETIFF error :%s%s",(char *)&local_240,"goc Stack",pcVar7
                ,"\n");
        pcVar7 = strerror(*piVar6);
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : TUNSETIFF error :%s",(char *)&local_240,
                 "goc Stack",pcVar7);
        printf_file_limit_size(acStack_200);
      }
      iVar4 = -1;
      close(iVar3);
    }
    else {
      strcpy(&tun_name,(char *)&local_2a0);
      iVar4 = iVar3;
    }
  }
  DAT_006eff28 = iVar4;
  if (iVar4 < 0) {
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
      local_210 = 0;
      uStack_208 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
      localtime_r(&local_2a0.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,local_2a0.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : ------>create tun fail<----------%s",(char *)&local_240,
              "goc Stack","\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : ------>create tun fail<----------",
               (char *)&local_240,"goc Stack");
      printf_file_limit_size(acStack_200);
    }
    return 0xffffffff;
  }
  cVar2 = ap_is_log_enable();
  if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
    local_210 = 0;
    uStack_208 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
    localtime_r(&local_2a0.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,local_2a0.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : ------>TUN name is %s\n%s",(char *)&local_240,"goc Stack",
            &tun_name,"");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : ------>TUN name is %s\n",(char *)&local_240,
             "goc Stack",&tun_name);
    printf_file_limit_size(acStack_200);
  }
  iVar3 = DAT_006eff28;
  local_2a0.tv_sec = 0;
  local_2a0.tv_usec = 0;
  local_290 = 0;
  uStack_288 = 0;
  local_280 = 0;
  strcpy((char *)&local_2a0,param_1);
  local_290 = CONCAT44(*(undefined4 *)((long)param_2 + 2),*param_2 << 0x10);
  local_290 = CONCAT62(local_290._2_6_,1);
  iVar3 = ioctl(iVar3,0x8924,&local_2a0);
  if (iVar3 == 0) {
LAB_0029d61c:
    iVar3 = socket(2,1,0);
  }
  else {
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
      local_210 = 0;
      uStack_208 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_2b0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_2b0.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_2b0.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : set mac error\n%s",(char *)&local_240,"goc Stack","");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : set mac error\n",(char *)&local_240,"goc Stack");
      printf_file_limit_size(acStack_200);
    }
    cVar2 = ap_is_log_enable();
    if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 1)) goto LAB_0029d61c;
    local_210 = 0;
    uStack_208 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_2b0,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_2b0.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_2b0.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : set_tun_error:%s",(char *)&local_240,"goc Stack","\n");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : set_tun_error:",(char *)&local_240,"goc Stack");
    printf_file_limit_size(acStack_200);
    iVar3 = socket(2,1,0);
  }
  if (iVar3 < 0) {
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
      local_210 = 0;
      uStack_208 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
      localtime_r(&local_2a0.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,local_2a0.tv_usec / 1000);
      pFVar1 = _stderr;
      piVar6 = __errno_location();
      fprintf(pFVar1,"[%s]: [E][%s] : Error create socket :%d\n%s",(char *)&local_240,"goc Stack",
              *piVar6,"");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : Error create socket :%d\n",(char *)&local_240,
               "goc Stack",*piVar6);
      printf_file_limit_size(acStack_200);
    }
  }
  else {
    strcpy((char *)&local_2a0,&tun_name);
    iVar4 = ioctl(iVar3,0x8913,&local_2a0);
    if (-1 < iVar4) {
      local_290 = local_290 | 1;
      iVar3 = ioctl(iVar3,0x8914,&local_2a0);
      if (-1 < iVar3) {
        cVar2 = ap_is_log_enable();
        if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
          local_210 = 0;
          uStack_208 = 0;
          local_240 = 0;
          uStack_238 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_220 = 0;
          uStack_218 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_2b0,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_2b0.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_2b0.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : ifup %s succeed%s",(char *)&local_240,"goc Stack",
                  &tun_name,"\n");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : ifup %s succeed",(char *)&local_240,
                   "goc Stack",&tun_name);
          printf_file_limit_size(acStack_200);
        }
        goto LAB_0029d684;
      }
    }
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_2b0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_2b0.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_2b0.tv_usec / 1000);
      pFVar1 = _stderr;
      piVar6 = __errno_location();
      fprintf(pFVar1,"[%s]: [E][%s] : Error up %s :%d\n%s",(char *)&local_240,"goc Stack",&tun_name,
              *piVar6,"");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : Error up %s :%d\n",(char *)&local_240,"goc Stack",
               &tun_name,*piVar6);
      printf_file_limit_size(acStack_200);
    }
  }
LAB_0029d684:
  DAT_00709b70 = 1;
  if (*(char *)(profile_config_logcal_setting + 0x1ac) == '\x01') {
    iVar3 = pthread_create(&tun_tid,(pthread_attr_t *)0x0,tun_thread,(void *)0x0);
    cVar2 = ap_is_log_enable(iVar3);
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
      local_210 = 0;
      uStack_208 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
      localtime_r(&local_2a0.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,local_2a0.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : start tun over tun_tid=%lu ip_tid=%lu%s",(char *)&local_240,
              "goc Stack",tun_tid,ip_tid,"\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : start tun over tun_tid=%lu ip_tid=%lu",
               (char *)&local_240,"goc Stack",tun_tid,ip_tid);
      printf_file_limit_size(acStack_200);
      return 0;
    }
  }
  else {
    _Var5 = fork();
    if (_Var5 == 0) {
      piVar6 = __errno_location();
      *piVar6 = 0;
      execlp("ndc","ndc","resolver","setnetdns",&tun_name,"192.168.44.1","114.114.114.114",0);
      if (((*piVar6 != 0) && (cVar2 = ap_is_log_enable(), cVar2 != '\0')) &&
         (iVar3 = get_log_level(), 1 < iVar3)) {
        local_210 = 0;
        uStack_208 = 0;
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
        localtime_r(&local_2a0.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,local_2a0.tv_usec / 1000);
        pFVar1 = _stdout;
        pcVar7 = strerror(*piVar6);
        fprintf(pFVar1,"[%s]: [I][%s] : ndc resolver setnetdns %s error %s%s",(char *)&local_240,
                "goc Stack",&tun_name,pcVar7,"\n");
        pcVar7 = strerror(*piVar6);
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : ndc resolver setnetdns %s error %s",
                 (char *)&local_240,"goc Stack",&tun_name,pcVar7);
        printf_file_limit_size(acStack_200);
      }
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    pthread_create(&tun_tid,(pthread_attr_t *)0x0,tun_thread,(void *)0x0);
    iVar3 = pthread_create(&ip_tid,(pthread_attr_t *)0x0,update_ip_thread,(void *)0x0);
    cVar2 = ap_is_log_enable(iVar3);
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
      local_210 = 0;
      uStack_208 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
      localtime_r(&local_2a0.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,local_2a0.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : start tun over tun_tid=%lu ip_tid=%lu%s",(char *)&local_240,
              "goc Stack",tun_tid,ip_tid,"\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : start tun over tun_tid=%lu ip_tid=%lu",
               (char *)&local_240,"goc Stack",tun_tid,ip_tid);
      printf_file_limit_size(acStack_200);
    }
  }
  return 0;
}

