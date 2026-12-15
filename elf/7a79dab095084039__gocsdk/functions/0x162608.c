// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_00162608
// address: 0x162608
// body: available
// range: 0x162608-0x162bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x162bf4 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00162608(int param_1,int param_2,int param_3)

{
  char cVar1;
  uint param4;
  int iVar2;
  timeval tStack_290;
  tm local_280;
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
    gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_290.tv_sec,&local_280);
    snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c
             ,local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
             local_280.tm_sec,tStack_290.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : %s rate %d, channel %d bit %d\n%s",(char *)&local_248,
            "goc App","a2dp_player_start",param_1,param_2,param_3,"");
    snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : %s rate %d, channel %d bit %d\n",
             (char *)&local_248,"goc App","a2dp_player_start",param_1,param_2,param_3);
    printf_file_limit_size(acStack_208);
  }
  if (((DAT_00256fa4 != param_1) || (DAT_00256fa8 != param_2)) || (DAT_00256fac != param_3)) {
    DAT_00256fa4 = param_1;
    DAT_00256fa8 = param_2;
    DAT_00256fac = param_3;
  }
  if (DAT_00267ee0 == '\x01') {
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
      gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_290.tv_sec,&local_280);
      snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_280.tm_year + 0x76c,local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,
               local_280.tm_min,local_280.tm_sec,tStack_290.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : av mute,cann\'t open av alsa\n%s",(char *)&local_248,
              "goc App","");
      snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : av mute,cann\'t open av alsa\n",
               (char *)&local_248,"goc App");
      printf_file_limit_size(acStack_208);
    }
  }
  else {
    param4 = FUN_00184fb0();
    if (param4 < 2) {
      FUN_00184ff4(1);
      iVar2 = 0;
      if (DAT_00267ee8 != (void *)0x0) {
        pthread_mutex_lock((pthread_mutex_t *)audio_mutex);
        FUN_00184a44(DAT_00267ee8);
        DAT_00267ee8 = (void *)0x0;
        iVar2 = pthread_mutex_unlock((pthread_mutex_t *)audio_mutex);
      }
      cVar1 = FUN_0011c9d4(iVar2);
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
        gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_290.tv_sec,&local_280);
        snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_280.tm_year + 0x76c,local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,
                 local_280.tm_min,local_280.tm_sec,tStack_290.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s  ] : %s pcm_out:%p over\n%s",(char *)&local_248,"goc App",
                "a2dp_player_start",DAT_00267ee8,"");
        snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : %s pcm_out:%p over\n",(char *)&local_248,
                 "goc App","a2dp_player_start",DAT_00267ee8);
        printf_file_limit_size(acStack_208);
      }
    }
    else {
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
        gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_290.tv_sec,&local_280);
        snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_280.tm_year + 0x76c,local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,
                 local_280.tm_min,local_280.tm_sec,tStack_290.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s  ] : HAS High Voice:%d,cann\'t open av alsa\n%s",
                (char *)&local_248,"goc App",param4,"");
        snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : HAS High Voice:%d,cann\'t open av alsa\n",
                 (char *)&local_248,"goc App",param4);
        printf_file_limit_size(acStack_208);
      }
    }
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

