// 功能：启动 LLQHandshake。
// rea decompile_all
// name: startLLQHandshake
// address: 0x285220
// body: available
// range: 0x285220-0x28572f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void startLLQHandshake(long param_1,long param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  undefined4 local_18;
  undefined2 local_14;
  undefined8 local_10;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x3988) == -1) {
    if (mDNS_LoggingEnabled != 0) {
      uVar7 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
      LogMsgWithLevel(3,"startLLQHandshake: waiting for NAT status for %##s (%s)",param_2 + 0x1d0,
                      uVar7);
    }
    iVar6 = mDNSPlatformOneSecond;
    iVar5 = mDNSRandom(mDNSPlatformOneSecond * 0x5a);
    *(int *)(param_2 + 0x14) = iVar5 + iVar6 * 900;
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0xe8);
    SetNextQueryTime(param_1,param_2);
    return;
  }
  if ((*(short *)(param_1 + 0x398c) == 0) || (*(int *)(param_1 + 0x3994) != 0)) {
    if (mDNS_LoggingEnabled != 0) {
      uVar7 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
      LogMsgWithLevel(3,
                      "startLLQHandshake: Cannot receive inbound packets; will poll for %##s (%s) External Port %d, NAT Result %d"
                      ,param_2 + 0x1d0,uVar7,
                      CONCAT11(*(undefined1 *)(param_1 + 0x398c),*(undefined1 *)(param_1 + 0x398d)),
                      *(undefined4 *)(param_1 + 0x3994));
    }
    FUN_0027ee50(param_1,param_2);
    return;
  }
  if (*(short *)(param_2 + 0x184) == 0) {
    uVar7 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
    debugf_("startLLQHandshake: StartGetZoneData for %##s (%s)",param_2 + 0x1d0,uVar7);
    iVar6 = mDNSPlatformOneSecond;
    iVar5 = mDNSRandom(mDNSPlatformOneSecond * 0x5a);
    *(int *)(param_2 + 0x14) = iVar5 + iVar6 * 900;
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0xe8);
    SetNextQueryTime(param_1,param_2);
    *(undefined8 *)(param_2 + 0x170) = 0;
    *(undefined8 *)(param_2 + 0x178) = 0;
    *(undefined4 *)(param_2 + 0x180) = 0;
    if (*(long *)(param_2 + 0x168) != 0) {
      CancelGetZoneData(param_1);
    }
    uVar7 = StartGetZoneData(param_1,param_2 + 0x1d0,2,LLQGotZoneData,param_2);
    *(undefined8 *)(param_2 + 0x168) = uVar7;
    return;
  }
  if ((*(long *)(param_2 + 0x40) != 0) && (*(long *)(*(long *)(param_2 + 0x40) + 0x10) != 0)) {
    if (*(long *)(param_2 + 0x188) != 0) {
      if (mDNS_LoggingEnabled != 0) {
        uVar7 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
        LogMsgWithLevel(3,"startLLQHandshake: Disposing existing TCP connection for %##s (%s)",
                        param_2 + 0x1d0,uVar7);
        if (*(long *)(param_2 + 0x188) == 0) goto LAB_002852f0;
      }
      DisposeTCPConn();
      *(undefined8 *)(param_2 + 0x188) = 0;
    }
LAB_002852f0:
    lVar9 = *(long *)(param_2 + 0x168);
    if (lVar9 == 0) {
      if (mDNS_LoggingEnabled != 0) {
        uVar7 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
        LogMsgWithLevel(3,"startLLQHandshake: nta is NULL for %##s (%s)",param_2 + 0x1d0,uVar7);
      }
      uVar7 = StartGetZoneData(param_1,param_2 + 0x1d0,2,LLQGotZoneData,param_2);
      *(undefined8 *)(param_2 + 0x168) = uVar7;
      return;
    }
    if (*(char *)(lVar9 + 0x212) == '\0') {
      uVar7 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
      LogMsgWithLevel(0,
                      "startLLQHandshake: ERROR!!: nta non NULL for %##s (%s) but HostName %d NULL, LongLived %d"
                      ,param_2 + 0x1d0,uVar7,*(undefined1 *)(*(long *)(param_2 + 0x168) + 0x212),
                      *(undefined4 *)(param_2 + 0x2d4));
      lVar9 = *(long *)(param_2 + 0x168);
    }
    lVar9 = FUN_002836f8(param_1,0,0,1,param_2 + 0x170,*(undefined2 *)(param_2 + 0x184),
                         lVar9 + 0x212,param_2,0);
    *(long *)(param_2 + 0x188) = lVar9;
    if (lVar9 == 0) {
      *(int *)(param_2 + 0x14) = mDNSPlatformOneSecond * 5;
    }
    else {
      *(undefined4 *)(param_2 + 0x14) = 0;
      *(undefined4 *)(param_2 + 0x194) = 2;
      *(undefined4 *)(param_2 + 0x198) = 0x1c20;
    }
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0xe8);
    SetNextQueryTime(param_1,param_2);
    return;
  }
  iVar6 = mDNSv4AddrIsRFC1918(param_1 + 0x3090);
  uVar2 = *(undefined1 *)(param_2 + 0x185);
  uVar3 = *(undefined1 *)(param_2 + 0x184);
  pcVar1 = "";
  if (iVar6 != 0) {
    pcVar1 = " (RFC 1918)";
  }
  if (*(int *)(param_2 + 0x170) == 4) {
    pcVar10 = " (RFC 1918)";
    iVar6 = mDNSv4AddrIsRFC1918(param_2 + 0x174);
    if (iVar6 != 0) goto LAB_00285544;
  }
  pcVar10 = "";
LAB_00285544:
  uVar7 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
  debugf_("startLLQHandshake: m->AdvertisedV4 %#a%s Server %#a:%d%s %##s (%s)",param_1 + 0x308c,
          pcVar1,param_2 + 0x170,CONCAT11(uVar3,uVar2),pcVar10,param_2 + 0x1d0,uVar7);
  sVar4 = *(short *)(param_2 + 0x1a0);
  *(short *)(param_2 + 0x1a0) = sVar4 + 1;
  if (sVar4 < 3) {
    lVar9 = param_1 + 0x6e68;
    local_18 = 0x10001;
    local_14 = 0;
    local_10 = 0;
    local_8 = 0x1c20;
    InitializeDNSMessage(lVar9,*(undefined2 *)(param_2 + 0x1ce),1);
    lVar8 = FUN_0027f360(lVar9,param_1 + 0x6e74,param_2,&local_18);
    if (lVar8 != 0) {
      mDNSSendDNSMessage(param_1,lVar9,lVar8,0,*(undefined8 *)(param_2 + 0x140),param_2 + 0x170,
                         *(undefined2 *)(param_2 + 0x184),0,0);
      *(undefined4 *)(param_2 + 0x198) = 0x1c20;
      *(undefined4 *)(param_2 + 0x194) = 1;
      *(int *)(param_2 + 0x14) = mDNSPlatformOneSecond << 1;
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0xe8);
      SetNextQueryTime(param_1,param_2);
      return;
    }
    LogMsgWithLevel(0,"ERROR: startLLQHandshake - putLLQ");
  }
  else {
    LogMsgWithLevel(0,"startLLQHandshake: %d failed attempts for LLQ %##s Polling.",3,
                    param_2 + 0x1d0);
  }
  FUN_0027ee50(param_1,param_2);
  return;
}

