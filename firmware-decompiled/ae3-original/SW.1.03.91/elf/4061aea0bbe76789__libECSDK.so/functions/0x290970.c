// 功能：功能未能确认；可见对 mDNS_Lock_、LogMsgWithLevel 的调用。
// rea decompile_all
// name: ShowTaskSchedulingError
// address: 0x290970
// body: available
// range: 0x290970-0x290c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x290b90 to 0x1e83f0 mDNS_Unlock_ (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ShowTaskSchedulingError(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  
  mDNS_Lock_(param_1,"ShowTaskSchedulingError");
  LogMsgWithLevel(0,"Task Scheduling Error: Continuously busy for more than a second");
  lVar5 = *(long *)(param_1 + 0x148);
  if ((lVar5 != 0) &&
     ((*(int *)(lVar5 + 0xc) == 0 || (-1 < *(int *)(param_1 + 0xe8) - *(int *)(lVar5 + 0xc))))) {
    uVar2 = DNSTypeName(*(undefined2 *)(lVar5 + 0x2d0));
    LogMsgWithLevel(0,"Task Scheduling Error: NewQuestion %##s (%s)",lVar5 + 0x1d0,uVar2);
  }
  lVar5 = *(long *)(param_1 + 0x160);
  if (lVar5 != 0) {
    uVar2 = DNSTypeName(*(undefined2 *)(lVar5 + 0x2d0));
    LogMsgWithLevel(0,"Task Scheduling Error: NewLocalOnlyQuestions %##s (%s)",lVar5 + 0x1d0,uVar2);
  }
  for (plVar3 = *(long **)(param_1 + 0x3030); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
    if (*(char *)(plVar3 + 1) != '\x02') {
      uVar2 = GetRRDisplayString_rdb(plVar3 + 1,plVar3[6] + 4,param_1 + 0x43);
      LogMsgWithLevel(0,"Task Scheduling Error: NewLocalRecords %s",uVar2);
      iVar1 = *(int *)(param_1 + 0x3040);
      goto joined_r0x00290c3c;
    }
  }
  iVar1 = *(int *)(param_1 + 0x3040);
joined_r0x00290c3c:
  if (iVar1 != 0) {
    LogMsgWithLevel(0,"Task Scheduling Error: NewLocalOnlyRecords");
  }
  if (*(long *)(param_1 + 0x3b20) != 0) {
    LogMsgWithLevel(0,"Task Scheduling Error: SPSProxyListChanged");
  }
  if (*(char *)(param_1 + 0x120) != '\0') {
    LogMsgWithLevel(0,"Task Scheduling Error: LocalRemoveEvents");
  }
  iVar1 = *(int *)(param_1 + 0xe8);
  iVar4 = iVar1 - *(int *)(param_1 + 0xf0);
  if (-1 < iVar4) {
    LogMsgWithLevel(0,"Task Scheduling Error: m->NextScheduledEvent %d",iVar4);
    iVar1 = *(int *)(param_1 + 0xe8);
  }
  iVar4 = iVar1 - *(int *)(param_1 + 0x305c);
  if (-1 < iVar4) {
    LogMsgWithLevel(0,"Task Scheduling Error: m->NextuDNSEvent %d",iVar4);
    iVar1 = *(int *)(param_1 + 0xe8);
  }
  iVar4 = iVar1 - *(int *)(param_1 + 0x10c);
  if (-1 < iVar4) {
    LogMsgWithLevel(0,"Task Scheduling Error: m->NextScheduledNATOp %d",iVar4);
    iVar1 = *(int *)(param_1 + 0xe8);
  }
  if ((*(int *)(param_1 + 0x3060) != 0) && (iVar4 = iVar1 - *(int *)(param_1 + 0x3060), -1 < iVar4))
  {
    LogMsgWithLevel(0,"Task Scheduling Error: m->NextSRVUpdate %d",iVar4);
    iVar1 = *(int *)(param_1 + 0xe8);
  }
  iVar4 = iVar1 - *(int *)(param_1 + 0xfc);
  if (-1 < iVar4) {
    LogMsgWithLevel(0,"Task Scheduling Error: m->NextCacheCheck %d",iVar4);
    iVar1 = *(int *)(param_1 + 0xe8);
  }
  iVar4 = iVar1 - *(int *)(param_1 + 0x110);
  if (-1 < iVar4) {
    LogMsgWithLevel(0,"Task Scheduling Error: m->NextScheduledSPS %d",iVar4);
    iVar1 = *(int *)(param_1 + 0xe8);
  }
  iVar4 = *(int *)(param_1 + 300);
  if (iVar4 == 0) {
    if ((*(int *)(param_1 + 0x130) == 0) || (iVar4 = iVar1 - *(int *)(param_1 + 0x134), iVar4 < 0))
    goto LAB_00290b10;
    LogMsgWithLevel(0,"Task Scheduling Error: m->NextScheduledSPRetry %d",iVar4);
    iVar4 = *(int *)(param_1 + 300);
    iVar1 = *(int *)(param_1 + 0xe8);
    if (iVar4 == 0) goto LAB_00290b10;
  }
  if (-1 < iVar1 - iVar4) {
    LogMsgWithLevel(0,"Task Scheduling Error: m->DelaySleep %d",iVar1 - iVar4);
    iVar1 = *(int *)(param_1 + 0xe8);
  }
LAB_00290b10:
  if ((*(int *)(param_1 + 0xf8) != 0) && (iVar4 = iVar1 - *(int *)(param_1 + 0xf8), -1 < iVar4)) {
    LogMsgWithLevel(0,"Task Scheduling Error: m->SuppressSending %d",iVar4);
    iVar1 = *(int *)(param_1 + 0xe8);
  }
  iVar4 = iVar1 - *(int *)(param_1 + 0x100);
  if (-1 < iVar4) {
    LogMsgWithLevel(0,"Task Scheduling Error: m->NextScheduledQuery %d",iVar4);
    iVar1 = *(int *)(param_1 + 0xe8);
  }
  iVar4 = iVar1 - *(int *)(param_1 + 0x104);
  if (-1 < iVar4) {
    LogMsgWithLevel(0,"Task Scheduling Error: m->NextScheduledProbe %d",iVar4);
    iVar1 = *(int *)(param_1 + 0xe8);
  }
  iVar1 = iVar1 - *(int *)(param_1 + 0x108);
  if (-1 < iVar1) {
    LogMsgWithLevel(0,"Task Scheduling Error: m->NextScheduledResponse %d",iVar1);
  }
  mDNS_Unlock_(param_1,"ShowTaskSchedulingError");
  return;
}

