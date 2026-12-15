// 功能：VehicleControllerManagerService：处理 StartDrvProtect。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleStartDrvProtect
// address: 0x1ac850
// body: available
// range: 0x1ac850-0x1aca77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::handleStartDrvProtect() */

undefined8 __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleStartDrvProtect
          (VehicleControllerManagerService *this)

{
  VehicleControllerManagerService VVar1;
  VehicleControllerManagerService VVar2;
  undefined8 uVar3;
  
  VVar1 = this[0x3f2];
  _mmi_vlog(6,"VCService",0xa4e,
            "parseDataInfo: START_DRV_PROTECT, sideStandNotFold=%d, notSitBeforeDrive=%d, brakeReminderWarn=%d, reverseOnlyInReady=%d, pressStartDrv=%d, unplugchargegun=%d"
            ,(byte)VVar1 & 3,(byte)VVar1 >> 2 & 3,(byte)VVar1 >> 4 & 3,(byte)VVar1 >> 6,
            (byte)this[0x3f3] & 3,(byte)this[0x3f3] >> 2 & 3);
  VVar1 = this[0x3f3];
  if ((((byte)VVar1 & 0xc) == 4) && ((DAT_00251ba8._1_1_ >> 2 & 3) != ((byte)VVar1 >> 2 & 3))) {
    sendNotificationData(this,0x43,2,1);
    DAT_00251ba8 = *(undefined2 *)(this + 0x3f2);
    return 1;
  }
  VVar2 = this[0x3f2];
  if ((((byte)VVar2 & 3) == 1) && (((byte)DAT_00251ba8 & 3) != 1)) {
    uVar3 = 0x46;
  }
  else if ((((byte)VVar2 & 0x30) == 0x10) &&
          (((byte)DAT_00251ba8 >> 4 & 3) != ((byte)this[0x3f2] >> 4 & 3))) {
    uVar3 = 0x4c;
  }
  else if ((((byte)VVar1 & 3) == 1) && ((DAT_00251ba8._1_1_ & 3) != ((byte)this[0x3f3] & 3))) {
    uVar3 = 0x4b;
  }
  else if ((((byte)VVar2 & 0xc) == 4) &&
          (((byte)DAT_00251ba8 >> 2 & 3) != ((byte)this[0x3f2] >> 2 & 3))) {
    uVar3 = 0x4a;
  }
  else {
    if ((((byte)VVar2 & 0xc0) != 0x40) || ((byte)DAT_00251ba8 >> 6 == (byte)this[0x3f2] >> 6)) {
      DAT_00251ba8 = *(undefined2 *)(this + 0x3f2);
      return 0;
    }
    uVar3 = 0x4d;
  }
  sendNotificationData(this,uVar3,2,1,1);
  DAT_00251ba8 = *(undefined2 *)(this + 0x3f2);
  return 1;
}

