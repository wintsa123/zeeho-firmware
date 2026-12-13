// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: FUN_0041828c
// address: 0x41828c
// body: available
// range: 0x41828c-0x418503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4182c0 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041828c(long param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  longlong param4;
  FILE *__stream;
  int *piVar4;
  char *pcVar5;
  size_t sVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 local_1005;
  undefined4 local_1004;
  char acStack_1000 [4096];
  
  if (param_1 == 0) {
    pcVar3 = "AssertException: E at %s:%d\naborting..\n";
    uVar7 = 0xb0;
LAB_004182bc:
    LogCritical(pcVar3,"src/event.c",uVar7);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(char *)(param_1 + 0x24) == '\0') {
    pcVar3 = "AssertException: E->flag != Handler_Succeeded at %s:%d\naborting..\n";
    uVar7 = 0xb1;
    goto LAB_004182bc;
  }
  cVar1 = file_checkQueueDirectory(DAT_004a5da8);
  if (cVar1 == '\0') {
    LogError("Aborting event - cannot access the event queue directory %s\n",DAT_004a5da8);
    return;
  }
  cVar1 = file_checkQueueLimit(DAT_004a5da8,DAT_004a5d7c);
  pcVar3 = DAT_004a5da8;
  if (cVar1 == '\0') {
    LogError("Aborting event - queue over quota\n");
    return;
  }
  param4 = Time_now();
  snprintf(acStack_1000,0x1000,"%s/%lld_%lx",pcVar3,param4,**(ulong **)(param_1 + 0x18));
  LogInfo("Adding event to the queue file %s for later delivery\n",acStack_1000);
  __stream = fopen64(acStack_1000,"w");
  if (__stream == (FILE *)0x0) {
    piVar4 = __errno_location();
    pcVar3 = strerror(*piVar4);
    pcVar5 = "Aborting event - cannot create event file %s -- %s\n";
    goto LAB_004183bc;
  }
  local_1004 = 4;
  cVar1 = file_writeQueue(__stream,&local_1004,4);
  if ((cVar1 == '\0') || (cVar1 = file_writeQueue(__stream,param_1,0x50), cVar1 == '\0')) {
LAB_004183e0:
    cVar1 = '\0';
  }
  else {
    pcVar3 = (char *)**(undefined8 **)(param_1 + 0x18);
    sVar6 = strlen(pcVar3);
    cVar1 = file_writeQueue(__stream,pcVar3,sVar6 + 1);
    if (cVar1 == '\0') goto LAB_004183e0;
    pcVar3 = *(char **)(param_1 + 0x38);
    if (pcVar3 == (char *)0x0) {
      lVar8 = 0;
    }
    else {
      sVar6 = strlen(pcVar3);
      lVar8 = sVar6 + 1;
    }
    cVar1 = file_writeQueue(__stream,pcVar3,lVar8);
    if (cVar1 == '\0') goto LAB_004183e0;
    local_1005 = Event_get_action(param_1);
    cVar1 = file_writeQueue(__stream,&local_1005,1);
  }
  fclose(__stream);
  if (cVar1 != '\0') {
    if (((DAT_004a5c92 >> 6 & 1) == 0) && ((*(byte *)(param_1 + 0x24) & 1) != 0)) {
      DAT_004a5d90._4_4_ = DAT_004a5d90._4_4_ + 1;
    }
    if ((DAT_004a5c92 >> 6 & 1) != 0) {
      return;
    }
    if ((*(byte *)(param_1 + 0x24) >> 1 & 1) == 0) {
      return;
    }
    DAT_004a5d98 = DAT_004a5d98 + 1;
    return;
  }
  LogError("Aborting event - unable to save event information to %s\n",acStack_1000);
  iVar2 = unlink(acStack_1000);
  if (-1 < iVar2) {
    return;
  }
  piVar4 = __errno_location();
  pcVar3 = strerror(*piVar4);
  pcVar5 = "Failed to remove event file \'%s\' -- %s\n";
LAB_004183bc:
  LogError(pcVar5,acStack_1000,pcVar3);
  return;
}

