// 功能：功能未能确认；可见对 dm_sync_register_req、CsrBtCmRfcRegisterCfmHandler 的调用。
// rea decompile_all
// name: CsrBtCmRfcArrivalHandler
// address: 0x408f5c
// body: available
// range: 0x408f5c-0x409077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x408fa0 to 0x244c00 CsrStateEventExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x408fc4 to 0x23f700 CsrBtCmRfcReleaseIndHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x408fe8 to 0x2422e0 CsrBtCmRfcDataWriteCfmHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x408ff4 to 0x2433b0 CsrBtCmRfcDataIndHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x409000 to 0x2429c0 CsrBtCmRfcPortNegCfmHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40900c to 0x23b4e0 CsrBtCmRfcPortNegIndHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x409018 to 0x245700 CsrBtCmRfcServerConnectCfmHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x409024 to 0x236590 CsrBtCmRfcServerConnectIndHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x409030 to 0x23fa20 CsrBtCmRfcRegisterCfmHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40903c to 0x243780 CsrBtCmRfcModemStatusCfmHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x409048 to 0x23f730 CsrBtCmRfcModemStatusIndHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x409068 to 0x246230 dm_sync_register_req (external=false, thunk=true, 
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
              (&DAT_005e3b68,6,*puVar1,*(undefined2 *)((long)param_1 + 0xc),
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_rfc_arrival_handler.c"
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

