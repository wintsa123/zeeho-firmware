// 功能：VehicleControllerManagerService：处理 ObjInfo。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleObjInfo
// address: 0x1b1490
// body: available
// range: 0x1b1490-0x1b1863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::handleObjInfo(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleObjInfo
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  pbVar2 = *(byte **)*param_2;
  if ((ulong)(((long *)*param_2)[1] - (long)pbVar2) < 0x24) {
    _mmi_vlog(3,"VCService",0xbd3,"Invalid data size for ADV_PID_ADDM_ObjInfo");
    return;
  }
  sVar9 = (ushort)*pbVar2 * 5 + -200;
  *(short *)(this + 0x2de) = sVar9;
  bVar3 = pbVar2[2];
  this[0x2dc] = (VehicleControllerManagerService)(bVar3 & 0xf);
  sVar10 = (*(ushort *)(pbVar2 + 2) >> 4 & 0x1ff) - 0x96;
  *(short *)(this + 0x2da) = sVar10;
  uVar1 = (*(ushort *)(pbVar2 + 4) & 0x1ff) + 0xb4;
  *(short *)(this + 0x2e0) = (short)uVar1 + (short)(uVar1 / 0x168) * -0x168;
  sVar11 = (ushort)pbVar2[6] * 5 + -200;
  *(short *)(this + 0x2e6) = sVar11;
  bVar4 = pbVar2[8];
  this[0x2e4] = (VehicleControllerManagerService)(bVar4 & 0xf);
  sVar12 = (*(ushort *)(pbVar2 + 8) >> 4 & 0x1ff) - 0x96;
  *(short *)(this + 0x2e2) = sVar12;
  uVar1 = (*(ushort *)(pbVar2 + 10) & 0x1ff) + 0xb4;
  *(short *)(this + 0x2e8) = (short)uVar1 + (short)(uVar1 / 0x168) * -0x168;
  sVar13 = (ushort)pbVar2[0xc] * 5 + -200;
  *(short *)(this + 0x2ee) = sVar13;
  bVar5 = pbVar2[0xe];
  this[0x2ec] = (VehicleControllerManagerService)(bVar5 & 0xf);
  sVar14 = (*(ushort *)(pbVar2 + 0xe) >> 4 & 0x1ff) - 0x96;
  *(short *)(this + 0x2ea) = sVar14;
  uVar1 = (*(ushort *)(pbVar2 + 0x10) & 0x1ff) + 0xb4;
  *(short *)(this + 0x2f0) = (short)uVar1 + (short)(uVar1 / 0x168) * -0x168;
  sVar15 = (ushort)pbVar2[0x12] * 5 + -200;
  *(short *)(this + 0x2f6) = sVar15;
  bVar6 = pbVar2[0x14];
  this[0x2f4] = (VehicleControllerManagerService)(bVar6 & 0xf);
  sVar16 = (*(ushort *)(pbVar2 + 0x14) >> 4 & 0x1ff) - 0x96;
  *(short *)(this + 0x2f2) = sVar16;
  uVar1 = (*(ushort *)(pbVar2 + 0x16) & 0x1ff) + 0xb4;
  *(short *)(this + 0x2f8) = (short)uVar1 + (short)(uVar1 / 0x168) * -0x168;
  sVar17 = (ushort)pbVar2[0x18] * 5 + -200;
  *(short *)(this + 0x2fe) = sVar17;
  bVar7 = pbVar2[0x1a];
  this[0x2fc] = (VehicleControllerManagerService)(bVar7 & 0xf);
  sVar18 = (*(ushort *)(pbVar2 + 0x1a) >> 4 & 0x1ff) - 0x96;
  *(short *)(this + 0x2fa) = sVar18;
  uVar1 = (*(ushort *)(pbVar2 + 0x1c) & 0x1ff) + 0xb4;
  *(short *)(this + 0x300) = (short)uVar1 + (short)(uVar1 / 0x168) * -0x168;
  sVar19 = (ushort)pbVar2[0x1e] * 5 + -200;
  *(short *)(this + 0x306) = sVar19;
  bVar8 = pbVar2[0x20];
  this[0x304] = (VehicleControllerManagerService)(bVar8 & 0xf);
  sVar20 = (*(ushort *)(pbVar2 + 0x20) >> 4 & 0x1ff) - 0x96;
  *(short *)(this + 0x302) = sVar20;
  uVar1 = (*(ushort *)(pbVar2 + 0x22) & 0x1ff) + 0xb4;
  *(short *)(this + 0x308) = (short)uVar1 + (short)(uVar1 / 0x168) * -0x168;
  if ((0x32 < sVar10 || sVar10 < -0x32) || (500 < sVar9 || 4 < (bVar3 & 0xf))) {
    this[0x2dc] = (VehicleControllerManagerService)0x0;
  }
  if ((0x32 < sVar12 || sVar12 < -0x32) || (500 < sVar11 || 4 < (bVar4 & 0xf))) {
    this[0x2e4] = (VehicleControllerManagerService)0x0;
  }
  if ((0x32 < sVar14 || sVar14 < -0x32) || (500 < sVar13 || 4 < (bVar5 & 0xf))) {
    this[0x2ec] = (VehicleControllerManagerService)0x0;
  }
  if ((0x32 < sVar16 || sVar16 < -0x32) || (500 < sVar15 || 4 < (bVar6 & 0xf))) {
    this[0x2f4] = (VehicleControllerManagerService)0x0;
  }
  if ((500 < sVar17 || 4 < (bVar7 & 0xf)) || (0x32 < sVar18 || sVar18 < -0x32)) {
    this[0x2fc] = (VehicleControllerManagerService)0x0;
  }
  if ((0x32 < sVar20 || sVar20 < -0x32) || (500 < sVar19 || 4 < (bVar8 & 0xf))) {
    this[0x304] = (VehicleControllerManagerService)0x0;
  }
  local_20[0] = auStack_10;
  FUN_001a91e8((string *)local_20,"");
                    /* try { // try from 001b1804 to 001b1807 has its CatchHandler @ 001b1864 */
  sendObjInfoData(this,(string *)local_20);
  if (local_20[0] == auStack_10) {
    return;
  }
  operator_delete(local_20[0]);
  return;
}

