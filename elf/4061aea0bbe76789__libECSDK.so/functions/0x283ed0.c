// 功能：功能未能确认；可见对 GetAuthInfoForName_internal、LogMsgWithLevel 的调用。
// rea decompile_all
// name: FUN_00283ed0
// address: 0x283ed0
// body: available
// range: 0x283ed0-0x284277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x283f68 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x284088 to 0x27f678 FUN_0027f678 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00283ed0(long param_1,long param_2)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  
  uVar4 = GetAuthInfoForName_internal(param_1,*(undefined8 *)(param_2 + 0x28));
  uVar5 = FUN_0027edb8(param_1,uVar4);
  if (*(int *)(param_1 + 0x38) != *(int *)(param_1 + 0x3c) + 1) {
    LogMsgWithLevel(0,"SendRecordRegistration: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)"
                   );
  }
  if ((*(long *)(param_2 + 0x158) == 0) || (*(int *)(*(long *)(param_2 + 0x158) + 0x318) == 0)) {
    uVar4 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
    pcVar7 = "SendRecordRegistration: No Zone information, should not happen %s";
    goto LAB_00283f58;
  }
  uVar2 = mDNS_NewMessageID(param_1);
  *(short *)(param_2 + 0x14c) = (short)uVar2;
  lVar8 = (param_1 + 0x9160) - (uVar5 & 0xffffffff);
  lVar1 = param_1 + 0x6e68;
  InitializeDNSMessage(lVar1,uVar2,0x28);
  lVar6 = putZone(lVar1,param_1 + 0x6e74,lVar8,*(undefined8 *)(param_2 + 0x150),
                  *(ushort *)(param_2 + 0xc) >> 8 | *(ushort *)(param_2 + 0xc) << 8);
  if (((lVar6 == 0) || (lVar6 = FUN_0027fef8(param_1,lVar6,param_2,lVar8), lVar6 == 0)) ||
     ((*(int *)(param_2 + 0x140) != 0 &&
      (lVar6 = putUpdateLeaseWithLimit(lVar1,lVar6,0x1c20,lVar8), lVar6 == 0)))) {
    uVar4 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
    LogMsgWithLevel(0,
                    "SendRecordRegistration: Error formatting message for %s, disabling further updates"
                    ,uVar4);
    *(undefined4 *)(param_2 + 0x13c) = 8;
    return;
  }
  if (*(int *)(param_2 + 0x148) == 0) {
    if (mDNS_LoggingEnabled != 0) {
      uVar4 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
      LogMsgWithLevel(3,"SendRecordRegistration UDP %s",uVar4);
    }
    lVar8 = *(long *)(param_2 + 0x158);
    if (lVar8 == 0) {
      uVar4 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
      pcVar7 = "SendRecordRegistration:ERROR!! nta is NULL for %s";
      goto LAB_00283f58;
    }
    uVar4 = GetAuthInfoForName_internal(param_1,*(undefined8 *)(param_2 + 0x28));
    iVar3 = mDNSSendDNSMessage(param_1,lVar1,lVar6,0,0,lVar8 + 0x314,*(undefined2 *)(lVar8 + 0x312),
                               0,uVar4);
    if (iVar3 != 0) {
      debugf_("ERROR: SendRecordRegistration - mDNSSendDNSMessage - %d",iVar3);
    }
    goto LAB_00284064;
  }
  lVar8 = *(long *)(param_2 + 0x160);
  if (mDNS_LoggingEnabled == 0) {
    if (lVar8 != 0) goto LAB_00284024;
  }
  else {
    uVar4 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
    LogMsgWithLevel(3,"SendRecordRegistration TCP %p %s",lVar8,uVar4);
    lVar8 = *(long *)(param_2 + 0x160);
    if (lVar8 != 0) {
      if (mDNS_LoggingEnabled != 0) {
        uVar4 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
        LogMsgWithLevel(3,"SendRecordRegistration: Disposing existing TCP connection for %s",uVar4);
        lVar8 = *(long *)(param_2 + 0x160);
        if (lVar8 == 0) goto LAB_00284030;
      }
LAB_00284024:
      DisposeTCPConn(lVar8);
      *(undefined8 *)(param_2 + 0x160) = 0;
    }
  }
LAB_00284030:
  lVar8 = *(long *)(param_2 + 0x158);
  if (lVar8 != 0) {
    uVar4 = FUN_002836f8(param_1,lVar1,lVar6,1,lVar8 + 0x314,*(undefined2 *)(lVar8 + 0x312),
                         lVar8 + 0x212,0,param_2);
    *(undefined8 *)(param_2 + 0x160) = uVar4;
LAB_00284064:
    FUN_0027f678(param_1,param_2,0);
    return;
  }
  uVar4 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
  pcVar7 = "SendRecordRegistration:Private:ERROR!! nta is NULL for %s";
LAB_00283f58:
  LogMsgWithLevel(0,pcVar7,uVar4);
  return;
}

