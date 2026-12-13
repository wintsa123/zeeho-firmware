// 功能：功能未能确认；可见对 CsrBtHidhCmL2caConnectAcceptCfm、CsrBtHidhCmSdcSearchCfm 的调用。
// rea decompile_all
// name: activeCmHandler
// address: 0x36d42c
// body: available
// range: 0x36d42c-0x36d5ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x36d4b8 to 0x23e890 CsrBtCmFreeUpstreamMessageContents (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x36d4f8 to 0x2408e0 CsrBtHidhCmSdcAttributeCfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x36d504 to 0x2453d0 CsrBtHidhCmL2caModeChangeInd (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x36d510 to 0x243f00 CsrBtHidhCmSdcCloseInd (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x36d51c to 0x23a8b0 CsrBtHidhCmL2caDisconnectInd (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x36d540 to 0x23d490 CsrBtHidhCmL2caDataCfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x36d560 to 0x239040 CsrBtHidhCmSdcSearchInd (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x36d56c to 0x23dcb0 CsrBtHidhCmL2caCancelConnectAcceptCfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x36d584 to 0x242830 CsrBtHidhCmL2caDataInd (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x36d590 to 0x23ca70 CsrBtHidhCmL2caConnectCfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x36d59c to 0x235c30 CsrBtHidhCmSdcSearchCfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x36d5a8 to 0x23ec40 CsrBtHidhCmL2caConnectAcceptCfm (external=false, thunk=true, hasNoReturn=false);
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
      if (uVar1 == 0x8000) goto LAB_0036d564;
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
LAB_0036d564:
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
            (&LAB_005d67e8,0x104,uVar1,*param_1,
             "W:/workCode/ChunFeng/Svn_New/Profile/jni/profile_managers/hid/host/code/csr_bt_hidh_main.c"
             ,0xf1);
  CsrBtCmFreeUpstreamMessageContents(0x104,puVar2);
  return;
}

