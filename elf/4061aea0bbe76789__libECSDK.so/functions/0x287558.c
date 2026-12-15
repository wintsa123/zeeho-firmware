// 功能：发送 LLQRefresh。
// rea decompile_all
// name: sendLLQRefresh
// address: 0x287558
// body: available
// range: 0x287558-0x287a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sendLLQRefresh(long param_1,long param_2)

{
  short sVar1;
  long lVar2;
  long lVar3;
  char *pcVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  long local_20;
  undefined4 local_18;
  undefined2 local_14;
  undefined8 local_10;
  int local_8;
  
  local_8 = *(int *)(param_2 + 0x198);
  if ((local_8 != 0) &&
     (((*(int *)(param_2 + 0x194) == 3 && (2 < *(short *)(param_2 + 0x1a0))) ||
      (*(int *)(param_2 + 0x19c) - *(int *)(param_1 + 0xe8) < 0)))) {
    uVar7 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
    iVar5 = 0;
    if (mDNSPlatformOneSecond != 0) {
      iVar5 = (mDNSPlatformOneSecond * 900) / mDNSPlatformOneSecond;
    }
    LogMsgWithLevel(0,"Unable to refresh LLQ %##s (%s) - will retry in %d seconds",param_2 + 0x1d0,
                    uVar7,iVar5);
    FUN_0027ee50(param_1,param_2);
    return;
  }
  local_18 = 0x20001;
  local_14 = 0;
  if (*(long *)(param_2 + 0x188) != 0) {
    local_14 = FUN_00280678(param_1,param_2 + 0x170);
    local_8 = *(int *)(param_2 + 0x198);
  }
  lVar3 = param_1 + 0x6e68;
  local_10 = *(undefined8 *)(param_2 + 0x1a4);
  lVar2 = param_2 + 0x1d0;
  InitializeDNSMessage(lVar3,*(undefined2 *)(param_2 + 0x1ce),1);
  local_20 = FUN_0027f360(lVar3,param_1 + 0x6e74,param_2,&local_18);
  if (local_20 == 0) {
    uVar7 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
    LogMsgWithLevel(0,"sendLLQRefresh: putLLQ failed %##s (%s)",lVar2,uVar7);
    return;
  }
  local_20 = putHINFO(param_1,lVar3,local_20,*(undefined8 *)(param_2 + 0x40),param_1 + 0x9160);
  if (local_20 == 0) {
    uVar7 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
    LogMsgWithLevel(0,"sendLLQRefresh: putHINFO failed %##s (%s)",lVar2,uVar7);
    return;
  }
  if ((*(long *)(param_2 + 0x40) == 0) || (*(long *)(*(long *)(param_2 + 0x40) + 0x10) == 0)) {
joined_r0x00287940:
    if (mDNS_LoggingEnabled != 0) {
      puVar9 = &DAT_00404400;
LAB_0028773c:
      uVar7 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
      LogMsgWithLevel(3,"sendLLQRefresh: using existing %s session %##s (%s)",puVar9,lVar2,uVar7);
    }
    lVar6 = *(long *)(param_2 + 0x188);
    uVar8 = 0;
    uVar7 = *(undefined8 *)(param_2 + 0x140);
    if (lVar6 != 0) goto LAB_00287778;
  }
  else {
    *(ushort *)(param_1 + 0x6e6c) =
         CONCAT11(*(undefined1 *)(param_1 + 0x6e6c),*(undefined1 *)(param_1 + 0x6e6d));
    *(ushort *)(param_1 + 0x6e6e) =
         CONCAT11(*(undefined1 *)(param_1 + 0x6e6e),*(undefined1 *)(param_1 + 0x6e6f));
    *(ushort *)(param_1 + 0x6e70) =
         CONCAT11(*(undefined1 *)(param_1 + 0x6e70),*(undefined1 *)(param_1 + 0x6e71));
    *(ushort *)(param_1 + 0x6e72) =
         CONCAT11(*(undefined1 *)(param_1 + 0x6e72),*(undefined1 *)(param_1 + 0x6e73));
    DNSDigest_SignMessage(lVar3,&local_20,*(undefined8 *)(param_2 + 0x40),0);
    *(ushort *)(param_1 + 0x6e6c) =
         CONCAT11(*(undefined1 *)(param_1 + 0x6e6c),*(undefined1 *)(param_1 + 0x6e6d));
    *(ushort *)(param_1 + 0x6e6e) =
         CONCAT11(*(undefined1 *)(param_1 + 0x6e6e),*(undefined1 *)(param_1 + 0x6e6f));
    *(ushort *)(param_1 + 0x6e70) =
         CONCAT11(*(undefined1 *)(param_1 + 0x6e70),*(undefined1 *)(param_1 + 0x6e71));
    *(ushort *)(param_1 + 0x6e72) =
         CONCAT11(*(undefined1 *)(param_1 + 0x6e72),*(undefined1 *)(param_1 + 0x6e73));
    if (local_20 == 0) {
      uVar7 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
      LogMsgWithLevel(0,"sendLLQRefresh: DNSDigest_SignMessage failed %##s (%s)",lVar2,uVar7);
      return;
    }
    if ((*(long *)(param_2 + 0x40) == 0) || (*(long *)(*(long *)(param_2 + 0x40) + 0x10) == 0))
    goto joined_r0x00287940;
    lVar6 = *(long *)(param_2 + 0x188);
    if (lVar6 == 0) {
      if (mDNS_LoggingEnabled != 0) {
        uVar7 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
        LogMsgWithLevel(3,"sendLLQRefresh setting up new TLS session %##s (%s)",lVar2,uVar7);
      }
      if (*(long *)(param_2 + 0x168) == 0) {
        uVar7 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
        LogMsgWithLevel(0,"sendLLQRefresh:ERROR!! q->nta is NULL for %##s (%s)",lVar2,uVar7);
        return;
      }
      uVar7 = FUN_002836f8(param_1,lVar3,local_20,1,param_2 + 0x170,*(undefined2 *)(param_2 + 0x184)
                           ,*(long *)(param_2 + 0x168) + 0x212,param_2,0);
      *(undefined8 *)(param_2 + 0x188) = uVar7;
      goto LAB_002877dc;
    }
    if (mDNS_LoggingEnabled != 0) {
      puVar9 = &DAT_00406e28;
      goto LAB_0028773c;
    }
    uVar7 = *(undefined8 *)(param_2 + 0x140);
LAB_00287778:
    uVar8 = *(undefined8 *)(lVar6 + 8);
  }
  iVar5 = mDNSSendDNSMessage(param_1,lVar3,local_20,0,uVar7,param_2 + 0x170,
                             *(undefined2 *)(param_2 + 0x184),uVar8,0);
  if (iVar5 != 0) {
    pcVar4 = "";
    if (*(long *)(param_2 + 0x188) != 0) {
      pcVar4 = " (TCP)";
    }
    LogMsgWithLevel(0,"sendLLQRefresh: mDNSSendDNSMessage%s failed: %d",pcVar4,iVar5);
    if (*(long *)(param_2 + 0x188) != 0) {
      DisposeTCPConn();
      *(undefined8 *)(param_2 + 0x188) = 0;
    }
  }
LAB_002877dc:
  sVar1 = *(short *)(param_2 + 0x1a0) + 1;
  *(short *)(param_2 + 0x1a0) = sVar1;
  uVar7 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
  debugf_("sendLLQRefresh ntries %d %##s (%s)",(int)sVar1,lVar2,uVar7);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0xe8);
  SetNextQueryTime(param_1,param_2);
  return;
}

