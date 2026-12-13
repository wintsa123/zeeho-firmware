// 功能：功能未能确认；可见对 CsrBtHfXStateHfGetAllStatusReqHandler、CsrBtHfXStateHfCopsReqHandler 的调用。
// rea decompile_all
// name: CsrBtHfCommonAtCmdPrimReqHandler
// address: 0x3b7b64
// body: available
// range: 0x3b7b64-0x3b7be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b7b90 to 0x23b700 CsrBtHfXStateHfSetHfIndicatorValueHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b7b94 to 0x242dd0 CsrBtHfXStateIndicatorActivationReqHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b7b98 to 0x243d60 CsrBtHfActivatedStateAtCmdReqHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b7b9c to 0x236220 CsrBtHfActivatedStateChldReqHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b7ba0 to 0x23b7c0 CsrBtHfActivatedStateRejectReqHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b7ba4 to 0x23e500 CsrBtHfActivatedStateAnswerReqHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b7ba8 to 0x23b8a0 CsrBtHfActivatedDialRequest (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b7bac to 0x239ad0 CsrBtHfActivatedStateMicGainStatusReqHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b7bb0 to 0x237fd0 CsrBtHfActivatedStateSpeakerGainStatusReqHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b7bb4 to 0x23fc40 CsrBtHfXStateDTMFReqHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b7bb8 to 0x23de90 CsrBtHfActivatedBtInputReqHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a t
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void CsrBtHfCommonAtCmdPrimReqHandler(undefined8 param_1,undefined2 *param_2)

{
  switch(*param_2) {
  case 10:
    CsrBtHfXStateHfGetAllStatusReqHandler();
    return;
  case 0xb:
    CsrBtHfXStateHfCopsReqHandler();
    return;
  case 0xc:
    CsrBtHfXStateHfSubscriberReqHandler();
    return;
  case 0xd:
    CsrBtHfXStateHfCallListReqHandler();
    return;
  case 0xe:
    CsrBtHfXStateHfSetExtErrorReqHandler();
    return;
  case 0xf:
    CsrBtHfXStateHfSetClipHandler();
    return;
  case 0x10:
    CsrBtHfXStateHfSetCcwaHandler();
    return;
  case 0x11:
    CsrBtHfActivatedSetStatusIndUpdateReqHandler();
    return;
  case 0x12:
    CsrBtHfXStateHfSetNrecHandler();
    return;
  case 0x13:
    CsrBtHfXStateHfSetBvraHandler();
    return;
  case 0x14:
    CsrBtHfActivatedBtInputReqHandler();
    return;
  case 0x15:
    CsrBtHfXStateDTMFReqHandler();
    return;
  case 0x16:
    CsrBtHfActivatedStateSpeakerGainStatusReqHandler();
    return;
  case 0x17:
    CsrBtHfActivatedStateMicGainStatusReqHandler();
    return;
  case 0x18:
    CsrBtHfActivatedDialRequest();
    return;
  case 0x19:
    CsrBtHfActivatedStateAnswerReqHandler();
    return;
  case 0x1a:
    CsrBtHfActivatedStateRejectReqHandler();
    return;
  case 0x1b:
    CsrBtHfActivatedStateChldReqHandler();
    return;
  case 0x1c:
    CsrBtHfActivatedStateAtCmdReqHandler();
    return;
  default:
    return;
  case 0x20:
    CsrBtHfXStateIndicatorActivationReqHandler();
    return;
  case 0x22:
    CsrBtHfXStateHfSetHfIndicatorValueHandler();
    return;
  }
}

