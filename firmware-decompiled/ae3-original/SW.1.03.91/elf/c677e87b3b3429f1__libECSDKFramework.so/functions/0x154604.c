// 功能：功能未能确认；可见对 AEvent::getEventType、ECSDKFrameWork::ECSDKAPPManagerImpl::handlePlayCarTTS 的调用。
// rea decompile_all
// name: FUN_00154604
// address: 0x154604
// body: available
// range: 0x154604-0x154607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00154604(ECSDKAPPManagerImpl *param_1,shared_ptr *param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = AEvent::getEventType(*(AEvent **)param_2);
  if (iVar1 == 0xd00) {
    uVar2 = ECSDKFrameWork::ECSDKAPPManagerImpl::handlePlayCarTTS(param_1,param_2);
    return uVar2;
  }
  if (iVar1 < 0xd01) {
    if (iVar1 == 0x700) {
      uVar2 = ECSDKFrameWork::ECSDKAPPManagerImpl::handleDisablePhoneHUD((shared_ptr *)param_1);
      return uVar2;
    }
    if (iVar1 < 0x701) {
      if (iVar1 == 0x400) {
        uVar2 = ECSDKFrameWork::ECSDKAPPManagerImpl::handleSendCarStatus(param_1,param_2);
        return uVar2;
      }
      if (iVar1 < 0x401) {
        if (iVar1 == 0x100) {
          uVar2 = ECSDKFrameWork::ECSDKAPPManagerImpl::handleStopPhoneNavigation
                            ((shared_ptr *)param_1);
          return uVar2;
        }
        if (iVar1 == 0x200) {
          uVar2 = ECSDKFrameWork::ECSDKAPPManagerImpl::handleOpenAppPage(param_1,param_2);
          return uVar2;
        }
      }
      else {
        if (iVar1 == 0x500) {
          uVar2 = ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadStatistics(param_1,param_2);
          return uVar2;
        }
        if (iVar1 == 0x600) {
          uVar2 = ECSDKFrameWork::ECSDKAPPManagerImpl::handleEnablePhoneHUD(param_1,param_2);
          return uVar2;
        }
      }
    }
    else {
      if (iVar1 == 0xa00) {
        uVar2 = ECSDKFrameWork::ECSDKAPPManagerImpl::handleInputAction(param_1,param_2);
        return uVar2;
      }
      if (iVar1 < 0xa01) {
        if (iVar1 == 0x800) {
          uVar2 = ECSDKFrameWork::ECSDKAPPManagerImpl::handleConnectedBTAddress(param_1,param_2);
          return uVar2;
        }
        if (iVar1 == 0x900) {
          uVar2 = ECSDKFrameWork::ECSDKAPPManagerImpl::handleInputText(param_1,param_2);
          return uVar2;
        }
      }
      else {
        if (iVar1 == 0xb00) {
          uVar2 = ECSDKFrameWork::ECSDKAPPManagerImpl::handleInputSelection(param_1,param_2);
          return uVar2;
        }
        if (iVar1 == 0xc00) {
          uVar2 = ECSDKFrameWork::ECSDKAPPManagerImpl::handleStopPhoneVR((shared_ptr *)param_1);
          return uVar2;
        }
      }
    }
  }
  else {
    if (iVar1 == 0x1300) {
      uVar2 = ECSDKFrameWork::ECSDKAPPManagerImpl::handleQueryVRTips((shared_ptr *)param_1);
      return uVar2;
    }
    if (iVar1 < 0x1301) {
      if (iVar1 == 0x1000) {
        uVar2 = ECSDKFrameWork::ECSDKAPPManagerImpl::handleQueryPageList((shared_ptr *)param_1);
        return uVar2;
      }
      if (iVar1 < 0x1001) {
        if (iVar1 == 0xe00) {
          uVar2 = ECSDKFrameWork::ECSDKAPPManagerImpl::handleRegisterCarCmds(param_1,param_2);
          return uVar2;
        }
        if (iVar1 == 0xf00) {
          uVar2 = ECSDKFrameWork::ECSDKAPPManagerImpl::handleRegisterSimilarSoundingWords
                            (param_1,param_2);
          return uVar2;
        }
      }
      else {
        if (iVar1 == 0x1100) {
          uVar2 = ECSDKFrameWork::ECSDKAPPManagerImpl::handleQueryPageIcon(param_1,param_2);
          return uVar2;
        }
        if (iVar1 == 0x1200) {
          uVar2 = ECSDKFrameWork::ECSDKAPPManagerImpl::handleQueryWeather((shared_ptr *)param_1);
          return uVar2;
        }
      }
    }
    else {
      if (iVar1 == 0x1600) {
        uVar2 = ECSDKFrameWork::ECSDKAPPManagerImpl::handleSendCarBlueTooth(param_1,param_2);
        return uVar2;
      }
      if (iVar1 < 0x1601) {
        if (iVar1 == 0x1400) {
          uVar2 = ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadGSPInfo(param_1,param_2);
          return uVar2;
        }
        if (iVar1 == 0x1500) {
          uVar2 = ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadNightModeStatus(param_1,param_2);
          return uVar2;
        }
      }
      else {
        if (iVar1 == 0x1700) {
          uVar2 = ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadBTCallData(param_1,param_2);
          return uVar2;
        }
        if (iVar1 == 0x1800) {
          uVar2 = ECSDKFrameWork::ECSDKAPPManagerImpl::handleRequestPhoneNotification
                            (param_1,param_2);
          return uVar2;
        }
      }
    }
  }
  return 0;
}

