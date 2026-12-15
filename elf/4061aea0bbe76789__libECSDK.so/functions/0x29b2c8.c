// 功能：功能未能确认；可见对 GetRRDisplayString_rdb、LogMsgWithLevel 的调用。
// rea decompile_all
// name: ActivateUnicastRegistration
// address: 0x29b2c8
// body: available
// range: 0x29b2c8-0x29b57f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x29b490 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ActivateUnicastRegistration(long param_1,long param_2)

{
  undefined4 uVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  
  sVar2 = *(short *)(param_2 + 10);
  if (sVar2 == 0x21) {
LAB_0029b300:
    iVar6 = *(int *)(param_2 + 0x13c);
LAB_0029b310:
    if (iVar6 == 8) {
      if (mDNS_LoggingEnabled == 0) {
        return;
      }
      uVar4 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
      LogMsgWithLevel(3,"ActivateUnicastRegistration record %s in regState_NoTarget, not activating"
                      ,uVar4);
      return;
    }
    if (*(char *)(param_2 + 8) == '\x01') {
      if (mDNS_LoggingEnabled != 0) {
        uVar4 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
        LogMsgWithLevel(3,
                        "ActivateUnicastRegistration: Resource record %s, current state %d, moving to DeregPending"
                        ,uVar4,*(undefined4 *)(param_2 + 0x13c));
      }
LAB_0029b420:
      *(undefined4 *)(param_2 + 0x13c) = 3;
      goto LAB_0029b330;
    }
    if (mDNS_LoggingEnabled != 0) {
      uVar4 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
      LogMsgWithLevel(3,
                      "ActivateUnicastRegistration: Resource record %s, current state %d, moving to Pending"
                      ,uVar4,*(undefined4 *)(param_2 + 0x13c));
    }
  }
  else {
    if (sVar2 == 0xc) {
      lVar7 = *(long *)(param_2 + 0x40);
    }
    else {
      if (sVar2 != 0x10) goto LAB_0029b300;
      lVar7 = *(long *)(param_2 + 0x50);
    }
    if (lVar7 == 0) goto LAB_0029b300;
    if (*(short *)(lVar7 + 10) != 0x21) {
      uVar4 = GetRRDisplayString_rdb(lVar7 + 8,*(long *)(lVar7 + 0x30) + 4,param_1 + 0x43);
      LogMsgWithLevel(0,
                      "ActivateUnicastRegistration: ERROR!! Resource record %s wrong, expecting SRV type"
                      ,uVar4);
      iVar6 = *(int *)(param_2 + 0x13c);
      goto LAB_0029b310;
    }
    if (mDNS_LoggingEnabled != 0) {
      uVar4 = GetRRDisplayString_rdb(lVar7 + 8,*(long *)(lVar7 + 0x30) + 4,param_1 + 0x43);
      uVar1 = *(undefined4 *)(lVar7 + 0x13c);
      uVar8 = *(undefined8 *)(param_2 + 0x28);
      uVar5 = DNSTypeName(*(undefined2 *)(param_2 + 10));
      LogMsgWithLevel(3,
                      "ActivateUnicastRegistration: Found Service Record %s in state %d for %##s (%s)"
                      ,uVar4,uVar1,uVar8,uVar5);
      iVar6 = *(int *)(lVar7 + 0x13c);
      *(int *)(param_2 + 0x13c) = iVar6;
      goto LAB_0029b310;
    }
    iVar6 = *(int *)(lVar7 + 0x13c);
    *(int *)(param_2 + 0x13c) = iVar6;
    if (iVar6 == 8) {
      return;
    }
    if (*(char *)(param_2 + 8) == '\x01') goto LAB_0029b420;
  }
  *(undefined4 *)(param_2 + 0x13c) = 1;
LAB_0029b330:
  *(undefined2 *)(param_2 + 0xa9) = 0;
  iVar3 = mDNSPlatformOneSecond;
  *(int *)(param_2 + 0x100) = mDNSPlatformOneSecond;
  iVar6 = *(int *)(param_1 + 0xe8);
  *(undefined8 *)(param_2 + 0x140) = 1;
  *(int *)(param_2 + 0x104) = iVar6 - iVar3;
  *(undefined2 *)(param_2 + 0x14c) = 0;
  *(undefined4 *)(param_2 + 0x1b8) = 0;
  *(undefined4 *)(param_2 + 0x1c4) = 0;
  if (*(long *)(param_2 + 0x1b0) != 0) {
    mDNS_StopNATOperation_internal(param_1,param_2 + 0x168);
    *(undefined8 *)(param_2 + 0x1b0) = 0;
  }
  if (*(long *)(param_2 + 0x158) != 0) {
    CancelGetZoneData(param_1);
    *(undefined8 *)(param_2 + 0x158) = 0;
  }
  if (*(long *)(param_2 + 0x160) != 0) {
    DisposeTCPConn();
    *(undefined8 *)(param_2 + 0x160) = 0;
  }
  iVar6 = *(int *)(param_2 + 0x104) + *(int *)(param_2 + 0x100);
  if (-1 < *(int *)(param_1 + 0x305c) - iVar6) {
    *(int *)(param_1 + 0x305c) = iVar6;
  }
  return;
}

