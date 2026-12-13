// 功能：功能未能确认；可见对 dm_sync_register_req、CsrBtCmRfcRegisterCfmHandler 的调用。
// rea decompile_all
// name: CsrBtCmRfcArrivalHandler
// address: 0x403a24
// body: available
// range: 0x403a24-0x403b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x403a68 to 0x243da0 CsrStateEventExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x403a8c to 0x23e8f0 CsrBtCmRfcReleaseIndHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x403ab0 to 0x241480 CsrBtCmRfcDataWriteCfmHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x403abc to 0x242550 CsrBtCmRfcDataIndHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x403ac8 to 0x241b60 CsrBtCmRfcPortNegCfmHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x403ad4 to 0x23a6d0 CsrBtCmRfcPortNegIndHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x403ae0 to 0x2448a0 CsrBtCmRfcServerConnectCfmHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x403aec to 0x2357d0 CsrBtCmRfcServerConnectIndHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x403af8 to 0x23ec10 CsrBtCmRfcRegisterCfmHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x403b04 to 0x242920 CsrBtCmRfcModemStatusCfmHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x403b10 to 0x23e920 CsrBtCmRfcModemStatusIndHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x403b30 to 0x2453c0 dm_sync_register_req (external=false, thunk=true, 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void CsrBtCmRfcArrivalHandler(undefined8 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)*param_1;
  switch(*puVar1) {
  case 0x680:
    *(undefined1 *)(param_1 + 1) = 0;
    dm_sync_register_req(CSR_BT_CM_IFACEQUEUE,0);
    return;
  case 0x681:
    CsrBtCmRfcRegisterCfmHandler();
    return;
  case 0x682:
  case 0x690:
  case 0x691:
  case 0x693:
  case 0x694:
    break;
  default:
    CsrStateEventExceptionWithInfo
              (&DAT_005de8f8,6,*puVar1,*(undefined2 *)((long)param_1 + 0xc),
               "W:/workCode/ChunFeng/Svn_New/Profile/jni/profile_managers/cm/code/csr_bt_cm_rfc_arrival_handler.c"
               ,0x9f);
    return;
  case 0x685:
    CsrBtCmRfcClientConnectCfmHandler();
    return;
  case 0x686:
    CsrBtCmRfcServerConnectIndHandler();
    return;
  case 0x687:
    CsrBtCmRfcServerConnectCfmHandler();
    return;
  case 0x688:
  case 0x689:
    CsrBtCmRfcReleaseIndHandler();
    return;
  case 0x68a:
    CsrBtCmRfcDataWriteCfmHandler();
    return;
  case 0x68b:
    CsrBtCmRfcDataIndHandler();
    return;
  case 0x68c:
    CsrBtCmRfcPortNegCfmHandler();
    return;
  case 0x68d:
    CsrBtCmRfcPortNegIndHandler();
    return;
  case 0x68e:
    CsrBtCmRfcModemStatusCfmHandler();
    return;
  case 0x68f:
    CsrBtCmRfcModemStatusIndHandler();
    return;
  case 0x692:
    CsrMblkDestroy(*(undefined8 *)(puVar1 + 8));
    *(undefined8 *)(puVar1 + 8) = 0;
  }
  return;
}

