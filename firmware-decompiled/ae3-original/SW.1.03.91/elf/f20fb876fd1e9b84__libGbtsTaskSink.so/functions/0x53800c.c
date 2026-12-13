// 功能：功能未能确认；可见对 socket、gettimeofday 的调用。
// rea decompile_all
// name: aosp_create_socket
// address: 0x53800c
// body: available
// range: 0x53800c-0x53895f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * aosp_create_socket(char *param_1,int param_2,__mode_t param_3)

{
  FILE *pFVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *__arg;
  char *pcVar6;
  timeval tStack_338;
  tm local_328;
  pthread_attr_t local_2f0;
  tm local_2b0;
  undefined8 uStack_278;
  sockaddr local_270;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined4 local_208;
  undefined2 local_204;
  char acStack_200 [512];
  
  iVar3 = socket(1,param_2,0);
  if (iVar3 < 0) {
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
      local_270.sa_family = 0;
      local_270.sa_data[0] = '\0';
      local_270.sa_data[1] = '\0';
      local_270.sa_data[2] = '\0';
      local_270.sa_data[3] = '\0';
      local_270.sa_data[4] = '\0';
      local_270.sa_data[5] = '\0';
      local_270.sa_data[6] = '\0';
      local_270.sa_data[7] = '\0';
      local_270.sa_data[8] = '\0';
      local_270.sa_data[9] = '\0';
      local_270.sa_data[10] = '\0';
      local_270.sa_data[0xb] = '\0';
      local_270.sa_data[0xc] = '\0';
      local_270.sa_data[0xd] = '\0';
      local_260 = 0;
      uStack_258 = 0;
      local_250 = 0;
      uStack_248 = 0;
      local_240 = 0;
      uStack_238 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)&local_2f0,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)local_2f0.__size,&local_2b0);
      snprintf((char *)&local_270,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2b0.tm_year + 0x76c,local_2b0.tm_mon + 1,local_2b0.tm_mday,local_2b0.tm_hour,
               local_2b0.tm_min,local_2b0.tm_sec,
               CONCAT44(local_2f0.__size._12_4_,local_2f0.__size._8_4_) / 1000);
      pFVar1 = _stderr;
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      fprintf(pFVar1,"[%s]: [E][%s] : Failed to open socket \'%s\': %s\n%s",(char *)&local_270,
              "goc Stack",param_1,pcVar6,"");
      pcVar6 = strerror(*piVar5);
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : Failed to open socket \'%s\': %s\n",
               (char *)&local_270,"goc Stack",param_1,pcVar6);
      printf_file_limit_size(acStack_200);
      return (int *)0x0;
    }
  }
  else {
    local_270.sa_data[6] = '\0';
    local_270.sa_data[7] = '\0';
    local_270.sa_data[8] = '\0';
    local_270.sa_data[9] = '\0';
    local_270.sa_data[10] = '\0';
    local_270.sa_data[0xb] = '\0';
    local_270.sa_data[0xc] = '\0';
    local_270.sa_data[0xd] = '\0';
    local_260 = 0;
    uStack_258 = 0;
    local_250 = 0;
    uStack_248 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    local_208 = 0;
    local_204 = 0;
    local_270.sa_family = 1;
    local_270.sa_data[0] = '\0';
    local_270.sa_data[1] = '\0';
    local_270.sa_data[2] = '\0';
    local_270.sa_data[3] = '\0';
    local_270.sa_data[4] = '\0';
    local_270.sa_data[5] = '\0';
    snprintf(local_270.sa_data,0x6c,"%s",param_1);
    iVar4 = unlink(local_270.sa_data);
    if ((iVar4 == 0) || (piVar5 = __errno_location(), *piVar5 == 2)) {
      iVar4 = bind(iVar3,&local_270,0x6e);
      if (iVar4 == 0) {
        pcVar6 = local_270.sa_data;
        iVar4 = chmod(pcVar6,param_3);
        cVar2 = ap_is_log_enable(iVar4);
        if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
          local_2b0.tm_isdst = 0;
          local_2b0._36_4_ = 0;
          local_2b0.tm_gmtoff = 0;
          local_2b0.tm_sec = 0;
          local_2b0.tm_min = 0;
          local_2b0.tm_hour = 0;
          local_2b0.tm_mday = 0;
          local_2b0.tm_mon = 0;
          local_2b0.tm_year = 0;
          local_2b0.tm_wday = 0;
          local_2b0.tm_yday = 0;
          local_2b0.tm_zone = (char *)0x0;
          uStack_278 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_328,(tm *)&local_2f0);
          snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_2f0.__size._20_4_ + 0x76c,local_2f0.__size._16_4_ + 1,
                   local_2f0.__size._12_4_,local_2f0.__size._8_4_,local_2f0.__align._4_4_,
                   local_2f0.__align._0_4_,CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : Created socket \'%s\' with mode \'%o\'\n%s",
                  (char *)&local_2b0,"goc Stack",pcVar6,param_3,"");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : Created socket \'%s\' with mode \'%o\'\n",
                   (char *)&local_2b0,"goc Stack",pcVar6,param_3);
          printf_file_limit_size(acStack_200);
        }
        __arg = (int *)CsrPmemAlloc(0x80);
        __arg[4] = 0;
        __arg[5] = 0;
        __arg[6] = 0;
        __arg[7] = 0;
        __arg[0x1c] = 0;
        __arg[0x1d] = 0;
        __arg[0x1e] = 0;
        __arg[0x1f] = 0;
        __arg[0] = 0;
        __arg[1] = 0;
        __arg[2] = 0;
        __arg[3] = 0;
        __arg[8] = 0;
        __arg[9] = 0;
        __arg[10] = 0;
        __arg[0xb] = 0;
        __arg[0xc] = 0;
        __arg[0xd] = 0;
        __arg[0xe] = 0;
        __arg[0xf] = 0;
        __arg[0x10] = 0;
        __arg[0x11] = 0;
        __arg[0x12] = 0;
        __arg[0x13] = 0;
        __arg[0x14] = 0;
        __arg[0x15] = 0;
        __arg[0x16] = 0;
        __arg[0x17] = 0;
        __arg[0x18] = 0;
        __arg[0x19] = 0;
        __arg[0x1a] = 0;
        __arg[0x1b] = 0;
        *(undefined1 *)((long)__arg + 0x7d) = 1;
        *(code **)(__arg + 4) = on_spp_socket_connected_aosp;
        strcpy((char *)((long)__arg + 0x19),param_1);
        *__arg = iVar3;
        iVar4 = listen(iVar3,1);
        if (iVar4 != 0) {
          cVar2 = ap_is_log_enable();
          if (cVar2 == '\0') {
            return (int *)0x0;
          }
          iVar3 = get_log_level();
          if (iVar3 < 1) {
            return (int *)0x0;
          }
          local_2b0.tm_isdst = 0;
          local_2b0._36_4_ = 0;
          local_2b0.tm_gmtoff = 0;
          local_2b0.tm_sec = 0;
          local_2b0.tm_min = 0;
          local_2b0.tm_hour = 0;
          local_2b0.tm_mday = 0;
          local_2b0.tm_mon = 0;
          local_2b0.tm_year = 0;
          local_2b0.tm_wday = 0;
          local_2b0.tm_yday = 0;
          local_2b0.tm_zone = (char *)0x0;
          uStack_278 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_328,(tm *)&local_2f0);
          snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_2f0.__size._20_4_ + 0x76c,local_2f0.__size._16_4_ + 1,
                   local_2f0.__size._12_4_,local_2f0.__size._8_4_,local_2f0.__align._4_4_,
                   local_2f0.__align._0_4_,CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
          pFVar1 = _stderr;
          piVar5 = __errno_location();
          pcVar6 = strerror(*piVar5);
          fprintf(pFVar1,"[%s]: [E][%s] : aosp socket server,listen error:%s\n%s",(char *)&local_2b0
                  ,"goc Stack",pcVar6,"");
          pcVar6 = strerror(*piVar5);
          snprintf(acStack_200,0x200,"[%s]: [E][%s] : aosp socket server,listen error:%s\n",
                   (char *)&local_2b0,"goc Stack",pcVar6);
          printf_file_limit_size(acStack_200);
          return (int *)0x0;
        }
        pthread_attr_init(&local_2f0);
        pthread_attr_setdetachstate(&local_2f0,1);
        iVar4 = pthread_create((pthread_t *)(__arg + 2),&local_2f0,FUN_005377f8,__arg);
        if (iVar4 == 0) {
          return __arg;
        }
        cVar2 = ap_is_log_enable();
        if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
          local_2b0.tm_isdst = 0;
          local_2b0._36_4_ = 0;
          local_2b0.tm_gmtoff = 0;
          local_2b0.tm_sec = 0;
          local_2b0.tm_min = 0;
          local_2b0.tm_hour = 0;
          local_2b0.tm_mday = 0;
          local_2b0.tm_mon = 0;
          local_2b0.tm_year = 0;
          local_2b0.tm_wday = 0;
          local_2b0.tm_yday = 0;
          local_2b0.tm_zone = (char *)0x0;
          uStack_278 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_338,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_338.tv_sec,&local_328);
          snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_328.tm_year + 0x76c,local_328.tm_mon + 1,local_328.tm_mday,
                   local_328.tm_hour,local_328.tm_min,local_328.tm_sec,tStack_338.tv_usec / 1000);
          pFVar1 = _stderr;
          piVar5 = __errno_location();
          pcVar6 = strerror(*piVar5);
          fprintf(pFVar1,"[%s]: [E][%s] : create control_socket thread error:%s\n%s",
                  (char *)&local_2b0,"goc Stack",pcVar6,"");
          pcVar6 = strerror(*piVar5);
          snprintf(acStack_200,0x200,"[%s]: [E][%s] : create control_socket thread error:%s\n",
                   (char *)&local_2b0,"goc Stack",pcVar6);
          printf_file_limit_size(acStack_200);
        }
        CsrPmemFree(__arg);
      }
      else {
        cVar2 = ap_is_log_enable();
        if ((cVar2 == '\0') || (iVar4 = get_log_level(), iVar4 < 1)) {
          __arg = (int *)0x0;
        }
        else {
          local_2b0.tm_isdst = 0;
          local_2b0._36_4_ = 0;
          local_2b0.tm_gmtoff = 0;
          local_2b0.tm_sec = 0;
          local_2b0.tm_min = 0;
          local_2b0.tm_hour = 0;
          local_2b0.tm_mday = 0;
          local_2b0.tm_mon = 0;
          local_2b0.tm_year = 0;
          local_2b0.tm_wday = 0;
          local_2b0.tm_yday = 0;
          local_2b0.tm_zone = (char *)0x0;
          uStack_278 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_328,(tm *)&local_2f0);
          snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_2f0.__size._20_4_ + 0x76c,local_2f0.__size._16_4_ + 1,
                   local_2f0.__size._12_4_,local_2f0.__size._8_4_,local_2f0.__align._4_4_,
                   local_2f0.__align._0_4_,CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
          pFVar1 = _stderr;
          piVar5 = __errno_location();
          pcVar6 = strerror(*piVar5);
          fprintf(pFVar1,"[%s]: [E][%s] : Failed to bind socket \'%s\': %s\n%s",(char *)&local_2b0,
                  "goc Stack",param_1,pcVar6,"");
          pcVar6 = strerror(*piVar5);
          __arg = (int *)0x0;
          snprintf(acStack_200,0x200,"[%s]: [E][%s] : Failed to bind socket \'%s\': %s\n",
                   (char *)&local_2b0,"goc Stack",param_1,pcVar6);
          printf_file_limit_size(acStack_200);
        }
      }
      unlink(local_270.sa_data);
    }
    else {
      cVar2 = ap_is_log_enable();
      if ((cVar2 == '\0') || (iVar4 = get_log_level(), iVar4 < 1)) {
        __arg = (int *)0x0;
      }
      else {
        local_2b0.tm_isdst = 0;
        local_2b0._36_4_ = 0;
        local_2b0.tm_gmtoff = 0;
        local_2b0.tm_sec = 0;
        local_2b0.tm_min = 0;
        local_2b0.tm_hour = 0;
        local_2b0.tm_mday = 0;
        local_2b0.tm_mon = 0;
        local_2b0.tm_year = 0;
        local_2b0.tm_wday = 0;
        local_2b0.tm_yday = 0;
        local_2b0.tm_zone = (char *)0x0;
        uStack_278 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_328,(tm *)&local_2f0);
        snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_2f0.__size._20_4_ + 0x76c,local_2f0.__size._16_4_ + 1,local_2f0.__size._12_4_
                 ,local_2f0.__size._8_4_,local_2f0.__align._4_4_,local_2f0.__align._0_4_,
                 CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
        pFVar1 = _stderr;
        pcVar6 = strerror(*piVar5);
        __arg = (int *)0x0;
        fprintf(pFVar1,"[%s]: [E][%s] : Failed to unlink old socket \'%s\': %s\n%s",
                (char *)&local_2b0,"goc Stack",param_1,pcVar6,"");
        pcVar6 = strerror(*piVar5);
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : Failed to unlink old socket \'%s\': %s\n",
                 (char *)&local_2b0,"goc Stack",param_1,pcVar6);
        printf_file_limit_size(acStack_200);
      }
    }
    close(iVar3);
    CsrPmemFree(__arg);
  }
  return (int *)0x0;
}

