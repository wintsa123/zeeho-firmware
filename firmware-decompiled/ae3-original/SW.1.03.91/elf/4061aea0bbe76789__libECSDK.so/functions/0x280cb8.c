// 功能：功能未能确认；可见对 DNSTypeName、LogMsgWithLevel 的调用。
// rea decompile_all
// name: PenalizeDNSServer
// address: 0x280cb8
// body: available
// range: 0x280cb8-0x280ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void PenalizeDNSServer(long param_1,long param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_2 + 0x150);
  if (*(int *)(param_1 + 0x38) == *(int *)(param_1 + 0x3c) + 1) {
    lVar4 = lVar6;
    if (lVar6 != 0) goto LAB_00280cf4;
LAB_00280e1c:
    uVar5 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
    LogMsgWithLevel(0,"PenalizeDNSServer: ERROR!! Null DNS server for %##s (%s) %d",param_2 + 0x1d0,
                    uVar5,*(undefined1 *)(param_2 + 0x164));
  }
  else {
    LogMsgWithLevel(0,"PenalizeDNSServer: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)");
    lVar4 = *(long *)(param_2 + 0x150);
    if (lVar4 == 0) goto LAB_00280e1c;
LAB_00280cf4:
    if (mDNS_LoggingEnabled == 0) {
      if (StrictUnicastOrdering == 0) {
LAB_00280d78:
        if (*(short *)(param_2 + 0x2d0) != 0xc) {
LAB_00280d84:
          iVar1 = *(int *)(param_1 + 0xe8) + mDNSPlatformOneSecond * 0x3c;
          if (iVar1 == 0) {
            iVar1 = 1;
          }
          *(int *)(*(long *)(param_2 + 0x150) + 0x134) = iVar1;
          lVar4 = GetServerForQuestion(param_1,param_2);
          goto joined_r0x00280dc0;
        }
      }
    }
    else {
      uVar2 = *(undefined1 *)(lVar4 + 0x25);
      uVar3 = *(undefined1 *)(lVar4 + 0x24);
      uVar5 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
      LogMsgWithLevel(3,
                      "PenalizeDNSServer: Penalizing DNS server %#a:%d question (%##s) for question %p %##s (%s) SuppressUnusable %d"
                      ,lVar4 + 0x10,CONCAT11(uVar3,uVar2),lVar4 + 0x34,param_2,param_2 + 0x1d0,uVar5
                      ,*(undefined4 *)(param_2 + 0x2e4));
      if (StrictUnicastOrdering == 0) {
        if (mDNS_LoggingEnabled == 0) goto LAB_00280d78;
        LogMsgWithLevel(3,"PenalizeDNSServer: Strict Unicast Ordering is FALSE");
        if (*(short *)(param_2 + 0x2d0) != 0xc) {
          if (mDNS_LoggingEnabled != 0) {
            LogMsgWithLevel(3,"PenalizeDNSServer: Penalizing question type %d");
          }
          goto LAB_00280d84;
        }
        if (mDNS_LoggingEnabled != 0) {
          LogMsgWithLevel(3,"PenalizeDNSServer: Not Penalizing PTR question");
        }
      }
      else if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"PenalizeDNSServer: Strict Unicast Ordering is TRUE");
      }
    }
  }
  lVar4 = GetServerForQuestion(param_1,param_2);
joined_r0x00280dc0:
  if (lVar6 == lVar4) {
    if (lVar6 == 0) {
      LogMsgWithLevel(0,
                      "PenalizeDNSServer: ERROR!! GetServerForQuestion returned the same server NULL"
                     );
      *(undefined4 *)(param_2 + 0x14) = 0;
    }
    else {
      LogMsgWithLevel(0,
                      "PenalizeDNSServer: ERROR!! GetServerForQuestion returned the same server %#a:%d"
                      ,lVar6 + 0x10,
                      CONCAT11(*(undefined1 *)(lVar6 + 0x24),*(undefined1 *)(lVar6 + 0x25)));
      *(undefined4 *)(param_2 + 0x14) = 0;
    }
    return;
  }
  DNSServerChangeForQuestion(param_1,param_2,lVar4);
  if (lVar4 == 0) {
    if (mDNS_LoggingEnabled != 0) {
      uVar5 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
      LogMsgWithLevel(3,"PenalizeDNSServer: Server for %p, %##s (%s) changed to NULL, Interval %d",
                      param_2,param_2 + 0x1d0,uVar5,*(undefined4 *)(param_2 + 0x14));
    }
  }
  else {
    if (mDNS_LoggingEnabled != 0) {
      uVar5 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
      lVar6 = *(long *)(param_2 + 0x150);
      LogMsgWithLevel(3,"PenalizeDNSServer: Server for %##s (%s) changed to %#a:%d (%##s)",
                      param_2 + 0x1d0,uVar5,lVar6 + 0x10,
                      CONCAT11(*(undefined1 *)(lVar6 + 0x24),*(undefined1 *)(lVar6 + 0x25)),
                      lVar6 + 0x34);
    }
    if (*(short *)(param_2 + 0x162) == 0) {
      iVar1 = (mDNSPlatformOneSecond + 2) / 3;
      *(int *)(param_2 + 0x14) = iVar1;
      *(int *)(param_2 + 0x10) = *(int *)(param_1 + 0xe8) - iVar1;
      SetNextQueryTime(param_1,param_2);
    }
  }
  *(undefined1 *)(param_2 + 0x164) = 0;
  return;
}

