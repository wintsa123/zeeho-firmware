// 功能：功能未能确认；可见对 pthread_rwlock_rdlock、std::__throw_system_error 的调用。
// rea decompile_all
// name: std::__shared_mutex_pthread::lock_shared
// address: 0x1bf5a8
// body: available
// range: 0x1bf5a8-0x1bf5df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__shared_mutex_pthread::lock_shared() */

void __thiscall std::__shared_mutex_pthread::lock_shared(__shared_mutex_pthread *this)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined1 auVar5 [16];
  
  do {
    iVar1 = pthread_rwlock_rdlock((pthread_rwlock_t *)this);
  } while (iVar1 == 0xb);
  if (iVar1 != 0x23) {
    return;
  }
  auVar5 = std::__throw_system_error(0x23);
  puVar3 = auVar5._8_8_;
  lVar2 = auVar5._0_8_;
  if (*(char *)(lVar2 + 0x9c) != '\0') {
    pcVar4 = (code *)**(undefined8 **)*puVar3;
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::
                  onAutoHoldSettingChanged) {
      (*pcVar4)((undefined8 *)*puVar3,lVar2 + 0x98);
    }
  }
  if (*(char *)(lVar2 + 0xa4) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 8);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::
                  onEasyRideSettingChanged) {
      (*pcVar4)((long *)*puVar3,lVar2 + 0xa0);
    }
  }
  if (*(char *)(lVar2 + 0xac) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0x10);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::
                  onSideStandSettingChanged) {
      (*pcVar4)((long *)*puVar3,lVar2 + 0xa8);
    }
  }
  if (*(char *)(lVar2 + 0xb4) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0x18);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::
                  onSeatSensorSettingChanged) {
      (*pcVar4)((long *)*puVar3,lVar2 + 0xb0);
    }
  }
  if (*(char *)(lVar2 + 0xbc) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0x20);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::
                  onEmergencyBrakeFlashSettingChanged) {
      (*pcVar4)((long *)*puVar3,lVar2 + 0xb8);
    }
  }
  if (*(char *)(lVar2 + 0xc4) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0x28);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::
                  onFollowMeHomeSettingChanged) {
      (*pcVar4)((long *)*puVar3,lVar2 + 0xc0);
    }
  }
  if (*(char *)(lVar2 + 0xc6) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0x30);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::
                  onEnergyRecuperationSettingChanged) {
      (*pcVar4)((long *)*puVar3,lVar2 + 0xc5);
    }
  }
  if (*(char *)(lVar2 + 0xcc) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0x38);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::
                  onCruiseControlSettingChanged) {
      (*pcVar4)((long *)*puVar3,lVar2 + 200);
    }
  }
  if (*(char *)(lVar2 + 0xd4) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0x40);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::
                  onDownhillAssistSettingChanged) {
      (*pcVar4)((long *)*puVar3,lVar2 + 0xd0);
    }
  }
  if (*(char *)(lVar2 + 0xdc) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0x48);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::
                  onElectronicBrakeSettingChanged) {
      (*pcVar4)((long *)*puVar3,lVar2 + 0xd8);
    }
  }
  if (*(char *)(lVar2 + 0xde) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0x50);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::
                  onChargePowerAdaptationSettingChanged) {
      (*pcVar4)((long *)*puVar3,lVar2 + 0xdd);
    }
  }
  if (*(char *)(lVar2 + 0xe4) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0x58);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::onEtcsSettingChanged)
    {
      (*pcVar4)((long *)*puVar3,lVar2 + 0xe0);
    }
  }
  if (*(char *)(lVar2 + 0xe6) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0x60);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::onLowPowerWarnValue)
    {
      (*pcVar4)((long *)*puVar3,lVar2 + 0xe5);
    }
  }
  if (*(char *)(lVar2 + 0xe8) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0x98);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::onMtcSettingChanged)
    {
      (*pcVar4)((long *)*puVar3,lVar2 + 0xe7);
    }
  }
  if (*(char *)(lVar2 + 0xea) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0xa0);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::
                  onAccOtaSettingChanged) {
      (*pcVar4)((long *)*puVar3,lVar2 + 0xe9);
    }
  }
  if (*(char *)(lVar2 + 0xec) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0xa8);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::onRdwSettingChanged)
    {
      (*pcVar4)((long *)*puVar3,lVar2 + 0xeb);
    }
  }
  if (*(char *)(lVar2 + 0xee) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0xb0);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::onAbpSettingChanged)
    {
      (*pcVar4)((long *)*puVar3,lVar2 + 0xed);
    }
  }
  if (*(char *)(lVar2 + 0xf0) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0xb8);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::onGapSettingChanged)
    {
      (*pcVar4)((long *)*puVar3,lVar2 + 0xef);
    }
  }
  if (*(char *)(lVar2 + 0xf2) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0xc0);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::
                  onBsdLedSettingChanged) {
      (*pcVar4)((long *)*puVar3,lVar2 + 0xf1);
    }
  }
  if (*(char *)(lVar2 + 0xf4) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 200);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::onCrsSettingChanged)
    {
      (*pcVar4)((long *)*puVar3,lVar2 + 0xf3);
    }
  }
  if (*(char *)(lVar2 + 0xf6) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0xd0);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::
                  onBsdLcaSettingChanged) {
      (*pcVar4)((long *)*puVar3,lVar2 + 0xf5);
    }
  }
  if (*(char *)(lVar2 + 0xf8) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0xd8);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::
                  onQuickReduceSettingChanged) {
      (*pcVar4)((long *)*puVar3,lVar2 + 0xf7);
    }
  }
  if (*(char *)(lVar2 + 0xfa) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0xe0);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::onFcwSettingChanged)
    {
      (*pcVar4)((long *)*puVar3,lVar2 + 0xf9);
    }
  }
  if (*(char *)(lVar2 + 0xfc) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0xe8);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::onRcwSettingChanged)
    {
      (*pcVar4)((long *)*puVar3,lVar2 + 0xfb);
    }
  }
  if (*(char *)(lVar2 + 0xfe) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0xf0);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::
                  onQuickGearSettingChanged) {
      (*pcVar4)((long *)*puVar3,lVar2 + 0xfd);
    }
  }
  if (*(char *)(lVar2 + 0x100) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0xf8);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::onAbsSettingChanged)
    {
      (*pcVar4)((long *)*puVar3,lVar2 + 0xff);
    }
  }
  if (*(char *)(lVar2 + 0x102) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0x100);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::onEbaSettingChanged)
    {
      (*pcVar4)((long *)*puVar3,lVar2 + 0x101);
    }
  }
  if (*(char *)(lVar2 + 0x104) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0x108);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::
                  onShockAbsorberSettingChanged) {
      (*pcVar4)((long *)*puVar3,lVar2 + 0x103);
    }
  }
  if (*(char *)(lVar2 + 0x106) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0x110);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::
                  onSuspensionSettingChanged) {
      (*pcVar4)((long *)*puVar3,lVar2 + 0x105);
    }
  }
  if (*(char *)(lVar2 + 0x108) != '\0') {
    pcVar4 = *(code **)(*(long *)*puVar3 + 0x118);
    if (pcVar4 != mmi::vehicle_controller::IVehicleControllerSettingsObserver::
                  onDrivingPatternSettingChanged) {
      (*pcVar4)((long *)*puVar3,lVar2 + 0x107);
    }
  }
  return;
}

