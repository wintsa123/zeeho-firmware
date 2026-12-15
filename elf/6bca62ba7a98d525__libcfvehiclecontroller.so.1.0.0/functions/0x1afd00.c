// 功能：VehicleControllerManagerService：处理 TpSensorAlarmT。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleTpSensorAlarmT
// address: 0x1afd00
// body: available
// range: 0x1afd00-0x1afefb inclusive
// range: 0x1aff20-0x1aff27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::handleTpSensorAlarmT(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleTpSensorAlarmT
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  char *pcVar1;
  uint uVar2;
  VehicleControllerManagerService VVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  VehicleControllerManagerService VVar8;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  pcVar1 = *(char **)*param_2;
  if ((ulong)(((long *)*param_2)[1] - (long)pcVar1) < 9) {
    _mmi_vlog(3,"VCService",0x99f,"Invalid data size for ADV_PID_BLE_TP_SENSOR_ALARM_T");
    return;
  }
  _mmi_vlog(6,"VCService",0x9a3,
            "temAlarm->sensor_id = %d, temAlarm->temp_status = %d, temAlarm->temperature = %d",
            *pcVar1,pcVar1[7],(long)pcVar1[8]);
  uVar2 = *(uint *)(this + 0x3fc);
  uVar4 = *(uint *)(this + 0x400);
  if (*pcVar1 == '\x01') {
    if (pcVar1[7] == '\x01') {
      uVar4 = uVar4 | 0x10;
      *(uint *)(this + 0x3fc) = uVar2 | 0x10;
    }
    else {
      uVar4 = uVar4 & 0xffffffef;
      *(uint *)(this + 0x3fc) = uVar2 & 0xffffffef;
    }
    uVar4 = uVar4 & 0xfffffeff;
    *(uint *)(this + 0x400) = uVar4;
    this[0x40c] = (VehicleControllerManagerService)0x0;
    this[0x40e] = (VehicleControllerManagerService)0x0;
  }
  else {
    if (pcVar1[7] == '\x01') {
      uVar4 = uVar4 | 0x20;
      *(uint *)(this + 0x3fc) = uVar2 | 0x20;
    }
    else {
      uVar4 = uVar4 & 0xffffffdf;
      *(uint *)(this + 0x3fc) = uVar2 & 0xffffffdf;
    }
    uVar4 = uVar4 & 0xfffffdff;
    *(uint *)(this + 0x400) = uVar4;
    this[0x40d] = (VehicleControllerManagerService)0x0;
    this[0x40e] = (VehicleControllerManagerService)0x0;
  }
  uVar7 = uVar4 >> 4 & 1;
  uVar6 = uVar4 >> 5 & 1;
  uVar2 = uVar7 & uVar6;
  VVar8 = SUB41(uVar2,0);
  VVar3 = VVar8;
  if (uVar2 == 0) {
    *(uint *)(this + 0x400) = uVar4 & 0xffffbfff;
    if ((uVar4 & 0x10) == 0) {
      if (((uVar4 & 0x20) == 0) || (uVar5 = 9, (uVar6 & ((byte)this[0x40b] ^ 1)) == 0))
      goto LAB_001afde4;
    }
    else {
      uVar5 = 3;
      if (this[0x40a] != (VehicleControllerManagerService)0x0) goto LAB_001afde4;
    }
  }
  else {
    *(uint *)(this + 0x400) = uVar4 | 0x4000;
    uVar5 = 0xcc;
    if (this[0x40a] != (VehicleControllerManagerService)0x0) {
      uVar5 = 0xcc;
      VVar8 = this[0x412];
      uVar4 = uVar6 & ((byte)this[0x40b] ^ 1);
      VVar3 = SUB41(uVar4,0);
      if ((uVar4 == 0) && (VVar3 = this[0x40a], VVar8 != (VehicleControllerManagerService)0x0))
      goto LAB_001afde4;
    }
  }
  VVar8 = VVar3;
  sendNotificationData(this,uVar5,3,1);
LAB_001afde4:
  this[0x40b] = SUB41(uVar6,0);
  local_20[0] = auStack_10;
  this[0x40a] = SUB41(uVar7,0);
  this[0x412] = VVar8;
  FUN_001a91e8((string *)local_20,"");
                    /* try { // try from 001afe18 to 001afe1b has its CatchHandler @ 001afefc */
  sendVehicleControllerInfoData(this,(string *)local_20);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  tireAlarmLightInform(this);
  return;
}

