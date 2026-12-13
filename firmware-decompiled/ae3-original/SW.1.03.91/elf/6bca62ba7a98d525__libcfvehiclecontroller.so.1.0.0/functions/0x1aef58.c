// 功能：VehicleControllerManagerService：处理 TpSensorInfo。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleTpSensorInfo
// address: 0x1aef58
// body: available
// range: 0x1aef58-0x1af0a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::handleTpSensorInfo(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleTpSensorInfo
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  char *pcVar3;
  char *pcVar4;
  float fVar5;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  pcVar4 = *(char **)*param_2;
  if ((ulong)(((undefined8 *)*param_2)[1] - (long)pcVar4) < 0xf) {
    _mmi_vlog(3,"VCService",0x83a,"Invalid data size for ADV_PID_DASH_TIRE_INFO");
    return;
  }
  if (pcVar4 != (char *)0x0) {
    if (*pcVar4 == '\x01') {
      *(undefined4 *)(this + 0x3a0) = 0;
      uVar1 = *(uint *)(this + 0x3fc) & 0xffffffbf;
      pcVar3 = "FONT  tirePressure:%d  tireTemperature:%d tireVoltage:%d";
      *(undefined2 *)(this + 0x3a6) = *(undefined2 *)(pcVar4 + 0xd);
      uVar2 = 0x847;
      this[0x3a8] = *(VehicleControllerManagerService *)(pcVar4 + 0xc);
      fVar5 = *(float *)(pcVar4 + 8);
      this[0x3aa] = (VehicleControllerManagerService)0x1;
    }
    else {
      *(undefined4 *)(this + 0x3a0) = 1;
      pcVar3 = "REAR  tirePressure:%d  tireTemperature:%d tireVoltage:%d";
      *(undefined2 *)(this + 0x3a6) = *(undefined2 *)(pcVar4 + 0xd);
      uVar1 = *(uint *)(this + 0x3fc) & 0xffffff7f;
      uVar2 = 0x851;
      this[0x3a8] = *(VehicleControllerManagerService *)(pcVar4 + 0xc);
      fVar5 = *(float *)(pcVar4 + 8);
      this[0x3ab] = (VehicleControllerManagerService)0x1;
    }
    *(uint *)(this + 0x3fc) = uVar1;
    this[0x3a9] = SUB41((int)fVar5,0);
    _mmi_vlog(6,"VCService",uVar2,pcVar3);
    local_20[0] = auStack_10;
    FUN_001a91e8((string *)local_20,"");
                    /* try { // try from 001af010 to 001af013 has its CatchHandler @ 001af0a4 */
    sendVehicleControllerInfoData(this,(string *)local_20);
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
    tireAlarmLightInform(this);
  }
  return;
}

