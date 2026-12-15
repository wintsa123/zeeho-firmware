// 功能：VehicleControllerManagerService：处理 DashcamReminder。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleDashcamReminder
// address: 0x1acbd0
// body: available
// range: 0x1acbd0-0x1acdab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1acce4 to 0x182950 mmi::vehicle_controller::VehicleControllerManagerService::sendNotificationData (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1acd1c to 0x181b50 <EXTERNAL>::_mmi_vlog (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1acd7c to 0x182950 mmi::vehicle_controller::VehicleControllerManagerService::sendNotificationData (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1acda0 to 0x181b50 <EXTERNAL>::_mmi_vlog (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::handleDashcamReminder(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleDashcamReminder
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  char *pcVar1;
  char cVar2;
  long *plVar3;
  undefined8 uVar4;
  
  pcVar1 = *(char **)*param_2;
  if ((ulong)(((long *)*param_2)[1] - (long)pcVar1) < 2) {
    _mmi_vlog(3,"VCService",0xaa0,"Invalid data size for ADV_PID_DASHCAM_DIRT");
    return;
  }
  _mmi_vlog(6,"VCService",0xaa5,
            "handleDashcamReminder dashcam_reminder->front_dashcam_status::%d dashcam_reminder->rear_dashcam_status:%d"
            ,*pcVar1,pcVar1[1]);
  plVar3 = *(long **)(this + 0xb0);
  if (plVar3 == (long *)0x0) {
    _mmi_vlog(6,"VCService",0xad1,"handleDashcamReminder:: mSystemConfig:is fail");
    return;
  }
  cVar2 = (**(code **)(*plVar3 + 0x68))(plVar3,0xf);
  _mmi_vlog(6,"VCService",0xaaa,"handleDashcamReminder:: config->hasFeature DASH_CAM: %d",cVar2);
  if (cVar2 == '\0') {
    return;
  }
  if (*pcVar1 == '\x01') {
    uVar4 = 0xdc;
  }
  else {
    uVar4 = 0xdd;
    if (*pcVar1 != '\x02') {
      sendNotificationData(this,0xdc,3,0,1);
      sendNotificationData(this,0xdd,3,0,1);
      goto LAB_001acc90;
    }
  }
  sendNotificationData(this,uVar4,3,1);
LAB_001acc90:
  if (pcVar1[1] == '\x01') {
    uVar4 = 0xde;
  }
  else {
    uVar4 = 0xdf;
    if (pcVar1[1] != '\x02') {
      sendNotificationData(this,0xde,3,0,1);
      sendNotificationData(this,0xdf,3,0,1);
      return;
    }
  }
  sendNotificationData(this,uVar4,3,1);
  return;
}

