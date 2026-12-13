// 功能：功能未能确认；可见对 pthread_getspecific、pthread_setspecific 的调用。
// rea decompile_all
// name: FUN_00416e34
// address: 0x416e34
// body: available
// range: 0x416e34-0x4173db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x416e74 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00416e34(undefined8 *param_1,undefined8 *param_2,char *param_3,long *param_4)

{
  pthread_key_t __key;
  int iVar1;
  int iVar2;
  char *pcVar3;
  void *pvVar4;
  char *pcVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int local_6a4;
  long local_6a0;
  long local_698 [2];
  undefined2 local_688;
  undefined1 local_686;
  undefined8 local_680;
  undefined8 uStack_678;
  undefined8 local_670;
  undefined2 local_668;
  char acStack_660 [256];
  undefined1 auStack_560 [256];
  undefined1 auStack_460 [256];
  undefined4 local_360 [2];
  __jmp_buf_tag _Stack_358;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  void *local_208;
  char local_200 [512];
  
  if (param_1 == (undefined8 *)0x0) {
    pcVar3 = "AssertException: S at %s:%d\naborting..\n";
    uVar6 = 0x60;
  }
  else {
    if (param_2 != (undefined8 *)0x0) {
      local_6a0 = 0;
      local_200[0] = '\0';
      *param_3 = '\0';
      local_208 = pthread_getspecific(Exception_Stack);
      pthread_setspecific(Exception_Stack,local_360);
      iVar1 = _setjmp(&_Stack_358);
      if (iVar1 == 0) {
        local_6a0 = Command_new((char *)*param_2,0);
        local_6a4 = 0;
      }
      else {
        local_6a4 = 2;
        snprintf(param_3,0x400,"Program %s failed: %s",(char *)*param_2,local_200);
      }
      __key = Exception_Stack;
      if (local_6a4 == 0) {
        pvVar4 = pthread_getspecific(Exception_Stack);
        pthread_setspecific(__key,*(void **)((long)pvVar4 + 0x158));
      }
      if (local_6a4 == 1) {
        Exception_throw(local_210,local_220,local_218,local_360[0],local_200);
      }
      if (local_6a0 == 0) {
        return -1;
      }
      lVar7 = *param_4;
      for (lVar8 = 1; (int)lVar8 < (int)*(short *)(param_2 + 0x40); lVar8 = lVar8 + 1) {
        Command_appendArgument(local_6a0,param_2[lVar8]);
      }
      if (*(char *)((long)param_2 + 0x202) != '\0') {
        Command_setUid(local_6a0,*(undefined4 *)((long)param_2 + 0x204));
      }
      if (*(char *)((long)param_2 + 0x203) != '\0') {
        Command_setGid(local_6a0,*(undefined4 *)(param_2 + 0x41));
      }
      lVar8 = local_6a0;
      uVar6 = Time_now();
      local_680 = 0;
      uStack_678 = 0;
      local_670 = 0;
      local_668 = 0;
      uVar6 = Time_string(uVar6,&local_680);
      Command_setEnv(lVar8,"MONIT_DATE",uVar6);
      Command_setEnv(local_6a0,"MONIT_SERVICE",*param_1);
      Command_setEnv(local_6a0,"MONIT_HOST",*DAT_004a5da0);
      if (param_2 == (undefined8 *)param_1[7]) {
        pcVar3 = "Started";
      }
      else {
        pcVar3 = "Restarted";
        if (param_2 == (undefined8 *)param_1[8]) {
          pcVar3 = "Stopped";
        }
      }
      Command_setEnv(local_6a0,"MONIT_EVENT",pcVar3);
      if (param_2 == (undefined8 *)param_1[7]) {
        pcVar3 = "Started";
      }
      else {
        pcVar3 = "Restarted";
        if (param_2 == (undefined8 *)param_1[8]) {
          pcVar3 = "Stopped";
        }
      }
      Command_setEnv(local_6a0,"MONIT_DESCRIPTION",pcVar3);
      if (*(char *)((long)param_1 + 0x11) == '\x03') {
        Command_vSetEnv(local_6a0,"MONIT_PROCESS_PID",&DAT_0048b387,
                        *(undefined4 *)(param_1[0x32] + 0xc));
        Command_vSetEnv(local_6a0,"MONIT_PROCESS_MEMORY","%llu",
                        (long)((double)*(ulong *)(param_1[0x32] + 0x28) * 0.0009765625));
        Command_vSetEnv(local_6a0,"MONIT_PROCESS_CHILDREN",&DAT_0048b387,
                        *(undefined4 *)(param_1[0x32] + 0x24));
        Command_vSetEnv((double)*(float *)(param_1[0x32] + 0x40),local_6a0,
                        "MONIT_PROCESS_CPU_PERCENT","%.1f");
      }
      else if (*(char *)((long)param_1 + 0x11) == '\a') {
        Command_vSetEnv(local_6a0,"MONIT_PROGRAM_STATUS",&DAT_0048b387,
                        *(undefined4 *)(param_1[10] + 0x24));
      }
      local_698[0] = Command_execute(local_6a0);
      Command_free(&local_6a0);
      if (local_698[0] == 0) {
        return -1;
      }
      do {
        Time_usleep(100000);
        *param_4 = *param_4 + -100000;
        iVar1 = Process_exitStatus(local_698[0]);
        if (-1 < iVar1) {
          if (*param_4 < 1) {
LAB_004172fc:
            memset(auStack_460,0,0x100);
            pcVar3 = (char *)Util_commandDescription(param_2,auStack_460);
            local_698[1] = 0;
            local_688 = 0;
            local_686 = 0;
            pcVar5 = (char *)Str_time2str((double)(long)((double)lVar7 / 1000.0),local_698 + 1);
            snprintf(param_3,0x400,"Program \'%s\' timed out after %s",pcVar3,pcVar5);
          }
          break;
        }
        if (*param_4 < 1) goto LAB_004172fc;
      } while ((DAT_004a5c92 >> 10 & 1) == 0);
      iVar9 = 0;
      do {
        uVar6 = Process_getErrorStream(local_698[0]);
        InputStream_setTimeout(uVar6,0);
        iVar2 = InputStream_readBytes(uVar6,acStack_660,0xff);
        if (iVar2 < 1) {
          uVar6 = Process_getInputStream(local_698[0]);
          InputStream_setTimeout(uVar6,0);
          iVar2 = InputStream_readBytes(uVar6,acStack_660,0xff);
          if (iVar2 < 1) {
LAB_0041720c:
            Process_free(local_698);
            return iVar1;
          }
        }
        acStack_660[iVar2] = '\0';
        LogDebug("%s",acStack_660);
        if (iVar9 == 0) {
          memset(auStack_560,0,0x100);
          pcVar5 = (char *)Util_commandDescription(param_2,auStack_560);
          pcVar3 = "";
          if (*param_4 < 1) {
            pcVar3 = "Program timed out -- ";
          }
          snprintf(param_3,0x400,"\'%s\': %s%s",pcVar5,pcVar3,acStack_660);
        }
        iVar9 = iVar9 + iVar2;
        if ((Run == '\0') || (0x7ff < iVar9)) goto LAB_0041720c;
      } while( true );
    }
    pcVar3 = "AssertException: c at %s:%d\naborting..\n";
    uVar6 = 0x61;
  }
  LogCritical(pcVar3,"src/control.c",uVar6);
                    /* WARNING: Subroutine does not return */
  abort();
}

