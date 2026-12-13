// 功能：VehicleControllerManagerService：处理 TpSensorLearnStatus。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleTpSensorLearnStatus
// address: 0x1af0c8
// body: available
// range: 0x1af0c8-0x1af443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::handleTpSensorLearnStatus(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleTpSensorLearnStatus
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  char *pcVar1;
  VehicleControllerManagerService VVar2;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  pcVar1 = *(char **)*param_2;
  if ((ulong)(((long *)*param_2)[1] - (long)pcVar1) < 2) {
    _mmi_vlog(3,"VCService",0x85a,"Invalid data size for ADV_PID_BLE_TP_SENSOR_LEARN_STATUS");
    return;
  }
  if (pcVar1 == (char *)0x0) goto LAB_001af218;
  this[0x3a4] = (VehicleControllerManagerService)(*pcVar1 != '\0');
  this[0x3a5] = (VehicleControllerManagerService)(pcVar1[1] != '\0');
  _mmi_vlog(6,"VCService",0x861,"front_learnStatus:%d  FrontUnLearning:%d",*pcVar1);
  _mmi_vlog(6,"VCService",0x862,"rear_learnStatus:%d  RearUnLearning:%d",pcVar1[1],this[0x3a5]);
  if (this[0x3a4] != (VehicleControllerManagerService)0x0) {
    _mmi_vlog(6,"VCService",0x865," handleTpSensorLearnStatus FrontUnLearning is reset");
    *(uint *)(this + 0x3fc) = *(uint *)(this + 0x3fc) & 0xfffffeac;
    *(uint *)(this + 0x400) = *(uint *)(this + 0x400) & 0xfffe0aac;
    sendNotificationData(this,5,3,0,0);
    sendNotificationData(this,6,3,0,0);
    sendNotificationData(this,1,3,0,0);
    sendNotificationData(this,2,3,0,0);
    sendNotificationData(this,3,3,0,0);
    this[0x404] = (VehicleControllerManagerService)0x0;
    this[0x406] = (VehicleControllerManagerService)0x0;
    this[0x408] = (VehicleControllerManagerService)0x0;
    this[0x40a] = (VehicleControllerManagerService)0x0;
    this[0x40c] = (VehicleControllerManagerService)0x0;
  }
  if (this[0x3a5] == (VehicleControllerManagerService)0x0) {
    VVar2 = this[0x3a4];
joined_r0x001af340:
    if (VVar2 == (VehicleControllerManagerService)0x0) goto LAB_001af218;
  }
  else {
    _mmi_vlog(6,"VCService",0x883," handleTpSensorLearnStatus RearUnLearning is reset");
    *(uint *)(this + 0x3fc) = *(uint *)(this + 0x3fc) & 0xfffffd53;
    *(uint *)(this + 0x400) = *(uint *)(this + 0x400) & 0xfffe0553;
    sendNotificationData(this,0xb,3,0,0);
    sendNotificationData(this,0xc,3,0,0);
    sendNotificationData(this,7,3,0,0);
    sendNotificationData(this,8,3,0,0);
    sendNotificationData(this,9,3,0,0);
    this[0x405] = (VehicleControllerManagerService)0x0;
    this[0x407] = (VehicleControllerManagerService)0x0;
    this[0x409] = (VehicleControllerManagerService)0x0;
    this[0x40b] = (VehicleControllerManagerService)0x0;
    this[0x40d] = (VehicleControllerManagerService)0x0;
    if (this[0x3a4] == (VehicleControllerManagerService)0x0) {
      VVar2 = this[0x3a5];
      goto joined_r0x001af340;
    }
  }
  _mmi_vlog(6,"VCService",0x8a3,
            " handleTpSensorLearnStatus FrontUnLearning or RearUnLearning is reset");
  sendNotificationData(this,0xce,3,0,0);
  sendNotificationData(this,0xcf,3,0,0);
  sendNotificationData(this,0xca,3,0,0);
  sendNotificationData(this,0xcb,3,0,0);
  sendNotificationData(this,0xcc,3,0,0);
  this[0x40e] = (VehicleControllerManagerService)0x0;
  this[0x40f] = (VehicleControllerManagerService)0x0;
  this[0x410] = (VehicleControllerManagerService)0x0;
  this[0x411] = (VehicleControllerManagerService)0x0;
  this[0x412] = (VehicleControllerManagerService)0x0;
LAB_001af218:
  local_20[0] = auStack_10;
  FUN_001a91e8((string *)local_20,"");
                    /* try { // try from 001af240 to 001af243 has its CatchHandler @ 001af444 */
  sendVehicleControllerInfoData(this,(string *)local_20);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  tireAlarmLightInform(this);
  return;
}

