// 功能：功能未能确认；可见对 CsrBtAppTaskInitFw、CsrBtAppTaskInitBt 的调用。
// rea decompile_all
// name: CsrSchedTaskInit
// address: 0x350fd8
// body: available
// range: 0x350fd8-0x35196b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x35143c to 0x241500 CsrSchedRegisterTask (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrSchedTaskInit(undefined8 param_1)

{
  char cVar1;
  short sVar2;
  
  if (transportType == 1) {
    CSR_TM_BLUECORE_TRANSPORT_INIT = CsrTmBlueCoreBcspInit;
  }
  else if (transportType == 3) {
    CSR_TM_BLUECORE_TRANSPORT_INIT = CsrTmBlueCoreH4Init;
  }
  CsrBtAppTaskInitFw(param_1);
  CsrBtAppTaskInitBt(param_1);
  CsrSchedRegisterTask
            (&CSR_BT_BNEP_IFACEQUEUE,CsrBtBnepInit,CsrBtBnepDeinit,CsrBtBnepHandler,"CSR_BT_BNEP",
             param_1,0);
  cVar1 = ap_has_ble();
  if (cVar1 != '\0') {
    CsrSchedRegisterTask(&ATT_IFACEQUEUE,att_init,att_deinit,att_handler,"CSR_BT_ATT",param_1,0);
    CsrSchedRegisterTask
              (&CSR_BT_GATT_IFACEQUEUE,CsrBtGattInit,CsrBtGattDeinit,CsrBtGattInterfaceHandler,
               "CSR_BT_GATT",param_1,0);
  }
  CsrSchedRegisterTask
            (&CSR_BT_HOGH_IFACEQUEUE,CsrBtHoghInit,CsrBtHoghDeinit,CsrBtHoghHandler,"CSR_BT_HOGH",
             param_1,0);
  CsrSchedRegisterTask
            (&CSR_BT_HOGH_APP_IFACEQUEUE,CsrBtHoghAppInit,CsrBtHoghAppDeinit,CsrBtHoghAppHandler,
             "CSR_BT_APP_HOGH",param_1,0);
  CsrSchedRegisterTask
            (&CSR_BT_LE_BROWSER_APP_IFACEQUEUE,CsrBtLeBrowserAppInit,CsrBtLeBrowserAppDeinit,
             CsrBtLeBrowserAppHandler,"CSR_BT_APP_LE_BROWSER",param_1,0);
  cVar1 = ap_has_ble();
  if (cVar1 != '\0') {
    sVar2 = 3;
    CsrSchedRegisterTask
              (&CSR_BT_RSCC_APP_IFACEQUEUE,CsrBtRsccAppInit,CsrBtRsccAppDeinit,CsrBtRsccAppHandler,
               "CSR_BT_APP_RSCC",param_1,0);
    do {
      sVar2 = sVar2 + -1;
      CsrSchedRegisterTask
                (&CSR_BT_RSCC_APP_EXTRA_IFACEQUEUE,CsrBtRsccAppInit,CsrBtRsccAppDeinit,
                 CsrBtRsccAppHandler,"CSR_BT_APP_RSCC_EXTRA",param_1,0);
    } while (sVar2 != 0);
  }
  cVar1 = ap_has_ble();
  if (cVar1 != '\0') {
    CsrSchedRegisterTask
              (&CSR_BT_ANCS_APP_IFACEQUEUE,CsrBtAncsAppInit,CsrBtAncsAppDeinit,CsrBtAncsAppHandler,
               "CSR_BT_APP_ANCS",param_1,0);
  }
  CsrSchedRegisterTask
            (&CSR_BT_GAP_APP_IFACEQUEUE,CsrBtGapInit,CsrBtGapDeinit,CsrBtGapHandler,"CSR_BT_APP_GAP"
             ,param_1,0);
  cVar1 = ap_has_spp();
  if (cVar1 != '\0') {
    sVar2 = 8;
    CsrSchedRegisterTask
              (&CSR_BT_SPP_IFACEQUEUE,CsrBtSppInit,CsrBtSppDeinit,CsrBtSppHandler,"CSR_BT_SPP",
               param_1,0);
    CsrSchedRegisterTask
              (&CSR_BT_SPP_APP_IFACEQUEUE,CsrBtSppAppInit,CsrBtSppAppDeinit,CsrBtSppAppHandler,
               "CSR_BT_APP_SPP",param_1,0);
    do {
      CsrSchedRegisterTask
                (&CSR_BT_SPP_EXTRA_IFACEQUEUE,CsrBtSppInit,CsrBtSppDeinit,CsrBtSppHandler,
                 "CSR_BT_SPP_EXTRA",param_1,0);
      CsrSchedRegisterTask
                (&CSR_BT_SPP_APP_EXTRA_IFACEQUEUE,CsrBtSppAppInit,CsrBtSppAppDeinit,
                 CsrBtSppAppHandler,"CSR_BT_APP_SPP_EXTRA",param_1,0);
      sVar2 = sVar2 + -1;
    } while (sVar2 != 0);
  }
  cVar1 = ap_has_pan();
  if (cVar1 != '\0') {
    CsrSchedRegisterTask
              (&CSR_BT_BSL_IFACEQUEUE,CsrBtBslInit,CsrBtBslDeinit,CsrBtBslHandler,"CSR_BT_BSL",
               param_1,0);
    CsrSchedRegisterTask
              (&CSR_BT_PAN_APP_IFACEQUEUE,CsrBtPanAppInit,CsrBtPanAppDeinit,CsrBtPanAppHandler,
               "CSR_BT_APP_PAN",param_1,0);
  }
  cVar1 = ap_has_hid();
  if (cVar1 != '\0') {
    CsrSchedRegisterTask
              (&CSR_BT_HIDH_IFACEQUEUE,CsrBtHidhInit,CsrBtHidhDeinit,CsrBtHidhHandler,"CSR_BT_HIDH",
               param_1,0);
    CsrSchedRegisterTask
              (&CSR_BT_HIDH_APP_IFACEQUEUE,CsrBtHidhAppInit,CsrBtHidhAppDeinit,CsrBtHidhAppHandler,
               "CSR_BT_HIDH_APP",param_1,0);
  }
  cVar1 = ap_has_hid();
  if (cVar1 != '\0') {
    CsrSchedRegisterTask
              (&CSR_BT_HIDD_IFACEQUEUE,CsrBtHiddInit,CsrBtHiddDeinit,CsrBtHiddHandler,"CSR_BT_HIDD",
               param_1,0);
    CsrSchedRegisterTask
              (&CSR_BT_HIDD_APP_IFACEQUEUE,CsrBtHiddAppInit,CsrBtHiddAppDeinit,CsrBtHiddAppHandler,
               "CSR_BT_HIDD_APP",param_1,0);
  }
  CsrSchedRegisterTask
            (&CSR_BT_HFG_IFACEQUEUE,CsrBtHfgInit,CsrBtHfgDeinit,CsrBtHfgHandler,"CSR_BT_HFG",param_1
             ,0);
  CsrSchedRegisterTask
            (&CSR_BT_HFG_APP_IFACEQUEUE,CsrBtHfgAppInit,CsrBtHfgAppDeinit,CsrBtHfgAppHandler,
             "CSR_BT_APP_HFG",param_1,0);
  CsrSchedRegisterTask
            (&SC_APP_QUEUE,CsrBtScAppInit,CsrBtScAppDeinit,CsrBtScAppHandler,"CSR_BT_APP_SC",param_1
             ,0);
  CsrSchedRegisterTask(&GOC_APP_QUEUE,GocAppInit,GocAppDeinit,GocAppHandler,"GOC_APP",param_1,0);
  cVar1 = ap_has_hf();
  if (cVar1 != '\0') {
    CsrSchedRegisterTask
              (&CSR_BT_HF_IFACEQUEUE,CsrBtHfInit,CsrBtHfDeinit,CsrBtHfHandler,"CSR_BT_HF",param_1,0)
    ;
    CsrSchedRegisterTask
              (&CSR_BT_HF_APP_IFACEQUEUE,CsrBtHfAppInit,CsrBtHfAppDeinit,CsrBtHfAppHandler,
               "CSR_BT_APP_HF",param_1,0);
  }
  CsrSchedRegisterTask
            (&CSR_BT_AVRCP_IFACEQUEUE,CsrBtAvrcpInit,CsrBtAvrcpDeinit,CsrBtAvrcpHandler,
             "CSR_BT_AVRCP",param_1,0);
  CsrSchedRegisterTask
            (&CSR_BT_AVRCP_IMAGING_IFACEQUEUE,CsrBtAvrcpImagingInit,CsrBtAvrcpImagingDeinit,
             CsrBtAvrcpImagingHandler,"CSR_BT_AVRCP_IMAGING",param_1,0);
  CsrSchedRegisterTask
            (&CSR_BT_AVRCP_APP_IFACEQUEUE,CsrBtAvrcpAppInit,CsrBtAvrcpAppDeinit,CsrBtAvrcpAppHandler
             ,"CSR_BT_APP_AVRCP",param_1,0);
  cVar1 = ap_has_a2dp();
  if (cVar1 != '\0') {
    CsrSchedRegisterTask
              (&CSR_BT_AV_IFACEQUEUE,CsrBtAvInit,CsrBtAvDeinit,CsrBtAvHandler,"CSR_BT_AV",param_1,0)
    ;
    CsrSchedRegisterTask
              (&CSR_BT_AV_APP_IFACEQUEUE,CsrBtAvAppInit,CsrBtAvAppDeinit,CsrBtAvAppHandler,
               "CSR_BT_APP_AV",param_1,0);
  }
  cVar1 = ap_has_pbap();
  if (cVar1 != '\0') {
    CsrSchedRegisterTask
              (&CSR_BT_PAC_IFACEQUEUE,CsrBtPacInit,CsrBtPacDeinit,CsrBtPacHandler,"CSR_BT_PAC",
               param_1,0);
    CsrSchedRegisterTask
              (&CSR_BT_PAC_APP_IFACEQUEUE,CsrBtPacAppInit,CsrBtPacAppDeinit,CsrBtPacAppHandler,
               "CSR_BT_APP_PAC",param_1,0);
  }
  CsrSchedRegisterTask
            (&CSR_BT_OPC_IFACEQUEUE,CsrBtOpcInit,CsrBtOpcDeinit,CsrBtOpcHandler,"CSR_BT_OPC",param_1
             ,0);
  CsrSchedRegisterTask
            (&CSR_BT_OPS_IFACEQUEUE,CsrBtOpsInit,CsrBtOpsDeinit,CsrBtOpsHandler,"CSR_BT_OPC",param_1
             ,0);
  cVar1 = ap_has_map();
  if (cVar1 != '\0') {
    CsrSchedRegisterTask
              (&CSR_BT_MAPC_IFACEQUEUE,CsrBtMapcInit,CsrBtMapcDeinit,CsrBtMapcHandler,"CSR_BT_MAPC",
               param_1,0);
    CsrSchedRegisterTask
              (&CSR_BT_MAPC_EXTRA_IFACEQUEUE,CsrBtMapcInit,CsrBtMapcDeinit,CsrBtMapcHandler,
               "CSR_BT_MAPC",param_1,0);
    CsrSchedRegisterTask
              (&CSR_BT_MAPC_APP_IFACEQUEUE,CsrBtMapcAppInit,CsrBtMapcAppDeinit,CsrBtMapcAppHandler,
               "CSR_BT_MAPC_APP",param_1,0);
  }
  cVar1 = ap_has_opp();
  if (cVar1 == '\0') {
    return;
  }
  CsrSchedRegisterTask
            (&CSR_BT_OPPC_APP_IFACEQUEUE,CsrBtOppcAppInit,CsrBtOppcAppDeinit,CsrBtOppcAppHandler,
             "CSR_BT_OPC_APP",param_1,0);
  CsrSchedRegisterTask
            (&CSR_BT_OPPS_APP_IFACEQUEUE,CsrBtOppsAppInit,CsrBtOppsAppDeinit,CsrBtOppsAppHandler,
             "CSR_BT_OPS_APP",param_1,0);
  return;
}

