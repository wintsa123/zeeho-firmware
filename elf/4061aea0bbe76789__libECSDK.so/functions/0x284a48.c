// 功能：功能未能确认；可见对 debugf_、LogMsgWithLevel 的调用。
// rea decompile_all
// name: FUN_00284a48
// address: 0x284a48
// body: available
// range: 0x284a48-0x284eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x284b64 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x284b98 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x284bcc to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x284c10 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x284c48 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x284d80 to 0x2806e0 FUN_002806e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00284a48(long param_1,long param_2)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  long lVar6;
  undefined1 *puVar7;
  
  lVar6 = *(long *)(param_2 + 0x48);
  debugf_("SRVNatMap complete %.4a IntPort %u ExternalPort %u NATLease %u",param_2 + 0x20,
          CONCAT11(*(undefined1 *)(param_2 + 0x32),*(undefined1 *)(param_2 + 0x33)),
          CONCAT11(*(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25)),
          *(undefined4 *)(param_2 + 0x38));
  if (lVar6 == 0) {
    LogMsgWithLevel(0,"CompleteRecordNatMap called with unknown AuthRecord object");
    return;
  }
  if (*(int *)(param_2 + 0x38) == 0) {
    uVar4 = GetRRDisplayString_rdb(lVar6 + 8,*(long *)(lVar6 + 0x30) + 4,param_1 + 0x43);
    LogMsgWithLevel(0,"CompleteRecordNatMap No NATLease for %s",uVar4);
    return;
  }
  if (*(short *)(lVar6 + 10) != 0x21) {
    uVar4 = GetRRDisplayString_rdb(lVar6 + 8,*(long *)(lVar6 + 0x30) + 4,param_1 + 0x43);
    LogMsgWithLevel(0,"CompleteRecordNatMap: Not a service record %s",uVar4);
    return;
  }
  if (*(char *)(lVar6 + 8) == '\x01') {
    if (mDNS_LoggingEnabled == 0) {
      return;
    }
    uVar4 = GetRRDisplayString_rdb(lVar6 + 8,*(long *)(lVar6 + 0x30) + 4,param_1 + 0x43);
    LogMsgWithLevel(3,"CompleteRecordNatMap called for %s, Service deregistering",uVar4);
    return;
  }
  if (*(int *)(lVar6 + 0x13c) == 3) {
    if (mDNS_LoggingEnabled == 0) {
      return;
    }
    uVar4 = GetRRDisplayString_rdb(lVar6 + 8,*(long *)(lVar6 + 0x30) + 4,param_1 + 0x43);
    LogMsgWithLevel(3,"CompleteRecordNatMap called for %s, record in DeregPending",uVar4);
    return;
  }
  if ((*(long *)(lVar6 + 0x158) == 0) || (*(int *)(*(long *)(lVar6 + 0x158) + 0x318) == 0)) {
    if (mDNS_LoggingEnabled != 0) {
      uVar4 = GetRRDisplayString_rdb(lVar6 + 8,*(long *)(lVar6 + 0x30) + 4,param_1 + 0x43);
      LogMsgWithLevel(3,"CompleteRecordNatMap called for %s but no zone information!",uVar4);
    }
    if (*(long *)(lVar6 + 0x1b0) != 0) {
      mDNS_StopNATOperation_internal(param_1,lVar6 + 0x168);
      *(undefined8 *)(lVar6 + 0x1b0) = 0;
    }
    *(undefined4 *)(lVar6 + 0x13c) = 1;
    iVar3 = mDNSPlatformOneSecond;
    *(int *)(lVar6 + 0x100) = mDNSPlatformOneSecond;
    *(int *)(lVar6 + 0x104) = *(int *)(param_1 + 0xe8) - iVar3;
    return;
  }
  mDNS_Lock_(param_1,"CompleteRecordNatMap");
  pcVar5 = (char *)GetServiceTarget(param_1,lVar6);
  sVar1 = *(short *)(lVar6 + 10);
  if ((sVar1 == 2 || sVar1 == 5) || (sVar1 == 0x27 || sVar1 == 0xc)) {
    puVar7 = (undefined1 *)(*(long *)(lVar6 + 0x30) + 4);
  }
  else if ((sVar1 == 0xf || sVar1 == 0x12) || (sVar1 == 0x24 || sVar1 == 0x15)) {
    puVar7 = (undefined1 *)(*(long *)(lVar6 + 0x30) + 6);
  }
  else {
    puVar7 = (undefined1 *)0x0;
    if (sVar1 == 0x21) {
      puVar7 = (undefined1 *)(*(long *)(lVar6 + 0x30) + 10);
    }
  }
  if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
    if (mDNS_LoggingEnabled != 0) {
      LogMsgWithLevel(3,"CompleteRecordNatMap - no target for %##s, ExternalPort %d",
                      *(undefined8 *)(lVar6 + 0x28),
                      CONCAT11(*(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25)));
    }
  }
  else {
    if (*(short *)(param_2 + 0x24) != 0) {
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,
                        "CompleteRecordNatMap - Target %##s for ResourceRecord %##s, ExternalPort %d"
                        ,pcVar5,*(undefined8 *)(lVar6 + 0x28),
                        CONCAT11(*(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25)));
      }
      if ((puVar7 != (undefined1 *)0x0) && (iVar3 = SameDomainName(puVar7,pcVar5), iVar3 == 0)) {
        uVar2 = DomainNameLengthLimit(pcVar5,pcVar5 + 0x100);
        if (uVar2 < 0x101) {
          mDNSPlatformMemCopy(puVar7,pcVar5);
        }
        else {
          *puVar7 = 0;
        }
        SetNewRData(lVar6 + 8,0,0);
      }
      *(undefined4 *)(lVar6 + 0x13c) = 1;
      *(undefined4 *)(lVar6 + 0x1b8) = 0;
      iVar3 = mDNSPlatformOneSecond;
      *(int *)(lVar6 + 0x100) = mDNSPlatformOneSecond;
      *(int *)(lVar6 + 0x104) = *(int *)(param_1 + 0xe8) - iVar3;
      iVar3 = FUN_00281198(param_1,lVar6,iVar3 + *(int *)(param_1 + 0xe8));
      if (iVar3 != 0) {
        *(int *)(lVar6 + 0x104) = *(int *)(lVar6 + 0x104) + mDNSPlatformOneSecond;
      }
      mDNS_Unlock_(param_1,"CompleteRecordNatMap");
      uVar4 = 1;
      goto LAB_00284d64;
    }
    if (mDNS_LoggingEnabled != 0) {
      LogMsgWithLevel(3,
                      "CompleteRecordNatMap - Target %##s for ResourceRecord %##s, ExternalPort %d",
                      pcVar5,*(undefined8 *)(lVar6 + 0x28),
                      CONCAT11(*(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25)));
    }
  }
  if (puVar7 != (undefined1 *)0x0) {
    *puVar7 = 0;
  }
  *(undefined4 *)(lVar6 + 0x14) = 0;
  *(undefined4 *)(lVar6 + 0x13c) = 8;
  mDNS_Unlock_(param_1,"CompleteRecordNatMap");
  uVar4 = 0;
LAB_00284d64:
  FUN_002806e0(param_1,lVar6,uVar4);
  return;
}

