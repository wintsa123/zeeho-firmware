// 功能：功能未能确认；可见对 CsrBtCmSdsUnRegisterExtReqSend、CsrPmemFree 的调用。
// rea decompile_all
// name: CsrBtHfHsDeactivateHandler
// address: 0x3afd4c
// body: available
// range: 0x3afd4c-0x3affcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3afed8 to 0x2457a0 CsrBtCmSdsUnRegisterExtReqSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3aff50 to 0x23a200 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3affc8 to 0x23a200 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfHsDeactivateHandler(long param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x5a) + (uint)*(byte *)(param_1 + 0x5b);
  if (uVar2 == 0) {
LAB_003afdb8:
    iVar5 = *(int *)(param_1 + 4);
    if ((iVar5 != 0) || (iVar5 = *(int *)(param_1 + 8), iVar5 != 0)) {
      *(undefined1 *)(param_1 + 0x28) = 0;
      CsrBtCmSdsUnRegisterExtReqSend(CSR_BT_HF_IFACEQUEUE,iVar5,0);
      return;
    }
    *(undefined1 *)(param_1 + 0xc) = 0;
    if (*(long *)(param_1 + 0x88) != 0) {
      CsrPmemFree();
      *(undefined8 *)(param_1 + 0x88) = 0;
      *(undefined2 *)(param_1 + 0x90) = 0;
    }
    if (*(char *)(param_1 + 0x4f) == '\0') {
      CsrBtHfSendHfDeactivateCfm(param_1,0,0x10);
    }
    else {
      CsrBtHfCleanup_queue(param_1);
    }
    CsrBtHfFreeInactiveLinkData
              (*(undefined8 *)(param_1 + 0x30),
               (uint)*(byte *)(param_1 + 0x5b) + (uint)*(byte *)(param_1 + 0x5a));
    CsrPmemFree(*(undefined8 *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined1 *)(param_1 + 0x5a) = 0;
    *(undefined1 *)(param_1 + 0x5b) = 0;
    return;
  }
  lVar6 = *(long *)(param_1 + 0x30);
  if ((*(char *)(lVar6 + 0xee) == '\0') && (*(char *)(lVar6 + 8) == '\0')) {
    uVar4 = 0;
    do {
      uVar1 = uVar4 + 1;
      uVar4 = uVar1 & 0xff;
      if (uVar2 <= uVar4) goto LAB_003afdb8;
      lVar7 = lVar6 + (ulong)(byte)uVar1 * 0x120;
    } while ((*(char *)(lVar7 + 0xee) == '\0') && (*(char *)(lVar7 + 8) == '\0'));
  }
  else {
    uVar4 = 0;
    lVar7 = lVar6;
  }
  *(uint *)(param_1 + 0x40) = uVar4;
  cVar3 = *(char *)(lVar7 + 8);
  if (*(char *)(lVar7 + 0x13) == '\x01') {
    switch(cVar3) {
    case '\0':
      CsrBtCmCancelAcceptConnectReq_struct
                (CSR_BT_HF_IFACEQUEUE,*(undefined1 *)(param_1 + 2),*(undefined1 *)(lVar7 + 0x11));
      CsrBtCmPutMessageDownstream();
      *(undefined1 *)(param_1 + 0xc) = 2;
      break;
    case '\x01':
      goto switchD_003afe8c_caseD_1;
    case '\x02':
    case '\x03':
      *(undefined1 *)(param_1 + 0xc) = 2;
      if (*(short *)(lVar7 + 0x14) == -1) {
        CsrBtCmScoCancelReq_struct(CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(lVar7 + 0xc));
        CsrBtCmPutMessageDownstream();
        CsrBtCmDisconnectReq_struct(*(undefined4 *)(lVar7 + 0xc),0);
        CsrBtCmPutMessageDownstream();
        return;
      }
      CsrBtCmScoDisconnectReq_struct();
      CsrBtCmPutMessageDownstream();
      return;
    case '\x04':
      CsrBtHfSaveMessage(param_1);
      *(undefined1 *)(param_1 + 0x4e) = 1;
    }
  }
  else {
    if (cVar3 == '\x02') {
      if (*(short *)(lVar7 + 0x14) == -1) {
        CsrBtCmScoCancelReq_struct(CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(lVar7 + 0xc));
        CsrBtCmPutMessageDownstream();
        CsrBtCmDisconnectReq_struct(*(undefined4 *)(lVar7 + 0xc),0);
        CsrBtCmPutMessageDownstream();
      }
      else {
        CsrBtCmScoDisconnectReq_struct();
        CsrBtCmPutMessageDownstream();
      }
    }
    else if (cVar3 == '\x03') {
      CsrBtCmDisconnectReq_struct(*(undefined4 *)(lVar7 + 0xc),0);
      CsrBtCmPutMessageDownstream();
    }
    else if (cVar3 == '\0') {
      CsrBtCmCancelAcceptConnectReq_struct
                (CSR_BT_HF_IFACEQUEUE,*(undefined1 *)(param_1 + 3),*(undefined1 *)(lVar7 + 0x11));
      CsrBtCmPutMessageDownstream();
    }
switchD_003afe8c_caseD_1:
    *(undefined1 *)(param_1 + 0xc) = 2;
  }
  return;
}

