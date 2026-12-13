// 功能：功能未能确认；可见对 AEvent::getEventType、handleGenerateQRCodeUrl 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKToolKitImpl::callECSDKEvent
// address: 0x176b38
// body: available
// range: 0x176b38-0x176ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x176be8 to 0x136100 ECSDKFrameWork::ECSDKToolKitImpl::handleForwardToPhone (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x176c0c to 0x135b20 ECSDKFrameWork::ECSDKToolKitImpl::handleQueryTime (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x176c20 to 0x137cd0 ECSDKFrameWork::ECSDKToolKitImpl::handleOpenFileTransport (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x176c34 to 0x137f30 ECSDKFrameWork::ECSDKToolKitImpl::handleStartUploadFile (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x176c58 to 0x1359b0 ECSDKFrameWork::ECSDKToolKitImpl::handleSendHardwareAuthState (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x176c6c to 0x136080 ECSDKFrameWork::ECSDKToolKitImpl::handleSendBulkDataToPhone (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x176c80 to 0x1367b0 ECSDKFrameWork::ECSDKToolKitImpl::handleGenerateQRCodeUrl (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x176c94 to 0x137400 ECSDKFrameWork::ECSDKToolKitImpl::handleSendPhoneControlCarResult (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x176ca8 to 0x137790 ECSDKFrameWork::ECSDKToolKitImpl::handleStopUploadFile (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x176cbc to 0x1368d0 ECSDKFrameWork::ECSDKToolKitImpl::handleOpenFtpServer (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x176cd0 to 0x135ff0 ECSDKFrameWork::ECSDKToolKitImpl::handleC
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKToolKitImpl::callECSDKEvent(std::shared_ptr<AEvent> const&) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::callECSDKEvent(ECSDKToolKitImpl *this,shared_ptr *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = AEvent::getEventType(*(AEvent **)param_1);
  if (iVar1 == 0x60000) {
    uVar3 = handleGenerateQRCodeUrl(this,param_1);
    return uVar3;
  }
  if (iVar1 < 0x60001) {
    if (iVar1 == 0x30000) {
      uVar3 = handleQueryGPS((shared_ptr *)this);
      return uVar3;
    }
    if (iVar1 < 0x30001) {
      if (iVar1 == 0x10000) {
        uVar3 = handleOpenFtpServer(this,param_1);
        return uVar3;
      }
      if (iVar1 == 0x20000) {
        uVar3 = handleQueryTime((shared_ptr *)this);
        return uVar3;
      }
    }
    else {
      if (iVar1 == 0x40000) {
        uVar3 = handleSendBulkDataToPhone(this,param_1);
        return uVar3;
      }
      if (iVar1 == 0x50000) {
        uVar3 = handleForwardToPhone(this,param_1);
        return uVar3;
      }
    }
  }
  else {
    if (iVar1 == 0x90000) {
      uVar3 = handleOpenFileTransport(this,param_1);
      return uVar3;
    }
    if (iVar1 < 0x90001) {
      if (iVar1 == 0x70000) {
        uVar3 = handleSendPhoneControlCarResult(this,param_1);
        return uVar3;
      }
      if (iVar1 == 0x80000) {
        uVar3 = handleSendHardwareAuthState(this,param_1);
        return uVar3;
      }
    }
    else {
      if (iVar1 == 0xb0000) {
        uVar3 = handleStartUploadFile(this,param_1);
        return uVar3;
      }
      if (iVar1 == 0xc0000) {
        uVar3 = handleStopUploadFile((shared_ptr *)this);
        return uVar3;
      }
      if (iVar1 == 0xa0000) {
        uVar3 = handleCloseFileTransport((shared_ptr *)this);
        return uVar3;
      }
    }
  }
  uVar2 = AEvent::getEventType(*(AEvent **)param_1);
  ecLog(0x10,1,"DEBUG","[ECSDKOTAManageImpl]:callSdkFun:invalid Event:%d",uVar2);
  return 0;
}

