// 功能：功能未能确认；可见对 pthread_getspecific、pthread_setspecific 的调用。
// rea decompile_all
// name: FUN_004273f4
// address: 0x4273f4
// body: available
// range: 0x4273f4-0x4276f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x427428 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004273f4(undefined8 *param_1,long param_2)

{
  pthread_key_t __key;
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined1 *puVar5;
  char *param4;
  bool bVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *param3;
  undefined8 uVar9;
  bool local_879;
  int local_878;
  int local_874;
  undefined8 local_870;
  undefined2 local_868;
  undefined1 local_866;
  undefined1 auStack_860 [256];
  undefined4 local_760 [2];
  __jmp_buf_tag _Stack_758;
  undefined8 local_620;
  undefined8 local_618;
  undefined8 local_610;
  void *local_608;
  char local_600 [512];
  undefined1 auStack_400 [1024];
  
  if (param_1 == (undefined8 *)0x0) {
    pcVar2 = "AssertException: s at %s:%d\naborting..\n";
    uVar7 = 0x90;
  }
  else {
    if (param_2 != 0) {
      local_878 = *(int *)(param_2 + 0xec);
      pcVar2 = memset(auStack_400,0,0x400);
      while( true ) {
        local_600[0] = '\0';
        local_608 = pthread_getspecific(Exception_Stack);
        pthread_setspecific(Exception_Stack,local_760);
        iVar1 = _setjmp(&_Stack_758);
        local_879 = iVar1 != 0;
        if (local_879) {
          local_874 = 2;
          param3 = (char *)**(undefined8 **)(param_2 + 0x148);
          param4 = (char *)Util_portDescription(param_2,auStack_860,0x100);
          snprintf(pcVar2,0x400,"failed protocol test [%s] at %s -- %s",param3,param4,local_600);
        }
        else {
          Socket_test(param_2);
          uVar8 = *param_1;
          uVar9 = **(undefined8 **)(param_2 + 0x148);
          uVar7 = Util_portDescription(param_2,auStack_860,0x100);
          local_870 = 0;
          local_868 = 0;
          local_866 = 0;
          uVar3 = Str_time2str(&local_870);
          LogDebug("\'%s\' succeeded testing protocol [%s] at %s [response time %s]\n",uVar8,uVar9,
                   uVar7,uVar3);
          local_874 = 0;
        }
        __key = Exception_Stack;
        if (local_874 == 0) {
          pvVar4 = pthread_getspecific(Exception_Stack);
          pthread_setspecific(__key,*(void **)((long)pvVar4 + 0x158));
        }
        if (local_874 == 1) {
          Exception_throw(local_610,local_620,local_618,local_760[0],local_600);
        }
        if (!local_879) break;
        iVar1 = local_878 + -1;
        if (iVar1 == 0 || local_878 < 1) {
          pcVar2 = "%s";
          puVar5 = auStack_400;
          uVar7 = *(undefined8 *)(param_2 + 0x108);
          bVar6 = local_879;
LAB_00427660:
          Event_post(param_1,0x20,bVar6,uVar7,pcVar2,puVar5);
          if (*(char *)(param_2 + 0x10) != '\0') {
            if (-1 < *(int *)(param_2 + 0x50)) {
              if (0 < *(int *)(param_2 + 0x54)) {
                if (*(int *)(param_2 + 0x50) < *(int *)(param_2 + 0x54)) {
                  Event_post(param_1,8,1,*(undefined8 *)(param_2 + 0x108),
                             "certificate expiry in %d days matches check limit [valid > %d days]");
                  local_879 = true;
                }
                else {
                  Event_post(param_1,8,0,*(undefined8 *)(param_2 + 0x108),
                             "certificate valid days test succeeded [valid for %d days]");
                }
              }
            }
          }
          return local_879;
        }
        LogWarning("\'%s\' %s (attempt %d/%d)\n",*param_1,pcVar2,*(int *)(param_2 + 0xec) - iVar1);
        local_878 = iVar1;
      }
      uVar7 = *(undefined8 *)(param_2 + 0x108);
      puVar5 = (undefined1 *)Util_portDescription(param_2,auStack_860,0x100);
      pcVar2 = "connection succeeded to %s";
      bVar6 = false;
      goto LAB_00427660;
    }
    pcVar2 = "AssertException: p at %s:%d\naborting..\n";
    uVar7 = 0x91;
  }
  LogCritical(pcVar2,"src/validate.c",uVar7);
                    /* WARNING: Subroutine does not return */
  abort();
}

