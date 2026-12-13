// 功能：功能未能确认；可见对 CsrBtHfgLpStart、CsrBtHfgSendHfgAudioDisconnectInd 的调用。
// rea decompile_all
// name: CsrBtHfgConnectedCmScoDisconnectIndHandler
// address: 0x3c0198
// body: available
// range: 0x3c0198-0x3c036f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c028c to 0x23b000 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3c02c0 to 0x23b000 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3c034c to 0x23d1a0 csrBtHfgSendCmScoConnectReq (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgConnectedCmScoDisconnectIndHandler(long *param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = param_1[1];
  if (*(short *)((long)param_1 + 0x82) != -1) {
    if (*(char *)(lVar2 + 10) != '\0') {
      if (((*(uint *)(*param_1 + 0x2a4) >> 5 & 1) != 0) ||
         ((char)param_1[0x1f] != *(char *)((long)param_1 + 0xf9))) {
        CsrBtHfgLpStart(param_1,1);
      }
      *(undefined2 *)((long)param_1 + 0x82) = 0xffff;
      if ((*(char *)((long)param_1 + 0xe6) == '\0') || (*(char *)((long)param_1 + 0x84) == '\0')) {
        CsrBtHfgSendHfgAudioDisconnectInd
                  (param_1,*(undefined2 *)(lVar2 + 8),*(undefined2 *)(lVar2 + 0xc),
                   *(undefined2 *)(lVar2 + 0xe));
      }
      else {
        CsrBtHfgSendHfgAudioDisconnectCfm(param_1,*(undefined2 *)(lVar2 + 8),0,0x18);
      }
      *(undefined1 *)((long)param_1 + 0x84) = 1;
      if (*(char *)((long)param_1 + 0xe4) == '\0') {
        *(undefined1 *)((long)param_1 + 0xe6) = 0;
        if ((char)param_1[4] != '\x01') {
          return;
        }
      }
      else {
        if (*(char *)((long)param_1 + 0xe6) == '\0') {
          csrBtHfgSendCmScoConnectReq(param_1,6);
          return;
        }
        *(undefined1 *)((long)param_1 + 0xe4) = 0;
        *(undefined1 *)((long)param_1 + 0xe6) = 0;
        if ((char)param_1[4] != '\x01') {
          return;
        }
      }
      if (*(char *)((long)param_1 + 0x114) == '\x02') {
        CsrBtCmWriteVoiceSettingsReq_struct(CSR_BT_HFG_IFACEQUEUE,99);
        CsrBtCmMsgTransport();
        uVar1 = 99;
      }
      else {
        uVar1 = 0x60;
      }
      CsrBtCmScoAcceptConnectReq_struct
                (CSR_BT_HFG_IFACEQUEUE,*(undefined4 *)((long)param_1 + 0x24),0x38f,8000,8000,
                 0xffffffff,uVar1,0xffffffff);
      CsrBtCmPutMessageDownstream();
      return;
    }
    if ((*(char *)((long)param_1 + 0xe4) == '\0') || (*(char *)((long)param_1 + 0xe6) != '\0')) {
      CsrBtCmScoDisconnectReq_struct(CSR_BT_HFG_IFACEQUEUE,*(undefined4 *)((long)param_1 + 0x24));
      CsrBtCmPutMessageDownstream();
      return;
    }
    CsrBtHfgSendHfgExtendedAudioInd
              (param_1,*(short *)((long)param_1 + 0x82),(char)param_1[0x13],0,0,0,0,0,0,0,0x18);
  }
  return;
}

