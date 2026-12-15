// 功能：VehicleControllerManagerService：处理 DacInfo。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleDacInfo
// address: 0x1ac5c8
// body: available
// range: 0x1ac5c8-0x1ac6f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::handleDacInfo(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >&, bool) */

undefined8 __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleDacInfo
          (VehicleControllerManagerService *this,shared_ptr *param_1,bool param_2)

{
  bool bVar1;
  ulong uVar2;
  int iVar3;
  
  if ((((byte)this[0x3d0] & 3) == 2) &&
     (uVar2 = (ulong)((byte)this[0x3d0] >> 2) & 3, (int)uVar2 != 3)) {
    iVar3 = *(int *)(&DAT_00206980 + uVar2 * 4);
    if (iVar3 == *(int *)(this + 0x3cc)) {
      return 0;
    }
    bVar1 = iVar3 != 0;
    if (!param_2) goto LAB_001ac650;
    if (iVar3 != 0) {
      sendNotificationData(this,iVar3,1,1);
      goto LAB_001ac650;
    }
  }
  else {
    if (*(int *)(this + 0x3cc) == 0) {
      return 0;
    }
    bVar1 = false;
    if (!param_2) {
      iVar3 = 0;
      goto LAB_001ac650;
    }
  }
  sendNotificationData(this,0x72,1,0,0);
  sendNotificationData(this,0x71,1,0,0);
  iVar3 = 0;
  sendNotificationData(this,0x70,1,0,0);
LAB_001ac650:
  *(int *)(this + 0x3cc) = iVar3;
  _mmi_vlog(6,"VCService",0xa04,"handleDacInfo: dacAlertId=%d, isShow=%d",iVar3,bVar1);
  return 1;
}

