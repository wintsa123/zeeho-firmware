// 功能：功能未能确认；可见对 CsrBtHfSendHfAudioInd、CsrBtHfSendCmScoConnectReq 的调用。
// rea decompile_all
// name: CsrBtHfConnectedStateCmScoDisconnectIndHandler
// address: 0x3b1a74
// body: available
// range: 0x3b1a74-0x3b1e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b1b44 to 0x2391e0 sendCkpd (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b1ca0 to 0x23b000 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b1e28 to 0x23da60 CsrBtHfSendCmScoConnectReq (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfConnectedStateCmScoDisconnectIndHandler(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined1 uVar10;
  long lVar11;
  
  lVar1 = *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x120;
  lVar11 = *(long *)(param_1 + 0x10);
  if (*(char *)(lVar1 + 0x13) == '\x01') {
    if (*(short *)(lVar1 + 0x14) == -1) {
      return;
    }
    if (*(char *)(lVar1 + 0xe0) != '\0') {
      uVar2 = *(undefined8 *)(param_1 + 0x6c);
      *(undefined8 *)(lVar1 + 0xcc) = *(undefined8 *)(param_1 + 100);
      *(undefined8 *)(lVar1 + 0xd4) = uVar2;
      *(undefined4 *)(lVar1 + 0xdc) = *(undefined4 *)(param_1 + 0x74);
      *(undefined1 *)(lVar1 + 0xe0) = 0;
    }
    if (*(short *)(lVar1 + 0xa4) == 1) {
      if (*(char *)(lVar11 + 10) == '\0') goto LAB_003b1ddc;
      cVar6 = *(char *)(lVar1 + 0xeb);
      *(undefined1 *)(lVar1 + 0xa4) = 0;
    }
    else {
      if (*(char *)(lVar1 + 0xa4) == '\x01') {
        if (*(char *)(lVar11 + 10) == '\0') {
          CsrBtHfSendHfAudioInd(param_1,*(undefined1 *)(lVar1 + 0xb0),0,0,0,0,0,0,0,0xdead,0x10);
          return;
        }
        uVar10 = 1;
        if (0x104 < *(ushort *)(lVar1 + 0xae)) {
          uVar10 = 6;
        }
        CsrBtHfSendCmScoConnectReq(lVar1,uVar10,0);
        return;
      }
      cVar6 = *(char *)(lVar1 + 0xeb);
    }
    *(undefined2 *)(lVar1 + 0x14) = 0xffff;
    uVar7 = *(undefined2 *)(lVar1 + 0xda);
    uVar4 = *(undefined4 *)(lVar1 + 0xd0);
    uVar3 = *(undefined4 *)(lVar1 + 0xd4);
    uVar9 = *(undefined2 *)(lVar1 + 0xcc);
    if (cVar6 == '\0') {
      CsrBtHfSendHfAudioDisconnectInd
                (param_1,*(undefined2 *)(lVar11 + 8),*(undefined2 *)(lVar11 + 0xc),
                 *(undefined2 *)(lVar11 + 0xe));
    }
    else {
      CsrBtHfSendHfAudioDisconnectCfm(param_1,*(undefined2 *)(lVar11 + 8),0,0x10);
    }
    if (*(char *)(lVar1 + 0xe1) == '\0') {
      CsrBtHfLpStart(param_1,0);
    }
    *(undefined1 *)(lVar1 + 0xcb) = 1;
    uVar10 = *(undefined1 *)(lVar1 + 0xdc);
    uVar8 = *(undefined2 *)(lVar1 + 0xd8);
    uVar5 = *(undefined4 *)(lVar1 + 0xc);
  }
  else {
    if (*(short *)(lVar1 + 0x14) == -1) {
      return;
    }
    *(undefined1 *)(lVar1 + 0xb2) = 0;
    if (*(short *)(lVar1 + 0xa4) == 1) {
      if (*(char *)(lVar11 + 10) != '\0') {
        *(undefined2 *)(lVar1 + 0x14) = 0xffff;
        *(undefined1 *)(lVar1 + 8) = 2;
        if (*(char *)(lVar1 + 0xeb) == '\0') {
          CsrBtHfSendHfAudioDisconnectInd
                    (param_1,*(undefined2 *)(lVar11 + 8),*(undefined2 *)(lVar11 + 0xc),
                     *(undefined2 *)(lVar11 + 0xe));
        }
        else {
          CsrBtHfSendHfAudioDisconnectCfm(param_1,*(undefined2 *)(lVar11 + 8),0,0x10);
        }
        if (*(char *)(lVar1 + 0xe1) == '\0') {
          CsrBtHfLpStart(param_1,0);
        }
        *(undefined1 *)(lVar1 + 0xcb) = 1;
        CsrBtCmScoAcceptConnectReq_struct
                  (CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(lVar1 + 0xc),*(undefined2 *)(lVar1 + 0xcc),
                   *(undefined4 *)(lVar1 + 0xd0),*(undefined4 *)(lVar1 + 0xd4),
                   *(undefined2 *)(lVar1 + 0xd8),*(undefined2 *)(lVar1 + 0xda),
                   *(undefined1 *)(lVar1 + 0xdc));
        CsrBtCmPutMessageDownstream();
        *(undefined1 *)(lVar1 + 0xa4) = 0;
        return;
      }
LAB_003b1ddc:
      CsrBtCmScoDisconnectReq_struct(CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(lVar1 + 0xc));
      goto LAB_003b1c8c;
    }
    if (*(char *)(lVar1 + 0xa4) != '\0') {
      if (*(char *)(lVar11 + 10) == '\0') {
        *(undefined1 *)(lVar1 + 0xa4) = 0;
        CsrBtHfSendHfAudioInd(param_1,*(undefined1 *)(lVar1 + 0xb0),0,0,0,0,0,0,0,0xdead,0x10);
        return;
      }
      *(undefined1 *)(lVar1 + 0xcb) = 1;
      CsrBtCmScoAcceptConnectReq_struct
                (CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(lVar1 + 0xc),*(undefined2 *)(lVar1 + 0xcc),
                 *(undefined4 *)(lVar1 + 0xd0),*(undefined4 *)(lVar1 + 0xd4),
                 *(undefined2 *)(lVar1 + 0xd8),*(undefined2 *)(lVar1 + 0xda),
                 *(undefined1 *)(lVar1 + 0xdc));
      CsrBtCmPutMessageDownstream();
      *(undefined2 *)(lVar1 + 0x14) = 0xffff;
      *(undefined1 *)(lVar1 + 8) = 2;
      sendCkpd(param_1);
      return;
    }
    *(undefined2 *)(lVar1 + 0x14) = 0xffff;
    *(undefined1 *)(lVar1 + 8) = 2;
    if (*(char *)(lVar1 + 0xeb) == '\0') {
      CsrBtHfSendHfAudioDisconnectInd
                (param_1,*(undefined2 *)(lVar11 + 8),*(undefined2 *)(lVar11 + 0xc),
                 *(undefined2 *)(lVar11 + 0xe));
    }
    else {
      CsrBtHfSendHfAudioDisconnectCfm(param_1,*(undefined2 *)(lVar11 + 8),0,0x10);
    }
    if (*(char *)(lVar1 + 0xe1) == '\0') {
      CsrBtHfLpStart(param_1,0);
    }
    *(undefined1 *)(lVar1 + 0xcb) = 1;
    uVar10 = *(undefined1 *)(lVar1 + 0xdc);
    uVar7 = *(undefined2 *)(lVar1 + 0xda);
    uVar8 = *(undefined2 *)(lVar1 + 0xd8);
    uVar3 = *(undefined4 *)(lVar1 + 0xd4);
    uVar4 = *(undefined4 *)(lVar1 + 0xd0);
    uVar9 = *(undefined2 *)(lVar1 + 0xcc);
    uVar5 = *(undefined4 *)(lVar1 + 0xc);
  }
  CsrBtCmScoAcceptConnectReq_struct(CSR_BT_HF_IFACEQUEUE,uVar5,uVar9,uVar4,uVar3,uVar8,uVar7,uVar10)
  ;
LAB_003b1c8c:
  CsrBtCmPutMessageDownstream();
  return;
}

