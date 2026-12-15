// 功能：VehicleControllerManagerService：处理 TpSensorAlarmInvalid。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleTpSensorAlarmInvalid
// address: 0x1af470
// body: available
// range: 0x1af470-0x1af657 inclusive
// range: 0x1af67c-0x1af683 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::handleTpSensorAlarmInvalid(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleTpSensorAlarmInvalid
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  char *pcVar1;
  VehicleControllerManagerService VVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  VehicleControllerManagerService VVar9;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  pcVar1 = *(char **)*param_2;
  if ((ulong)(((long *)*param_2)[1] - (long)pcVar1) < 0xe) {
    _mmi_vlog(3,"VCService",0x8b6,"Invalid data size for ADV_PID_BLE_TP_SENSOR_ALARM_INVALID");
    return;
  }
  _mmi_vlog(6,"VCService",0x8ba,
            "invalidAlarm->sensor_id = %d, invalidAlarm->temperature = %d, invalidAlarm-> presure = %d"
            ,*pcVar1,(long)pcVar1[0xb],*(undefined2 *)(pcVar1 + 0xc));
  if (*pcVar1 == '\x01') {
    uVar7 = *(uint *)(this + 0x400);
    uVar6 = 0x100;
    uVar3 = uVar7 | 0x100;
    this[0x3aa] = (VehicleControllerManagerService)0x0;
    *(uint *)(this + 0x3fc) = *(uint *)(this + 0x3fc) | 0x40;
    *(uint *)(this + 0x400) = uVar3;
    uVar4 = uVar7 & 0x200;
    uVar8 = uVar7 >> 9 & 1;
    uVar7 = 1;
  }
  else {
    uVar4 = *(uint *)(this + 0x400);
    uVar8 = 1;
    uVar3 = uVar4 | 0x200;
    uVar6 = uVar4 & 0x100;
    uVar7 = uVar4 >> 8 & 1;
    this[0x3ab] = (VehicleControllerManagerService)0x0;
    *(uint *)(this + 0x3fc) = *(uint *)(this + 0x3fc) | 0x80;
    uVar4 = 0x200;
    *(uint *)(this + 0x400) = uVar3;
  }
  VVar9 = SUB41(uVar8 & uVar7,0);
  VVar2 = VVar9;
  if ((uVar8 & uVar7) == 0) {
    *(uint *)(this + 0x400) = uVar3 & 0xffff7fff;
    if (uVar6 == 0) {
      if (uVar4 == 0) goto LAB_001af540;
      uVar5 = 0xb;
      if ((uVar8 & ((byte)this[0x40d] ^ 1)) == 0) {
        VVar9 = (VehicleControllerManagerService)0x0;
        goto LAB_001af540;
      }
    }
    else {
      if ((uVar7 & ((byte)this[0x40c] ^ 1)) == 0) goto LAB_001af540;
      uVar5 = 5;
    }
  }
  else {
    *(uint *)(this + 0x400) = uVar3 | 0x8000;
    uVar5 = 0xce;
    if (this[0x40c] != (VehicleControllerManagerService)0x0) {
      uVar5 = 0xce;
      VVar9 = this[0x40e];
      uVar6 = uVar8 & ((byte)this[0x40d] ^ 1);
      VVar2 = SUB41(uVar6,0);
      if ((uVar6 == 0) && (VVar2 = this[0x40c], VVar9 != (VehicleControllerManagerService)0x0))
      goto LAB_001af540;
    }
  }
  VVar9 = VVar2;
  sendNotificationData(this,uVar5,3,1);
LAB_001af540:
  this[0x40c] = SUB41(uVar7,0);
  this[0x40d] = SUB41(uVar8,0);
  this[0x40e] = VVar9;
  tireAlarmLightInform(this);
  local_20[0] = auStack_10;
  FUN_001a91e8((string *)local_20,"");
                    /* try { // try from 001af57c to 001af57f has its CatchHandler @ 001af658 */
  sendVehicleControllerInfoData(this,(string *)local_20);
  if (local_20[0] == auStack_10) {
    return;
  }
  operator_delete(local_20[0]);
  return;
}

