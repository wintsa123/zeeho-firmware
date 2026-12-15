// 功能：功能未能确认；可见对 IsLocalDomain、DNSTypeName 的调用。
// rea decompile_all
// name: FUN_00296800
// address: 0x296800
// body: available
// range: 0x296800-0x296b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2968fc to 0x2960c0 FUN_002960c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x296ad4 to 0x1e98c0 SetNewRData (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00296800(long param_1,long param_2)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  
  pcVar4 = (char *)(param_1 + 0x2920);
  sVar1 = *(short *)(param_2 + 10);
  if ((sVar1 == 0x27 || sVar1 == 0xc) || (sVar1 == 2 || sVar1 == 5)) {
    puVar8 = (undefined1 *)(*(long *)(param_2 + 0x30) + 4);
LAB_00296848:
    if (puVar8 == (undefined1 *)0x0) goto LAB_00296900;
    if (((*(char *)(param_2 + 0x72) != '\0') || (*(int *)(param_2 + 0xa4) - 2U < 2)) ||
       (iVar3 = IsLocalDomain(param_2 + 0x1f0), iVar3 != 0)) goto LAB_00296864;
  }
  else {
    if ((sVar1 == 0xf || sVar1 == 0x12) || (sVar1 == 0x24 || sVar1 == 0x15)) {
      puVar8 = (undefined1 *)(*(long *)(param_2 + 0x30) + 6);
      goto LAB_00296848;
    }
    if (sVar1 == 0x21) {
      puVar8 = (undefined1 *)(*(long *)(param_2 + 0x30) + 10);
      goto LAB_00296848;
    }
LAB_00296900:
    if (mDNS_LoggingEnabled != 0) {
      uVar6 = DNSTypeName();
      LogMsgWithLevel(3,"SetTargetToHostName: Don\'t know how to set the target of rrtype %s",uVar6)
      ;
    }
    if (((*(char *)(param_2 + 0x72) != '\0') || (*(int *)(param_2 + 0xa4) - 2U < 2)) ||
       (iVar3 = IsLocalDomain(param_2 + 0x1f0), iVar3 != 0)) {
      return;
    }
    puVar8 = (undefined1 *)0x0;
  }
  if ((*(char *)(param_2 + 0x70) != '\0') &&
     ((lVar5 = GetAuthInfoForName_internal(param_1,*(undefined8 *)(param_2 + 0x28)), lVar5 == 0 ||
      (*(long *)(lVar5 + 0x10) == 0)))) {
    *(undefined1 *)(param_2 + 0x70) = 2;
  }
  pcVar4 = (char *)GetServiceTarget(param_1,param_2);
  if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
    if (mDNS_LoggingEnabled != 0) {
      uVar6 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
      LogMsgWithLevel(3,"SetUnicastTargetToHostName No target for %s",uVar6);
    }
    *(undefined4 *)(param_2 + 0x13c) = 8;
    *puVar8 = 0;
    SetNewRData(param_2 + 8,0,0);
    return;
  }
  if (mDNS_LoggingEnabled != 0) {
    uVar6 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
    LogMsgWithLevel(3,"SetUnicastTargetToHostName target %##s for resource record %s",pcVar4,uVar6);
  }
  if (puVar8 == (undefined1 *)0x0) {
    return;
  }
LAB_00296864:
  iVar3 = SameDomainName(puVar8,pcVar4);
  if (iVar3 == 0) {
    iVar3 = SameDomainName(puVar8,pcVar4);
  }
  else {
    debugf_("SetTargetToHostName: Target of %##s is already %##s",*(undefined8 *)(param_2 + 0x28),
            puVar8);
    iVar3 = SameDomainName(puVar8,pcVar4);
  }
  if (iVar3 != 0) {
    return;
  }
  uVar2 = DomainNameLengthLimit(pcVar4,pcVar4 + 0x100);
  if (uVar2 < 0x101) {
    mDNSPlatformMemCopy(puVar8,pcVar4);
  }
  else {
    *puVar8 = 0;
  }
  SetNewRData(param_2 + 8,0,0);
  if (*(char *)(param_2 + 8) == '\x02') {
    *(undefined1 *)(param_2 + 0xa9) = 3;
  }
  else {
    *(undefined1 *)(param_2 + 0xa9) = 0;
    if (*(char *)(param_2 + 0xab) != '\0' && *(char *)(param_2 + 8) == '\b') {
      uVar7 = *(undefined8 *)(param_2 + 0x28);
      uVar6 = DNSTypeName(*(undefined2 *)(param_2 + 10));
      debugf_("Have announced shared record %##s (%s) at least once: should have sent a goodbye packet before updating"
              ,uVar7,uVar6);
    }
  }
  *(undefined2 *)(param_2 + 0xaa) = 8;
  FUN_002960c0(param_1,param_2);
  return;
}

