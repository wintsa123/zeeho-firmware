// 功能：调用 VehicleControllerData::StryWrkgStatusChanged 处理状态变化。
// rea decompile_all
// name: FUN_006c7a54
// address: 0x6c7a54
// body: available
// range: 0x6c7a54-0x6c7a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006c92cc) */

void FUN_006c7a54(VehicleControllerData *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  VehicleControllerData *pVVar5;
  undefined8 *puStack_10;
  undefined8 uStack_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      VehicleControllerData::StryWrkgStatusChanged(param_1);
      return;
    case 1:
      VehicleControllerData::rearTireLearnStateChanged(param_1);
      return;
    case 2:
      VehicleControllerData::frontTireLearnStateChanged(param_1);
      return;
    case 3:
      VehicleControllerData::powerLimitLightChanged(param_1);
      return;
    case 4:
      VehicleControllerData::leftTurnLightChanged(param_1);
      return;
    case 5:
      VehicleControllerData::rightTurnLightChanged(param_1);
      return;
    case 6:
      VehicleControllerData::highLightChanged(param_1);
      return;
    case 7:
      VehicleControllerData::lowLightChanged(param_1);
      return;
    case 8:
      VehicleControllerData::autoLightChanged(param_1);
      return;
    case 9:
      VehicleControllerData::tcLightChanged(param_1);
      return;
    case 10:
      VehicleControllerData::tcOpenChanged(param_1);
      return;
    case 0xb:
      VehicleControllerData::tcActiveChanged(param_1);
      return;
    case 0xc:
      VehicleControllerData::tcActiveChangedWithData(param_1,*(bool *)param_4[1]);
      return;
    case 0xd:
      VehicleControllerData::readyLightChanged(param_1);
      return;
    case 0xe:
      VehicleControllerData::isPowerFaultChanged(param_1);
      return;
    case 0xf:
      VehicleControllerData::isAutoHoldChanged(param_1);
      return;
    case 0x10:
      VehicleControllerData::isLearnNfcChanged(param_1);
      return;
    case 0x11:
      VehicleControllerData::isbtKeyChanged(param_1);
      return;
    case 0x12:
      VehicleControllerData::signalSpeedUpdated(param_1);
      return;
    case 0x13:
      VehicleControllerData::signalGearUpdated(param_1);
      return;
    case 0x14:
      VehicleControllerData::signalGasGearPosnUpdated(param_1);
      return;
    case 0x15:
      VehicleControllerData::signalGearPoseBinkUpdated(param_1);
      return;
    case 0x16:
      VehicleControllerData::reverseModChanged(param_1);
      return;
    case 0x17:
      VehicleControllerData::speedCruiseChanged(param_1);
      return;
    case 0x18:
      VehicleControllerData::cruiseTargetSpeedChanged(param_1);
      return;
    case 0x19:
      VehicleControllerData::tirePressure_FrontChanged(param_1);
      return;
    case 0x1a:
      VehicleControllerData::tirePressure_BackChanged(param_1);
      return;
    case 0x1b:
      VehicleControllerData::tireTemper_FrontChanged(param_1);
      return;
    case 0x1c:
      VehicleControllerData::tireTemper_BackChanged(param_1);
      return;
    case 0x1d:
      VehicleControllerData::isTireFaultChanged(param_1);
      return;
    case 0x1e:
      VehicleControllerData::signalCurrentPowerUpdated(param_1);
      return;
    case 0x1f:
      VehicleControllerData::signalDrivingModeUpdated(param_1);
      return;
    case 0x20:
      VehicleControllerData::closeNfcPop(param_1);
      return;
    case 0x21:
      VehicleControllerData::arctencalStateChanged(param_1);
      return;
    case 0x22:
      VehicleControllerData::graTargetPosChanged(param_1);
      return;
    case 0x23:
      VehicleControllerData::rdwWarningChanged(param_1);
      return;
    case 0x24:
      VehicleControllerData::ebaStatusChanged(param_1);
      return;
    case 0x25:
      VehicleControllerData::fcwWarningChanged(param_1);
      return;
    case 0x26:
      VehicleControllerData::rcwWarningChanged(param_1);
      return;
    case 0x27:
      VehicleControllerData::bsdLcaRightWarningChanged(param_1);
      return;
    case 0x28:
      VehicleControllerData::bsdLcaLeftWarningChanged(param_1);
      return;
    case 0x29:
      VehicleControllerData::tcuSelfLearnChanged(param_1);
      return;
    case 0x2a:
      VehicleControllerData::amtDModeChanged(param_1);
      return;
    case 0x2b:
      VehicleControllerData::absRearWheelOffChanged(param_1);
      return;
    case 0x2c:
      VehicleControllerData::accStatusChanged(param_1);
      return;
    case 0x2d:
      VehicleControllerData::fcwSwitchStatusChanged(param_1);
      return;
    case 0x2e:
      VehicleControllerData::rcwSwitchStatusChanged(param_1);
      return;
    case 0x2f:
      VehicleControllerData::bsdSwitchStatusChanged(param_1);
      return;
    case 0x30:
      VehicleControllerData::ccStatusChanged(param_1);
      return;
    case 0x31:
      VehicleControllerData::dvrFltLvlStatusChanged(param_1);
      return;
    case 0x32:
      VehicleControllerData::dvrStatusChanged(param_1);
      return;
    case 0x33:
      VehicleControllerData::brakeFluidLampChanged(param_1);
      return;
    case 0x34:
      VehicleControllerData::batteryChargeInfoChanged(param_1);
      return;
    case 0x35:
      VehicleControllerData::vehTypeChanged(param_1);
      return;
    case 0x36:
      VehicleControllerData::fuelLowIndicatorStateChanged(param_1);
      return;
    case 0x37:
      VehicleControllerData::engWtrTempLighFaultChanged(param_1);
      return;
    case 0x38:
      VehicleControllerData::oilPressLampChanged(param_1);
      return;
    case 0x39:
      VehicleControllerData::engineMilLampChanged(param_1);
      return;
    case 0x3a:
      VehicleControllerData::scufltStsLampChanged(param_1);
      return;
    case 0x3b:
      VehicleControllerData::transmissionErrStatusLampChanged(param_1);
      return;
    case 0x3c:
      VehicleControllerData::bsdLampChanged(param_1);
      return;
    case 0x3d:
      VehicleControllerData::rcwLampChanged(param_1);
      return;
    case 0x3e:
      VehicleControllerData::rpmChanged(param_1);
      return;
    case 0x3f:
      VehicleControllerData::rpmValidChanged(param_1);
      return;
    case 0x40:
      VehicleControllerData::rpmEngTypChanged(param_1);
      return;
    case 0x41:
      VehicleControllerData::waterTempChanged(param_1);
      return;
    case 0x42:
      VehicleControllerData::fourWheelDriveModeChanged(param_1);
      return;
    case 0x43:
      VehicleControllerData::opcLampChanged(param_1);
      return;
    case 0x44:
      VehicleControllerData::suspModeStsChanged(param_1);
      return;
    case 0x45:
      VehicleControllerData::crsTakeOverReqChanged(param_1);
      return;
    case 0x46:
      VehicleControllerData::accFollowingTargetChanged(param_1);
      return;
    case 0x47:
      VehicleControllerData::accAdaptiveCruiseFollowingDistanceChanged(param_1);
      return;
    case 0x48:
      VehicleControllerData::accFCDisShowChanged(param_1);
      return;
    case 0x49:
      VehicleControllerData::accFCDisLevelChanged(param_1);
      return;
    case 0x4a:
      VehicleControllerData::accFCTargetShowChanged(param_1);
      return;
    case 0x4b:
      VehicleControllerData::accTarVehSpdChanged(param_1);
      return;
    case 0x4c:
      VehicleControllerData::accCrsCtrlStsChanged(param_1);
      return;
    case 0x4d:
      VehicleControllerData::mtcWarnLampChanged(param_1);
      return;
    case 0x4e:
      VehicleControllerData::absFaultStatusChanged(param_1);
      return;
    case 0x4f:
      VehicleControllerData::isFontTireValidChanged(param_1);
      return;
    case 0x50:
      VehicleControllerData::isRearTireValidChanged(param_1);
      return;
    case 0x51:
      VehicleControllerData::signalValidDrivingModeUpdated(param_1);
      return;
    case 0x52:
      VehicleControllerData::signalWarnTypeUpdated(param_1);
      return;
    case 0x53:
      VehicleControllerData::lastValidGearChanged(param_1);
      return;
    case 0x54:
      VehicleControllerData::steeringLockStateChanged(param_1);
      return;
    case 0x55:
      VehicleControllerData::configFeatureChanged(param_1);
      return;
    case 0x56:
      VehicleControllerData::vehicleConfigChanged(param_1);
      return;
    case 0x57:
      VehicleControllerData::tireAlarmChanged(param_1);
      return;
    case 0x58:
      VehicleControllerData::posLightChanged(param_1);
      return;
    case 0x59:
      VehicleControllerData::seatBeltWarningLampChanged(param_1);
      return;
    case 0x5a:
      VehicleControllerData::downhillBrakeControlLampChanged(param_1);
      return;
    case 0x5b:
      VehicleControllerData::epbLampChanged(param_1);
      return;
    case 0x5c:
      VehicleControllerData::epbFaultLampChanged(param_1);
      return;
    case 0x5d:
      VehicleControllerData::epbFaultLampIsFlasherChanged(param_1);
      return;
    case 0x5e:
      VehicleControllerData::ocaLampChanged(param_1);
      return;
    case 0x5f:
      VehicleControllerData::epsFaultLampChanged(param_1);
      return;
    case 0x60:
      VehicleControllerData::tcsLampChanged(param_1);
      return;
    case 0x61:
      VehicleControllerData::crawlerModeLampChanged(param_1);
      return;
    case 0x62:
      VehicleControllerData::absMSCFbLampChanged(param_1);
      return;
    case 99:
      VehicleControllerData::sideStandLampChanged(param_1);
      return;
    case 100:
      VehicleControllerData::gripHeatgLvLampChanged(param_1);
      return;
    case 0x65:
      VehicleControllerData::daytiRunngLampChanged(param_1);
      return;
    case 0x66:
      VehicleControllerData::strtStopWorkStsLampChanged(param_1);
      return;
    case 0x67:
      VehicleControllerData::battvoltLampChanged(param_1);
      return;
    case 0x68:
      VehicleControllerData::engStopSwtLampChanged(param_1);
      return;
    case 0x69:
      VehicleControllerData::nitrogenWarningChanged(param_1);
      return;
    case 0x6a:
      VehicleControllerData::nitrogenPercentChanged(param_1);
      return;
    case 0x6b:
      VehicleControllerData::nitrogenStatusChanged(param_1);
      return;
    case 0x6c:
      VehicleControllerData::customDrvModeName1Changed(param_1);
      return;
    case 0x6d:
      VehicleControllerData::customDrvModeName2Changed(param_1);
      return;
    case 0x6e:
      VehicleControllerData::DrivingRecordMemsegmentsChanged(param_1);
      return;
    case 0x6f:
      VehicleControllerData::DrivingRecordMemInfoChanged(param_1);
      return;
    case 0x70:
      FUN_0063f648();
      return;
    default:
      return;
    }
  }
  if (param_2 != 10) {
    if (param_2 == 1) {
      pVVar5 = (VehicleControllerData *)*param_4;
      switch(param_3) {
      case 0:
        *(uint *)pVVar5 = *(uint *)(param_1 + 0xa0);
        return;
      case 1:
        *(uint *)pVVar5 = *(uint *)(param_1 + 0xa4);
        return;
      case 2:
        *(uint *)pVVar5 = *(uint *)(param_1 + 0xac);
        return;
      case 3:
        *pVVar5 = param_1[0xb0];
        return;
      case 4:
        *(undefined2 *)pVVar5 = *(undefined2 *)(param_1 + 200);
        return;
      case 5:
        *(undefined2 *)pVVar5 = *(undefined2 *)(param_1 + 0xca);
        return;
      case 6:
        *(uint *)pVVar5 = *(uint *)(param_1 + 0xcc);
        return;
      case 7:
        *(uint *)pVVar5 = *(uint *)(param_1 + 0xd0);
        return;
      case 8:
        *pVVar5 = param_1[0x11c];
        return;
      case 9:
        *pVVar5 = param_1[0x11d];
        return;
      case 10:
        *pVVar5 = param_1[0x11e];
        return;
      case 0xb:
        *pVVar5 = param_1[0x11f];
        return;
      case 0xc:
        *pVVar5 = param_1[0x120];
        return;
      case 0xd:
        *pVVar5 = param_1[0x121];
        return;
      case 0xe:
        *pVVar5 = param_1[0x95];
        return;
      case 0xf:
        *pVVar5 = param_1[0x8f];
        return;
      case 0x10:
        *pVVar5 = param_1[0x90];
        return;
      case 0x11:
        *pVVar5 = param_1[0x91];
        return;
      case 0x12:
        *pVVar5 = param_1[0x92];
        return;
      case 0x13:
        *pVVar5 = param_1[0x93];
        return;
      case 0x14:
        *pVVar5 = param_1[0x96];
        return;
      case 0x15:
        *pVVar5 = param_1[0x97];
        return;
      case 0x16:
        *pVVar5 = param_1[0x98];
        return;
      case 0x17:
        *pVVar5 = param_1[0x99];
        return;
      case 0x18:
        *pVVar5 = param_1[0x9b];
        return;
      case 0x19:
        *pVVar5 = param_1[0x9c];
        return;
      case 0x1a:
        *pVVar5 = param_1[0x9a];
        return;
      case 0x1b:
        *pVVar5 = param_1[0xb1];
        return;
      case 0x1c:
        *pVVar5 = param_1[0xd4];
        return;
      case 0x1d:
        *pVVar5 = param_1[0x112];
        return;
      case 0x1e:
        *pVVar5 = param_1[0x113];
        return;
      case 0x1f:
        *(uint *)pVVar5 = *(uint *)(param_1 + 0xb4);
        return;
      case 0x20:
        *(uint *)pVVar5 = *(uint *)(param_1 + 0xb8);
        return;
      case 0x21:
        *(uint *)pVVar5 = *(uint *)(param_1 + 0xbc);
        return;
      case 0x22:
        *(uint *)pVVar5 = *(uint *)(param_1 + 0xc0);
        return;
      case 0x23:
        *(uint *)pVVar5 = *(uint *)(param_1 + 0xc4);
        return;
      case 0x24:
        *pVVar5 = param_1[0xd7];
        return;
      case 0x25:
        *pVVar5 = param_1[0xd8];
        return;
      case 0x26:
        *pVVar5 = param_1[0xd9];
        return;
      case 0x27:
        *pVVar5 = param_1[0xda];
        return;
      case 0x28:
        *pVVar5 = param_1[0xdb];
        return;
      case 0x29:
        *pVVar5 = param_1[0xdc];
        return;
      case 0x2a:
        *pVVar5 = param_1[0xdd];
        return;
      case 0x2b:
        *pVVar5 = param_1[0xde];
        return;
      case 0x2c:
        *pVVar5 = param_1[0xdf];
        return;
      case 0x2d:
        *pVVar5 = param_1[0xe0];
        return;
      case 0x2e:
        *pVVar5 = param_1[0xe1];
        return;
      case 0x2f:
        *pVVar5 = param_1[0xe2];
        return;
      case 0x30:
        *pVVar5 = param_1[0xe3];
        return;
      case 0x31:
        *pVVar5 = param_1[0xe4];
        return;
      case 0x32:
        *pVVar5 = param_1[0xe5];
        return;
      case 0x33:
        *pVVar5 = param_1[0xe6];
        return;
      case 0x34:
        *pVVar5 = param_1[0xe7];
        return;
      case 0x35:
        *pVVar5 = param_1[0xeb];
        return;
      case 0x36:
        *pVVar5 = param_1[0xec];
        return;
      case 0x37:
        *pVVar5 = param_1[0xed];
        return;
      case 0x38:
        *pVVar5 = param_1[0xee];
        return;
      case 0x39:
        *pVVar5 = param_1[0xef];
        return;
      case 0x3a:
        *pVVar5 = param_1[0xf0];
        return;
      case 0x3b:
        *pVVar5 = param_1[0xf1];
        return;
      case 0x3c:
        *pVVar5 = param_1[0xf2];
        return;
      case 0x3d:
        *pVVar5 = param_1[0x94];
        return;
      case 0x3e:
        *pVVar5 = param_1[0xe8];
        return;
      case 0x3f:
        *pVVar5 = param_1[0xe9];
        return;
      case 0x40:
        *pVVar5 = param_1[0xea];
        return;
      case 0x41:
        *pVVar5 = param_1[0xfb];
        return;
      case 0x42:
        *pVVar5 = param_1[0xfc];
        return;
      case 0x43:
        *pVVar5 = param_1[0xfd];
        return;
      case 0x44:
        *pVVar5 = param_1[0xfe];
        return;
      case 0x45:
        *pVVar5 = param_1[0xff];
        return;
      case 0x46:
        *pVVar5 = param_1[0x100];
        return;
      case 0x47:
        *pVVar5 = param_1[0x101];
        return;
      case 0x48:
        *pVVar5 = param_1[0x102];
        return;
      case 0x49:
        *pVVar5 = param_1[0x103];
        return;
      case 0x4a:
        *(undefined2 *)pVVar5 = *(undefined2 *)(param_1 + 0xf4);
        return;
      case 0x4b:
        *pVVar5 = param_1[0xf6];
        return;
      case 0x4c:
        *pVVar5 = param_1[0xf7];
        return;
      case 0x4d:
        *pVVar5 = param_1[0xf8];
        return;
      case 0x4e:
        *pVVar5 = param_1[0xf9];
        return;
      case 0x4f:
        *pVVar5 = param_1[0xfa];
        return;
      case 0x50:
        *pVVar5 = param_1[0x60];
        return;
      case 0x51:
        *pVVar5 = param_1[0x61];
        return;
      case 0x52:
        *pVVar5 = param_1[0x62];
        return;
      case 0x53:
        *pVVar5 = param_1[99];
        return;
      case 0x54:
        *pVVar5 = param_1[100];
        return;
      case 0x55:
        *pVVar5 = param_1[0x65];
        return;
      case 0x56:
        *pVVar5 = param_1[0x66];
        return;
      case 0x57:
        *pVVar5 = param_1[0x105];
        return;
      case 0x58:
        *pVVar5 = param_1[0x106];
        return;
      case 0x59:
        *(uint *)pVVar5 = (uint)(byte)param_1[0xf3];
        return;
      case 0x5a:
        *pVVar5 = param_1[0xa8];
        return;
      case 0x5b:
        *pVVar5 = param_1[0x107];
        return;
      case 0x5c:
        *pVVar5 = param_1[0x108];
        return;
      case 0x5d:
        *pVVar5 = param_1[0x109];
        return;
      case 0x5e:
        *pVVar5 = param_1[0x10a];
        return;
      case 0x5f:
        *pVVar5 = param_1[0x10b];
        return;
      case 0x60:
        *(undefined2 *)pVVar5 = *(undefined2 *)(param_1 + 0x10c);
        return;
      case 0x61:
        *pVVar5 = param_1[0x10e];
        return;
      case 0x62:
        *pVVar5 = param_1[0x110];
        return;
      case 99:
        *pVVar5 = param_1[0x111];
        return;
      case 100:
        *pVVar5 = param_1[0x9d];
        return;
      case 0x65:
        *pVVar5 = param_1[0x104];
        return;
      case 0x66:
        *(uint *)pVVar5 = *(uint *)(param_1 + 0x114);
        return;
      case 0x67:
        *pVVar5 = param_1[0xd5];
        return;
      case 0x68:
        *pVVar5 = param_1[0xd6];
        return;
      case 0x69:
        *pVVar5 = param_1[0x67];
        return;
      case 0x6a:
        *pVVar5 = param_1[0x68];
        return;
      case 0x6b:
        *pVVar5 = param_1[0x69];
        return;
      case 0x6c:
        uStack_8 = *(undefined8 *)(param_1 + 0x70);
        FUN_006205e0();
        uVar4 = *(undefined8 *)pVVar5;
        *(undefined8 *)pVVar5 = uStack_8;
        uStack_8 = uVar4;
        QString::~QString((QString *)&uStack_8);
        return;
      case 0x6d:
        uStack_8 = *(undefined8 *)(param_1 + 0x78);
        FUN_006205e0();
        uVar4 = *(undefined8 *)pVVar5;
        *(undefined8 *)pVVar5 = uStack_8;
        uStack_8 = uVar4;
        QString::~QString((QString *)&uStack_8);
        return;
      case 0x6e:
        *pVVar5 = param_1[0x80];
        return;
      case 0x6f:
        *pVVar5 = param_1[0x81];
        return;
      case 0x70:
        *pVVar5 = param_1[0x82];
        return;
      case 0x71:
        *pVVar5 = param_1[0x83];
        return;
      case 0x72:
        *pVVar5 = param_1[0x84];
        return;
      case 0x73:
        *pVVar5 = param_1[0x85];
        return;
      case 0x74:
        *pVVar5 = param_1[0x86];
        return;
      case 0x75:
        *pVVar5 = param_1[0x87];
        return;
      case 0x76:
        *pVVar5 = param_1[0x88];
        return;
      case 0x77:
        *pVVar5 = param_1[0x89];
        return;
      case 0x78:
        *pVVar5 = param_1[0x8a];
        return;
      case 0x79:
        *pVVar5 = param_1[0x8b];
        return;
      case 0x7a:
        *pVVar5 = param_1[0x8c];
        return;
      case 0x7b:
        *pVVar5 = param_1[0x8d];
        return;
      case 0x7c:
        *pVVar5 = param_1[0x8e];
        return;
      case 0x7d:
        FUN_005bfc40(&puStack_10,param_1 + 0x128);
        puVar3 = puStack_10;
        puStack_10 = &QListData::shared_null;
        uStack_8 = *(undefined8 *)pVVar5;
        *(undefined8 **)pVVar5 = puVar3;
        FUN_005bfc08();
        FUN_005bfc08(&puStack_10);
        return;
      case 0x7e:
        FUN_006c9da0(&puStack_10,param_1 + 0x138);
        puVar3 = puStack_10;
        puStack_10 = &QMapDataBase::shared_null;
        uStack_8 = *(undefined8 *)pVVar5;
        *(undefined8 **)pVVar5 = puVar3;
        FUN_005c06d8();
        FUN_005c06d8(&puStack_10);
        return;
      default:
        return;
      }
    }
    if (param_2 != 2) {
      return;
    }
    puVar2 = (undefined4 *)*param_4;
    switch(param_3) {
    case 0:
      FUN_0063d990(param_1,*puVar2);
      return;
    case 1:
      FUN_0063db90(param_1,*puVar2);
      return;
    case 2:
      FUN_0063da20(param_1,*puVar2);
      return;
    case 3:
      FUN_0063dae0(param_1,*(undefined1 *)puVar2);
      return;
    case 4:
      FUN_0063dc48();
      return;
    case 5:
      FUN_0063dc68();
      return;
    case 6:
      FUN_0063dc88();
      return;
    case 7:
      FUN_0063dca8();
      return;
    default:
      return;
    case 0xe:
      FUN_0063d690(param_1,*(undefined1 *)puVar2);
      return;
    case 0xf:
      FUN_0063d728(param_1,*(undefined1 *)puVar2);
      return;
    case 0x10:
      FUN_0063d748(param_1,*(undefined1 *)puVar2);
      return;
    case 0x11:
      FUN_0063d768(param_1,*(undefined1 *)puVar2);
      return;
    case 0x12:
      FUN_0063d790(param_1,*(undefined1 *)puVar2);
      return;
    case 0x13:
      FUN_0063d7b0(param_1,*(undefined1 *)puVar2);
      return;
    case 0x14:
      FUN_0063d7d0(param_1,*(undefined1 *)puVar2);
      return;
    case 0x15:
      FUN_0063d838(param_1,*(undefined1 *)puVar2);
      return;
    case 0x1c:
      FUN_0063dcc8();
      return;
    case 0x1d:
      FUN_0063e0d0(param_1,*(undefined1 *)puVar2);
      return;
    case 0x1e:
      FUN_0063e0f0(param_1,*(undefined1 *)puVar2);
      return;
    case 0x1f:
      FUN_0063dd58(param_1,*puVar2);
      return;
    case 0x20:
      FUN_0063e6e8(param_1,*puVar2);
      return;
    case 0x22:
      FUN_0063dd80(param_1,*puVar2);
      return;
    case 0x23:
      FUN_0063dd98(param_1,*puVar2);
      return;
    case 0x24:
      FUN_0063ddb0();
      return;
    case 0x25:
      FUN_0063ddd0();
      return;
    case 0x26:
      FUN_0063ddf0();
      return;
    case 0x27:
      FUN_0063de10();
      return;
    case 0x28:
      FUN_0063de30();
      return;
    case 0x29:
      FUN_0063de50();
      return;
    case 0x2a:
      FUN_0063de70();
      return;
    case 0x2b:
      FUN_0063de90();
      return;
    case 0x2c:
      FUN_0063deb0();
      return;
    case 0x2d:
      FUN_0063ded0();
      return;
    case 0x2e:
      FUN_0063def0();
      return;
    case 0x2f:
      FUN_0063df10();
      return;
    case 0x30:
      FUN_0063df30();
      return;
    case 0x31:
      FUN_0063df50();
      return;
    case 0x32:
      FUN_0063df70();
      return;
    case 0x33:
      FUN_0063d6c8(param_1,*(undefined1 *)puVar2);
      return;
    case 0x34:
      FUN_0063d708(param_1,*(undefined1 *)puVar2);
      return;
    case 0x35:
      FUN_0063df90();
      return;
    case 0x36:
      FUN_0063dfb0();
      return;
    case 0x37:
      FUN_0063e010();
      return;
    case 0x38:
      FUN_0063e070();
      return;
    case 0x39:
      FUN_0063e090();
      return;
    case 0x3a:
      FUN_0063e110();
      return;
    case 0x3b:
      FUN_0063e130();
      return;
    case 0x3c:
      FUN_0063e150();
      return;
    case 0x3d:
      FUN_0063e798(param_1,*(undefined1 *)puVar2);
      return;
    case 0x3e:
      FUN_0063e0b0();
      return;
    case 0x3f:
      FUN_0063e7b8(param_1,*(undefined1 *)puVar2);
      return;
    case 0x40:
      FUN_0063e7d8(param_1,*(undefined1 *)puVar2);
      return;
    case 0x41:
      FUN_0063e868(param_1,*(undefined1 *)puVar2);
      return;
    case 0x42:
      FUN_0063e8b8();
      return;
    case 0x43:
      FUN_0063ead8();
      return;
    case 0x44:
      FUN_0063e8d8();
      return;
    case 0x45:
      FUN_0063e8f8();
      return;
    case 0x46:
      FUN_0063e958();
      return;
    case 0x47:
      FUN_0063edb0();
      return;
    case 0x48:
      FUN_0063edd0();
      return;
    case 0x49:
      FUN_0063ee30();
      return;
    case 0x4a:
      FUN_0063e170(param_1,*(undefined2 *)puVar2);
      return;
    case 0x4b:
      FUN_0063e1a0(param_1,*(undefined1 *)puVar2);
      return;
    case 0x4c:
      FUN_0063e1c0(param_1,*(undefined1 *)puVar2);
      return;
    case 0x4d:
      FUN_0063e218(param_1,*(undefined1 *)puVar2);
      return;
    case 0x4e:
      FUN_0063e238();
      return;
    case 0x4f:
      FUN_0063e258();
      return;
    case 0x50:
      FUN_0063d4e0(param_1,*(undefined1 *)puVar2);
      return;
    case 0x51:
      FUN_0063d500(param_1,*(undefined1 *)puVar2);
      return;
    case 0x52:
      FUN_0063d520(param_1,*(undefined1 *)puVar2);
      return;
    case 0x53:
      FUN_0063d540(param_1,*(undefined1 *)puVar2);
      return;
    case 0x54:
      FUN_0063d560(param_1,*(undefined1 *)puVar2);
      return;
    case 0x55:
      FUN_0063d580(param_1,*(undefined1 *)puVar2);
      return;
    case 0x56:
      FUN_0063d5d8(param_1,*(undefined1 *)puVar2);
      return;
    case 0x57:
      FUN_0063e278(param_1,*(undefined1 *)puVar2);
      return;
    case 0x58:
      FUN_0063e2a8(param_1,*(undefined1 *)puVar2);
      return;
    case 0x59:
      FUN_0063d6b0(param_1,*puVar2);
      return;
    case 0x5a:
      FUN_0063da00(param_1,*(undefined1 *)puVar2);
      return;
    case 0x5b:
      FUN_0063e2d8(param_1,*(undefined1 *)puVar2);
      return;
    case 0x5c:
      FUN_0063e2f8(param_1,*(undefined1 *)puVar2);
      return;
    case 0x5d:
      FUN_0063e350();
      return;
    case 0x5e:
      FUN_0063e400(param_1,*(undefined1 *)puVar2);
      return;
    case 0x5f:
      FUN_0063e3a8();
      return;
    case 0x60:
      FUN_0063e458(param_1,*(undefined2 *)puVar2);
      return;
    case 0x61:
      FUN_0063e4b0(param_1,*(undefined1 *)puVar2);
      return;
    case 0x62:
      FUN_0063e5f8(param_1,*(undefined1 *)puVar2);
      return;
    case 99:
      FUN_0063e680(param_1,*(undefined1 *)puVar2);
      return;
    case 100:
      FUN_0063d6e8(param_1,*(undefined1 *)puVar2);
      return;
    case 0x65:
      FUN_0063d670(param_1,*(undefined1 *)puVar2);
      return;
    case 0x67:
      FUN_0063d630(param_1,*(undefined1 *)puVar2);
      return;
    case 0x68:
      FUN_0063d650(param_1,*(undefined1 *)puVar2);
      return;
    case 0x69:
      FUN_0063f0b8(param_1,*(undefined1 *)puVar2);
      return;
    case 0x6a:
      FUN_0063f0d8(param_1,*(undefined1 *)puVar2);
      return;
    case 0x6b:
      FUN_0063f0f8(param_1,*(undefined1 *)puVar2);
      return;
    }
  }
  puVar3 = (undefined8 *)param_4[1];
  puVar2 = (undefined4 *)*param_4;
  pcVar1 = (code *)*puVar3;
  if ((pcVar1 == VehicleControllerData::StryWrkgStatusChanged) && (puVar3[1] == 0)) {
    *puVar2 = 0;
    return;
  }
  if ((pcVar1 == VehicleControllerData::rearTireLearnStateChanged) && (puVar3[1] == 0)) {
    *puVar2 = 1;
    return;
  }
  if ((pcVar1 == VehicleControllerData::frontTireLearnStateChanged) && (puVar3[1] == 0)) {
    *puVar2 = 2;
    return;
  }
  if ((pcVar1 == VehicleControllerData::powerLimitLightChanged) && (puVar3[1] == 0)) {
    *puVar2 = 3;
    return;
  }
  if ((pcVar1 == VehicleControllerData::leftTurnLightChanged) && (puVar3[1] == 0)) {
    *puVar2 = 4;
    return;
  }
  if ((pcVar1 == VehicleControllerData::rightTurnLightChanged) && (puVar3[1] == 0)) {
    *puVar2 = 5;
    return;
  }
  if ((pcVar1 == VehicleControllerData::highLightChanged) && (puVar3[1] == 0)) {
    *puVar2 = 6;
    return;
  }
  if ((pcVar1 == VehicleControllerData::lowLightChanged) && (puVar3[1] == 0)) {
    *puVar2 = 7;
    return;
  }
  if ((pcVar1 == VehicleControllerData::autoLightChanged) && (puVar3[1] == 0)) {
    *puVar2 = 8;
    return;
  }
  if (pcVar1 == VehicleControllerData::tcLightChanged) {
    if (puVar3[1] == 0) {
      *puVar2 = 9;
      return;
    }
LAB_006c7b84:
    if ((pcVar1 == VehicleControllerData::tcActiveChanged) && (puVar3[1] == 0)) {
      *puVar2 = 0xb;
      return;
    }
  }
  else {
    if (pcVar1 != VehicleControllerData::tcOpenChanged) goto LAB_006c7b84;
    if (puVar3[1] == 0) {
      *puVar2 = 10;
      return;
    }
  }
  if ((pcVar1 == VehicleControllerData::tcActiveChangedWithData) && (puVar3[1] == 0)) {
    *puVar2 = 0xc;
    return;
  }
  if ((pcVar1 == VehicleControllerData::readyLightChanged) && (puVar3[1] == 0)) {
    *puVar2 = 0xd;
    return;
  }
  if ((pcVar1 == VehicleControllerData::isPowerFaultChanged) && (puVar3[1] == 0)) {
    *puVar2 = 0xe;
    return;
  }
  if ((pcVar1 == VehicleControllerData::isAutoHoldChanged) && (puVar3[1] == 0)) {
    *puVar2 = 0xf;
    return;
  }
  if ((pcVar1 == VehicleControllerData::isLearnNfcChanged) && (puVar3[1] == 0)) {
    *puVar2 = 0x10;
    return;
  }
  if ((pcVar1 == VehicleControllerData::isbtKeyChanged) && (puVar3[1] == 0)) {
    *puVar2 = 0x11;
    return;
  }
  if ((pcVar1 == VehicleControllerData::signalSpeedUpdated) && (puVar3[1] == 0)) {
    *puVar2 = 0x12;
    return;
  }
  if ((pcVar1 == VehicleControllerData::signalGearUpdated) && (puVar3[1] == 0)) {
    *puVar2 = 0x13;
    return;
  }
  if ((pcVar1 == VehicleControllerData::signalGasGearPosnUpdated) && (puVar3[1] == 0)) {
    *puVar2 = 0x14;
    return;
  }
  if ((pcVar1 == VehicleControllerData::signalGearPoseBinkUpdated) && (puVar3[1] == 0)) {
    *puVar2 = 0x15;
    return;
  }
  if ((pcVar1 == VehicleControllerData::reverseModChanged) && (puVar3[1] == 0)) {
    *puVar2 = 0x16;
    return;
  }
  if ((pcVar1 == VehicleControllerData::speedCruiseChanged) && (puVar3[1] == 0)) {
    *puVar2 = 0x17;
    return;
  }
  if ((pcVar1 == VehicleControllerData::cruiseTargetSpeedChanged) && (puVar3[1] == 0)) {
    *puVar2 = 0x18;
    return;
  }
  if ((pcVar1 == VehicleControllerData::tirePressure_FrontChanged) && (puVar3[1] == 0)) {
    *puVar2 = 0x19;
    return;
  }
  if ((pcVar1 == VehicleControllerData::tirePressure_BackChanged) && (puVar3[1] == 0)) {
    *puVar2 = 0x1a;
    return;
  }
  if ((pcVar1 == VehicleControllerData::tireTemper_FrontChanged) && (puVar3[1] == 0)) {
    *puVar2 = 0x1b;
    return;
  }
  if ((pcVar1 == VehicleControllerData::tireTemper_BackChanged) && (puVar3[1] == 0)) {
    *puVar2 = 0x1c;
    return;
  }
  if ((pcVar1 == VehicleControllerData::isTireFaultChanged) && (puVar3[1] == 0)) {
    *puVar2 = 0x1d;
    return;
  }
  if ((pcVar1 == VehicleControllerData::signalCurrentPowerUpdated) && (puVar3[1] == 0)) {
    *puVar2 = 0x1e;
    return;
  }
  if ((pcVar1 == VehicleControllerData::signalDrivingModeUpdated) && (puVar3[1] == 0)) {
    *puVar2 = 0x1f;
    return;
  }
  if ((pcVar1 == VehicleControllerData::closeNfcPop) && (puVar3[1] == 0)) {
    *puVar2 = 0x20;
    return;
  }
  if ((pcVar1 == VehicleControllerData::arctencalStateChanged) && (puVar3[1] == 0)) {
    *puVar2 = 0x21;
    return;
  }
  if ((pcVar1 == VehicleControllerData::graTargetPosChanged) && (puVar3[1] == 0)) {
    *puVar2 = 0x22;
    return;
  }
  if ((pcVar1 == VehicleControllerData::rdwWarningChanged) && (puVar3[1] == 0)) {
    *puVar2 = 0x23;
    return;
  }
  if ((pcVar1 == VehicleControllerData::ebaStatusChanged) && (puVar3[1] == 0)) {
    *puVar2 = 0x24;
    return;
  }
  if ((pcVar1 == VehicleControllerData::fcwWarningChanged) && (puVar3[1] == 0)) {
    *puVar2 = 0x25;
    return;
  }
  if ((pcVar1 == VehicleControllerData::rcwWarningChanged) && (puVar3[1] == 0)) {
    *puVar2 = 0x26;
    return;
  }
  if ((pcVar1 == VehicleControllerData::bsdLcaRightWarningChanged) && (puVar3[1] == 0)) {
    *puVar2 = 0x27;
    return;
  }
  if (pcVar1 == VehicleControllerData::bsdLcaLeftWarningChanged) {
    if (puVar3[1] == 0) {
      *puVar2 = 0x28;
      return;
    }
LAB_006c953c:
    if (pcVar1 != VehicleControllerData::amtDModeChanged) {
LAB_006c7d84:
      if ((pcVar1 == VehicleControllerData::absRearWheelOffChanged) && (puVar3[1] == 0)) {
        *puVar2 = 0x2b;
        return;
      }
    }
  }
  else {
    if (pcVar1 == VehicleControllerData::tcuSelfLearnChanged) {
      if (puVar3[1] == 0) {
        *puVar2 = 0x29;
        return;
      }
      goto LAB_006c953c;
    }
    if (pcVar1 != VehicleControllerData::amtDModeChanged) goto LAB_006c7d84;
    if (puVar3[1] == 0) {
      *puVar2 = 0x2a;
      return;
    }
  }
  if (pcVar1 == VehicleControllerData::accStatusChanged) {
    if (puVar3[1] == 0) {
      *puVar2 = 0x2c;
      return;
    }
LAB_006c956c:
    if (pcVar1 != VehicleControllerData::rcwSwitchStatusChanged) {
LAB_006c7dc4:
      if ((pcVar1 == VehicleControllerData::bsdSwitchStatusChanged) && (puVar3[1] == 0)) {
        *puVar2 = 0x2f;
        return;
      }
    }
  }
  else {
    if (pcVar1 == VehicleControllerData::fcwSwitchStatusChanged) {
      if (puVar3[1] == 0) {
        *puVar2 = 0x2d;
        return;
      }
      goto LAB_006c956c;
    }
    if (pcVar1 != VehicleControllerData::rcwSwitchStatusChanged) goto LAB_006c7dc4;
    if (puVar3[1] == 0) {
      *puVar2 = 0x2e;
      return;
    }
  }
  if (pcVar1 == VehicleControllerData::ccStatusChanged) {
    if (puVar3[1] == 0) {
      *puVar2 = 0x30;
      return;
    }
LAB_006c9620:
    if (pcVar1 != VehicleControllerData::dvrStatusChanged) {
LAB_006c7e04:
      if ((pcVar1 == VehicleControllerData::brakeFluidLampChanged) && (puVar3[1] == 0)) {
        *puVar2 = 0x33;
        return;
      }
    }
  }
  else {
    if (pcVar1 == VehicleControllerData::dvrFltLvlStatusChanged) {
      if (puVar3[1] == 0) {
        *puVar2 = 0x31;
        return;
      }
      goto LAB_006c9620;
    }
    if (pcVar1 != VehicleControllerData::dvrStatusChanged) goto LAB_006c7e04;
    if (puVar3[1] == 0) {
      *puVar2 = 0x32;
      return;
    }
  }
  if (pcVar1 == VehicleControllerData::batteryChargeInfoChanged) {
    if (puVar3[1] == 0) {
      *puVar2 = 0x34;
      return;
    }
LAB_006c96dc:
    if (pcVar1 != VehicleControllerData::fuelLowIndicatorStateChanged) {
LAB_006c7e44:
      if ((pcVar1 == VehicleControllerData::engWtrTempLighFaultChanged) && (puVar3[1] == 0)) {
        *puVar2 = 0x37;
        return;
      }
    }
  }
  else {
    if (pcVar1 == VehicleControllerData::vehTypeChanged) {
      if (puVar3[1] == 0) {
        *puVar2 = 0x35;
        return;
      }
      goto LAB_006c96dc;
    }
    if (pcVar1 != VehicleControllerData::fuelLowIndicatorStateChanged) goto LAB_006c7e44;
    if (puVar3[1] == 0) {
      *puVar2 = 0x36;
      return;
    }
  }
  if (pcVar1 == VehicleControllerData::oilPressLampChanged) {
    if (puVar3[1] == 0) {
      *puVar2 = 0x38;
      return;
    }
LAB_006c96c0:
    if (pcVar1 != VehicleControllerData::scufltStsLampChanged) {
LAB_006c7e84:
      if ((pcVar1 == VehicleControllerData::transmissionErrStatusLampChanged) && (puVar3[1] == 0)) {
        *puVar2 = 0x3b;
        return;
      }
    }
  }
  else {
    if (pcVar1 == VehicleControllerData::engineMilLampChanged) {
      if (puVar3[1] == 0) {
        *puVar2 = 0x39;
        return;
      }
      goto LAB_006c96c0;
    }
    if (pcVar1 != VehicleControllerData::scufltStsLampChanged) goto LAB_006c7e84;
    if (puVar3[1] == 0) {
      *puVar2 = 0x3a;
      return;
    }
  }
  if (pcVar1 == VehicleControllerData::bsdLampChanged) {
    if (puVar3[1] == 0) {
      *puVar2 = 0x3c;
      return;
    }
LAB_006c98ac:
    if (pcVar1 != VehicleControllerData::rpmChanged) {
LAB_006c7ec4:
      if ((pcVar1 == VehicleControllerData::rpmValidChanged) && (puVar3[1] == 0)) {
        *puVar2 = 0x3f;
        return;
      }
    }
  }
  else {
    if (pcVar1 == VehicleControllerData::rcwLampChanged) {
      if (puVar3[1] == 0) {
        *puVar2 = 0x3d;
        return;
      }
      goto LAB_006c98ac;
    }
    if (pcVar1 != VehicleControllerData::rpmChanged) goto LAB_006c7ec4;
    if (puVar3[1] == 0) {
      *puVar2 = 0x3e;
      return;
    }
  }
  if (pcVar1 == VehicleControllerData::rpmEngTypChanged) {
    if (puVar3[1] == 0) {
      *puVar2 = 0x40;
      return;
    }
LAB_006c9828:
    if (pcVar1 != VehicleControllerData::fourWheelDriveModeChanged) {
LAB_006c7f04:
      if ((pcVar1 == VehicleControllerData::opcLampChanged) && (puVar3[1] == 0)) {
        *puVar2 = 0x43;
        return;
      }
    }
  }
  else {
    if (pcVar1 == VehicleControllerData::waterTempChanged) {
      if (puVar3[1] == 0) {
        *puVar2 = 0x41;
        return;
      }
      goto LAB_006c9828;
    }
    if (pcVar1 != VehicleControllerData::fourWheelDriveModeChanged) goto LAB_006c7f04;
    if (puVar3[1] == 0) {
      *puVar2 = 0x42;
      return;
    }
  }
  if (pcVar1 == VehicleControllerData::suspModeStsChanged) {
    if (puVar3[1] == 0) {
      *puVar2 = 0x44;
      return;
    }
LAB_006c97e4:
    if (pcVar1 != VehicleControllerData::accFollowingTargetChanged) {
LAB_006c7f44:
      if ((pcVar1 == VehicleControllerData::accAdaptiveCruiseFollowingDistanceChanged) &&
         (puVar3[1] == 0)) {
        *puVar2 = 0x47;
        return;
      }
    }
  }
  else {
    if (pcVar1 == VehicleControllerData::crsTakeOverReqChanged) {
      if (puVar3[1] == 0) {
        *puVar2 = 0x45;
        return;
      }
      goto LAB_006c97e4;
    }
    if (pcVar1 != VehicleControllerData::accFollowingTargetChanged) goto LAB_006c7f44;
    if (puVar3[1] == 0) {
      *puVar2 = 0x46;
      return;
    }
  }
  if (pcVar1 == VehicleControllerData::accFCDisShowChanged) {
    if (puVar3[1] == 0) {
      *puVar2 = 0x48;
      return;
    }
LAB_006c9794:
    if (pcVar1 != VehicleControllerData::accFCTargetShowChanged) {
LAB_006c7f84:
      if ((pcVar1 == VehicleControllerData::accTarVehSpdChanged) && (puVar3[1] == 0)) {
        *puVar2 = 0x4b;
        return;
      }
    }
  }
  else {
    if (pcVar1 == VehicleControllerData::accFCDisLevelChanged) {
      if (puVar3[1] == 0) {
        *puVar2 = 0x49;
        return;
      }
      goto LAB_006c9794;
    }
    if (pcVar1 != VehicleControllerData::accFCTargetShowChanged) goto LAB_006c7f84;
    if (puVar3[1] == 0) {
      *puVar2 = 0x4a;
      return;
    }
  }
  if (pcVar1 == VehicleControllerData::accCrsCtrlStsChanged) {
    if (puVar3[1] == 0) {
      *puVar2 = 0x4c;
      return;
    }
LAB_006c9bb8:
    if (pcVar1 != VehicleControllerData::absFaultStatusChanged) {
LAB_006c7fc4:
      if ((pcVar1 == VehicleControllerData::isFontTireValidChanged) && (puVar3[1] == 0)) {
        *puVar2 = 0x4f;
        return;
      }
    }
  }
  else {
    if (pcVar1 == VehicleControllerData::mtcWarnLampChanged) {
      if (puVar3[1] == 0) {
        *puVar2 = 0x4d;
        return;
      }
      goto LAB_006c9bb8;
    }
    if (pcVar1 != VehicleControllerData::absFaultStatusChanged) goto LAB_006c7fc4;
    if (puVar3[1] == 0) {
      *puVar2 = 0x4e;
      return;
    }
  }
  if (pcVar1 == VehicleControllerData::isRearTireValidChanged) {
    if (puVar3[1] == 0) {
      *puVar2 = 0x50;
      return;
    }
LAB_006c9b34:
    if (pcVar1 != VehicleControllerData::signalWarnTypeUpdated) {
LAB_006c8004:
      if ((pcVar1 == VehicleControllerData::lastValidGearChanged) && (puVar3[1] == 0)) {
        *puVar2 = 0x53;
        return;
      }
    }
  }
  else {
    if (pcVar1 == VehicleControllerData::signalValidDrivingModeUpdated) {
      if (puVar3[1] == 0) {
        *puVar2 = 0x51;
        return;
      }
      goto LAB_006c9b34;
    }
    if (pcVar1 != VehicleControllerData::signalWarnTypeUpdated) goto LAB_006c8004;
    if (puVar3[1] == 0) {
      *puVar2 = 0x52;
      return;
    }
  }
  if (pcVar1 == VehicleControllerData::steeringLockStateChanged) {
    if (puVar3[1] == 0) {
      *puVar2 = 0x54;
      return;
    }
LAB_006c9af0:
    if (pcVar1 != VehicleControllerData::vehicleConfigChanged) {
LAB_006c8044:
      if ((pcVar1 == VehicleControllerData::tireAlarmChanged) && (puVar3[1] == 0)) {
        *puVar2 = 0x57;
        return;
      }
    }
  }
  else {
    if (pcVar1 == VehicleControllerData::configFeatureChanged) {
      if (puVar3[1] == 0) {
        *puVar2 = 0x55;
        return;
      }
      goto LAB_006c9af0;
    }
    if (pcVar1 != VehicleControllerData::vehicleConfigChanged) goto LAB_006c8044;
    if (puVar3[1] == 0) {
      *puVar2 = 0x56;
      return;
    }
  }
  if (pcVar1 == VehicleControllerData::posLightChanged) {
    if (puVar3[1] == 0) {
      *puVar2 = 0x58;
      return;
    }
LAB_006c9a6c:
    if (pcVar1 != VehicleControllerData::downhillBrakeControlLampChanged) {
LAB_006c8084:
      if ((pcVar1 == VehicleControllerData::epbLampChanged) && (puVar3[1] == 0)) {
        *puVar2 = 0x5b;
        return;
      }
    }
  }
  else {
    if (pcVar1 == VehicleControllerData::seatBeltWarningLampChanged) {
      if (puVar3[1] == 0) {
        *puVar2 = 0x59;
        return;
      }
      goto LAB_006c9a6c;
    }
    if (pcVar1 != VehicleControllerData::downhillBrakeControlLampChanged) goto LAB_006c8084;
    if (puVar3[1] == 0) {
      *puVar2 = 0x5a;
      return;
    }
  }
  if (pcVar1 == VehicleControllerData::epbFaultLampChanged) {
    if (puVar3[1] == 0) {
      *puVar2 = 0x5c;
      return;
    }
LAB_006c9a28:
    if (pcVar1 != VehicleControllerData::ocaLampChanged) {
LAB_006c80c4:
      if ((pcVar1 == VehicleControllerData::epsFaultLampChanged) && (puVar3[1] == 0)) {
        *puVar2 = 0x5f;
        return;
      }
    }
  }
  else {
    if (pcVar1 == VehicleControllerData::epbFaultLampIsFlasherChanged) {
      if (puVar3[1] == 0) {
        *puVar2 = 0x5d;
        return;
      }
      goto LAB_006c9a28;
    }
    if (pcVar1 != VehicleControllerData::ocaLampChanged) goto LAB_006c80c4;
    if (puVar3[1] == 0) {
      *puVar2 = 0x5e;
      return;
    }
  }
  if (pcVar1 == VehicleControllerData::tcsLampChanged) {
    if (puVar3[1] == 0) {
      *puVar2 = 0x60;
      return;
    }
LAB_006c99a4:
    if (pcVar1 != VehicleControllerData::absMSCFbLampChanged) {
LAB_006c8104:
      if ((pcVar1 == VehicleControllerData::sideStandLampChanged) && (puVar3[1] == 0)) {
        *puVar2 = 99;
        return;
      }
    }
  }
  else {
    if (pcVar1 == VehicleControllerData::crawlerModeLampChanged) {
      if (puVar3[1] == 0) {
        *puVar2 = 0x61;
        return;
      }
      goto LAB_006c99a4;
    }
    if (pcVar1 != VehicleControllerData::absMSCFbLampChanged) goto LAB_006c8104;
    if (puVar3[1] == 0) {
      *puVar2 = 0x62;
      return;
    }
  }
  if (pcVar1 == VehicleControllerData::gripHeatgLvLampChanged) {
    if (puVar3[1] == 0) {
      *puVar2 = 100;
      return;
    }
LAB_006c9960:
    if (pcVar1 != VehicleControllerData::strtStopWorkStsLampChanged) {
LAB_006c8144:
      if ((pcVar1 == VehicleControllerData::battvoltLampChanged) && (puVar3[1] == 0)) {
        *puVar2 = 0x67;
        return;
      }
    }
  }
  else {
    if (pcVar1 == VehicleControllerData::daytiRunngLampChanged) {
      if (puVar3[1] == 0) {
        *puVar2 = 0x65;
        return;
      }
      goto LAB_006c9960;
    }
    if (pcVar1 != VehicleControllerData::strtStopWorkStsLampChanged) goto LAB_006c8144;
    if (puVar3[1] == 0) {
      *puVar2 = 0x66;
      return;
    }
  }
  if (pcVar1 == VehicleControllerData::engStopSwtLampChanged) {
    if (puVar3[1] == 0) {
      *puVar2 = 0x68;
      return;
    }
LAB_006c96a4:
    if (pcVar1 != VehicleControllerData::nitrogenPercentChanged) {
LAB_006c8184:
      if ((pcVar1 == VehicleControllerData::nitrogenStatusChanged) && (puVar3[1] == 0)) {
        *puVar2 = 0x6b;
        return;
      }
    }
  }
  else {
    if (pcVar1 == VehicleControllerData::nitrogenWarningChanged) {
      if (puVar3[1] == 0) {
        *puVar2 = 0x69;
        return;
      }
      goto LAB_006c96a4;
    }
    if (pcVar1 != VehicleControllerData::nitrogenPercentChanged) goto LAB_006c8184;
    if (puVar3[1] == 0) {
      *puVar2 = 0x6a;
      return;
    }
  }
  if (pcVar1 == VehicleControllerData::customDrvModeName1Changed) {
    if (puVar3[1] == 0) {
      *puVar2 = 0x6c;
      return;
    }
  }
  else {
    if (pcVar1 != VehicleControllerData::customDrvModeName2Changed) {
      if (pcVar1 == VehicleControllerData::DrivingRecordMemsegmentsChanged) {
        if (puVar3[1] == 0) {
          *puVar2 = 0x6e;
          return;
        }
        return;
      }
      goto LAB_006c81c4;
    }
    if (puVar3[1] == 0) {
      *puVar2 = 0x6d;
      return;
    }
  }
  if (pcVar1 == VehicleControllerData::DrivingRecordMemsegmentsChanged) {
    return;
  }
LAB_006c81c4:
  if ((pcVar1 == VehicleControllerData::DrivingRecordMemInfoChanged) && (puVar3[1] == 0)) {
    *puVar2 = 0x6f;
  }
  return;
}

