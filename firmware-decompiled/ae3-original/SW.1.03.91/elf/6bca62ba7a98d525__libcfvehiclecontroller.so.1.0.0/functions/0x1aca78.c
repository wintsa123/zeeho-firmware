// 功能：VehicleControllerManagerService：解析 DataInfo。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::parseDataInfo
// address: 0x1aca78
// body: available
// range: 0x1aca78-0x1acaf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1aca9c to 0x181650 mmi::vehicle_controller::VehicleControllerManagerService::handleEmergeDrvState (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1acab4 to 0x181ef0 mmi::vehicle_controller::VehicleControllerManagerService::handleAntiTheftInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1acae8 to 0x181a60 mmi::vehicle_controller::VehicleControllerManagerService::handleDrivingProtectInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1acaf0 to 0x182120 mmi::vehicle_controller::VehicleControllerManagerService::handleDacInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1acaf4 to 0x182450 mmi::vehicle_controller::VehicleControllerManagerService::handleStartDrvProtect (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::parseDataInfo(VehicleDataType,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >&, bool) */

undefined8 __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::parseDataInfo
          (VehicleControllerManagerService *this,int param_2,shared_ptr *param_3,bool param_4)

{
  undefined8 uVar1;
  
  if (param_2 == 2) {
    uVar1 = handleStartDrvProtect(this);
    return uVar1;
  }
  if (param_2 < 3) {
    if (param_2 == 0) {
      uVar1 = handleDacInfo(this,param_3,param_4);
      return uVar1;
    }
    if (param_2 == 1) {
      uVar1 = handleEmergeDrvState(this,param_3,param_4);
      return uVar1;
    }
  }
  else {
    if (param_2 == 3) {
      uVar1 = handleDrivingProtectInfo(this);
      return uVar1;
    }
    if (param_2 == 7) {
      uVar1 = handleAntiTheftInfo(this,SUB81(param_3,0));
      return uVar1;
    }
  }
  _mmi_vlog(6,"VCService",0x2e8,"VehicleDataType enter default");
  return 0;
}

