// 功能：VehicleControllerManagerService：处理 DrvingRecordMemPercent。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleDrvingRecordMemPercent
// address: 0x1b1108
// body: available
// range: 0x1b1108-0x1b12af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::handleDrvingRecordMemPercent(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleDrvingRecordMemPercent
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  VehicleControllerManagerService *pVVar1;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  pVVar1 = *(VehicleControllerManagerService **)*param_2;
  if ((ulong)(((long *)*param_2)[1] - (long)pVVar1) < 10) {
    _mmi_vlog(3,"VCService",0xb7e,
              "handleDrvingRecordMemPercent Invalid data ADV_PID_DRVING_RECORD_MEM_PERCENT");
    return;
  }
  if (pVVar1 == (VehicleControllerManagerService *)0x0) {
    _mmi_vlog(6,"VCService",0xb84,
              "handleDrvingRecordMemPercent ADV_PID_DRVING_RECORD_MEM_PERCENT ptr is null");
    return;
  }
  this[0x318] = *pVVar1;
  this[0x319] = pVVar1[1];
  this[0x31a] = pVVar1[2];
  this[0x31b] = pVVar1[3];
  this[0x31c] = pVVar1[4];
  *(undefined2 *)(this + 0x31e) = *(undefined2 *)(pVVar1 + 6);
  this[800] = pVVar1[8];
  this[0x321] = pVVar1[9];
  _mmi_vlog(6,"VCService",0xb9b,
            "handleDrvingRecordMemPercent: loop_video_perc=%d, sentry_video_perc=%d, emergency_video_perc=%d, manual_video_perc=%d, manual_shot_perc=%d, sd_tot_cp=%d,sd_cp_sts=%d,signal_stat=%d"
            ,*pVVar1,pVVar1[1],pVVar1[2],pVVar1[3],pVVar1[4],*(undefined2 *)(pVVar1 + 6),pVVar1[8],
            pVVar1[9]);
  if ((byte)((char)pVVar1[8] - 4U) < 2) {
    sendNotificationData(this,0xe3,3,1);
  }
  else {
    sendNotificationData(this,0xe3,3,0,0);
  }
  local_20[0] = auStack_10;
  FUN_001a91e8((string *)local_20,"");
                    /* try { // try from 001b1214 to 001b1217 has its CatchHandler @ 001b12b0 */
  sendDrvingRecordMemData(this,(string *)local_20);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  return;
}

