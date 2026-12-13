// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_005377f8
// address: 0x5377f8
// body: available
// range: 0x5377f8-0x537b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_005377f8(int *param_1)

{
  FILE *pFVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  char *pcVar6;
  socklen_t local_2fc;
  timeval tStack_2f8;
  tm local_2e8;
  tm local_2b0;
  undefined8 uStack_278;
  sockaddr local_270;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  char acStack_200 [512];
  
  cVar2 = ap_is_log_enable();
  if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
    local_250 = 0;
    uStack_248 = 0;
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
    local_240 = 0;
    uStack_238 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)&local_2e8,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_2e8,&local_2b0);
    snprintf((char *)&local_270,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2b0.tm_year + 0x76c
             ,local_2b0.tm_mon + 1,local_2b0.tm_mday,local_2b0.tm_hour,local_2b0.tm_min,
             local_2b0.tm_sec,CONCAT44(local_2e8.tm_mday,local_2e8.tm_hour) / 1000);
    pFVar1 = _stdout;
    lVar4 = syscall(0xb2);
    fprintf(pFVar1,"[%s]: [I][%s] : %s thread tid=%d\n%s",(char *)&local_270,"goc Stack",
            "aosp_socket_listener",(int)lVar4,"");
    lVar4 = syscall(0xb2);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s thread tid=%d\n",(char *)&local_270,"goc Stack",
             "aosp_socket_listener",(int)lVar4);
    printf_file_limit_size(acStack_200);
  }
  local_2fc = 0x6e;
  prctl(0xf,"aosp_socket_listener");
  iVar3 = accept(*param_1,&local_270,&local_2fc);
  if (iVar3 < 0) {
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
      local_2b0.tm_sec = 0;
      local_2b0.tm_min = 0;
      local_2b0.tm_hour = 0;
      local_2b0.tm_mday = 0;
      local_2b0.tm_mon = 0;
      local_2b0.tm_year = 0;
      local_2b0.tm_wday = 0;
      local_2b0.tm_yday = 0;
      local_2b0.tm_isdst = 0;
      local_2b0._36_4_ = 0;
      local_2b0.tm_gmtoff = 0;
      local_2b0.tm_zone = (char *)0x0;
      uStack_278 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_2f8,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_2f8.tv_sec,&local_2e8);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2e8.tm_year + 0x76c,local_2e8.tm_mon + 1,local_2e8.tm_mday,local_2e8.tm_hour,
               local_2e8.tm_min,local_2e8.tm_sec,tStack_2f8.tv_usec / 1000);
      pFVar1 = _stderr;
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      fprintf(pFVar1,"[%s]: [E][%s] : aosp socket server,accept error:%s\n%s",(char *)&local_2b0,
              "goc Stack",pcVar6,"");
      pcVar6 = strerror(*piVar5);
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : aosp socket server,accept error:%s\n",
               (char *)&local_2b0,"goc Stack",pcVar6);
      printf_file_limit_size(acStack_200);
    }
  }
  else {
    if (((char)param_1[6] != '\0') && (param_1[1] != -1)) {
      close(param_1[1]);
    }
    param_1[1] = iVar3;
    if (*(code **)(param_1 + 4) != (code *)0x0) {
      (**(code **)(param_1 + 4))(param_1);
    }
  }
  return 0;
}

