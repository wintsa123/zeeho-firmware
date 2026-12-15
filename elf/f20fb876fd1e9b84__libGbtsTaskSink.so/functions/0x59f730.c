// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: msbc_queue_enqueue
// address: 0x59f730
// body: available
// range: 0x59f730-0x5a00b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x59ff9c to 0x239c20 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 msbc_queue_enqueue(undefined8 param_1,int param_2,int param_3,long param_4)

{
  long lVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  time_t tVar5;
  char *__format;
  timeval tStack_2b0;
  timeval local_2a0;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined4 local_280;
  undefined1 local_27c;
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
  
  puVar4 = (undefined8 *)CsrPmemAlloc(0x28);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  if (puVar4 == (undefined8 *)0x0) {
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
      fprintf(_stderr,"[%s]: [E][%s] : @@ %s%s",(char *)&local_240,"goc Stack","msbc enqueue error",
              "\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : @@ %s",(char *)&local_240,"goc Stack",
               "msbc enqueue error");
      printf_file_limit_size(acStack_200);
    }
                    /* WARNING: Subroutine does not return */
    __assert_fail("(msg!=((void *)0))",
                  "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/applications/msbc_queue/msbc_queue.c",
                  0xcc,"msbc_queue_enqueue");
  }
  if (param_2 < 0) {
    cVar2 = ap_is_log_enable();
    if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 1)) goto joined_r0x0059fc18;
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
    fprintf(_stderr,"[%s]: [E][%s] : goc_queue_enqueue qid < 0%s",(char *)&local_240,"goc Stack",
            "\n");
    __format = "[%s]: [E][%s] : goc_queue_enqueue qid < 0";
  }
  else {
    if (10 < param_2) {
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
        fprintf(_stderr,"[%s]: [E][%s] : qid more than sequen qid %d%s",(char *)&local_240,
                "goc Stack",param_2,"\n");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : qid more than sequen qid %d",(char *)&local_240,
                 "goc Stack",param_2);
        printf_file_limit_size(acStack_200);
      }
      goto joined_r0x0059fc18;
    }
    if ((&DAT_007343c0)[param_2] != 0) {
      *(int *)((long)puVar4 + 0x14) = param_2;
      puVar4[4] = param_4;
      *(int *)(puVar4 + 2) = param_3;
      puVar4[3] = param_1;
      local_2a0.tv_sec = 0;
      local_2a0.tv_usec = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_27c = 0;
      sprintf((char *)&local_2a0,"%s-qid:%d","msbc_queue_enqueue",param_2);
      tVar5 = time((time_t *)0x0);
      if (DAT_00734420 == 0) {
        DAT_00734428 = DAT_00734428 + param_3;
        DAT_00734420 = tVar5;
      }
      else {
        DAT_00734428 = DAT_00734428 + param_3;
        if (4 < tVar5 - DAT_00734420) {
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
            lVar1 = 0;
            if (tVar5 - DAT_00734420 != 0) {
              lVar1 = DAT_00734428 / (tVar5 - DAT_00734420);
            }
            fprintf(_stdout,"[%s]: [I][%s] : %s %ld B/s len:%d%s",(char *)&local_240,"goc Stack",
                    (char *)&local_2a0,lVar1,param_3,"\n");
            lVar1 = 0;
            if (tVar5 - DAT_00734420 != 0) {
              lVar1 = DAT_00734428 / (tVar5 - DAT_00734420);
            }
            snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %ld B/s len:%d",(char *)&local_240,
                     "goc Stack",(char *)&local_2a0,lVar1,param_3);
            printf_file_limit_size(acStack_200);
          }
          DAT_00734428 = 0;
          DAT_00734420 = tVar5;
          iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00734348);
          goto joined_r0x0059f888;
        }
      }
      iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00734348);
joined_r0x0059f888:
      if (iVar3 != 0) {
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
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_2b0.tv_usec / 1000);
          fprintf(_stderr,"[%s]: [E][%s] : put msg lock error\n%s",(char *)&local_240,"goc Stack",""
                 );
          snprintf(acStack_200,0x200,"[%s]: [E][%s] : put msg lock error\n",(char *)&local_240,
                   "goc Stack");
          printf_file_limit_size(acStack_200);
        }
        return 0;
      }
      DAT_00734378 = DAT_00734378 + 1;
      *(undefined8 **)PTR_LOOP_0070c988 = puVar4;
      puVar4[1] = PTR_LOOP_0070c988;
      PTR_LOOP_0070c988 = (undefined *)puVar4;
      *puVar4 = &PTR_LOOP_0070c980;
      iVar3 = pthread_cond_signal((pthread_cond_t *)&DAT_00734380);
      if (((iVar3 != 0) && (cVar2 = ap_is_log_enable(), cVar2 != '\0')) &&
         (iVar3 = get_log_level(), 0 < iVar3)) {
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
        fprintf(_stderr,"[%s]: [E][%s] : put msg cond_signal error\n%s",(char *)&local_240,
                "goc Stack","");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : put msg cond_signal error\n",(char *)&local_240,
                 "goc Stack");
        printf_file_limit_size(acStack_200);
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00734348);
      return 0;
    }
    cVar2 = ap_is_log_enable();
    if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 1)) goto joined_r0x0059fc18;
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
    fprintf(_stderr,"[%s]: [E][%s] : goc_queue_enqueue handler is null\n%s",(char *)&local_240,
            "goc Stack","");
    __format = "[%s]: [E][%s] : goc_queue_enqueue handler is null\n";
  }
  snprintf(acStack_200,0x200,__format,&local_240,"goc Stack");
  printf_file_limit_size(acStack_200);
joined_r0x0059fc18:
  if (param_4 != 0) {
    CsrPmemFree(param_4);
  }
  return 0xffffffff;
}

