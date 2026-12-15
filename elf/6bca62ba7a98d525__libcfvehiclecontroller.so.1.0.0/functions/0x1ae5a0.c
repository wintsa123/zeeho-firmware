// 功能：VehicleControllerManagerService：处理 IndicatorInfo。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleIndicatorInfo
// address: 0x1ae5a0
// body: available
// range: 0x1ae5a0-0x1ae7fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::handleIndicatorInfo(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleIndicatorInfo
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  pbVar2 = *(byte **)*param_2;
  if ((ulong)(((undefined8 *)*param_2)[1] - (long)pbVar2) < 0xc) {
    _mmi_vlog(3,"VCService",0xafc,"Invalid data size for ADV_PID_DASH_INDICATOR");
    return;
  }
  this[0x260] = (VehicleControllerManagerService)(*pbVar2 & 3);
  this[0x261] = (VehicleControllerManagerService)(*pbVar2 >> 2 & 1);
  this[0x262] = (VehicleControllerManagerService)(*pbVar2 >> 3 & 3);
  this[0x263] = (VehicleControllerManagerService)(*pbVar2 >> 5 & 3);
  this[0x264] = (VehicleControllerManagerService)(*pbVar2 >> 7);
  this[0x265] = (VehicleControllerManagerService)(pbVar2[1] & 3);
  this[0x266] = (VehicleControllerManagerService)(pbVar2[1] >> 2 & 3);
  *(uint *)(this + 0x268) = pbVar2[1] >> 4 & 1;
  this[0x26c] = (VehicleControllerManagerService)(pbVar2[1] >> 5);
  *(uint *)(this + 0x270) = pbVar2[2] & 1;
  this[0x274] = (VehicleControllerManagerService)(pbVar2[2] >> 1 & 7);
  this[0x275] = (VehicleControllerManagerService)(pbVar2[2] >> 4 & 3);
  this[0x276] = (VehicleControllerManagerService)(pbVar2[2] >> 6);
  this[0x277] = (VehicleControllerManagerService)(pbVar2[3] & 3);
  this[0x278] = (VehicleControllerManagerService)(pbVar2[3] >> 2 & 7);
  this[0x279] = (VehicleControllerManagerService)(pbVar2[3] >> 5 & 1);
  *(uint *)(this + 0x27c) = (uint)(pbVar2[3] >> 6);
  bVar1 = *pbVar2;
  _mmi_vlog(6,"VCService",0xb1a,
            "Indicator info updated: graTargetPos=%d, rdwWarning=%d, ebaStatus=%d, fcwWarning=%d, rcwWarning=%d, bsdLcaRightWarning=%d, bsdLcaLeftWarning=%d, tcuSelfLearn=%d, amtDMode=%d, absRearWheelOff=%d, accStatus=%d, fcwSwitchStatus=%d, rcwSwitchStatus=%d, bsdSwitchStatus=%d, ccStatus=%d, brakeFluidLamp=%d, actvStsOfDAC=%d"
            ,bVar1 & 3,bVar1 >> 2 & 1,bVar1 >> 3 & 3,bVar1 >> 5 & 3,*pbVar2 >> 7,pbVar2[1] & 3,
            pbVar2[1] >> 2 & 3,pbVar2[1] >> 4 & 1,pbVar2[1] >> 5,pbVar2[2] & 1,pbVar2[2] >> 1 & 7,
            pbVar2[2] >> 4 & 3,pbVar2[2] >> 6,pbVar2[3] & 3,pbVar2[3] >> 2 & 7,pbVar2[3] >> 5 & 1,
            pbVar2[3] >> 6);
  local_20[0] = auStack_10;
  FUN_001a91e8((string *)local_20,"");
                    /* try { // try from 001ae790 to 001ae793 has its CatchHandler @ 001ae7fc */
  sendVehicleControllerWorkData(this,(string *)local_20);
  if (local_20[0] == auStack_10) {
    return;
  }
  operator_delete(local_20[0]);
  return;
}

