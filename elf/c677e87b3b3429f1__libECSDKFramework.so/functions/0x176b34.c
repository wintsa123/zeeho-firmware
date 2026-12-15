// 功能：功能未能确认；可见对 AEvent::getEventType、ECSDKFrameWork::ECSDKToolKitImpl::handleGenerateQRCodeUrl 的调用。
// rea decompile_all
// name: FUN_00176b34
// address: 0x176b34
// body: available
// range: 0x176b34-0x176b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00176b34(ECSDKToolKitImpl *param_1,shared_ptr *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = AEvent::getEventType(*(AEvent **)param_2);
  if (iVar1 == 0x60000) {
    uVar3 = ECSDKFrameWork::ECSDKToolKitImpl::handleGenerateQRCodeUrl(param_1,param_2);
    return uVar3;
  }
  if (iVar1 < 0x60001) {
    if (iVar1 == 0x30000) {
      uVar3 = ECSDKFrameWork::ECSDKToolKitImpl::handleQueryGPS((shared_ptr *)param_1);
      return uVar3;
    }
    if (iVar1 < 0x30001) {
      if (iVar1 == 0x10000) {
        uVar3 = ECSDKFrameWork::ECSDKToolKitImpl::handleOpenFtpServer(param_1,param_2);
        return uVar3;
      }
      if (iVar1 == 0x20000) {
        uVar3 = ECSDKFrameWork::ECSDKToolKitImpl::handleQueryTime((shared_ptr *)param_1);
        return uVar3;
      }
    }
    else {
      if (iVar1 == 0x40000) {
        uVar3 = ECSDKFrameWork::ECSDKToolKitImpl::handleSendBulkDataToPhone(param_1,param_2);
        return uVar3;
      }
      if (iVar1 == 0x50000) {
        uVar3 = ECSDKFrameWork::ECSDKToolKitImpl::handleForwardToPhone(param_1,param_2);
        return uVar3;
      }
    }
  }
  else {
    if (iVar1 == 0x90000) {
      uVar3 = ECSDKFrameWork::ECSDKToolKitImpl::handleOpenFileTransport(param_1,param_2);
      return uVar3;
    }
    if (iVar1 < 0x90001) {
      if (iVar1 == 0x70000) {
        uVar3 = ECSDKFrameWork::ECSDKToolKitImpl::handleSendPhoneControlCarResult(param_1,param_2);
        return uVar3;
      }
      if (iVar1 == 0x80000) {
        uVar3 = ECSDKFrameWork::ECSDKToolKitImpl::handleSendHardwareAuthState(param_1,param_2);
        return uVar3;
      }
    }
    else {
      if (iVar1 == 0xb0000) {
        uVar3 = ECSDKFrameWork::ECSDKToolKitImpl::handleStartUploadFile(param_1,param_2);
        return uVar3;
      }
      if (iVar1 == 0xc0000) {
        uVar3 = ECSDKFrameWork::ECSDKToolKitImpl::handleStopUploadFile((shared_ptr *)param_1);
        return uVar3;
      }
      if (iVar1 == 0xa0000) {
        uVar3 = ECSDKFrameWork::ECSDKToolKitImpl::handleCloseFileTransport((shared_ptr *)param_1);
        return uVar3;
      }
    }
  }
  uVar2 = AEvent::getEventType(*(AEvent **)param_2);
  ecLog(0x10,1,"DEBUG","[ECSDKOTAManageImpl]:callSdkFun:invalid Event:%d",uVar2);
  return 0;
}

