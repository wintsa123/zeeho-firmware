// 功能：功能未能确认；可见对 CsrBtHidhCmL2caConnectAcceptCfm、CsrBtHidhCmSdcSearchCfm 的调用。
// rea decompile_all
// name: activeCmHandler
// address: 0x3723b0
// body: available
// range: 0x3723b0-0x37252f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x37243c to 0x23f6a0 CsrBtCmFreeUpstreamMessageContents (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x37247c to 0x241740 CsrBtHidhCmSdcAttributeCfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x372488 to 0x246240 CsrBtHidhCmL2caModeChangeInd (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x372494 to 0x244d60 CsrBtHidhCmSdcCloseInd (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3724a0 to 0x23b6c0 CsrBtHidhCmL2caDisconnectInd (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3724c4 to 0x23e2a0 CsrBtHidhCmL2caDataCfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3724e4 to 0x239e30 CsrBtHidhCmSdcSearchInd (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3724f0 to 0x23eac0 CsrBtHidhCmL2caCancelConnectAcceptCfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x372508 to 0x243690 CsrBtHidhCmL2caDataInd (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x372514 to 0x23d880 CsrBtHidhCmL2caConnectCfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x372520 to 0x2369f0 CsrBtHidhCmSdcSearchCfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x37252c to 0x23fa50 CsrBtHidhCmL2caConnectAcceptCfm (external=false, thunk=true, hasNoReturn=false);
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void activeCmHandler(undefined1 *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  
  puVar2 = *(ushort **)(param_1 + 0x38);
  uVar1 = *puVar2;
  if (uVar1 == 0x8202) {
    CsrBtHidhCmL2caConnectAcceptCfm();
    return;
  }
  if (uVar1 < 0x8203) {
    if (uVar1 == 0x8101) {
      CsrBtHidhCmSdcSearchCfm();
      return;
    }
    if (uVar1 < 0x8102) {
      if (uVar1 == 0x8000) goto LAB_003724e8;
      if (uVar1 == 0x8100) {
        CsrBtHidhCmSdcSearchInd();
        return;
      }
    }
    else {
      if (uVar1 == 0x8105) {
        CsrBtHidhCmSdcCloseInd();
        return;
      }
      if (uVar1 == 0x8201) {
        CsrBtHidhCmL2caConnectCfm();
        return;
      }
      if (uVar1 == 0x8104) {
        CsrBtHidhCmSdcAttributeCfm();
        return;
      }
    }
  }
  else {
    if (uVar1 == 0x8205) {
      CsrBtHidhCmL2caDataInd();
      return;
    }
    if (uVar1 < 0x8206) {
      if (uVar1 == 0x8203) {
LAB_003724e8:
        CsrBtHidhCmL2caCancelConnectAcceptCfm();
        return;
      }
      if (uVar1 == 0x8204) {
        CsrBtHidhCmL2caDataCfm();
        return;
      }
    }
    else {
      if (uVar1 == 0x820a) {
        CsrBtHidhCmL2caModeChangeInd();
        return;
      }
      if (uVar1 == 0x8502) {
        return;
      }
      if (uVar1 == 0x8206) {
        CsrBtHidhCmL2caDisconnectInd();
        return;
      }
    }
  }
  CsrStateEventExceptionWithInfo
            (&LAB_005db768,0x104,uVar1,*param_1,
             "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/hid/host/code/csr_bt_hidh_main.c"
             ,0xf1);
  CsrBtCmFreeUpstreamMessageContents(0x104,puVar2);
  return;
}

