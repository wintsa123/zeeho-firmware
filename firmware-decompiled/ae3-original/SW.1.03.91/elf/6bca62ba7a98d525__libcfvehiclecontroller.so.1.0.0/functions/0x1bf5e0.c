// 功能：功能未能确认。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerSettingManager::syncSettingData
// address: 0x1bf5e0
// body: available
// range: 0x1bf5e0-0x1bfb9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerSettingManager::syncSettingData(std::shared_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>)
    */

void __thiscall
mmi::vehicle_controller::VehicleControllerSettingManager::syncSettingData
          (VehicleControllerSettingManager *this,undefined8 *param_2)

{
  code *pcVar1;
  
  if (this[0x9c] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = (code *)**(undefined8 **)*param_2;
    if (pcVar1 != IVehicleControllerSettingsObserver::onAutoHoldSettingChanged) {
      (*pcVar1)((undefined8 *)*param_2,this + 0x98);
    }
  }
  if (this[0xa4] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 8);
    if (pcVar1 != IVehicleControllerSettingsObserver::onEasyRideSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0xa0);
    }
  }
  if (this[0xac] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0x10);
    if (pcVar1 != IVehicleControllerSettingsObserver::onSideStandSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0xa8);
    }
  }
  if (this[0xb4] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0x18);
    if (pcVar1 != IVehicleControllerSettingsObserver::onSeatSensorSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0xb0);
    }
  }
  if (this[0xbc] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0x20);
    if (pcVar1 != IVehicleControllerSettingsObserver::onEmergencyBrakeFlashSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0xb8);
    }
  }
  if (this[0xc4] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0x28);
    if (pcVar1 != IVehicleControllerSettingsObserver::onFollowMeHomeSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0xc0);
    }
  }
  if (this[0xc6] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0x30);
    if (pcVar1 != IVehicleControllerSettingsObserver::onEnergyRecuperationSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0xc5);
    }
  }
  if (this[0xcc] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0x38);
    if (pcVar1 != IVehicleControllerSettingsObserver::onCruiseControlSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 200);
    }
  }
  if (this[0xd4] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0x40);
    if (pcVar1 != IVehicleControllerSettingsObserver::onDownhillAssistSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0xd0);
    }
  }
  if (this[0xdc] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0x48);
    if (pcVar1 != IVehicleControllerSettingsObserver::onElectronicBrakeSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0xd8);
    }
  }
  if (this[0xde] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0x50);
    if (pcVar1 != IVehicleControllerSettingsObserver::onChargePowerAdaptationSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0xdd);
    }
  }
  if (this[0xe4] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0x58);
    if (pcVar1 != IVehicleControllerSettingsObserver::onEtcsSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0xe0);
    }
  }
  if (this[0xe6] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0x60);
    if (pcVar1 != IVehicleControllerSettingsObserver::onLowPowerWarnValue) {
      (*pcVar1)((long *)*param_2,this + 0xe5);
    }
  }
  if (this[0xe8] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0x98);
    if (pcVar1 != IVehicleControllerSettingsObserver::onMtcSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0xe7);
    }
  }
  if (this[0xea] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0xa0);
    if (pcVar1 != IVehicleControllerSettingsObserver::onAccOtaSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0xe9);
    }
  }
  if (this[0xec] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0xa8);
    if (pcVar1 != IVehicleControllerSettingsObserver::onRdwSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0xeb);
    }
  }
  if (this[0xee] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0xb0);
    if (pcVar1 != IVehicleControllerSettingsObserver::onAbpSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0xed);
    }
  }
  if (this[0xf0] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0xb8);
    if (pcVar1 != IVehicleControllerSettingsObserver::onGapSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0xef);
    }
  }
  if (this[0xf2] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0xc0);
    if (pcVar1 != IVehicleControllerSettingsObserver::onBsdLedSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0xf1);
    }
  }
  if (this[0xf4] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 200);
    if (pcVar1 != IVehicleControllerSettingsObserver::onCrsSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0xf3);
    }
  }
  if (this[0xf6] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0xd0);
    if (pcVar1 != IVehicleControllerSettingsObserver::onBsdLcaSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0xf5);
    }
  }
  if (this[0xf8] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0xd8);
    if (pcVar1 != IVehicleControllerSettingsObserver::onQuickReduceSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0xf7);
    }
  }
  if (this[0xfa] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0xe0);
    if (pcVar1 != IVehicleControllerSettingsObserver::onFcwSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0xf9);
    }
  }
  if (this[0xfc] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0xe8);
    if (pcVar1 != IVehicleControllerSettingsObserver::onRcwSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0xfb);
    }
  }
  if (this[0xfe] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0xf0);
    if (pcVar1 != IVehicleControllerSettingsObserver::onQuickGearSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0xfd);
    }
  }
  if (this[0x100] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0xf8);
    if (pcVar1 != IVehicleControllerSettingsObserver::onAbsSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0xff);
    }
  }
  if (this[0x102] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0x100);
    if (pcVar1 != IVehicleControllerSettingsObserver::onEbaSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0x101);
    }
  }
  if (this[0x104] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0x108);
    if (pcVar1 != IVehicleControllerSettingsObserver::onShockAbsorberSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0x103);
    }
  }
  if (this[0x106] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0x110);
    if (pcVar1 != IVehicleControllerSettingsObserver::onSuspensionSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0x105);
    }
  }
  if (this[0x108] != (VehicleControllerSettingManager)0x0) {
    pcVar1 = *(code **)(*(long *)*param_2 + 0x118);
    if (pcVar1 != IVehicleControllerSettingsObserver::onDrivingPatternSettingChanged) {
      (*pcVar1)((long *)*param_2,this + 0x107);
    }
  }
  return;
}

