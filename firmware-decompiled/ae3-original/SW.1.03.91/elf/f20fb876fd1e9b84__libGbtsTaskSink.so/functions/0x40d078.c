// 功能：功能未能确认；可见对 CsrBtCmSdcCloseSearchIndHandler、CsrBtCmSdcServiceAttributeCfmHandler 的调用。
// rea decompile_all
// name: CsrBtCmSdcArrivalHandler
// address: 0x40d078
// body: available
// range: 0x40d078-0x40d10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40d0a4 to 0x23ddb0 CsrBtCmSdsUnRegisterCfmHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40d0dc to 0x244c00 CsrStateEventExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40d0e0 to 0x245c60 CsrBtCmSdcOpenSearchCfmHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40d0f0 to 0x23b2a0 CsrBtCmSdcServiceSearchCfmHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40d0f4 to 0x23f510 CsrBtCmSdcServiceAttributeCfmHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40d0f8 to 0x246780 CsrBtCmSdcCloseSearchIndHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40d0fc to 0x238930 CsrBtCmSdsRegisterCfmHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmSdcArrivalHandler(undefined8 *param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)*param_1;
  if (uVar1 == 0x744) {
    CsrBtCmSdcCloseSearchIndHandler();
    return;
  }
  if (uVar1 < 0x745) {
    if (uVar1 == 0x741) {
      CsrBtCmSdcServiceAttributeCfmHandler();
      return;
    }
    if (uVar1 == 0x743) {
      CsrBtCmSdcOpenSearchCfmHandler();
      return;
    }
    if (uVar1 == 0x740) {
      CsrBtCmSdcServiceSearchCfmHandler();
      return;
    }
  }
  else {
    if (uVar1 == 0x840) {
      CsrBtCmSdsRegisterCfmHandler();
      return;
    }
    if (uVar1 < 0x841) {
      if (uVar1 == 0x745) {
        return;
      }
    }
    else {
      if (uVar1 == 0x841) {
        CsrBtCmSdsUnRegisterCfmHandler();
        return;
      }
      if (uVar1 == 0x842) {
        return;
      }
    }
  }
  CsrStateEventExceptionWithInfo
            (&DAT_005e3b68,7,uVar1,*(undefined2 *)((long)param_1 + 0xc),
             "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_sdc_arrival_handler.c"
             ,0x44);
  return;
}

