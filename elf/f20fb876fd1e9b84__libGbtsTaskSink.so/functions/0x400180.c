// 功能：功能未能确认；可见对 CsrBtCmL2caRegisterCfmHandler、CsrBtCmL2caAutoConnectCfmHandler 的调用。
// rea decompile_all
// name: CsrBtCmL2CaArrivalHandler
// address: 0x400180
// body: available
// range: 0x400180-0x4001fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4001b0 to 0x244c00 CsrStateEventExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4001cc to 0x23e710 CsrBtCmL2caGetChannelInfoCfmHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4001d0 to 0x243bf0 CsrBtCmL2caRegisterCfmHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4001d4 to 0x23c040 CsrBtCmL2caAutoConnectCfmHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4001d8 to 0x23c280 CsrBtCmL2caAutoConnectIndHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4001dc to 0x239d20 CsrBtCmL2caDisconnectIndHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4001e0 to 0x23cbd0 CsrBtCmL2caDisconnectCfmHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4001e4 to 0x236580 CsrBtCmL2caTimeoutIndHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4001e8 to 0x2386c0 CsrBtCmL2caDataWriteCfmHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4001ec to 0x237250 CsrBtCmL2caDataReadIndHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4001f0 to 0x2406b0 CsrBtCmL2caBusyIndHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4001f4 to 0x2434f0 CsrBtCmL2caUnRegisterCfmHandler (exter
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void CsrBtCmL2CaArrivalHandler(undefined8 *param_1)

{
  switch(*(undefined2 *)*param_1) {
  case 0x540:
    CsrBtCmL2caRegisterCfmHandler();
    return;
  case 0x541:
    CsrBtCmL2caAutoConnectCfmHandler();
    return;
  case 0x542:
    CsrBtCmL2caAutoConnectIndHandler();
    return;
  case 0x543:
    CsrBtCmL2caDisconnectIndHandler();
    return;
  case 0x544:
    CsrBtCmL2caDisconnectCfmHandler();
    return;
  case 0x545:
    CsrBtCmL2caTimeoutIndHandler();
    return;
  default:
    CsrStateEventExceptionWithInfo
              (&DAT_005e3b68,5,*(undefined2 *)*param_1,*(undefined2 *)((long)param_1 + 0xc),
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_l2cap_arrival_handler.c"
               ,0x85);
    return;
  case 0x54b:
    CsrBtCmL2caDataWriteCfmHandler();
    return;
  case 0x54c:
    CsrBtCmL2caDataReadIndHandler();
    return;
  case 0x54d:
    CsrBtCmL2caBusyIndHandler();
    return;
  case 0x558:
    CsrBtCmL2caUnRegisterCfmHandler();
    return;
  case 0x55a:
    CsrBtCmL2caDatawriteAbortCfmHandler();
    return;
  case 0x55b:
    CsrBtCmL2caGetChannelInfoCfmHandler();
    return;
  }
}

