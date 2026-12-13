// 功能：VehicleControllerManagerService：处理 DashcamSnapshot。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleDashcamSnapshot
// address: 0x1acf58
// body: available
// range: 0x1acf58-0x1ad0d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ad078 to 0x181b50 <EXTERNAL>::_mmi_vlog (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ad0a0 to 0x181b50 <EXTERNAL>::_mmi_vlog (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::handleDashcamSnapshot(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleDashcamSnapshot
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  long lVar1;
  char cVar2;
  long *plVar3;
  
  lVar1 = *(long *)*param_2;
  if ((ulong)(((long *)*param_2)[1] - lVar1) < 8) {
    _mmi_vlog(3,"VCService",0xce9,"Invalid data size for ADV_PID_DASH_CAM_SNAPSHOT");
    return;
  }
  _mmi_vlog(6,"VCService",0xcee,
            "dashCamInfo  snapshot_status=%d    dash_cam_warning=%d  mCamSnapshotInfo:dash_cam_warning::%d"
            ,*(byte *)(lVar1 + 6) & 3,*(byte *)(lVar1 + 7) & 1,this[0x323]);
  plVar3 = *(long **)(this + 0xb0);
  if (plVar3 == (long *)0x0) {
    _mmi_vlog(6,"VCService",0xd04,"handleDashcamSnapshot:: mSystemConfig:is fail");
    return;
  }
  cVar2 = (**(code **)(*plVar3 + 0x68))(plVar3,0xf);
  _mmi_vlog(6,"VCService",0xcf2,"handleDashcamSnapshot:: config->hasFeature DASH_CAM: %d",cVar2);
  if (cVar2 != '\0') {
    if ((*(byte *)(lVar1 + 6) & 3) == 1) {
      sendNotificationData(this,0xe7,3,1,1);
    }
    if (this[0x323] != (VehicleControllerManagerService)(*(byte *)(lVar1 + 7) & 1)) {
      if ((*(byte *)(lVar1 + 7) & 1) == 0) {
        sendNotificationData(this,0xe8,3,0,0);
      }
      else {
        sendNotificationData(this,0xe8,3,1);
      }
      this[0x323] = (VehicleControllerManagerService)(*(byte *)(lVar1 + 7) & 1);
    }
  }
  return;
}

