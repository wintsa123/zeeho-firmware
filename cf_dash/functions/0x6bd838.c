// 功能：调用 PowerController::vehiclePowerStatusChanged 处理状态变化。
// rea decompile_all
// name: FUN_006bd838
// address: 0x6bd838
// body: available
// range: 0x6bd838-0x6bdc7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x6bda1c to 0x5f8690 PowerController::slotsOtaState (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bda24 to 0x5f9a80 PowerController::slotsDelayCatOffTimer (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bda2c to 0x5f9b80 PowerController::slotsDelayTimeOutOffTimer (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bda38 to 0x5fb128 PowerController::slotsShowPowerOffPage (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bda44 to 0x5faf00 PowerController::slotsHidePowerOffPage (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bda4c to 0x6bd698 PowerController::vehiclePowerStatusChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bda54 to 0x6bd6b0 PowerController::powerOffTimeChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bda5c to 0x6bd6c8 PowerController::screenOffTimeChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bda64 to 0x6bd6e0 PowerController::autoPowerstatusChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bda6c to 0x6bd6f8 PowerController::showBlackScreenChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bda74 to 0x6bd710 PowerController::signalStartDelayCarOff (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bda7c to 0x6bd728 PowerController::signalStopDelayCarOff (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bda84 to 0x6bd740 PowerController::signalStartDelayTimeOutOff (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bda8c to 0x6bd758 PowerController::signalStopDelayTimeOutOff (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bda94 to 0x6bd770 PowerController::signalClosePowerOffPage (external=false, thunk=false, hasNoReturn=false); f
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_006bd838(PowerController *param_1,int param_2,int param_3,undefined8 *param_4)

{
  PowerController PVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  PowerController *pPVar6;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      PowerController::vehiclePowerStatusChanged(param_1);
      return;
    case 1:
      PowerController::powerOffTimeChanged(param_1);
      return;
    case 2:
      PowerController::screenOffTimeChanged(param_1);
      return;
    case 3:
      PowerController::autoPowerstatusChanged(param_1);
      return;
    case 4:
      PowerController::showBlackScreenChanged(param_1);
      return;
    case 5:
      PowerController::signalStartDelayCarOff(param_1);
      return;
    case 6:
      PowerController::signalStopDelayCarOff(param_1);
      return;
    case 7:
      PowerController::signalStartDelayTimeOutOff(param_1);
      return;
    case 8:
      PowerController::signalStopDelayTimeOutOff(param_1);
      return;
    case 9:
      PowerController::signalClosePowerOffPage(param_1);
      return;
    case 10:
      PowerController::signalShowPowerOffPage(param_1,(string *)param_4[1]);
      return;
    case 0xb:
      PowerController::signalHidePowerOffPage(param_1,(string *)param_4[1]);
      return;
    case 0xc:
      PowerController::signalTurnOff(param_1);
      return;
    case 0xd:
      PowerController::isStartedChanged(param_1);
      return;
    case 0xe:
      PowerController::singalShutUp(param_1);
      return;
    case 0xf:
      PowerController::singalShutDown(param_1);
      return;
    case 0x10:
      FUN_005f9500(param_1);
      return;
    case 0x11:
      FUN_005f97c8(param_1);
      return;
    case 0x12:
      FUN_005f92c8(param_1);
      return;
    case 0x13:
      FUN_005f93d0(param_1);
      return;
    case 0x14:
      FUN_005f98f0(param_1);
      return;
    case 0x15:
      FUN_005f9298(param_1);
      return;
    case 0x16:
      PowerController::slotsStartDelayCarOff(param_1);
      return;
    case 0x17:
      PowerController::slotsStopDelayCarOff(param_1);
      return;
    case 0x18:
      PowerController::slotsStartDelayTimeOutOff(param_1);
      return;
    case 0x19:
      PowerController::slotsStopDelayTimeOutOff(param_1);
      return;
    case 0x1a:
      PowerController::slotsDelayCatOffTimer(param_1);
      return;
    case 0x1b:
      PowerController::slotsDelayTimeOutOffTimer(param_1);
      return;
    case 0x1c:
      PowerController::slotsShowPowerOffPage(param_1,(string *)param_4[1]);
      return;
    case 0x1d:
      PowerController::slotsHidePowerOffPage(param_1,(string *)param_4[1]);
      return;
    case 0x1e:
      PowerController::slotsOtaState(param_1,*(undefined4 *)param_4[1]);
      return;
    default:
      return;
    }
  }
  if (param_2 != 10) {
    if (param_2 != 1) {
      return;
    }
    pPVar6 = (PowerController *)*param_4;
    if (param_3 == 2) {
      uVar2 = FUN_005f9770();
      *(undefined4 *)pPVar6 = uVar2;
    }
    else if (param_3 < 3) {
      if (param_3 == 0) {
        PVar1 = (PowerController)FUN_005f9790();
        *pPVar6 = PVar1;
      }
      else if (param_3 == 1) {
        PVar1 = (PowerController)FUN_005f9690();
        *pPVar6 = PVar1;
      }
    }
    else if (param_3 == 4) {
      PVar1 = (PowerController)FUN_005f97a0();
      *pPVar6 = PVar1;
    }
    else if (param_3 < 4) {
      uVar2 = FUN_005f9750();
      *(undefined4 *)pPVar6 = uVar2;
    }
    else if (param_3 == 5) {
      *pPVar6 = param_1[0x94];
    }
    return;
  }
  puVar4 = (undefined8 *)param_4[1];
  puVar5 = (undefined4 *)*param_4;
  pcVar3 = (code *)*puVar4;
  if ((pcVar3 == PowerController::vehiclePowerStatusChanged) && (puVar4[1] == 0)) {
    *puVar5 = 0;
    return;
  }
  if ((pcVar3 == PowerController::powerOffTimeChanged) && (puVar4[1] == 0)) {
    *puVar5 = 1;
    return;
  }
  if ((pcVar3 == PowerController::screenOffTimeChanged) && (puVar4[1] == 0)) {
    *puVar5 = 2;
    return;
  }
  if ((pcVar3 == PowerController::autoPowerstatusChanged) && (puVar4[1] == 0)) {
    *puVar5 = 3;
    return;
  }
  if ((pcVar3 == PowerController::showBlackScreenChanged) && (puVar4[1] == 0)) {
    *puVar5 = 4;
    return;
  }
  if ((pcVar3 == PowerController::signalStartDelayCarOff) && (puVar4[1] == 0)) {
    *puVar5 = 5;
    return;
  }
  if (pcVar3 == PowerController::signalStopDelayCarOff) {
    if (puVar4[1] == 0) {
      *puVar5 = 6;
      return;
    }
LAB_006bd9f0:
    if (pcVar3 != PowerController::signalStopDelayTimeOutOff) {
LAB_006bd954:
      if ((pcVar3 == PowerController::signalClosePowerOffPage) && (puVar4[1] == 0)) {
        *puVar5 = 9;
        return;
      }
    }
  }
  else {
    if (pcVar3 == PowerController::signalStartDelayTimeOutOff) {
      if (puVar4[1] == 0) {
        *puVar5 = 7;
        return;
      }
      goto LAB_006bd9f0;
    }
    if (pcVar3 != PowerController::signalStopDelayTimeOutOff) goto LAB_006bd954;
    if (puVar4[1] == 0) {
      *puVar5 = 8;
      return;
    }
  }
  if (pcVar3 == PowerController::signalShowPowerOffPage) {
    if (puVar4[1] == 0) {
      *puVar5 = 10;
      return;
    }
  }
  else if ((pcVar3 == PowerController::signalHidePowerOffPage) && (puVar4[1] == 0)) {
    *puVar5 = 0xb;
    return;
  }
  if (pcVar3 == PowerController::signalTurnOff) {
    if (puVar4[1] == 0) {
      *puVar5 = 0xc;
      return;
    }
  }
  else {
    if (pcVar3 != PowerController::isStartedChanged) {
      if (pcVar3 == PowerController::singalShutUp) {
        if (puVar4[1] == 0) {
          *puVar5 = 0xe;
          return;
        }
        return;
      }
      goto LAB_006bd9b4;
    }
    if (puVar4[1] == 0) {
      *puVar5 = 0xd;
      return;
    }
  }
  if (pcVar3 == PowerController::singalShutUp) {
    return;
  }
LAB_006bd9b4:
  if ((pcVar3 == PowerController::singalShutDown) && (puVar4[1] == 0)) {
    *puVar5 = 0xf;
    return;
  }
  return;
}

