// 功能：功能未能确认；可见对 GetServiceTarget、SameDomainName 的调用。
// rea decompile_all
// name: FUN_002845b0
// address: 0x2845b0
// body: available
// range: 0x2845b0-0x284a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x284798 to 0x2806e0 FUN_002806e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x284880 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2848ec to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x28495c to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002845b0(long param_1,undefined8 *param_2)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  char *pcVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  uint uVar14;
  char *pcVar15;
  
  lVar11 = param_2[6];
  pcVar8 = (char *)GetServiceTarget();
  if (pcVar8 == (char *)0x0) {
    pcVar15 = "";
LAB_00284608:
    iVar7 = SameDomainName(lVar11 + 10,pcVar15);
    bVar4 = iVar7 == 0;
  }
  else {
    pcVar15 = pcVar8;
    if ((*pcVar8 == '\0') || (bVar4 = true, *(int *)((long)param_2 + 0x13c) != 8))
    goto LAB_00284608;
  }
  bVar5 = false;
  if (param_2[0x2b] != 0) {
    bVar5 = *(int *)(param_2[0x2b] + 0x318) != 0;
  }
  uVar2 = *(ushort *)(param_2[6] + 8);
  if (((uVar2 == 0 || *(char *)(param_2 + 0xe) != '\x02') ||
      (iVar7 = mDNSv4AddrIsRFC1918(param_1 + 0x3090), iVar7 == 0)) ||
     (lVar11 = param_2[0x2b], lVar11 == 0)) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
    if (*(int *)(lVar11 + 0x314) == 4) {
      iVar7 = mDNSv4AddrIsRFC1918(lVar11 + 0x318);
      bVar6 = iVar7 == 0;
    }
  }
  lVar11 = param_2[0x36];
  if (lVar11 == 0) {
LAB_0028479c:
    uVar13 = 0;
    bVar1 = bVar6;
    if (lVar11 != 0) {
      bVar1 = false;
    }
  }
  else {
    bVar1 = (bool)(bVar6 ^ 1);
    uVar13 = 1;
    if (*(ushort *)((long)param_2 + 0x19c) == uVar2) goto LAB_0028479c;
  }
  if (mDNS_LoggingEnabled != 0) {
    uVar12 = GetRRDisplayString_rdb(param_2 + 1,param_2[6] + 4,param_1 + 0x43);
    LogMsgWithLevel(3,"UpdateOneSRVRecord: Resource Record %s TargetChanged %d, NewTarget %##s",
                    uVar12,bVar4,pcVar8);
  }
  debugf_("UpdateOneSRVRecord: %##s newtarget %##s TargetChanged %d HaveZoneData %d port %d NowNeedNATMAP %d WereBehindNAT %d PortWasMapped %d NATChanged %d"
          ,param_2[5],pcVar15,bVar4,bVar5,uVar2 << 8 | uVar2 >> 8,bVar6,lVar11 != 0,uVar13,bVar1);
  if (*(int *)(param_1 + 0x38) != *(int *)(param_1 + 0x3c) + 1) {
    LogMsgWithLevel(0,"UpdateOneSRVRecord: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)");
  }
  if (bVar4 == false && bVar1 == false) {
    return;
  }
  if (*(char *)(param_2 + 1) == '\x01') {
    if (mDNS_LoggingEnabled == 0) {
      return;
    }
    LogMsgWithLevel(3,
                    "UpdateOneSRVRecord: Deregistering record, Ignoring TargetChanged %d, NATChanged %d for %##s, state %d"
                    ,bVar4,bVar1,param_2[5],*(undefined4 *)((long)param_2 + 0x13c));
    return;
  }
  uVar14 = *(uint *)((long)param_2 + 0x13c);
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,
                    "UpdateOneSRVRecord: TargetChanged %d, NATChanged %d for %##s, state %d, newtarget %##s"
                    ,bVar4,bVar1,param_2[5],uVar14,pcVar15);
    uVar14 = *(uint *)((long)param_2 + 0x13c);
  }
  if (uVar14 < 8) {
    if (5 < uVar14) {
      return;
    }
    if ((uVar14 == 0) || ((3 < uVar14 && (uVar14 != 5)))) {
LAB_0028492c:
      LogMsgWithLevel(0,"UpdateOneSRVRecord: Unknown state %d for %##s",uVar14,param_2[5]);
      return;
    }
    *(undefined4 *)(param_2 + 0x37) = 1;
    iVar7 = mDNSPlatformOneSecond;
    *(int *)(param_2 + 0x20) = mDNSPlatformOneSecond;
    iVar3 = mDNS_LoggingEnabled;
    *(int *)((long)param_2 + 0x104) = *(int *)(param_1 + 0xe8) - iVar7;
    if (*pcVar15 != '\0') {
      if (iVar3 != 0) {
        LogMsgWithLevel(3,
                        "UpdateOneSRVRecord: SRV record changed for service %##s, registering with new target %##s"
                        ,param_2[5],pcVar15);
      }
      *(undefined4 *)((long)param_2 + 0x13c) = 1;
      return;
    }
    if (iVar3 != 0) {
      LogMsgWithLevel(3,"UpdateOneSRVRecord: SRV record changed for service %##s de-registering",
                      param_2[5]);
    }
    uVar12 = 0;
    *(undefined4 *)((long)param_2 + 0x13c) = 3;
    goto LAB_00284774;
  }
  if (uVar14 != 8) {
    if (uVar14 != 9) goto LAB_0028492c;
    if (bVar1 == false) {
      return;
    }
  }
  if (*pcVar15 == '\0') {
    if (mDNS_LoggingEnabled == 0) {
      return;
    }
    uVar12 = GetRRDisplayString_rdb(param_2 + 1,param_2[6] + 4,param_1 + 0x43);
    LogMsgWithLevel(3,"UpdateOneSRVRecord: No target yet for Resource Record %s",uVar12);
    return;
  }
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"RegisterAllServiceRecords: Service Record %##s",param_2[5]);
  }
  *(undefined4 *)(param_2 + 0x37) = 0;
  puVar10 = *(undefined8 **)(param_1 + 0x3020);
  if (puVar10 == (undefined8 *)0x0) {
LAB_002849cc:
    LogMsgWithLevel(0,"UnlinkResourceRecord:ERROR!! - no such active record %##s",param_2[5]);
  }
  else {
    if (param_2 != puVar10) {
      while( true ) {
        puVar9 = (undefined8 *)*puVar10;
        if (puVar9 == (undefined8 *)0x0) break;
        if (param_2 == puVar9) goto LAB_00284a00;
        puVar10 = puVar9;
      }
      goto LAB_002849cc;
    }
    puVar10 = (undefined8 *)(param_1 + 0x3020);
LAB_00284a00:
    *puVar10 = *param_2;
    *param_2 = 0;
    if (param_2[0x36] != 0) {
      mDNS_StopNATOperation_internal(param_1,param_2 + 0x2d);
      param_2[0x36] = 0;
      if (*(short *)((long)param_2 + 10) == 0x21) {
        *(undefined2 *)(param_2[6] + 8) = *(undefined2 *)((long)param_2 + 0x19a);
      }
    }
  }
  mDNS_Register_internal(param_1,param_2);
  uVar12 = 1;
LAB_00284774:
  FUN_002806e0(param_1,param_2,uVar12);
  return;
}

