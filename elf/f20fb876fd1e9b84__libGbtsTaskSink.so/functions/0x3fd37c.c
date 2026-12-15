// 功能：调用 CsrBtCmBnepConnectIndMsgSend 发送指示消息。
// rea decompile_all
// name: CsrBtCmWriteLpSettingsCompleteBnepHandler
// address: 0x3fd37c
// body: available
// range: 0x3fd37c-0x3fd747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3fd42c to 0x238250 CsrBtCmDmLocalQueueHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3fd46c to 0x238250 CsrBtCmDmLocalQueueHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3fd684 to 0x23c6f0 CsrBtCmDmWriteLpSettingsAllMsgSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3fd728 to 0x244f90 CsrBtCmDmUpdateAndClearCachedParamReqSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmWriteLpSettingsCompleteBnepHandler(long *param_1)

{
  long *plVar1;
  undefined2 uVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  undefined2 uStack_2;
  
  bVar3 = returnIndexToThisBdAddr(param_1,*(undefined8 *)(*param_1 + 8));
  uVar8 = (ulong)bVar3;
  plVar1 = param_1 + uVar8 * 6 + 0xda;
  switch((int)param_1[uVar8 * 6 + 0xda]) {
  case 0x1d:
    lVar9 = uVar8 * 0x30;
    *(undefined4 *)(param_1 + uVar8 * 6 + 0xda) = 0x1c;
    *(undefined4 *)((long)param_1 + 0x86c) = 1;
    if (*(char *)((long)param_1 + 0x86b) != '\0') {
      cVar4 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,*(undefined8 *)((long)plVar1 + 4));
      *(undefined2 *)((long)param_1 + 0x1ee) = 0xc;
      *(undefined2 *)((long)param_1 + 0x1ec) = 3;
      uVar2 = *(undefined2 *)((long)param_1 + 0x862);
      uVar7 = CsrBtBdAddrToEtherAddr((long)param_1 + lVar9 + 0x6d4);
      CsrBtCmBnepConnectIndMsgSend
                (param_1,uVar2,1,CONCAT26(uStack_2,(int6)uVar7),0,0,0,
                 *(undefined2 *)((long)param_1 + 0x1ec),*(undefined2 *)((long)param_1 + 0x1ee));
      if (cVar4 == '\0') {
        CsrBtCmBnepClearBnepTableIndex(plVar1);
        CsrBtCmDmLocalQueueHandler();
        BtCmServiceManagerLocalQueueHandler(param_1);
      }
      else {
        CsrBtCmDmWriteLpSettingsAllMsgSend(param_1,*(undefined8 *)((long)plVar1 + 4),0xffffffff);
        *(undefined4 *)(param_1 + uVar8 * 6 + 0xda) = 0x1e;
      }
      CsrBtCmDmUpdateAndClearCachedParamReqSend(*(undefined8 *)((long)plVar1 + 4));
      return;
    }
    *(undefined1 *)((long)param_1 + lVar9 + 0x6de) = 0;
    if ((char)param_1[0x10b] == '\0') {
      puVar6 = (undefined2 *)CsrPmemAlloc(0x10);
      *(undefined4 *)(puVar6 + 2) = *(undefined4 *)((long)param_1 + 0x864);
      *puVar6 = 0x103;
      uVar7 = CsrBtBdAddrToEtherAddr((long)param_1 + lVar9 + 0x6d4);
      puVar6[4] = (short)uVar7;
      puVar6[5] = (short)((ulong)uVar7 >> 0x10);
      puVar6[6] = (short)((ulong)uVar7 >> 0x20);
      CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE,0x111,puVar6);
    }
    goto LAB_003fd418;
  case 0x1e:
    if (*(int *)((long)param_1 + 0x1ec) == 0xc0000) {
      *(undefined4 *)(param_1 + uVar8 * 6 + 0xda) = 0x25;
      *(undefined1 *)(param_1 + 0x10b) = 0;
    }
    else {
      uVar7 = *(undefined8 *)(param_1[0x10a] + 4);
      *(undefined4 *)(param_1 + uVar8 * 6 + 0xda) = 0;
      CsrBtCmModeChangeReqMsgSend(param_1,uVar7);
      CsrBtCmBnepClearBnepTableIndex(param_1[0x10a]);
    }
    break;
  case 0x20:
    *(undefined4 *)(param_1 + uVar8 * 6 + 0xda) = 0x25;
    uVar5 = returnEmptyBnepIdIndex(param_1);
    if ((uVar5 & 0xff) != 0xff) {
      CsrBtCmBnepConnectAcceptReqInitHandler(param_1,uVar5,*(undefined4 *)((long)param_1 + 0x85c));
    }
    cVar4 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                      (param_1,*(undefined8 *)((long)param_1 + uVar8 * 0x30 + 0x6d4));
    if (cVar4 != '\0') {
      cVar4 = CsrBtCmDmReturnActualMode
                        (param_1,*(undefined8 *)((long)param_1 + uVar8 * 0x30 + 0x6d4));
      *(char *)((long)param_1 + uVar8 * 0x30 + 0x6de) = cVar4;
      if (cVar4 != '\0') {
        CsrBtCmDmModeChangeReqMsgSend
                  (2,uVar8,0,*(undefined8 *)((long)param_1 + uVar8 * 0x30 + 0x6d4));
        goto LAB_003fd418;
      }
    }
    break;
  case 0x22:
    *(undefined4 *)(param_1 + uVar8 * 6 + 0xda) = 0x23;
    puVar6 = (undefined2 *)CsrPmemAlloc(6);
    uVar2 = *(undefined2 *)((long)param_1 + uVar8 * 0x30 + 0x6dc);
    puVar6[1] = 0;
    *puVar6 = 0x111;
    puVar6[2] = uVar2;
    CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE,0x111,puVar6);
    if ((char)param_1[0x10d] == '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0x10d) = 0;
    cVar4 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                      (param_1,*(undefined8 *)((long)param_1 + uVar8 * 0x30 + 0x6d4));
    if (cVar4 != '\0') {
      CsrBtCmDmWriteLpSettingsAllMsgSend
                (param_1,*(undefined8 *)((long)param_1 + uVar8 * 0x30 + 0x6d4),2);
      return;
    }
    goto LAB_003fd614;
  case 0x23:
    *(undefined1 *)(param_1 + 0x10b) = 0;
    uVar7 = *(undefined8 *)(param_1[0x10a] + 4);
    *(undefined4 *)(param_1 + uVar8 * 6 + 0xda) = 0;
    CsrBtCmModeChangeReqMsgSend(param_1,uVar7);
LAB_003fd614:
    CsrBtCmBnepClearBnepTableIndex(plVar1);
    break;
  case 0x24:
    uVar7 = *(undefined8 *)(param_1[0x10a] + 4);
    *(undefined4 *)(param_1 + uVar8 * 6 + 0xda) = 0;
    CsrBtCmModeChangeReqMsgSend(param_1,uVar7);
    CsrBtCmBnepClearBnepTableIndex(param_1[0x10a]);
    CsrBtCmDmLocalQueueHandler();
    return;
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
LAB_003fd418:
  CsrBtCmDmLocalQueueHandler();
  return;
}

