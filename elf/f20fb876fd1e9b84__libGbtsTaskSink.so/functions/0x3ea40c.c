// 功能：调用 CsrBtCmBnepConnectIndMsgSend 发送指示消息。
// rea decompile_all
// name: CsrBtCmBnepDisconnectIndHandler
// address: 0x3ea40c
// body: available
// range: 0x3ea40c-0x3ea757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmBnepDisconnectIndHandler(long *param_1)

{
  long *plVar1;
  undefined2 uVar2;
  char cVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined2 uStack_a;
  undefined8 local_8;
  
  lVar9 = *param_1;
  uVar4 = returnBnepIdIndex(param_1,*(undefined2 *)(lVar9 + 2));
  if ((uVar4 & 0xff) == 0xff) {
    puVar5 = (undefined2 *)CsrPmemAlloc(6);
    puVar5[2] = *(undefined2 *)(lVar9 + 2);
    *puVar5 = 0x111;
    puVar5[1] = 0;
    CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE,0x111,puVar5);
    return;
  }
  lVar7 = (long)(int)(uVar4 & 0xff);
  plVar1 = param_1 + lVar7 * 6 + 0xda;
  lVar8 = param_1[lVar7 * 6 + 0xda];
  *(undefined4 *)((long)param_1 + lVar7 * 0x30 + 0x6fc) = 0;
  switch((int)lVar8) {
  case 0x1c:
  case 0x1e:
    if (*(char *)((long)param_1 + 0x86b) != '\0') {
      cVar3 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,*(undefined8 *)((long)plVar1 + 4));
      uVar2 = *(undefined2 *)((long)param_1 + 0x862);
      lVar8 = (long)param_1 + lVar7 * 0x30 + 0x6d4;
      uVar6 = CsrBtBdAddrToEtherAddr(lVar8);
      CsrBtCmBnepConnectIndMsgSend(param_1,uVar2,1,CONCAT26(uStack_a,(int6)uVar6),0,0,0,3,0xc);
      if (cVar3 == '\0') {
        CsrBtCmBnepClearBnepTableIndex(plVar1);
        BtCmServiceManagerLocalQueueHandler(param_1);
      }
      else {
        *(undefined2 *)((long)param_1 + 0x1ee) = 0xc;
        *(undefined2 *)((long)param_1 + 0x1ec) = 3;
        CsrBtCmDmWriteLpSettingsReqMsgSend(*(undefined8 *)((long)plVar1 + 4),2);
      }
      break;
    }
    *(undefined4 *)(param_1 + lVar7 * 6 + 0xda) = 0x23;
    goto LAB_003ea5f4;
  case 0x20:
    *(undefined4 *)(param_1 + lVar7 * 6 + 0xda) = 0x23;
LAB_003ea5f4:
    lVar8 = (long)param_1 + lVar7 * 0x30 + 0x6d4;
    CsrBtCmBnepDisconnectIndMsgSend
              (*(undefined2 *)(lVar9 + 2),*(undefined2 *)((long)param_1 + 0x862),
               *(undefined2 *)(lVar9 + 4),0x1f);
    break;
  case 0x22:
    *(undefined1 *)(param_1 + 0x10d) = 1;
    CsrBtCmBnepDisconnectIndMsgSend
              (*(undefined2 *)(lVar9 + 2),*(undefined2 *)((long)param_1 + 0x862),
               *(undefined2 *)(lVar9 + 4),0x1f);
  default:
    lVar8 = (long)param_1 + lVar7 * 0x30 + 0x6d4;
    break;
  case 0x23:
    CsrBtCmBnepDisconnectIndMsgSend
              (*(undefined2 *)(lVar9 + 2),*(undefined2 *)((long)param_1 + 0x862),
               *(undefined2 *)(lVar9 + 4),0x1f);
    cVar3 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,*(undefined8 *)((long)plVar1 + 4));
    if (cVar3 == '\0') {
      CsrBtCmBnepClearBnepTableIndex(plVar1);
      BtCmServiceManagerLocalQueueHandler(param_1);
      CsrBtCmDmLocalQueueHandler();
      lVar8 = (long)param_1 + lVar7 * 0x30 + 0x6d4;
    }
    else {
      CsrBtCmDmWriteLpSettingsAllMsgSend(param_1,*(undefined8 *)((long)plVar1 + 4),2);
      lVar8 = (long)param_1 + lVar7 * 0x30 + 0x6d4;
    }
    break;
  case 0x25:
    *(undefined4 *)(param_1 + lVar7 * 6 + 0xda) = 0x24;
    CsrBtCmBnepDisconnectIndMsgSend
              (*(undefined2 *)(lVar9 + 2),*(undefined2 *)((long)param_1 + 0x862),
               *(undefined2 *)(lVar9 + 4),0x1f);
    cVar3 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,*(undefined8 *)((long)plVar1 + 4));
    if (cVar3 == '\0') {
      lVar8 = (long)param_1 + lVar7 * 0x30 + 0x6d4;
      CsrBtCmBnepClearBnepTableIndex(plVar1);
    }
    else {
      *(undefined1 *)(param_1 + 0x10b) = 0;
      lVar8 = (long)param_1 + lVar7 * 0x30 + 0x6d4;
      CsrBtCmDmWriteLpSettingsReqMsgSend(*(undefined8 *)((long)plVar1 + 4),2);
    }
  }
  cVar3 = updateLogicalChannelTypeMaskAndNumber(param_1,lVar8);
  if (cVar3 == '\0') {
    return;
  }
  returnAclConnectionElement(param_1,*(undefined8 *)((long)plVar1 + 4),&local_8);
  CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateLogicalChannelTypeEvents,0x40,0,local_8,0);
  return;
}

