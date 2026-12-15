// 功能：功能未能确认；可见对 DNSTypeName、debugf_ 的调用。
// rea decompile_all
// name: FUN_0029fab0
// address: 0x29fab0
// body: available
// range: 0x29fab0-0x29fcef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x29fc90 to 0x1e7370 SetNextQueryTime (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x29fcec to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029fab0(long param_1,long param_2,int param_3)

{
  long lVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  long *plVar9;
  
  lVar1 = param_2 + 0x1d0;
  uVar5 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
  if (*(long *)(param_2 + 0x40) == 0) {
    pcVar8 = "";
  }
  else {
    pcVar8 = "";
    if (*(long *)(*(long *)(param_2 + 0x40) + 0x10) != 0) {
      pcVar8 = " (Private)";
    }
  }
  pcVar2 = " ScheduleImmediately";
  if (param_3 == 0) {
    pcVar2 = "";
  }
  debugf_("ActivateUnicastQuery: %##s %s%s%s",lVar1,uVar5,pcVar8,pcVar2);
  *(undefined4 *)(param_2 + 300) = 0;
  if (*(long *)(param_2 + 0x168) != 0) {
    CancelGetZoneData(param_1);
    *(undefined8 *)(param_2 + 0x168) = 0;
  }
  if (*(int *)(param_2 + 0x2d4) != 0) {
    *(undefined4 *)(param_2 + 0x194) = 1;
    *(undefined8 *)(param_2 + 0x1a4) = 0;
    *(undefined2 *)(param_2 + 0x184) = 0;
    if (*(long *)(param_2 + 0x188) != 0) {
      DisposeTCPConn();
      *(undefined8 *)(param_2 + 0x188) = 0;
    }
  }
  if (param_3 == 0) {
    return;
  }
  uVar3 = DomainNameHashValue(lVar1);
  lVar6 = AuthGroupForName(param_1 + 0x18f0,uVar3 % 499,*(undefined4 *)(param_2 + 8),lVar1);
  if (lVar6 != 0) {
    for (plVar9 = *(long **)(lVar6 + 0x10); plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
      if ((((*(int *)((long)plVar9 + 0xa4) == 2) && ((*(byte *)(plVar9 + 1) & 0x32) != 0)) &&
          ((*(ushort *)((long)plVar9 + 10) & 0xfffb) == 1 || *(ushort *)((long)plVar9 + 10) == 0x1c)
          ) && (iVar4 = LocalOnlyRecordAnswersQuestion(plVar9,param_2), iVar4 != 0)) {
        if (mDNS_LoggingEnabled == 0) {
          return;
        }
        uVar5 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
        uVar7 = GetRRDisplayString_rdb(plVar9 + 1,plVar9[6] + 4,param_1 + 0x43);
        LogMsgWithLevel(3,"QuestionHasLocalAnswers: Question %p %##s (%s) has local answer %s",
                        param_2,lVar1,uVar5,uVar7);
        return;
      }
    }
  }
  iVar4 = (mDNSPlatformOneSecond + 2) / 3;
  *(int *)(param_2 + 0x14) = iVar4;
  *(int *)(param_2 + 0x10) = *(int *)(param_1 + 0xe8) - iVar4;
  SetNextQueryTime(param_1,param_2);
  return;
}

