// 功能：功能未能确认；可见对 AEvent::getEventType、handlePlayCarTTS 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKAPPManagerImpl::callECSDKEvent
// address: 0x154608
// body: available
// range: 0x154608-0x1548f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x154668 to 0x136b80 ECSDKFrameWork::ECSDKAPPManagerImpl::handleOpenAppPage (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1546a8 to 0x136680 ECSDKFrameWork::ECSDKAPPManagerImpl::handleRegisterSimilarSoundingWords (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1546d8 to 0x136c20 ECSDKFrameWork::ECSDKAPPManagerImpl::handleInputText (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x154714 to 0x135fe0 ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadNightModeStatus (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x154740 to 0x135d30 ECSDKFrameWork::ECSDKAPPManagerImpl::handleQueryWeather (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x154764 to 0x1364f0 ECSDKFrameWork::ECSDKAPPManagerImpl::handleStopPhoneVR (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x154790 to 0x135ee0 ECSDKFrameWork::ECSDKAPPManagerImpl::handleRequestPhoneNotification (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1547b4 to 0x1363a0 ECSDKFrameWork::ECSDKAPPManagerImpl::handleEnablePhoneHUD (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1547c8 to 0x138070 ECSDKFrameWork::ECSDKAPPManagerImpl::handleRegisterCarCmds (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1547dc to 0x1367f0 ECSDKFrameWork::ECSDKAPPManagerImpl::handleConnectedBTAddress (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1547f0 to 0x136af0 ECSDKFrameWo
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKAPPManagerImpl::callECSDKEvent(std::shared_ptr<AEvent> const&) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::callECSDKEvent(ECSDKAPPManagerImpl *this,shared_ptr *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = AEvent::getEventType(*(AEvent **)param_1);
  if (iVar1 == 0xd00) {
    uVar2 = handlePlayCarTTS(this,param_1);
    return uVar2;
  }
  if (iVar1 < 0xd01) {
    if (iVar1 == 0x700) {
      uVar2 = handleDisablePhoneHUD((shared_ptr *)this);
      return uVar2;
    }
    if (iVar1 < 0x701) {
      if (iVar1 == 0x400) {
        uVar2 = handleSendCarStatus(this,param_1);
        return uVar2;
      }
      if (iVar1 < 0x401) {
        if (iVar1 == 0x100) {
          uVar2 = handleStopPhoneNavigation((shared_ptr *)this);
          return uVar2;
        }
        if (iVar1 == 0x200) {
          uVar2 = handleOpenAppPage(this,param_1);
          return uVar2;
        }
      }
      else {
        if (iVar1 == 0x500) {
          uVar2 = handleUploadStatistics(this,param_1);
          return uVar2;
        }
        if (iVar1 == 0x600) {
          uVar2 = handleEnablePhoneHUD(this,param_1);
          return uVar2;
        }
      }
    }
    else {
      if (iVar1 == 0xa00) {
        uVar2 = handleInputAction(this,param_1);
        return uVar2;
      }
      if (iVar1 < 0xa01) {
        if (iVar1 == 0x800) {
          uVar2 = handleConnectedBTAddress(this,param_1);
          return uVar2;
        }
        if (iVar1 == 0x900) {
          uVar2 = handleInputText(this,param_1);
          return uVar2;
        }
      }
      else {
        if (iVar1 == 0xb00) {
          uVar2 = handleInputSelection(this,param_1);
          return uVar2;
        }
        if (iVar1 == 0xc00) {
          uVar2 = handleStopPhoneVR((shared_ptr *)this);
          return uVar2;
        }
      }
    }
  }
  else {
    if (iVar1 == 0x1300) {
      uVar2 = handleQueryVRTips((shared_ptr *)this);
      return uVar2;
    }
    if (iVar1 < 0x1301) {
      if (iVar1 == 0x1000) {
        uVar2 = handleQueryPageList((shared_ptr *)this);
        return uVar2;
      }
      if (iVar1 < 0x1001) {
        if (iVar1 == 0xe00) {
          uVar2 = handleRegisterCarCmds(this,param_1);
          return uVar2;
        }
        if (iVar1 == 0xf00) {
          uVar2 = handleRegisterSimilarSoundingWords(this,param_1);
          return uVar2;
        }
      }
      else {
        if (iVar1 == 0x1100) {
          uVar2 = handleQueryPageIcon(this,param_1);
          return uVar2;
        }
        if (iVar1 == 0x1200) {
          uVar2 = handleQueryWeather((shared_ptr *)this);
          return uVar2;
        }
      }
    }
    else {
      if (iVar1 == 0x1600) {
        uVar2 = handleSendCarBlueTooth(this,param_1);
        return uVar2;
      }
      if (iVar1 < 0x1601) {
        if (iVar1 == 0x1400) {
          uVar2 = handleUploadGSPInfo(this,param_1);
          return uVar2;
        }
        if (iVar1 == 0x1500) {
          uVar2 = handleUploadNightModeStatus(this,param_1);
          return uVar2;
        }
      }
      else {
        if (iVar1 == 0x1700) {
          uVar2 = handleUploadBTCallData(this,param_1);
          return uVar2;
        }
        if (iVar1 == 0x1800) {
          uVar2 = handleRequestPhoneNotification(this,param_1);
          return uVar2;
        }
      }
    }
  }
  return 0;
}

