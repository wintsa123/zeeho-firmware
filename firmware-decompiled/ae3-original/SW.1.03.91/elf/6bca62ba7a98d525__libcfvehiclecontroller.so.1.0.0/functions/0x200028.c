// 功能：VehicleControllerSettingManagerService：通知 AllSettingsChanged。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerSettingManagerService::notifyAllSettingsChanged
// address: 0x200028
// body: available
// range: 0x200028-0x2001d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2001d0 to 0x182fc0 mmi::vehicle_controller::VehicleControllerSettingManagerService::notifyDrivingPatternSettingChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerSettingManagerService::notifyAllSettingsChanged() */

void __thiscall
mmi::vehicle_controller::VehicleControllerSettingManagerService::notifyAllSettingsChanged
          (VehicleControllerSettingManagerService *this)

{
  notifyAutoHoldSettingChanged(this,(AutoHoldSetting *)(this + 0x90));
  notifyEasyRideSettingChanged(this,(EasyRideSetting *)(this + 0x94));
  notifySideStandSettingChanged(this,(SideStandSetting *)(this + 0x98));
  notifySeatSensorSettingChanged(this,(SeatSensorSetting *)(this + 0x9c));
  notifyEmergencyBrakeFlashSettingChanged(this,(EmergencyBrakeFlashSetting *)(this + 0xa0));
  notifyFollowMeHomeSettingChanged(this,(FollowMeHomeSetting *)(this + 0xa4));
  notifyEnergyRecuperationSettingChanged(this,(EnergyRecuperationSetting *)(this + 0xa8));
  notifyCruiseControlSettingChanged(this,(CruiseControlSetting *)(this + 0xac));
  notifyDownhillAssistSettingChanged(this,(DownhillAssistSetting *)(this + 0xb0));
  notifyElectronicBrakeSettingChanged(this,(ElectronicBrakeSetting *)(this + 0xb4));
  notifyChargePowerAdaptationSettingChanged(this,(ChargePowerAdaptationSetting *)(this + 0xb8));
  notifyEtcsSettingChanged(this,(EtcsSetting *)(this + 0xbc));
  notifyLowerBattSettingChanged(this,(VehicleLowPowerWarnValue *)(this + 0xc0));
  notifyDrivingRecordCardSetPrivacyChanged(this,(DrivingRecordPrivacyModeSetting *)(this + 0xc3));
  notifyDrivingRecordCardSetResolutionChanged(this,(DringRecordResolutionSetting *)(this + 0xc4));
  notifyDrivingRecordCardSetVideoWaterMarkChanged
            (this,(DringRecordVideoWatermarkSetting *)(this + 0xc5));
  notifyDrivingRecordCardSetHornCaptureChanged
            (this,(DrivingRecordHornkCaptureSetting *)(this + 0xc6));
  notifyMtcSettingChanged(this,(MtcSetting *)(this + 199));
  notifyAccOtaSettingChanged(this,(AccOtaSetting *)(this + 200));
  notifyRdwSettingChanged(this,(RdwSetting *)(this + 0xc9));
  notifyAbpSettingChanged(this,(AbpSetting *)(this + 0xca));
  notifyGapSettingChanged(this,(GapSetting *)(this + 0xcb));
  notifyBsdLedSettingChanged(this,(BsdLedSetting *)(this + 0xcc));
  notifyCrsSettingChanged(this,(CrsSetting *)(this + 0xcd));
  notifyBsdLcaSettingChanged(this,(BsdLcaSetting *)(this + 0xce));
  notifyQuickReduceSettingChanged(this,(QuickReduceSetting *)(this + 0xcf));
  notifyFcwSettingChanged(this,(FcwSetting *)(this + 0xd0));
  notifyRcwSettingChanged(this,(RcwSetting *)(this + 0xd1));
  notifyQuickGearSettingChanged(this,(QuickGearSetting *)(this + 0xd2));
  notifyAbsSettingChanged(this,(AbsSetting *)(this + 0xd3));
  notifyEbaSettingChanged(this,(EbaSetting *)(this + 0xd4));
  notifyShockAbsorberSettingChanged(this,(ShockAbsorberSetting *)(this + 0xd5));
  notifySuspensionSettingChanged(this,(SuspensionSetting *)(this + 0xd6));
  notifyDrivingPatternSettingChanged(this,(DrivingPatternSetting *)(this + 0xd7));
  return;
}

