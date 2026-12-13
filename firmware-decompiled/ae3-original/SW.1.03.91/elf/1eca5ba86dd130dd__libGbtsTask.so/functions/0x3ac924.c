// 功能：功能未能确认；可见对 CsrBtCmScoAcceptConnectReq_struct、CsrBtCmPutMessageDownstream 的调用。
// rea decompile_all
// name: CsrBtHfConnectedStateCmScoAcceptConnectCfmHandler
// address: 0x3ac924
// body: available
// range: 0x3ac924-0x3acd07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3aca08 to 0x23a200 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3acc90 to 0x238400 sendCkpd (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfConnectedStateCmScoAcceptConnectCfmHandler(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x120;
  lVar2 = *(long *)(param_1 + 0x10);
  *(undefined1 *)(lVar1 + 0xcb) = 0;
  if (*(char *)(lVar1 + 0x13) == '\x01') {
    if (1 < (byte)(*(char *)(lVar1 + 8) - 2U)) {
      return;
    }
    if (*(short *)(lVar1 + 0x14) != -1) {
      return;
    }
    if (*(short *)(lVar1 + 0xa4) == 0x101) {
      if ((*(short *)(lVar2 + 0x16) != 0) || (*(short *)(lVar2 + 0x18) != 0xc)) {
        *(undefined1 *)(lVar1 + 0xcb) = 1;
        CsrBtCmScoAcceptConnectReq_struct
                  (CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(lVar1 + 0xc),*(undefined2 *)(lVar1 + 0xcc),
                   *(undefined4 *)(lVar1 + 0xd0),*(undefined4 *)(lVar1 + 0xd4),
                   *(undefined2 *)(lVar1 + 0xd8),*(undefined2 *)(lVar1 + 0xda),
                   *(undefined1 *)(lVar1 + 0xdc));
        CsrBtCmPutMessageDownstream();
        CsrBtHfSendHfAudioInd
                  (param_1,*(undefined1 *)(lVar2 + 0x14),*(undefined1 *)(lVar2 + 8),
                   *(undefined1 *)(lVar2 + 10),*(undefined2 *)(lVar2 + 0xc),
                   *(undefined2 *)(lVar2 + 0xe),*(undefined1 *)(lVar2 + 0x10),
                   *(undefined1 *)(lVar2 + 9),*(undefined2 *)(lVar2 + 0x16),0xdead,
                   *(undefined2 *)(lVar2 + 0x18));
        return;
      }
LAB_003acb90:
      *(undefined1 *)(lVar1 + 0xb2) = 0;
      *(undefined2 *)(lVar1 + 0x14) = *(undefined2 *)(lVar2 + 0x12);
      *(undefined1 *)(lVar1 + 0xb0) = *(undefined1 *)(lVar2 + 0x14);
      CsrBtHfSendHfAudioInd
                (param_1,*(undefined1 *)(lVar2 + 0x14),*(undefined1 *)(lVar2 + 8),
                 *(undefined1 *)(lVar2 + 10),*(undefined2 *)(lVar2 + 0xc),
                 *(undefined2 *)(lVar2 + 0xe),*(undefined1 *)(lVar2 + 0x10),
                 *(undefined1 *)(lVar2 + 9),0,0xdead,0x10);
      *(undefined1 *)(lVar1 + 0xa4) = 0;
      return;
    }
    *(undefined2 *)(lVar1 + 0x14) = *(undefined2 *)(lVar2 + 0x12);
    *(undefined1 *)(lVar1 + 0xb0) = *(undefined1 *)(lVar2 + 0x14);
    if (*(char *)(lVar1 + 0xa4) != '\x01') {
      if ((*(short *)(lVar2 + 0x16) == 0) && (*(short *)(lVar2 + 0x18) == 0xc)) {
        *(undefined1 *)(lVar1 + 0xb2) = 0;
        CsrBtHfSendHfAudioInd
                  (param_1,*(undefined1 *)(lVar2 + 0x14),*(undefined1 *)(lVar2 + 8),
                   *(undefined1 *)(lVar2 + 10),*(undefined2 *)(lVar2 + 0xc),
                   *(undefined2 *)(lVar2 + 0xe),*(undefined1 *)(lVar2 + 0x10),
                   *(undefined1 *)(lVar2 + 9),0,0xdead,0x10);
        return;
      }
      *(undefined1 *)(lVar1 + 0xcb) = 1;
      CsrBtCmScoAcceptConnectReq_struct
                (CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(lVar1 + 0xc),*(undefined2 *)(lVar1 + 0xcc),
                 *(undefined4 *)(lVar1 + 0xd0),*(undefined4 *)(lVar1 + 0xd4),
                 *(undefined2 *)(lVar1 + 0xd8),*(undefined2 *)(lVar1 + 0xda),
                 *(undefined1 *)(lVar1 + 0xdc));
      CsrBtCmPutMessageDownstream();
      CsrBtHfSendHfAudioInd
                (param_1,*(undefined1 *)(lVar2 + 0x14),*(undefined1 *)(lVar2 + 8),
                 *(undefined1 *)(lVar2 + 10),*(undefined2 *)(lVar2 + 0xc),
                 *(undefined2 *)(lVar2 + 0xe),*(undefined1 *)(lVar2 + 0x10),
                 *(undefined1 *)(lVar2 + 9),*(undefined2 *)(lVar2 + 0x16),0xdead,
                 *(undefined2 *)(lVar2 + 0x18));
      *(undefined1 *)(lVar1 + 0xb2) = 0;
      *(undefined2 *)(lVar1 + 0x14) = 0xffff;
      return;
    }
    *(undefined1 *)(lVar1 + 0xb2) = 0;
    CsrBtCmScoDisconnectReq_struct(CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(lVar1 + 0xc));
  }
  else {
    if (*(short *)(lVar1 + 0x14) != -1) {
      return;
    }
    if (*(char *)(lVar1 + 8) == '\x01') {
      if (*(short *)(lVar2 + 0x16) != 0) {
        return;
      }
      if (*(short *)(lVar2 + 0x18) == 0xc) {
        *(undefined2 *)(lVar1 + 0x14) = *(undefined2 *)(lVar2 + 0x12);
        *(undefined1 *)(lVar1 + 0xb0) = *(undefined1 *)(lVar2 + 0x14);
        *(undefined1 *)(lVar1 + 0xb2) = 0;
        return;
      }
      return;
    }
    if (*(char *)(lVar1 + 8) != '\x02') {
      return;
    }
    if (*(short *)(lVar1 + 0xa4) == 0x101) {
      if ((*(short *)(lVar2 + 0x16) == 0) && (*(short *)(lVar2 + 0x18) == 0xc)) goto LAB_003acb90;
    }
    else {
      if (*(char *)(lVar1 + 0xa4) == '\0') {
        *(undefined2 *)(lVar1 + 0x14) = *(undefined2 *)(lVar2 + 0x12);
        *(undefined1 *)(lVar1 + 0xb0) = *(undefined1 *)(lVar2 + 0x14);
        *(undefined1 *)(lVar1 + 0xb2) = 0;
        if ((*(short *)(lVar2 + 0x16) == 0) && (*(short *)(lVar2 + 0x18) == 0xc)) {
          CsrBtHfSendHfAudioInd
                    (param_1,*(undefined1 *)(lVar2 + 0x14),*(undefined1 *)(lVar2 + 8),
                     *(undefined1 *)(lVar2 + 10),*(undefined2 *)(lVar2 + 0xc),
                     *(undefined2 *)(lVar2 + 0xe),*(undefined1 *)(lVar2 + 0x10),
                     *(undefined1 *)(lVar2 + 9),0,0xdead,0x10);
          return;
        }
        CsrBtHfSendHfAudioInd
                  (param_1,*(undefined1 *)(lVar2 + 0x14),*(undefined1 *)(lVar2 + 8),
                   *(undefined1 *)(lVar2 + 10),*(undefined2 *)(lVar2 + 0xc),
                   *(undefined2 *)(lVar2 + 0xe),*(undefined1 *)(lVar2 + 0x10),
                   *(undefined1 *)(lVar2 + 9),*(short *)(lVar2 + 0x16),0xdead,
                   *(short *)(lVar2 + 0x18));
        return;
      }
      if ((*(short *)(lVar2 + 0x16) == 0) && (*(short *)(lVar2 + 0x18) == 0xc)) {
        *(undefined1 *)(lVar1 + 0xb2) = 0;
        *(undefined2 *)(lVar1 + 0x14) = *(undefined2 *)(lVar2 + 0x12);
        *(undefined1 *)(lVar1 + 0xb0) = *(undefined1 *)(lVar2 + 0x14);
        sendCkpd();
        return;
      }
    }
    *(undefined1 *)(lVar1 + 0xcb) = 1;
    CsrBtCmScoAcceptConnectReq_struct
              (CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(lVar1 + 0xc),*(undefined2 *)(lVar1 + 0xcc),
               *(undefined4 *)(lVar1 + 0xd0),*(undefined4 *)(lVar1 + 0xd4),
               *(undefined2 *)(lVar1 + 0xd8),*(undefined2 *)(lVar1 + 0xda),
               *(undefined1 *)(lVar1 + 0xdc));
  }
  CsrBtCmPutMessageDownstream();
  return;
}

