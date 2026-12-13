// 功能：调用 VehicleControllerSettingData::autoHoldSettingChanged 处理状态变化。
// rea decompile_all
// name: FUN_006ca1a0
// address: 0x6ca1a0
// body: available
// range: 0x6ca1a0-0x6caa53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x6ca4b4 to 0x6ca170 VehicleControllerSettingData::drivingRecordWaterMarkDataUpdated (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ca4b8 to 0x6ca020 VehicleControllerSettingData::rapidReductionSystemChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ca4bc to 0x6ca038 VehicleControllerSettingData::mtcTractionControlChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ca4c0 to 0x6ca050 VehicleControllerSettingData::absAntiLockBrakingSystemChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ca4c4 to 0x6ca068 VehicleControllerSettingData::fcwForwardCollisionWarningChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ca4c8 to 0x6ca080 VehicleControllerSettingData::rcwRearCollisionWarningChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ca4cc to 0x6ca098 VehicleControllerSettingData::rapidGearShiftingChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ca4d0 to 0x6ca0b0 VehicleControllerSettingData::vhcAutoParkingChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ca4d4 to 0x6ca0c8 VehicleControllerSettingData::ebaEmergencyBrakeAssistChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ca4d8 to 0x6ca0e0 VehicleControllerSettingData::shockAbsorberChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ca4dc to 0x6ca0f8 VehicleControllerSettingData::suspensionChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ca4e0 to 0x6ca110 VehicleControllerSettingData::drivingPatternChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ca4e4 to 0x6c9ee8 VehicleControllerSettingData::followMeHomeSettingChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ca4e8 to 0x6c9f00 VehicleControllerSettingData::energyRecuperationSettingChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by G
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006ca83c) */

void FUN_006ca1a0(VehicleControllerSettingData *param_1,int param_2,undefined4 param_3,
                 undefined8 *param_4)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  VehicleControllerSettingData *pVVar4;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      VehicleControllerSettingData::autoHoldSettingChanged(param_1);
      return;
    case 1:
      VehicleControllerSettingData::easyRideSettingChanged(param_1);
      return;
    case 2:
      VehicleControllerSettingData::sideStandSettingChanged(param_1);
      return;
    case 3:
      VehicleControllerSettingData::seatSensorSettingChanged(param_1);
      return;
    case 4:
      VehicleControllerSettingData::emergencyBrakeFlashSettingChanged(param_1);
      return;
    case 5:
      VehicleControllerSettingData::followMeHomeSettingChanged(param_1);
      return;
    case 6:
      VehicleControllerSettingData::energyRecuperationSettingChanged(param_1);
      return;
    case 7:
      VehicleControllerSettingData::cruiseControlSettingChanged(param_1);
      return;
    case 8:
      VehicleControllerSettingData::downhillAssistSettingChanged(param_1);
      return;
    case 9:
      VehicleControllerSettingData::electronicBrakeSettingChanged(param_1);
      return;
    case 10:
      VehicleControllerSettingData::chargePowerAdaptationSettingChanged(param_1);
      return;
    case 0xb:
      VehicleControllerSettingData::signalLowPowerWarnValueUpdated(param_1);
      return;
    case 0xc:
      VehicleControllerSettingData::otaCruiseOvertakingChanged(param_1);
      return;
    case 0xd:
      VehicleControllerSettingData::rdwRearDistanceWarningChanged(param_1);
      return;
    case 0xe:
      VehicleControllerSettingData::abpBrakePulseBrakingChanged(param_1);
      return;
    case 0xf:
      VehicleControllerSettingData::accAdaptiveCruiseFollowingDistanceChanged(param_1);
      return;
    case 0x10:
      VehicleControllerSettingData::accAdaptiveCruiseControlChanged(param_1);
      return;
    case 0x11:
      VehicleControllerSettingData::bsdBlindSpotMonitoringChanged(param_1);
      return;
    case 0x12:
      VehicleControllerSettingData::rapidReductionSystemChanged(param_1);
      return;
    case 0x13:
      VehicleControllerSettingData::mtcTractionControlChanged(param_1);
      return;
    case 0x14:
      VehicleControllerSettingData::absAntiLockBrakingSystemChanged(param_1);
      return;
    case 0x15:
      VehicleControllerSettingData::fcwForwardCollisionWarningChanged(param_1);
      return;
    case 0x16:
      VehicleControllerSettingData::rcwRearCollisionWarningChanged(param_1);
      return;
    case 0x17:
      VehicleControllerSettingData::rapidGearShiftingChanged(param_1);
      return;
    case 0x18:
      VehicleControllerSettingData::vhcAutoParkingChanged(param_1);
      return;
    case 0x19:
      VehicleControllerSettingData::ebaEmergencyBrakeAssistChanged(param_1);
      return;
    case 0x1a:
      VehicleControllerSettingData::shockAbsorberChanged(param_1);
      return;
    case 0x1b:
      VehicleControllerSettingData::suspensionChanged(param_1);
      return;
    case 0x1c:
      VehicleControllerSettingData::drivingPatternChanged(param_1);
      return;
    case 0x1d:
      VehicleControllerSettingData::drivingRecordResettingResultChanged(param_1);
      return;
    case 0x1e:
      VehicleControllerSettingData::drivingRecordPrivacyDataUpdated(param_1);
      return;
    case 0x1f:
      VehicleControllerSettingData::drivingRecordResolutoinDataUpdated(param_1);
      return;
    case 0x20:
      VehicleControllerSettingData::drivingRecordWaterMarkDataUpdated(param_1);
      return;
    case 0x21:
      VehicleControllerSettingData::drivingRecordHornCaptureDataUpdated(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 != 10) {
    if (param_2 == 1) {
      pVVar4 = (VehicleControllerSettingData *)*param_4;
      switch(param_3) {
      case 0:
        *(undefined4 *)pVVar4 = *(undefined4 *)(param_1 + 0x30);
        return;
      case 1:
        *(undefined4 *)pVVar4 = *(undefined4 *)(param_1 + 0x34);
        return;
      case 2:
        *(undefined4 *)pVVar4 = *(undefined4 *)(param_1 + 0x38);
        return;
      case 3:
        *(undefined4 *)pVVar4 = *(undefined4 *)(param_1 + 0x3c);
        return;
      case 4:
        *(undefined4 *)pVVar4 = *(undefined4 *)(param_1 + 0x40);
        return;
      case 5:
        *(undefined4 *)pVVar4 = *(undefined4 *)(param_1 + 0x44);
        return;
      case 6:
        *(undefined4 *)pVVar4 = *(undefined4 *)(param_1 + 0x48);
        return;
      case 7:
        *(undefined4 *)pVVar4 = *(undefined4 *)(param_1 + 0x4c);
        return;
      case 8:
        *(undefined4 *)pVVar4 = *(undefined4 *)(param_1 + 0x50);
        return;
      case 9:
        *(undefined4 *)pVVar4 = *(undefined4 *)(param_1 + 0x54);
        return;
      case 10:
        *(undefined4 *)pVVar4 = *(undefined4 *)(param_1 + 0x58);
        return;
      case 0xb:
        *(undefined4 *)pVVar4 = *(undefined4 *)(param_1 + 0x5c);
        return;
      case 0xc:
        *pVVar4 = param_1[0x60];
        return;
      case 0xd:
        *pVVar4 = param_1[0x61];
        return;
      case 0xe:
        *pVVar4 = param_1[0x62];
        return;
      case 0xf:
        *pVVar4 = param_1[99];
        return;
      case 0x10:
        *pVVar4 = param_1[100];
        return;
      case 0x11:
        *pVVar4 = param_1[0x65];
        return;
      case 0x12:
        *pVVar4 = param_1[0x66];
        return;
      case 0x13:
        *pVVar4 = param_1[0x67];
        return;
      case 0x14:
        *pVVar4 = param_1[0x68];
        return;
      case 0x15:
        *pVVar4 = param_1[0x69];
        return;
      case 0x16:
        *pVVar4 = param_1[0x6a];
        return;
      case 0x17:
        *pVVar4 = param_1[0x6b];
        return;
      case 0x18:
        *pVVar4 = param_1[0x6c];
        return;
      case 0x19:
        *pVVar4 = param_1[0x6d];
        return;
      case 0x1a:
        *pVVar4 = param_1[0x6e];
        return;
      case 0x1b:
        *pVVar4 = param_1[0x6f];
        return;
      case 0x1c:
        *pVVar4 = param_1[0x70];
        return;
      case 0x1d:
        *pVVar4 = (VehicleControllerSettingData)(param_1[0x71] != (VehicleControllerSettingData)0x0)
        ;
        return;
      default:
        return;
      }
    }
    if (param_2 != 2) {
      return;
    }
    puVar3 = (undefined4 *)*param_4;
    switch(param_3) {
    case 0:
      FUN_00644a18(param_1,*puVar3);
      return;
    case 1:
      FUN_00644a40(param_1,*puVar3);
      return;
    case 2:
      FUN_00644a68(param_1,*puVar3);
      return;
    case 3:
      FUN_00644ac8(param_1,*puVar3);
      return;
    case 4:
      FUN_00644af0(param_1,*puVar3);
      return;
    case 5:
      FUN_00644b18(param_1,*puVar3);
      return;
    case 6:
      FUN_00644b40(param_1,*puVar3);
      return;
    case 7:
      FUN_00644b68(param_1,*puVar3);
      return;
    case 8:
      FUN_00644b90(param_1,*puVar3);
      return;
    case 9:
      FUN_00644bb8(param_1,*puVar3);
      return;
    case 10:
      FUN_00644be0(param_1,*puVar3);
      return;
    case 0xb:
      FUN_00644c08(param_1,*puVar3);
      return;
    case 0xc:
      FUN_00644c30(param_1,*(undefined1 *)puVar3);
      return;
    case 0xd:
      FUN_00644c60(param_1,*(undefined1 *)puVar3);
      return;
    case 0xe:
      FUN_00644c90(param_1,*(undefined1 *)puVar3);
      return;
    case 0xf:
      FUN_00644cc0(param_1,*(undefined1 *)puVar3);
      return;
    case 0x10:
      FUN_00644cf0(param_1,*(undefined1 *)puVar3);
      return;
    case 0x11:
      FUN_00644d20(param_1,*(undefined1 *)puVar3);
      return;
    case 0x12:
      FUN_00644d50(param_1,*(undefined1 *)puVar3);
      return;
    case 0x13:
      FUN_00644d80(param_1,*(undefined1 *)puVar3);
      return;
    case 0x14:
      FUN_00644db0(param_1,*(undefined1 *)puVar3);
      return;
    case 0x15:
      FUN_00644de0(param_1,*(undefined1 *)puVar3);
      return;
    case 0x16:
      FUN_00644e10(param_1,*(undefined1 *)puVar3);
      return;
    case 0x17:
      FUN_00644e40(param_1,*(undefined1 *)puVar3);
      return;
    case 0x18:
      FUN_00644e70(param_1,*(undefined1 *)puVar3);
      return;
    case 0x19:
      FUN_00644e90(param_1,*(undefined1 *)puVar3);
      return;
    case 0x1a:
      FUN_00644ec0(param_1,*(undefined1 *)puVar3);
      return;
    case 0x1b:
      FUN_00644ef0(param_1,*(undefined1 *)puVar3);
      return;
    case 0x1c:
      FUN_00644f20(param_1,*(undefined1 *)puVar3);
      return;
    default:
      return;
    }
  }
  puVar2 = (undefined8 *)param_4[1];
  puVar3 = (undefined4 *)*param_4;
  pcVar1 = (code *)*puVar2;
  if ((pcVar1 == VehicleControllerSettingData::autoHoldSettingChanged) && (puVar2[1] == 0)) {
    *puVar3 = 0;
    return;
  }
  if ((pcVar1 == VehicleControllerSettingData::easyRideSettingChanged) && (puVar2[1] == 0)) {
    *puVar3 = 1;
    return;
  }
  if ((pcVar1 == VehicleControllerSettingData::sideStandSettingChanged) && (puVar2[1] == 0)) {
    *puVar3 = 2;
    return;
  }
  if ((pcVar1 == VehicleControllerSettingData::seatSensorSettingChanged) && (puVar2[1] == 0)) {
    *puVar3 = 3;
    return;
  }
  if ((pcVar1 == VehicleControllerSettingData::emergencyBrakeFlashSettingChanged) &&
     (puVar2[1] == 0)) {
    *puVar3 = 4;
    return;
  }
  if ((pcVar1 == VehicleControllerSettingData::followMeHomeSettingChanged) && (puVar2[1] == 0)) {
    *puVar3 = 5;
    return;
  }
  if ((pcVar1 == VehicleControllerSettingData::energyRecuperationSettingChanged) && (puVar2[1] == 0)
     ) {
    *puVar3 = 6;
    return;
  }
  if ((pcVar1 == VehicleControllerSettingData::cruiseControlSettingChanged) && (puVar2[1] == 0)) {
    *puVar3 = 7;
    return;
  }
  if ((pcVar1 == VehicleControllerSettingData::downhillAssistSettingChanged) && (puVar2[1] == 0)) {
    *puVar3 = 8;
    return;
  }
  if ((pcVar1 == VehicleControllerSettingData::electronicBrakeSettingChanged) && (puVar2[1] == 0)) {
    *puVar3 = 9;
    return;
  }
  if ((pcVar1 == VehicleControllerSettingData::chargePowerAdaptationSettingChanged) &&
     (puVar2[1] == 0)) {
    *puVar3 = 10;
    return;
  }
  if (pcVar1 == VehicleControllerSettingData::signalLowPowerWarnValueUpdated) {
    if (puVar2[1] == 0) {
      *puVar3 = 0xb;
      return;
    }
LAB_006ca2e0:
    if ((pcVar1 == VehicleControllerSettingData::rdwRearDistanceWarningChanged) && (puVar2[1] == 0))
    {
      *puVar3 = 0xd;
      return;
    }
  }
  else {
    if (pcVar1 != VehicleControllerSettingData::otaCruiseOvertakingChanged) goto LAB_006ca2e0;
    if (puVar2[1] == 0) {
      *puVar3 = 0xc;
      return;
    }
  }
  if (pcVar1 == VehicleControllerSettingData::abpBrakePulseBrakingChanged) {
    if (puVar2[1] == 0) {
      *puVar3 = 0xe;
      return;
    }
LAB_006ca85c:
    if (pcVar1 != VehicleControllerSettingData::accAdaptiveCruiseControlChanged) {
LAB_006ca320:
      if ((pcVar1 == VehicleControllerSettingData::bsdBlindSpotMonitoringChanged) &&
         (puVar2[1] == 0)) {
        *puVar3 = 0x11;
        return;
      }
    }
  }
  else {
    if (pcVar1 == VehicleControllerSettingData::accAdaptiveCruiseFollowingDistanceChanged) {
      if (puVar2[1] == 0) {
        *puVar3 = 0xf;
        return;
      }
      goto LAB_006ca85c;
    }
    if (pcVar1 != VehicleControllerSettingData::accAdaptiveCruiseControlChanged) goto LAB_006ca320;
    if (puVar2[1] == 0) {
      *puVar3 = 0x10;
      return;
    }
  }
  if (pcVar1 == VehicleControllerSettingData::rapidReductionSystemChanged) {
    if (puVar2[1] == 0) {
      *puVar3 = 0x12;
      return;
    }
LAB_006ca8ac:
    if (pcVar1 != VehicleControllerSettingData::absAntiLockBrakingSystemChanged) {
LAB_006ca360:
      if ((pcVar1 == VehicleControllerSettingData::fcwForwardCollisionWarningChanged) &&
         (puVar2[1] == 0)) {
        *puVar3 = 0x15;
        return;
      }
    }
  }
  else {
    if (pcVar1 == VehicleControllerSettingData::mtcTractionControlChanged) {
      if (puVar2[1] == 0) {
        *puVar3 = 0x13;
        return;
      }
      goto LAB_006ca8ac;
    }
    if (pcVar1 != VehicleControllerSettingData::absAntiLockBrakingSystemChanged) goto LAB_006ca360;
    if (puVar2[1] == 0) {
      *puVar3 = 0x14;
      return;
    }
  }
  if (pcVar1 == VehicleControllerSettingData::rcwRearCollisionWarningChanged) {
    if (puVar2[1] == 0) {
      *puVar3 = 0x16;
      return;
    }
LAB_006ca910:
    if (pcVar1 != VehicleControllerSettingData::vhcAutoParkingChanged) {
LAB_006ca3a0:
      if ((pcVar1 == VehicleControllerSettingData::ebaEmergencyBrakeAssistChanged) &&
         (puVar2[1] == 0)) {
        *puVar3 = 0x19;
        return;
      }
    }
  }
  else {
    if (pcVar1 == VehicleControllerSettingData::rapidGearShiftingChanged) {
      if (puVar2[1] == 0) {
        *puVar3 = 0x17;
        return;
      }
      goto LAB_006ca910;
    }
    if (pcVar1 != VehicleControllerSettingData::vhcAutoParkingChanged) goto LAB_006ca3a0;
    if (puVar2[1] == 0) {
      *puVar3 = 0x18;
      return;
    }
  }
  if (pcVar1 == VehicleControllerSettingData::shockAbsorberChanged) {
    if (puVar2[1] == 0) {
      *puVar3 = 0x1a;
      return;
    }
LAB_006ca974:
    if (pcVar1 != VehicleControllerSettingData::drivingPatternChanged) {
LAB_006ca3e0:
      if ((pcVar1 == VehicleControllerSettingData::drivingRecordResettingResultChanged) &&
         (puVar2[1] == 0)) {
        *puVar3 = 0x1d;
        return;
      }
    }
  }
  else {
    if (pcVar1 == VehicleControllerSettingData::suspensionChanged) {
      if (puVar2[1] == 0) {
        *puVar3 = 0x1b;
        return;
      }
      goto LAB_006ca974;
    }
    if (pcVar1 != VehicleControllerSettingData::drivingPatternChanged) goto LAB_006ca3e0;
    if (puVar2[1] == 0) {
      *puVar3 = 0x1c;
      return;
    }
  }
  if (pcVar1 == VehicleControllerSettingData::drivingRecordPrivacyDataUpdated) {
    if (puVar2[1] == 0) {
      *puVar3 = 0x1e;
      return;
    }
  }
  else {
    if (pcVar1 != VehicleControllerSettingData::drivingRecordResolutoinDataUpdated) {
      if (pcVar1 == VehicleControllerSettingData::drivingRecordWaterMarkDataUpdated) {
        if (puVar2[1] == 0) {
          *puVar3 = 0x20;
          return;
        }
        return;
      }
      goto LAB_006ca420;
    }
    if (puVar2[1] == 0) {
      *puVar3 = 0x1f;
      return;
    }
  }
  if (pcVar1 == VehicleControllerSettingData::drivingRecordWaterMarkDataUpdated) {
    return;
  }
LAB_006ca420:
  if ((pcVar1 == VehicleControllerSettingData::drivingRecordHornCaptureDataUpdated) &&
     (puVar2[1] == 0)) {
    *puVar3 = 0x21;
    return;
  }
  return;
}

