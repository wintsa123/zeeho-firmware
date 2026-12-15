// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: FUN_004175e0
// address: 0x4175e0
// body: available
// range: 0x4175e0-0x417903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41761c to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004175e0(undefined8 *param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 local_510;
  long local_508;
  undefined1 auStack_500 [256];
  char local_400 [1024];
  
  if (param_1 == (undefined8 *)0x0) {
    pcVar5 = "AssertException: s at %s:%d\naborting..\n";
    uVar7 = 0xe0;
LAB_00417618:
    LogCritical(pcVar5,"src/control.c",uVar7);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_510 = StringBuffer_create(0x40);
  iVar4 = 1;
  for (puVar10 = (undefined8 *)param_1[0xb]; puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[1]) {
    puVar6 = (undefined8 *)Util_getService(*puVar10);
    if (puVar6 == (undefined8 *)0x0) {
      pcVar5 = "AssertException: parent at %s:%d\naborting..\n";
      uVar7 = 0xe5;
      goto LAB_00417618;
    }
    if ((*(char *)((long)puVar6 + 0x12) != '\x01') || (*(int *)(puVar6 + 0x31) != 0)) {
      cVar2 = FUN_004175e0(puVar6);
      if (cVar2 != '\0') {
        uVar1 = *(undefined1 *)((long)puVar6 + 0x13);
        *(undefined1 *)((long)puVar6 + 0x13) = 1;
        cVar2 = (*(code *)puVar6[1])(puVar6);
        if ((*(char *)((long)puVar6 + 0x11) == '\a') && (*(long *)puVar6[10] != 0)) {
          lVar9 = (long)(int)((long *)puVar6[10])[4] * 1000;
          do {
            Time_usleep(100000);
            lVar9 = lVar9 + -100000;
            iVar3 = Process_exitStatus(*(undefined8 *)puVar6[10]);
            if ((-1 < iVar3) || (lVar9 < 1)) break;
          } while ((DAT_004a5c92 >> 10 & 1) == 0);
          cVar2 = (*(code *)puVar6[1])(puVar6);
        }
        *(undefined1 *)((long)puVar6 + 0x13) = uVar1;
        if (cVar2 != '\x01' && cVar2 != '\b') goto LAB_00417794;
      }
      uVar7 = local_510;
      iVar4 = StringBuffer_length(local_510);
      pcVar5 = ", ";
      if (iVar4 == 0) {
        pcVar5 = "";
      }
      iVar4 = 0;
      StringBuffer_append(uVar7,"%s%s",pcVar5,*puVar6);
    }
LAB_00417794:
  }
  if (iVar4 == 0) {
    uVar8 = param_1[0x2c];
    uVar7 = StringBuffer_toString(local_510);
    Event_post(param_1,0x1000,1,uVar8,"failed to start -- could not start required services: \'%s\'"
               ,uVar7);
    *(undefined1 *)((long)param_1 + 0x15) = 6;
    goto LAB_00417838;
  }
  if (param_1[7] == 0) {
    LogDebug("\'%s\' start method not defined\n",*param_1);
    pcVar5 = "monitoring enabled";
  }
  else {
    if ((*(char *)((long)param_1 + 0x11) == '\x03') &&
       (iVar3 = ProcessTree_findProcess(param_1), iVar3 != 0)) goto LAB_00417838;
    uVar7 = param_1[7];
    uVar8 = *param_1;
    memset(auStack_500,0,0x100);
    uVar7 = Util_commandDescription(uVar7,auStack_500);
    LogInfo("\'%s\' start: \'%s\'\n",uVar8,uVar7);
    local_508 = (ulong)*(uint *)(param_1[7] + 0x20c) * 1000;
    iVar3 = FUN_00416e34(param_1,param_1[7],local_400,&local_508);
    if ((iVar3 < 0) ||
       ((*(char *)((long)param_1 + 0x11) == '\x03' &&
        (cVar2 = FUN_00416cb0(param_1,&local_508), cVar2 != '\x01')))) {
      pcVar5 = "no output";
      if (local_400[0] != '\0') {
        pcVar5 = local_400;
      }
      iVar4 = 0;
      Event_post(param_1,0x1000,1,param_1[0x2c],"failed to start (exit status %d) -- %s",iVar3,
                 pcVar5);
      goto LAB_00417838;
    }
    pcVar5 = "started";
  }
  Event_post(param_1,0x1000,0,param_1[0x2c],pcVar5);
LAB_00417838:
  Util_monitorSet(param_1);
  StringBuffer_free(&local_510);
  return iVar4;
}

