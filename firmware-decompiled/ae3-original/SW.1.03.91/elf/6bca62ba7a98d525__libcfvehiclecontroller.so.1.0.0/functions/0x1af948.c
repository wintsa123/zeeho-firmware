// 功能：VehicleControllerManagerService：处理 TpSensorAlarmP。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleTpSensorAlarmP
// address: 0x1af948
// body: available
// range: 0x1af948-0x1afcdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::handleTpSensorAlarmP(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleTpSensorAlarmP
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  VehicleControllerManagerService VVar4;
  VehicleControllerManagerService VVar5;
  VehicleControllerManagerService VVar6;
  VehicleControllerManagerService VVar7;
  VehicleControllerManagerService VVar8;
  VehicleControllerManagerService VVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  pcVar1 = *(char **)*param_2;
  if ((ulong)(((long *)*param_2)[1] - (long)pcVar1) < 10) {
    _mmi_vlog(3,"VCService",0x934,"Invalid data size for ADV_PID_BLE_TP_SENSOR_ALARM_P");
    return;
  }
  _mmi_vlog(6,"VCService",0x939,"preAlarm->sensor_id = %d, preAlarm->pres_status = %d presure = %d",
            *pcVar1,pcVar1[7],*(undefined2 *)(pcVar1 + 8));
  uVar11 = *(uint *)(this + 0x400);
  cVar3 = pcVar1[7];
  uVar2 = *(uint *)(this + 0x3fc);
  if (*pcVar1 == '\x01') {
    if (cVar3 == '\x02') {
      uVar11 = uVar11 | 1;
      *(uint *)(this + 0x3fc) = uVar2 | 1;
    }
    else if (cVar3 == '\x01') {
      uVar11 = uVar11 | 2;
      *(uint *)(this + 0x3fc) = uVar2 | 2;
    }
    else {
      uVar11 = uVar11 & 0xfffffffc;
      *(uint *)(this + 0x3fc) = uVar2 & 0xfffffffc;
    }
    uVar11 = uVar11 & 0xfffffeff;
    *(uint *)(this + 0x400) = uVar11;
    this[0x40c] = (VehicleControllerManagerService)0x0;
    this[0x40e] = (VehicleControllerManagerService)0x0;
  }
  else {
    if (cVar3 == '\x02') {
      uVar11 = uVar11 | 4;
      *(uint *)(this + 0x3fc) = uVar2 | 4;
    }
    else if (cVar3 == '\x01') {
      uVar11 = uVar11 | 8;
      *(uint *)(this + 0x3fc) = uVar2 | 8;
    }
    else {
      uVar11 = uVar11 & 0xfffffff3;
      *(uint *)(this + 0x3fc) = uVar2 & 0xfffffff3;
    }
    uVar11 = uVar11 & 0xfffffdff;
    *(uint *)(this + 0x400) = uVar11;
    this[0x40d] = (VehicleControllerManagerService)0x0;
    this[0x40e] = (VehicleControllerManagerService)0x0;
  }
  uVar2 = uVar11 & 1;
  uVar14 = uVar11 >> 2 & 1;
  uVar13 = uVar11 >> 1 & 1;
  uVar11 = uVar11 >> 3 & 1;
  _mmi_vlog(6,"VCService",0x95f,
            "hasFrontPressureLow = %d, hasFrontPressureHigh = %d, hasRearPressureLow = %d, hasRearPressureHigh = %d"
            ,uVar2,uVar13,uVar14,uVar11);
  if (uVar2 == 0 || uVar14 == 0) {
    uVar12 = *(uint *)(this + 0x400) & 0xffffefff;
    *(uint *)(this + 0x400) = uVar12;
    if ((uVar13 & uVar11) == 0) goto LAB_001afbd4;
LAB_001afaac:
    uVar12 = uVar12 | 0x2000;
    *(uint *)(this + 0x400) = uVar12;
  }
  else {
    uVar12 = *(uint *)(this + 0x400) | 0x1000;
    *(uint *)(this + 0x400) = uVar12;
    if ((uVar13 & uVar11) != 0) goto LAB_001afaac;
LAB_001afbd4:
    uVar12 = uVar12 & 0xffffdfff;
    *(uint *)(this + 0x400) = uVar12;
  }
  uVar15 = uVar13 & uVar11;
  uVar12 = uVar12 >> 0xc & 1;
  _mmi_vlog(6,"VCService",0x96f,
            "m_lastFrontPreLow = %d, m_lastRearPreLow = %d, m_lastFrontPreHigh = %d, m_lastRearPreHigh = %d, m_pressureLow_all = %d, m_pressureHigh_all = %d"
            ,this[0x408],this[0x409],this[0x406],this[0x407],this[0x410],this[0x411]);
  VVar4 = this[0x410];
  VVar5 = this[0x408];
  VVar6 = this[0x409];
  VVar7 = this[0x406];
  VVar8 = this[0x407];
  VVar9 = this[0x411];
  _mmi_vlog(6,"VCService",0x979,
            "frontPressureLowChanged = %d, rearPressureLowChanged = %d, frontPressureHighChanged = %d, rearPressureHighChanged = %d, allPressureLowChanged = %d, allPressureHighChanged = %d"
            ,(byte)VVar5 ^ uVar2,(byte)VVar6 ^ uVar14,(byte)VVar7 ^ uVar13,(byte)VVar8 ^ uVar11,
            (byte)VVar4 ^ uVar12,(byte)VVar9 ^ uVar15);
  if ((uVar12 & ((byte)VVar4 ^ 1)) == 0) {
    if ((uVar15 & ((byte)VVar9 ^ 1)) == 0) {
      if ((uVar2 & ((byte)VVar5 ^ 1)) == 0) {
        if ((uVar13 & ((byte)VVar7 ^ 1)) == 0) {
          if ((uVar14 & ((byte)VVar6 ^ 1)) == 0) {
            uVar10 = 8;
            if ((uVar11 & ((byte)VVar8 ^ 1)) == 0) goto LAB_001afbec;
          }
          else {
            uVar10 = 7;
          }
        }
        else {
          uVar10 = 2;
        }
      }
      else {
        uVar10 = 1;
      }
    }
    else {
      uVar10 = 0xcb;
    }
  }
  else {
    uVar10 = 0xca;
  }
  if (pcVar1[7] != '\0') {
    sendNotificationData(this,uVar10,3,1);
  }
LAB_001afbec:
  this[0x406] = SUB41(uVar13,0);
  this[0x407] = SUB41(uVar11,0);
  this[0x408] = SUB41(uVar2,0);
  this[0x409] = SUB41(uVar14,0);
  this[0x410] = SUB41(uVar12,0);
  this[0x411] = SUB41(uVar15,0);
  tireAlarmLightInform(this);
  local_20[0] = auStack_10;
  FUN_001a91e8((string *)local_20,"");
                    /* try { // try from 001afc34 to 001afc37 has its CatchHandler @ 001afcdc */
  sendVehicleControllerInfoData(this,(string *)local_20);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  return;
}

