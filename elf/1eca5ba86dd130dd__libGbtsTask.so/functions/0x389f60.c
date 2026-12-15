// 功能：功能未能确认；可见对 CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport 的调用。
// rea decompile_all
// name: CsrBtAvCmL2caConnectCfmHandler
// address: 0x389f60
// body: available
// range: 0x389f60-0x38a35b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x38a024 to 0x238cd0 CsrBtAvClearStream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x38a080 to 0x23a200 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x38a0f0 to 0x23c3c0 CsrBtAvConnectCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x38a1c0 to 0x23f800 CsrBtAvOpenCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvCmL2caConnectCfmHandler(long param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined2 uVar4;
  char cVar5;
  undefined4 uVar6;
  int *piVar7;
  byte *pbVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined2 uVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  
  lVar14 = *(long *)(param_1 + 0xdf8);
  iVar12 = 0;
  piVar7 = (int *)(param_1 + 800);
  uVar6 = *(undefined4 *)(lVar14 + 4);
  do {
    iVar3 = *piVar7;
    piVar7 = piVar7 + 0xd4;
    if (iVar3 == 0xe) {
      if (*(int *)(lVar14 + 0x18) == 0xc0000) {
        CsrBtCmLogicalChannelTypeReq_struct(2,*(undefined8 *)(lVar14 + 0x10),uVar6);
        CsrBtCmMsgTransport();
        CsrBtCml2caDisconnectReq_struct(uVar6,0);
        CsrBtCmPutMessageDownstream();
      }
      CsrBtAvClearStream(param_1,iVar12);
      return;
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 != 4);
  cVar5 = CsrBtBdAddrEq(param_1 + 0xd40,lVar14 + 0x10);
  if (cVar5 == '\0') {
    lVar13 = 1;
    cVar5 = CsrBtBdAddrEq(param_1 + 0xd90,lVar14 + 0x10);
    if (cVar5 == '\0') {
      if (*(int *)(lVar14 + 0x18) != 0xc0000) {
        return;
      }
      goto LAB_0038a060;
    }
  }
  else {
    lVar13 = 0;
  }
  if (*(int *)(lVar14 + 0x18) != 0xc0000) {
    iVar12 = *(int *)(param_1 + lVar13 * 0x50 + 0xd48);
    if (iVar12 == 2) {
      CsrBtAvClearConnection(param_1,lVar13);
      uVar9 = *(undefined8 *)(lVar14 + 0x10);
      uVar6 = 0;
      uVar4 = *(undefined2 *)(param_1 + 0xe22);
      uVar11 = 0x14;
      uVar10 = 0xffff8004;
    }
    else {
      if (iVar12 == 3) {
        pbVar8 = (byte *)(param_1 + 0x343);
        uVar10 = 0;
        while (((uint)*pbVar8 != (uint)lVar13 || (*(int *)(pbVar8 + -0x23) != 3))) {
          uVar1 = (int)uVar10 + 1;
          uVar10 = (ulong)uVar1;
          pbVar8 = pbVar8 + 0x350;
          if (uVar1 == 4) {
            return;
          }
        }
        uVar11 = *(undefined2 *)(lVar14 + 0x1a);
        uVar4 = *(undefined2 *)(lVar14 + 0x18);
        lVar14 = param_1 + uVar10 * 0x350;
        *(undefined4 *)(lVar14 + 800) = 2;
        CsrBtAvOpenCfmSend(param_1,uVar10,*(undefined1 *)(lVar14 + 0x33e),uVar4,uVar11);
        return;
      }
      CsrBtAvClearConnection(param_1,lVar13);
      uVar11 = *(undefined2 *)(lVar14 + 0x1a);
      uVar10 = (ulong)*(ushort *)(lVar14 + 0x18);
      uVar9 = *(undefined8 *)(lVar14 + 0x10);
      uVar4 = *(undefined2 *)(param_1 + 0xe22);
    }
    CsrBtAvConnectCfmSend(uVar4,0,uVar9,uVar10,uVar11,uVar6);
    return;
  }
  lVar2 = param_1 + lVar13 * 0x50;
  iVar12 = *(int *)(lVar2 + 0xd48);
  if (iVar12 == 1) {
    CsrBtCmL2caGetChannelInfoReq_struct(uVar6,CSR_BT_AV_IFACEQUEUE);
    CsrBtCmPutMessageDownstream();
    CsrBtCmLogicalChannelTypeReq_struct(2,*(undefined8 *)(lVar14 + 0x10),uVar6);
    CsrBtCmMsgTransport();
    *(undefined2 *)(lVar2 + 0xd7c) = *(undefined2 *)(lVar14 + 10);
    *(undefined4 *)(lVar2 + 0xd78) = uVar6;
    *(undefined4 *)(lVar2 + 0xd60) = 0;
    CsrBtAvConnectCfmSend
              (*(undefined2 *)(param_1 + 0xe22),lVar13,*(undefined8 *)(lVar14 + 0x10),0xffff8000,
               0x14,uVar6);
    CsrBtAvStatusIndSend(param_1,0xffff8013,0,lVar13);
    CsrSchedTimerCancel(*(undefined4 *)(lVar2 + 0xd70),0,0);
    *(undefined1 *)(lVar2 + 0xd88) = 0;
    uVar6 = CsrSchedTimerSet(5000000,CsrBtAvSignallingLowPowerHandler,lVar13,param_1);
    *(undefined4 *)(lVar2 + 0xd70) = uVar6;
    *(undefined4 *)(lVar2 + 0xd48) = 3;
  }
  else if (iVar12 == 3) {
    pbVar8 = (byte *)(param_1 + 0x343);
    uVar10 = 0;
    do {
      if (((uint)*pbVar8 == (uint)lVar13) && (*(int *)(pbVar8 + -0x23) == 3)) {
        lVar13 = param_1 + uVar10 * 0x350;
        CsrBtCmL2caGetChannelInfoReq_struct(uVar6,CSR_BT_AV_IFACEQUEUE);
        CsrBtCmPutMessageDownstream();
        CsrBtCmLogicalChannelTypeReq_struct(2,*(undefined8 *)(lVar14 + 0x10),uVar6);
        CsrBtCmMsgTransport();
        uVar11 = *(undefined2 *)(lVar14 + 10);
        *(undefined4 *)(lVar13 + 0x328) = uVar6;
        *(undefined4 *)(lVar13 + 800) = 6;
        *(undefined2 *)(lVar13 + 0x334) = uVar11;
        CsrBtAvOpenCfmSend(param_1,uVar10 & 0xff,*(undefined1 *)(lVar13 + 0x33e),0xffff8000,0x14);
        CsrBtAvStreamMtuSizeIndSend(param_1,uVar10 & 0xff,uVar6);
        *(undefined1 *)(lVar13 + 0x33e) = 0xff;
        *(undefined1 *)(lVar13 + 0x345) = 0;
        if (*(char *)(param_1 + 0xe2c) == '\0') {
          *(undefined1 *)(lVar13 + 0x344) = 0;
          return;
        }
        *(undefined1 *)(lVar13 + 0x344) = 2;
        CsrBtCml2caModeChangeReq_struct(uVar6,2,0);
        goto LAB_0038a06c;
      }
      uVar1 = (int)uVar10 + 1;
      uVar10 = (ulong)uVar1;
      pbVar8 = pbVar8 + 0x350;
    } while (uVar1 != 4);
  }
  else if (iVar12 == 2) {
    CsrBtCmLogicalChannelTypeReq_struct(2,*(undefined8 *)(lVar14 + 0x10),uVar6);
    CsrBtCmMsgTransport();
LAB_0038a060:
    CsrBtCml2caDisconnectReq_struct(uVar6,0);
LAB_0038a06c:
    CsrBtCmPutMessageDownstream();
    return;
  }
  return;
}

