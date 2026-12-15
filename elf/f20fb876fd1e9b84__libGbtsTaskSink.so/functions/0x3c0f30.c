// 功能：功能未能确认；可见对 CsrBtCmDisconnectReq_struct、CsrBtCmPutMessageDownstream 的调用。
// rea decompile_all
// name: CsrBtHfgServiceSearchCmDisconnectIndHandler
// address: 0x3c0f30
// body: available
// range: 0x3c0f30-0x3c10bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c0fc8 to 0x237f80 CsrBtHfgLinkConnectFailed (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3c0fe0 to 0x23b000 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3c1038 to 0x237f80 CsrBtHfgLinkConnectFailed (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgServiceSearchCmDisconnectIndHandler(long *param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  long lVar5;
  
  lVar5 = param_1[1];
  if (*(char *)(lVar5 + 8) == '\0') {
    CsrBtCmDisconnectReq_struct(*(undefined4 *)(lVar5 + 4),0);
    CsrBtCmPutMessageDownstream();
    return;
  }
  CsrBtCmLogicalChannelTypeReq_struct
            (0,*(undefined8 *)((long)param_1 + 0x2c),*(undefined4 *)(lVar5 + 4));
  CsrBtCmMsgTransport();
  if (*(char *)((long)param_1 + 0xe1) == '\0') {
    if (*(char *)((long)param_1 + 0xe3) == '\0') {
      if ((char)param_1[0x1c] != '\0') {
        if ((char)param_1[0x1d] == '\0') {
          CsrBtUtilSdcSearchCancel(param_1,*(undefined8 *)(*param_1 + 0x338));
        }
        *(undefined1 *)((long)param_1 + 0xe2) = 1;
        return;
      }
      if (*(int *)((long)param_1 + 0x14) == 3) {
        CsrBtHfgSendHfgDisconnectInd
                  (param_1,*(undefined1 *)(lVar5 + 9),*(undefined2 *)(lVar5 + 10),
                   *(undefined2 *)(lVar5 + 0xc));
      }
      else {
        CsrBtHfgSendHfgServiceConnectInd(param_1,3,0x18);
      }
      goto LAB_003c102c;
    }
    if (*(int *)((long)param_1 + 0x14) != 3) {
      cVar2 = CsrBtUtilRfcConVerifyCmMsg(param_1[1]);
      if ((cVar2 == '\0') || ((char)param_1[0x1d] == '\0')) {
        cVar2 = CsrBtUtilSdcVerifyCmMsg(param_1[1]);
        if ((cVar2 == '\0') || ((char)param_1[0x1c] == '\0')) {
          CsrBtHfgSendHfgServiceConnectInd(param_1,2,0x18);
          CsrBtHfgLinkConnectFailed(param_1);
          return;
        }
        CsrBtUtilSdcCmMsgHandler(param_1,*(undefined8 *)(*param_1 + 0x338),param_1[1]);
        param_1[1] = 0;
      }
      else {
        CsrBtUtilRfcConCmMsgHandler(param_1,*(undefined8 *)(*param_1 + 0x330),param_1[1]);
        param_1[1] = 0;
      }
      return;
    }
    uVar1 = *(undefined1 *)(lVar5 + 9);
    uVar4 = 0x18;
    uVar3 = 2;
  }
  else {
    uVar4 = *(undefined2 *)(lVar5 + 0xc);
    uVar3 = *(undefined2 *)(lVar5 + 10);
    uVar1 = *(undefined1 *)(lVar5 + 9);
  }
  CsrBtHfgSendHfgDisconnectInd(param_1,uVar1,uVar3,uVar4);
LAB_003c102c:
  CsrBtHfgLinkConnectFailed(param_1);
  return;
}

