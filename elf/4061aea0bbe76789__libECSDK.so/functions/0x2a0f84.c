// 功能：功能未能确认；可见对 DNSTypeName、debugf_ 的调用。
// rea decompile_all
// name: FUN_002a0f84
// address: 0x2a0f84
// body: available
// range: 0x2a0f84-0x2a11c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a10d4 to 0x1e5520 mDNS_DeregisterService_drt (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a0f84(undefined8 param_1,undefined8 *param_2,int param_3)

{
  char cVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  char *pcVar4;
  long *plVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  uVar8 = param_2[5];
  uVar2 = *(undefined2 *)((long)param_2 + 10);
  puVar7 = (undefined8 *)param_2[0xd];
  if (param_3 == 0) {
    uVar3 = DNSTypeName(uVar2);
    debugf_("ServiceCallback: %##s (%s) %s (%d)",uVar8,uVar3,"Name Registered",0);
    if (param_2 != puVar7 + 0x106) {
      return;
    }
LAB_002a0ff4:
    if (mDNS_LoggingEnabled == 0) goto LAB_002a1020;
    pcVar6 = "Registered";
  }
  else {
    if (param_3 == -0x1000c) {
      uVar3 = DNSTypeName(uVar2);
      debugf_("ServiceCallback: %##s (%s) %s (%d)",uVar8,uVar3,"Name Conflict",0xfffefff4);
      *(undefined4 *)(puVar7 + 2) = 1;
      mDNS_DeregisterService_drt(param_1,puVar7,0);
      return;
    }
    if (param_3 != -0x10100) {
      uVar3 = DNSTypeName(uVar2);
      debugf_("ServiceCallback: %##s (%s) %s (%d)",uVar8,uVar3,"Unknown result",param_3);
      goto LAB_002a0ff4;
    }
    uVar3 = DNSTypeName(uVar2);
    debugf_("ServiceCallback: %##s (%s) %s (%d)",uVar8,uVar3,"Memory Free",0xfffeff00);
    if (*(char *)(puVar7 + 0x107) != '\0') {
      return;
    }
    if (*(char *)(puVar7 + 0x187) != '\0') {
      return;
    }
    if (*(char *)(puVar7 + 0x87) != '\0') {
      return;
    }
    if (*(char *)(puVar7 + 7) != '\0') {
      return;
    }
    if (*(int *)(puVar7 + 4) != 0) {
      if (*(char *)(puVar7[5] + 8) != '\0') {
        return;
      }
      pcVar6 = (char *)(puVar7[5] + 0x408);
      pcVar4 = pcVar6;
      while (pcVar6 + (ulong)(*(int *)(puVar7 + 4) - 1) * 0x400 != pcVar4) {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 0x400;
        if (cVar1 != '\0') {
          return;
        }
      }
    }
    for (plVar5 = (long *)puVar7[3]; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
      if (*(char *)(plVar5 + 3) != '\0') {
        return;
      }
    }
    if (*(int *)(puVar7 + 2) == 0) {
      if (mDNS_LoggingEnabled == 0) goto LAB_002a1020;
      pcVar6 = "Unregistered";
    }
    else {
      if (mDNS_LoggingEnabled == 0) {
        param_3 = -0x1000c;
        goto LAB_002a1020;
      }
      param_3 = -0x1000c;
      pcVar6 = "Registered";
    }
  }
  LogMsgWithLevel(3,"ServiceCallback: All records %s for %##s",pcVar6,puVar7[0x8b]);
LAB_002a1020:
  if ((code *)*puVar7 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002a1040. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar7)(param_1,puVar7,param_3);
  return;
}

