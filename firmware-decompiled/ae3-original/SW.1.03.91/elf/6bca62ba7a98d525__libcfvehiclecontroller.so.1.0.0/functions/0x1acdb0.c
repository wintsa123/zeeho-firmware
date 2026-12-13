// 功能：VehicleControllerManagerService：处理 ChargeSta。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleChargeSta
// address: 0x1acdb0
// body: available
// range: 0x1acdb0-0x1ace93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ace58 to 0x182950 mmi::vehicle_controller::VehicleControllerManagerService::sendNotificationData (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ace74 to 0x181b50 <EXTERNAL>::_mmi_vlog (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ace90 to 0x182950 mmi::vehicle_controller::VehicleControllerManagerService::sendNotificationData (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::handleChargeSta(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleChargeSta
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  char *pcVar1;
  char cVar2;
  
  pcVar1 = *(char **)*param_2;
  if ((ulong)(((long *)*param_2)[1] - (long)pcVar1) < 4) {
    _mmi_vlog(3,"VCService",0xad8,"Invalid handleChargeSta data size for dash_signals info");
    return;
  }
  cVar2 = *pcVar1;
  *(uint *)(this + 0x41c) = (uint)(cVar2 != '\0');
  _mmi_vlog(6,"VCService",0xade,
            "handleChargeSta chargeGunSta:%d, mChargeGunState:%d. constSpeedCruiseStatus%d gear:%d",
            *pcVar1,cVar2 != '\0',*(undefined4 *)(this + 0x3b4),*(undefined4 *)(this + 0x398));
  if (*(int *)(this + 0x41c) == 1) {
    sendNotificationData(this,0xd1,1,0,0);
    return;
  }
  if ((*(int *)(this + 0x3b4) == 2) && (*(int *)(this + 0x398) == 4)) {
    sendNotificationData(this,0xd1,1,1);
    return;
  }
  return;
}

