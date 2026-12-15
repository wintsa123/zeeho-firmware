// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: CsrBtSdCmReadRemoteNameContinue
// address: 0x3db6b4
// body: available
// range: 0x3db6b4-0x3dbd2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtSdCmReadRemoteNameContinue(long param_1)

{
  char cVar1;
  int iVar2;
  timeval tStack_288;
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
  
  cVar1 = ap_is_log_enable();
  if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 2)) {
    iVar2 = *(int *)(param_1 + 0xac);
  }
  else {
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : BtSdCmReadRemoteNameContinue searchState:%d,rrnTid:%d%s",
            (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 0xd),*(int *)(param_1 + 0xac),
            "\n");
    snprintf(acStack_200,0x200,
             "[%s]: [I][%s] : BtSdCmReadRemoteNameContinue searchState:%d,rrnTid:%d",
             (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 0xd),*(int *)(param_1 + 0xac))
    ;
    printf_file_limit_size(acStack_200);
    iVar2 = *(int *)(param_1 + 0xac);
  }
  if (iVar2 == 0) {
    cVar1 = *(char *)(param_1 + 0xd);
  }
  else {
    CsrSchedTimerCancel(iVar2,0,0);
    *(undefined4 *)(param_1 + 0xac) = 0;
    cVar1 = *(char *)(param_1 + 0xd);
  }
  if (cVar1 == '\x03') {
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : Changing mainInst->processState state from %d to %d%s",
              (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 10),0,"\n");
      snprintf(acStack_200,0x200,
               "[%s]: [I][%s] : Changing mainInst->processState state from %d to %d",
               (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 10),0);
      printf_file_limit_size(acStack_200);
    }
    *(undefined1 *)(param_1 + 10) = 0;
    CsrBtSdSearchBufferProcess(param_1);
    return;
  }
  if (cVar1 == '\x01') {
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : Changing mainInst->processState state from %d to %d%s",
              (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 10),0,"\n");
      snprintf(acStack_200,0x200,
               "[%s]: [I][%s] : Changing mainInst->processState state from %d to %d",
               (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 10),0);
      printf_file_limit_size(acStack_200);
    }
    *(undefined1 *)(param_1 + 10) = 0;
    CsrBtSdSearchValidateNormalResult(param_1,*(undefined8 *)(param_1 + 0x18));
    if (*(char *)(param_1 + 0xd) != '\0') {
      cVar1 = ap_is_log_enable();
      if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : CsrBtSdSearchInquiryStart......%s",(char *)&local_240,
                "goc Stack","\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : CsrBtSdSearchInquiryStart......",
                 (char *)&local_240,"goc Stack");
        printf_file_limit_size(acStack_200);
      }
      CsrBtSdSearchInquiryStart(param_1);
    }
  }
  else if (*(char *)(param_1 + 10) == '\x05') {
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : Changing mainInst->processState state from %d to %d%s",
              (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 10),0,"\n");
      snprintf(acStack_200,0x200,
               "[%s]: [I][%s] : Changing mainInst->processState state from %d to %d",
               (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 10),0);
      printf_file_limit_size(acStack_200);
    }
    *(undefined1 *)(param_1 + 10) = 0;
    CsrBtSdUtilGo2Idle(param_1);
    return;
  }
  return;
}

