// 功能：P2CService：处理 CMD。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleCMD
// address: 0x230068
// body: available
// range: 0x230068-0x230b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x230114 to 0x1e5df0 CarbitECSDK::P2CService::handleStopService (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x230190 to 0x1ee240 CarbitECSDK::P2CService::handleHuBTNotMatch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2301f8 to 0x1e6a50 CarbitECSDK::P2CService::handleMusicStatus (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x230260 to 0x1ee050 CarbitECSDK::P2CService::handleWallpaperAction (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2302b4 to 0x1ea860 CarbitECSDK::P2CService::handleInputCancel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x230308 to 0x1ec2d0 CarbitECSDK::P2CService::handleNotifyFunctionState (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x230360 to 0x1e7a00 CarbitECSDK::P2CService::handleAudioStart (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2303b0 to 0x1e5300 CarbitECSDK::P2CService::handleInputSelection (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2303f0 to 0x1e4c90 CarbitECSDK::P2CService::handleAppStatusScreenLocked (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x230424 to 0x1ea1d0 CarbitECSDK::P2CService::handleMirrorControl (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x230430 to 0x1e6b50 CarbitECSDK::P2CService::handleAppHudLaneGuidancePicture (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* CarbitECSDK::P2CService::handleCMD(CarbitECSDK::CmdBase&, void const*, unsigned int) */

void __thiscall
CarbitECSDK::P2CService::handleCMD(P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  
  uVar3 = *(uint *)param_1;
  if (uVar3 == 0x20310) {
    handleTalkieStatus(this,param_1,param_2,param_3);
    return;
  }
  uVar1 = (uint)param_2;
  if (uVar3 < 0x20311) {
    if (uVar3 == 0x20190) {
      handleDownloadCarUuidLicenseResult(this,param_1,param_2,param_3);
      return;
    }
    if (uVar3 < 0x20191) {
      if (uVar3 == 0x200a0) {
        handleAudioVolume(this,param_1,param_2,param_3);
        return;
      }
      if (uVar3 < 0x200a1) {
        if (uVar3 == 0x20050) {
          handleAppStatusScreenUnlocked(this,param_1);
          return;
        }
        if (uVar3 < 0x20051) {
          if (uVar3 == 0x20020) {
            handleAppStatusForeground(this,param_1,param_2,param_3);
            return;
          }
          if (uVar3 < 0x20021) {
            if (uVar3 == 0x20010) {
              handleRemoteAuthResult(this,param_1,param_2,param_3);
              return;
            }
          }
          else {
            if (uVar3 == 0x20030) {
              handleAppStatusBackground(this,param_1,param_2,param_3);
              return;
            }
            if (uVar3 == 0x20040) {
              handleAppStatusScreenLocked(this,param_1);
              return;
            }
          }
        }
        else {
          if (uVar3 == 0x20070) {
            handleAppHorizontalSupport(this,param_1);
            return;
          }
          if (uVar3 < 0x20071) {
            if (uVar3 == 0x20060) {
              handleAppHorizontalUnsupport(this,param_1);
              return;
            }
          }
          else {
            if (uVar3 == 0x20080) {
              handleCallOutByBuleTooth(this,param_1,param_2,param_3);
              return;
            }
            if (uVar3 == 0x20090) {
              handleAudioStart(this,param_1,param_2,param_3);
              return;
            }
          }
        }
      }
      else {
        if (uVar3 == 0x20110) {
          handleAppHud(this,param_1,param_2,param_3);
          return;
        }
        if (uVar3 < 0x20111) {
          if (uVar3 == 0x200e0) {
            handleAudioInterrupt(this,param_1,param_2,param_3);
            return;
          }
          if (uVar3 < 0x200e1) {
            if (uVar3 == 0x200d0) {
              handleAudioStop(this,param_1,param_2,param_3);
              return;
            }
          }
          else {
            if (uVar3 == 0x200f0) {
              handleCarRecordStart(this,param_1,param_2,param_3);
              return;
            }
            if (uVar3 == 0x20100) {
              handleCarRecordStop(this,param_1);
              return;
            }
          }
        }
        else {
          if (uVar3 == 0x20160) {
            handleAppJsonData(this,param_1,param_2,param_3);
            return;
          }
          if (uVar3 < 0x20161) {
            if (uVar3 == 0x20140) {
              handleBulkData(this,param_1,param_2,param_3);
              return;
            }
            if (uVar3 == 0x20150) {
              handleStopService(this,param_1);
              return;
            }
          }
          else {
            if (uVar3 == 0x20170) {
              handleSwitchToSystemMainPage((CmdBase *)this,param_1,uVar1);
              return;
            }
            if (uVar3 == 0x20180) {
              handleCheckCarUuidResult(this,param_1,param_2,param_3);
              return;
            }
          }
        }
      }
    }
    else {
      if (uVar3 == 0x20260) {
        handleLaunchPhoneApp((CmdBase *)this,param_1,uVar1);
        return;
      }
      if (uVar3 < 0x20261) {
        if (uVar3 == 0x201e0) {
          handleNaviStatus(this,param_1,param_2,param_3);
          return;
        }
        if (uVar3 < 0x201e1) {
          if (uVar3 == 0x201b0) {
            handleFtpServerOpened(this,param_1,param_2,param_3);
            return;
          }
          if (uVar3 < 0x201b1) {
            if (uVar3 == 0x201a0) {
              handleRegisterCarUuidResult(this,param_1,param_2,param_3);
              return;
            }
          }
          else {
            if (uVar3 == 0x201c0) {
              handleCheckSNResult(this,param_1,param_2,param_3);
              return;
            }
            if (uVar3 == 0x201d0) {
              handleSwitchToFront((CmdBase *)this,param_1,uVar1);
              return;
            }
          }
        }
        else {
          if (uVar3 == 0x20210) {
            handleAcqueireBlueTooth(this,param_1,param_2,param_3);
            return;
          }
          if (uVar3 < 0x20211) {
            if (uVar3 == 0x201f0) {
              handleVRStatus(this,param_1,param_2,param_3);
              return;
            }
            if (uVar3 == 0x20200) {
              handleMusicStatus(this,param_1,param_2,param_3);
              return;
            }
          }
          else {
            if (uVar3 == 0x20230) {
              handleCarCmd(this,param_1,param_2,param_3);
              return;
            }
            if (uVar3 == 0x20250) {
              handleOpenBluetooth((CmdBase *)this,param_1,uVar1);
              return;
            }
          }
        }
      }
      else {
        if (uVar3 == 0x202b0) {
          handleMusicInfo(this,param_1,param_2,param_3);
          return;
        }
        if (uVar3 < 0x202b1) {
          if (uVar3 == 0x20280) {
            handleOTAFtpServerOpened(this,param_1,param_2,param_3);
            return;
          }
          if (uVar3 < 0x20281) {
            if (uVar3 == 0x20270) {
              handlePhoneAppQuit((CmdBase *)this,param_1,uVar1);
              return;
            }
          }
          else {
            if (uVar3 == 0x20290) {
              handleOTAResult(this,param_1,param_2,param_3);
              return;
            }
            if (uVar3 == 0x202a0) {
              handleBluetoothSetting((CmdBase *)this,param_1,uVar1);
              return;
            }
          }
        }
        else {
          if (uVar3 == 0x202e0) {
            handleVRText(this,param_1,param_2,param_3);
            return;
          }
          if (uVar3 < 0x202e1) {
            if (uVar3 == 0x202c0) {
              handleInputStart(this,param_1,param_2,param_3);
              return;
            }
            if (uVar3 == 0x202d0) {
              handleInputCancel(this,param_1);
              return;
            }
          }
          else {
            if (uVar3 == 0x202f0) {
              handleCustomData(this,param_1,param_2,param_3);
              return;
            }
            if (uVar3 == 0x20300) {
              handleInputText(this,param_1,param_2,param_3);
              return;
            }
          }
        }
      }
    }
  }
  else {
    if (uVar3 == 0x20470) {
      handleNotifyParallelWorldAudioSource(this,param_1,param_2,param_3);
      return;
    }
    if (uVar3 < 0x20471) {
      if (uVar3 == 0x203c0) {
        handlePhoneControlCar(this,param_1,param_2,param_3);
        return;
      }
      if (uVar3 < 0x203c1) {
        if (uVar3 == 0x20360) {
          handleOTADownloadFromPhone(this,param_1,param_2,param_3);
          return;
        }
        if (uVar3 < 0x20361) {
          if (uVar3 == 0x20330) {
            handlePageIconResult(this,param_1,param_2,param_3);
            return;
          }
          if (uVar3 < 0x20331) {
            if (uVar3 == 0x20320) {
              handlePageListResult(this,param_1,param_2,param_3);
              return;
            }
          }
          else {
            if (uVar3 == 0x20340) {
              handleWeatherResult(this,param_1,param_2,param_3);
              return;
            }
            if (uVar3 == 0x20350) {
              handleVRTipsResult(this,param_1,param_2,param_3);
              return;
            }
          }
        }
        else {
          if (uVar3 == 0x20390) {
            handleEnableOrDisableUploadGPSInfo(this,param_1,param_2,param_3);
            return;
          }
          if (uVar3 < 0x20391) {
            if (uVar3 == 0x20370) {
              handleSwitchEasyconnToBackground((CmdBase *)this,param_1,uVar1);
              return;
            }
            if (uVar3 == 0x20380) {
              handleHuBTNotMatch((CmdBase *)this,param_1,uVar1);
              return;
            }
          }
          else {
            if (uVar3 == 0x203a0) {
              handleEnableOrDisableAOAHid(this,param_1,param_2,param_3);
              return;
            }
            if (uVar3 == 0x203b0) {
              handleDlnaAction(this,param_1,param_2,param_3);
              return;
            }
          }
        }
      }
      else {
        if (uVar3 == 0x20410) {
          handleAppAdbShellCmd(this,param_1,param_2,param_3);
          return;
        }
        if (uVar3 < 0x20411) {
          if (uVar3 == 0x203e0) {
            handleAppHudRoadJunctionPicture(this,param_1,param_2,param_3);
            return;
          }
          if (uVar3 < 0x203e1) {
            if (uVar3 == 0x203d0) {
              handleSpeechAction(this,param_1,param_2,param_3);
              return;
            }
          }
          else {
            if (uVar3 == 0x203f0) {
              handlePageInstallResult(this,param_1,param_2,param_3);
              return;
            }
            if (uVar3 == 0x20400) {
              handleAppPageStatus(this,param_1,param_2,param_3);
              return;
            }
          }
        }
        else {
          if (uVar3 == 0x20440) {
            handleAppHudLaneGuidancePicture(this,param_1,param_2,param_3);
            return;
          }
          if (uVar3 < 0x20441) {
            if (uVar3 == 0x20420) {
              handleMobilePhoneNotification(this,param_1,param_2,param_3);
              return;
            }
            if (uVar3 == 0x20430) {
              handleNotifyFunctionState(this,param_1,param_2,param_3);
              return;
            }
          }
          else {
            if (uVar3 == 0x20450) {
              handleNotifyMusicInfoCover(this,param_1,param_2,param_3);
              return;
            }
            if (uVar3 == 0x20460) {
              handleNotifyParallelWorldCache(this,param_1,param_2,param_3);
              return;
            }
          }
        }
      }
    }
    else {
      if (uVar3 == 0x20560) {
        handleSmallScreenWindowAction(this,param_1,param_2,param_3);
        return;
      }
      if (uVar3 < 0x20561) {
        if (uVar3 == 0x20500) {
          handleSoundEffectsAction(this,param_1,param_2,param_3);
          return;
        }
        if (uVar3 < 0x20501) {
          if (uVar3 == 0x204b0) {
            handleVirtualInstStateChanged(this,param_1,param_2,param_3);
            return;
          }
          if (uVar3 < 0x204b1) {
            if (uVar3 == 0x20490) {
              handleTalkTeamUpStatus(this,param_1,param_2,param_3);
              return;
            }
          }
          else {
            if (uVar3 == 0x204c0) {
              handleHardwatePermissionStateChanged(this,param_1,param_2,param_3);
              return;
            }
            if (uVar3 == 0x204f0) {
              handleQuerySoundEffectsInfo((CmdBase *)this,param_1,uVar1);
              return;
            }
          }
        }
        else {
          if (uVar3 == 0x20530) {
            handleQueryThemeInfo((CmdBase *)this,param_1,uVar1);
            return;
          }
          if (uVar3 < 0x20531) {
            if (uVar3 == 0x20510) {
              handleQueryWallpaperInfo((CmdBase *)this,param_1,uVar1);
              return;
            }
            if (uVar3 == 0x20520) {
              handleWallpaperAction(this,param_1,param_2,param_3);
              return;
            }
          }
          else {
            if (uVar3 == 0x20540) {
              handleThemerAction(this,param_1,param_2,param_3);
              return;
            }
            if (uVar3 == 0x20550) {
              handleQuerySmallScreenWindowInfo((CmdBase *)this,param_1,uVar1);
              return;
            }
          }
        }
      }
      else {
        if (uVar3 == 0x60000010) {
LAB_002308ac:
          handleAudioData(this,param_1,param_2,param_3);
          return;
        }
        if (uVar3 < 0x60000011) {
          if (uVar3 == 0x20580) {
            handleAiPetAction(this,param_1,param_2,param_3);
            return;
          }
          if (uVar3 < 0x20581) {
            if (uVar3 == 0x20570) {
              handleQueryAiPetInfo((CmdBase *)this,param_1,uVar1);
              return;
            }
          }
          else {
            if (uVar3 == 0x20590) {
              handleMirrorControl(this,param_1,param_2,param_3);
              return;
            }
            if (uVar3 == 0x60000000) goto LAB_002308ac;
          }
        }
        else {
          if (uVar3 == 0x60000050) {
            handleAppTouchEvent(this,param_1,param_2,param_3);
            return;
          }
          if (uVar3 < 0x60000051) {
            if ((uVar3 == 0x60000020) || (uVar3 == 0x60000030)) goto LAB_002308ac;
          }
          else {
            if (uVar3 == 0x70000000) {
              handleHeartBeat(this,param_1);
              return;
            }
            if (uVar3 == 0x70000030) {
              handleInputSelection(this,param_1,param_2,param_3);
              return;
            }
          }
        }
      }
    }
  }
  pcVar2 = "P2CService";
  if (*(code **)(*(long *)this + 0x28) != getName) {
    pcVar2 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    uVar3 = *(uint *)param_1;
  }
  ecLog(1,3,&DAT_003e7808,"[%s]handleCMD: invalid cmd = 0x%X",pcVar2,uVar3);
  handleUnSupport(this,param_1);
  return;
}

