// 功能：VehicleControllerManagerService：处理 EcuDrvInfo。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleEcuDrvInfo
// address: 0x1b04a8
// body: available
// range: 0x1b04a8-0x1b075f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::handleEcuDrvInfo(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleEcuDrvInfo
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  VehicleControllerManagerService VVar4;
  VehicleControllerManagerService VVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  VehicleControllerManagerService VVar11;
  VehicleControllerManagerService VVar12;
  VehicleControllerManagerService VVar13;
  VehicleControllerManagerService VVar14;
  VehicleControllerManagerService VVar15;
  VehicleControllerManagerService VVar16;
  VehicleControllerManagerService VVar17;
  VehicleControllerManagerService VVar18;
  VehicleControllerManagerService VVar19;
  VehicleControllerManagerService VVar20;
  VehicleControllerManagerService VVar21;
  byte *pbVar22;
  uint uVar23;
  uint uVar24;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  pbVar22 = *(byte **)*param_2;
  if ((ulong)(((undefined8 *)*param_2)[1] - (long)pbVar22) < 0xc) {
    _mmi_vlog(3,"VCService",0xc2b,"Invalid data size for ADV_PID_DASH_INDICATOR");
    return;
  }
  bVar1 = *pbVar22;
  *(uint *)(this + 0x2a0) = bVar1 & 1;
  VVar19 = (VehicleControllerManagerService)(*pbVar22 >> 1 & 3);
  this[0x2a4] = VVar19;
  VVar20 = (VehicleControllerManagerService)(*pbVar22 >> 3 & 3);
  this[0x2a5] = VVar20;
  VVar21 = (VehicleControllerManagerService)(*pbVar22 >> 5 & 1);
  this[0x2a6] = VVar21;
  uVar23 = *pbVar22 >> 6 & 1;
  *(uint *)(this + 0x2a8) = uVar23;
  bVar2 = *pbVar22;
  *(uint *)(this + 0x2ac) = (uint)(bVar2 >> 7);
  bVar3 = pbVar22[1];
  *(uint *)(this + 0x2b0) = bVar3 & 7;
  uVar24 = pbVar22[1] >> 3 & 7;
  *(uint *)(this + 0x2b4) = uVar24;
  VVar4 = *(VehicleControllerManagerService *)(pbVar22 + 3);
  this[0x2ba] = VVar4;
  VVar5 = *(VehicleControllerManagerService *)(pbVar22 + 4);
  this[699] = VVar5;
  VVar11 = (VehicleControllerManagerService)(pbVar22[1] >> 6 & 1);
  this[700] = VVar11;
  bVar6 = pbVar22[2];
  this[0x2bd] = (VehicleControllerManagerService)(bVar6 & 3);
  bVar7 = pbVar22[5];
  this[0x2be] = (VehicleControllerManagerService)(bVar7 & 1);
  VVar12 = (VehicleControllerManagerService)(pbVar22[5] >> 1 & 1);
  this[0x2bf] = VVar12;
  VVar13 = (VehicleControllerManagerService)(pbVar22[5] >> 2 & 1);
  this[0x2c0] = VVar13;
  VVar14 = (VehicleControllerManagerService)(pbVar22[5] >> 3 & 1);
  this[0x2c1] = VVar14;
  VVar15 = (VehicleControllerManagerService)(pbVar22[5] >> 4 & 3);
  this[0x2c2] = VVar15;
  bVar8 = pbVar22[6];
  this[0x2c4] = (VehicleControllerManagerService)(bVar8 & 1);
  bVar9 = pbVar22[1];
  this[0x2c5] = (VehicleControllerManagerService)(bVar9 >> 7);
  VVar16 = (VehicleControllerManagerService)(pbVar22[2] >> 2 & 3);
  this[0x2c7] = VVar16;
  VVar17 = (VehicleControllerManagerService)(pbVar22[2] >> 4 & 3);
  this[0x2c6] = VVar17;
  VVar18 = (VehicleControllerManagerService)(pbVar22[2] >> 6 & 1);
  this[0x2b8] = VVar18;
  bVar10 = pbVar22[2];
  this[0x2c8] = (VehicleControllerManagerService)(bVar10 >> 7);
  this[0x2c9] = (VehicleControllerManagerService)(pbVar22[6] >> 1 & 1);
  _mmi_vlog(6,"VCService",0xc4d,&DAT_002095e0,bVar1 & 1,VVar19,VVar20,VVar21,uVar23,
            (uint)(bVar2 >> 7),bVar3 & 7,uVar24,VVar4,VVar5,VVar11,bVar6 & 3,bVar7 & 1,VVar12,VVar13
            ,VVar14,VVar15,bVar8 & 1,bVar9 >> 7,VVar16,VVar17,VVar18,bVar10 >> 7);
  _mmi_vlog(6,"VCService",0xc4e,"ECU Fault Lamp Status: engStopSwtLamp=%d",this[0x2c9]);
  local_20[0] = auStack_10;
  FUN_001a91e8((string *)local_20,"");
                    /* try { // try from 001b06f8 to 001b06fb has its CatchHandler @ 001b0760 */
  sendEcuDrvInfoData(this,(string *)local_20);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  return;
}

