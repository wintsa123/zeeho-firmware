// 功能：VehicleControllerManagerService：处理 AccSts。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleAccSts
// address: 0x1b0df0
// body: available
// range: 0x1b0df0-0x1b0f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::handleAccSts(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleAccSts
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  VehicleControllerManagerService VVar5;
  VehicleControllerManagerService VVar6;
  char *pcVar7;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  pcVar7 = *(char **)*param_2;
  if ((ulong)(((undefined8 *)*param_2)[1] - (long)pcVar7) < 8) {
    _mmi_vlog(3,"VCService",0xb68,"Invalid data size for ADV_PID_ADDM_ACCSTS");
    return;
  }
  bVar1 = pcVar7[1];
  this[0x2d2] = (VehicleControllerManagerService)(bVar1 & 0xf);
  VVar5 = (VehicleControllerManagerService)((byte)pcVar7[1] >> 4 & 7);
  this[0x2d3] = VVar5;
  bVar2 = pcVar7[1];
  this[0x2d4] = (VehicleControllerManagerService)(bVar2 >> 7);
  VVar6 = (VehicleControllerManagerService)((byte)pcVar7[4] >> 4 & 7);
  this[0x2d8] = VVar6;
  uVar4 = *(ushort *)(pcVar7 + 2);
  *(ushort *)(this + 0x2d6) = uVar4 & 0x1ff;
  cVar3 = *pcVar7;
  this[0x2d9] = (VehicleControllerManagerService)(cVar3 != '\0');
  _mmi_vlog(6,"VCService",0xb76,
            "handleAccSts: crsCtrlSts=%d, tiGapSetFb=%d, accTarValid=%d, crsModSetFb=%d, tarVehSpdSetFb=%d, valid=%d"
            ,bVar1 & 0xf,VVar5,bVar2 >> 7,VVar6,uVar4 & 0x1ff,cVar3 != '\0');
  local_20[0] = auStack_10;
  FUN_001a91e8((string *)local_20,"");
                    /* try { // try from 001b0ecc to 001b0ecf has its CatchHandler @ 001b0f38 */
  sendAccStsInfoData(this,(string *)local_20);
  if (local_20[0] == auStack_10) {
    return;
  }
  operator_delete(local_20[0]);
  return;
}

