// 功能：VehicleControllerManagerService：处理 TpSensorAlarmV。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleTpSensorAlarmV
// address: 0x1af688
// body: available
// range: 0x1af688-0x1af917 inclusive
// range: 0x1af93c-0x1af943 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::handleTpSensorAlarmV(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleTpSensorAlarmV
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  VehicleControllerManagerService VVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  VehicleControllerManagerService VVar9;
  VehicleControllerManagerService VVar10;
  VehicleControllerManagerService VVar11;
  uint uVar12;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  pcVar2 = *(char **)*param_2;
  if ((ulong)(((long *)*param_2)[1] - (long)pcVar2) < 0xc) {
    _mmi_vlog(3,"VCService",0x8f1,"Invalid data size for ADV_PID_BLE_TP_SENSOR_ALARM_V");
    return;
  }
  _mmi_vlog(6,"VCService",0x8f5,"volAlarm->sensor_id = %d, volAlarm->vol_status = %d",*pcVar2,
            pcVar2[7]);
  if (*pcVar2 == '\x01') {
    uVar4 = *(uint *)(this + 0x400);
    if (pcVar2[7] == '\x01') {
      uVar7 = uVar4 >> 0xb & 1;
      uVar6 = uVar4 | 0x400;
      uVar8 = uVar4 & 0x800;
      uVar4 = 0x400;
      *(uint *)(this + 0x3fc) = *(uint *)(this + 0x3fc) | 0x100;
      *(uint *)(this + 0x400) = uVar6;
      uVar12 = 1;
      uVar3 = uVar7;
      goto LAB_001af868;
    }
    uVar8 = uVar4 & 0x800;
    *(uint *)(this + 0x3fc) = *(uint *)(this + 0x3fc) & 0xfffffeff;
    uVar3 = uVar4 >> 0xb & 1;
    VVar11 = (VehicleControllerManagerService)0x0;
    *(uint *)(this + 0x400) = uVar4 & 0xfffefbff;
LAB_001af800:
    VVar10 = SUB41(uVar3,0);
    if (uVar8 == 0) {
LAB_001af8bc:
      VVar9 = (VehicleControllerManagerService)0x0;
      goto LAB_001af72c;
    }
    VVar9 = (VehicleControllerManagerService)0x0;
    uVar5 = 0xc;
    uVar3 = uVar3 & ((byte)this[0x405] ^ 1);
    VVar1 = SUB41(uVar3,0);
    if (uVar3 == 0) {
      VVar9 = (VehicleControllerManagerService)0x0;
      goto LAB_001af72c;
    }
  }
  else {
    uVar4 = *(uint *)(this + 0x400);
    if (pcVar2[7] == '\x01') {
      uVar7 = uVar4 >> 10 & 1;
      uVar6 = uVar4 | 0x800;
      uVar4 = uVar4 & 0x400;
      uVar8 = 0x800;
      *(uint *)(this + 0x3fc) = *(uint *)(this + 0x3fc) | 0x200;
      *(uint *)(this + 0x400) = uVar6;
      uVar12 = uVar7;
      uVar3 = 1;
LAB_001af868:
      VVar10 = SUB41(uVar3,0);
      VVar11 = SUB41(uVar12,0);
      if (uVar7 != 0) {
        *(uint *)(this + 0x400) = uVar6 | 0x10000;
        uVar12 = uVar12 & ((byte)this[0x404] ^ 1);
        VVar9 = SUB41(uVar12,0);
        if (uVar12 == 0) {
          VVar9 = this[0x40f];
          uVar3 = uVar3 & ((byte)this[0x405] ^ 1);
          VVar1 = SUB41(uVar3,0);
          if (uVar3 == 0) {
            if (VVar9 != (VehicleControllerManagerService)0x0) goto LAB_001af72c;
            uVar5 = 0xcf;
            VVar1 = VVar10;
            VVar9 = SUB41(uVar7,0);
          }
          else {
            uVar5 = 0xcf;
            VVar9 = VVar1;
          }
        }
        else {
          uVar5 = 0xcf;
          VVar11 = VVar9;
          VVar1 = VVar10;
        }
        goto LAB_001af820;
      }
      *(uint *)(this + 0x400) = uVar6 & 0xfffeffff;
      VVar9 = VVar10;
      if (uVar4 == 0) goto LAB_001af800;
    }
    else {
      *(uint *)(this + 0x3fc) = *(uint *)(this + 0x3fc) & 0xfffffdff;
      *(uint *)(this + 0x400) = uVar4 & 0xfffef7ff;
      uVar12 = uVar4 >> 10 & 1;
      VVar11 = SUB41(uVar12,0);
      VVar10 = (VehicleControllerManagerService)0x0;
      VVar9 = (VehicleControllerManagerService)0x0;
      if ((uVar4 >> 10 & 1) == 0) goto LAB_001af8bc;
    }
    VVar10 = VVar9;
    VVar11 = SUB41(uVar12,0);
    uVar12 = uVar12 & ((byte)this[0x404] ^ 1);
    VVar9 = SUB41(uVar12,0);
    if (uVar12 == 0) goto LAB_001af72c;
    uVar5 = 6;
    VVar11 = VVar9;
    VVar1 = VVar10;
    VVar9 = (VehicleControllerManagerService)0x0;
  }
LAB_001af820:
  VVar10 = VVar1;
  sendNotificationData(this,uVar5,3,1);
LAB_001af72c:
  this[0x404] = VVar11;
  this[0x405] = VVar10;
  this[0x40f] = VVar9;
  tireAlarmLightInform(this);
  local_20[0] = auStack_10;
  FUN_001a91e8((string *)local_20,"");
                    /* try { // try from 001af768 to 001af76b has its CatchHandler @ 001af918 */
  sendVehicleControllerInfoData(this,(string *)local_20);
  if (local_20[0] == auStack_10) {
    return;
  }
  operator_delete(local_20[0]);
  return;
}

