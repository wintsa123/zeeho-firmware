// 功能：功能未能确认；可见对 CsrSchedRegisterTask 的调用。
// rea decompile_all
// name: CsrBtAppTaskInitBt
// address: 0x354a84
// body: available
// range: 0x354a84-0x354c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x354c68 to 0x241500 CsrSchedRegisterTask (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAppTaskInitBt(undefined8 param_1)

{
  CsrSchedRegisterTask
            (&DM_IFACEQUEUE,CsrBtDmInit,CsrBtDmDeinit,CsrBtDmHandler,"CSR_BT_DM",param_1,0);
  CsrSchedRegisterTask
            (&DM_HCI_IFACEQUEUE,CsrBtDmHciInit,CsrBtDmHciDeinit,CsrBtDmHciHandler,"CSR_BT_DM_HCI",
             param_1,0);
  CsrSchedRegisterTask
            (&L2CAP_IFACEQUEUE,L2CAP_Init,L2CAP_Deinit,L2CAP_InterfaceHandler,"CSR_BT_L2CAP",param_1
             ,0);
  CsrSchedRegisterTask
            (&RFCOMM_IFACEQUEUE,rfc_init,rfc_deinit,rfc_iface_handler,"CSR_BT_RFCOMM",param_1,0);
  CsrSchedRegisterTask
            (&SDP_L2CAP_IFACEQUEUE,0,sdp_l2cap_deinit,sdp_l2cap_handler,"CSR_BT_SDP_L2CAP",param_1,0
            );
  CsrSchedRegisterTask
            (&SDP_IFACEQUEUE,init_sdp,deinit_sdp_sda,sdp_sda_handler,"CSR_BT_SDP",param_1,0);
  CsrSchedRegisterTask
            (&CSR_BT_CM_IFACEQUEUE,CsrBtCmInit,CsrBtCmDeinit,CsrBtCmHandler,"CSR_BT_CM",param_1,0);
  CsrSchedRegisterTask
            (&CSR_BT_SC_IFACEQUEUE,CsrBtScInit,CsrBtScDeinit,CsrBtScHandler,"CSR_BT_SC",param_1,0);
  CsrSchedRegisterTask
            (&CSR_BT_SD_IFACEQUEUE,CsrBtSdInit,CsrBtSdDeinit,CsrBtSdHandler,"CSR_BT_SD",param_1,0);
  return;
}

