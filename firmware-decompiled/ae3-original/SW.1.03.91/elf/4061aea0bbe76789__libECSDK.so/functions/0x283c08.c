// 功能：功能未能确认；可见对 debugf_、putUpdateLeaseWithLimit 的调用。
// rea decompile_all
// name: FUN_00283c08
// address: 0x283c08
// body: available
// range: 0x283c08-0x283ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x283dfc to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x283e08 to 0x1e7960 debugf_ (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x283e94 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00283c08(long param_1,long param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  
  if (param_2 == 0) {
    debugf_("SendGroupRRMessage: Could not merge records");
    return;
  }
  if ((param_4 == 0) || (*(long *)(param_4 + 0x10) == 0)) {
    lVar9 = param_1 + 0x7414;
  }
  else {
    lVar9 = param_1 + 0x9160;
  }
  lVar4 = param_1 + 0x6e68;
  lVar2 = putUpdateLeaseWithLimit(lVar4,param_3,0x1c20,lVar9);
  if (lVar2 == 0) {
    LogMsgWithLevel(0,
                    "SendGroupRRMessage: ERROR: Could not put lease option, failing the group registration"
                   );
    plVar8 = *(long **)(param_1 + 0x3020);
    if (plVar8 != (long *)0x0) {
      do {
        plVar8[0x19] = 0;
        *(undefined4 *)((long)plVar8 + 0x1bc) = 1;
        ActivateUnicastRegistration(param_1,plVar8);
        plVar8 = (long *)*plVar8;
      } while (plVar8 != (long *)0x0);
      return;
    }
  }
  else if (*(int *)(param_2 + 0x148) == 0) {
    iVar1 = mDNSSendDNSMessage(param_1,lVar4,lVar2,0,0,*(long *)(param_2 + 0x158) + 0x314,
                               *(undefined2 *)(*(long *)(param_2 + 0x158) + 0x312),0,param_4);
    if (iVar1 == 0) {
      if (mDNS_LoggingEnabled != 0) {
        pcVar6 = "SendGroupRRMessage: Sent a group UDP update ID: %d start %p, end %p, limit %p";
LAB_00283dd8:
        LogMsgWithLevel(3,pcVar6,CONCAT11(*(undefined1 *)(param_1 + 0x6e68),
                                          *(undefined1 *)(param_1 + 0x6e69)),param_1 + 0x6e74,lVar2,
                        lVar9);
        return;
      }
    }
    else if (mDNS_LoggingEnabled != 0) {
      uVar5 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
      pcVar6 = "SendGroupRRMessage: Cannot send UDP message for %s";
      uVar3 = 3;
      goto LAB_00283e80;
    }
  }
  else {
    if (*(long *)(param_2 + 0x160) != 0) {
      uVar3 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
      debugf_("SendGroupRRMessage: Disposing existing TCP connection for %s",uVar3);
      if (*(long *)(param_2 + 0x160) != 0) {
        DisposeTCPConn();
        *(undefined8 *)(param_2 + 0x160) = 0;
      }
    }
    lVar7 = *(long *)(param_2 + 0x158);
    if (lVar7 == 0) {
      uVar5 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
      pcVar6 = "SendGroupRRMessage:ERROR!! nta is NULL for %s";
      uVar3 = 0;
LAB_00283e80:
      LogMsgWithLevel(uVar3,pcVar6,uVar5);
      return;
    }
    lVar4 = FUN_002836f8(param_1,lVar4,lVar2,1,lVar7 + 0x314,*(undefined2 *)(lVar7 + 0x312),
                         lVar7 + 0x212,0,param_2);
    *(long *)(param_2 + 0x160) = lVar4;
    if (lVar4 == 0) {
      if (mDNS_LoggingEnabled != 0) {
        uVar5 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
        pcVar6 = "SendGroupRRMessage: Cannot establish TCP connection for %s";
        uVar3 = 3;
        goto LAB_00283e80;
      }
    }
    else if (mDNS_LoggingEnabled != 0) {
      pcVar6 = "SendGroupRRMessage: Sent a group update ID: %d start %p, end %p, limit %p";
      goto LAB_00283dd8;
    }
  }
  return;
}

