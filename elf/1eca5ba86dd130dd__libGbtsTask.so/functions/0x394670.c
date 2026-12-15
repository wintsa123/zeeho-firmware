// 功能：功能未能确认；可见对 CsrBtAvrcpUtilGo2Busy、CsrBtCmSdsUnRegisterExtReqSend 的调用。
// rea decompile_all
// name: CsrBtAvrcpConfiqReqIdleState
// address: 0x394670
// body: available
// range: 0x394670-0x3947db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x394740 to 0x23d640 CsrBtAvrcpUtilGo2Idle (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x394754 to 0x2445a0 CsrBtAvrcpSdpRegisterSR (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3947c4 to 0x2457a0 CsrBtCmSdsUnRegisterExtReqSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpConfiqReqIdleState(undefined2 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  ushort uVar5;
  bool bVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 8);
  uVar4 = *(undefined2 *)(lVar7 + 2);
  uVar1 = *(undefined4 *)(lVar7 + 4);
  param_1[0x12] = *(undefined2 *)(lVar7 + 8);
  *param_1 = uVar4;
  *(undefined4 *)(param_1 + 0x56) = uVar1;
  param_1[0x58] = 0x100;
  CsrBtAvrcpUtilGo2Busy(param_1,0);
  *(long *)(param_1 + 0x1c) = lVar7;
  *(undefined8 *)(param_1 + 8) = 0;
  if (*(char *)(lVar7 + 0x10) != '\0') {
    uVar5 = *(ushort *)(lVar7 + 0x18);
    uVar1 = *(undefined4 *)(lVar7 + 0x14);
    uVar4 = *(undefined2 *)(lVar7 + 0x1a);
    param_1[0x4c] = *(undefined2 *)(lVar7 + 0x50);
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
    param_1[0x2f] = uVar4;
    param_1[0x2e] = uVar5;
    if ((ushort)param_1[0x58] < uVar5) {
      param_1[0x58] = uVar5;
    }
  }
  if (*(char *)(lVar7 + 0x30) != '\0') {
    uVar5 = *(ushort *)(lVar7 + 0x38);
    uVar4 = *(undefined2 *)(lVar7 + 0x3a);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(lVar7 + 0x34);
    param_1[0x53] = uVar4;
    param_1[0x52] = uVar5;
    if ((ushort)param_1[0x58] < uVar5) {
      iVar2 = *(int *)(param_1 + 0x30);
      param_1[0x58] = uVar5;
      goto joined_r0x00394788;
    }
  }
  iVar2 = *(int *)(param_1 + 0x30);
joined_r0x00394788:
  if (iVar2 != 0) {
    CsrBtCmSdsUnRegisterExtReqSend(CSR_BT_AVRCP_IFACEQUEUE,iVar2,0);
    iVar3 = *(int *)(param_1 + 0x54);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x54);
  }
  bVar6 = iVar2 == 0;
  if (iVar3 != 0) {
    CsrBtCmSdsUnRegisterExtReqSend(CSR_BT_AVRCP_IFACEQUEUE,iVar3,0);
    return;
  }
  if ((*(char *)(*(long *)(param_1 + 0x1c) + 0x10) == '\0') &&
     (*(char *)(*(long *)(param_1 + 0x1c) + 0x30) == '\0')) {
    if (bVar6) {
      CsrBtAvrcpUtilFreeConfigReq(param_1 + 0x1c);
      CsrBtAvrcpConfigCfmSend(*param_1,0xffff8003,0x11);
      CsrBtAvrcpUtilGo2Idle(param_1);
      return;
    }
  }
  else if (bVar6) {
    CsrBtAvrcpSdpRegisterSR(param_1);
    return;
  }
  return;
}

