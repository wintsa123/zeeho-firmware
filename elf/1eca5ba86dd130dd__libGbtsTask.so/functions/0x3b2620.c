// 功能：功能未能确认；可见对 CsrBtHfXStateHfGetAllStatusReqHandler、CsrBtHfXStateHfCopsReqHandler 的调用。
// rea decompile_all
// name: CsrBtHfCommonAtCmdPrimReqHandler
// address: 0x3b2620
// body: available
// range: 0x3b2620-0x3b269f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b264c to 0x23a8f0 CsrBtHfXStateHfSetHfIndicatorValueHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b2650 to 0x241f70 CsrBtHfXStateIndicatorActivationReqHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b2654 to 0x242f00 CsrBtHfActivatedStateAtCmdReqHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b2658 to 0x235460 CsrBtHfActivatedStateChldReqHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b265c to 0x23a9b0 CsrBtHfActivatedStateRejectReqHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b2660 to 0x23d6f0 CsrBtHfActivatedStateAnswerReqHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b2664 to 0x23aa90 CsrBtHfActivatedDialRequest (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b2668 to 0x238cf0 CsrBtHfActivatedStateMicGainStatusReqHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b266c to 0x237200 CsrBtHfActivatedStateSpeakerGainStatusReqHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b2670 to 0x23ee30 CsrBtHfXStateDTMFReqHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b2674 to 0x23d080 CsrBtHfActivatedBtInputReqHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a t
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

