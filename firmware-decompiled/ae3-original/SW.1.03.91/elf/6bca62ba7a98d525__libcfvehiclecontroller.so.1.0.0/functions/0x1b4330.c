// 功能：VehicleControllerManagerService：处理 HeadlockInfo。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleHeadlockInfo
// address: 0x1b4330
// body: available
// range: 0x1b4330-0x1b44b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b44b0 to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::handleHeadlockInfo(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

uint __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleHeadlockInfo
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  VehicleControllerManagerService *pVVar1;
  VehicleControllerManagerService VVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  pthread_rwlock_t *local_30;
  byte local_28;
  undefined8 *local_20 [2];
  undefined8 auStack_10 [2];
  
  local_30 = (pthread_rwlock_t *)(this + 0x108);
  local_28 = '\0';
  iVar3 = pthread_rwlock_wrlock(local_30);
  if (iVar3 == 0x23) {
    uVar5 = std::__throw_system_error(0x23);
                    /* catch() { ... } // from try @ 001b43c4 with catch @ 001b4480 */
    if (local_20[0] != param_2 + 2) {
      operator_delete(local_20[0]);
    }
    if (local_28 != '\0') {
      std::unique_lock<std::shared_mutex>::unlock((unique_lock<std::shared_mutex> *)&local_30);
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar5);
  }
  local_28 = 1;
  pVVar1 = *(VehicleControllerManagerService **)*param_2;
  if (pVVar1 == (VehicleControllerManagerService *)((long *)*param_2)[1]) {
                    /* try { // try from 001b443c to 001b4477 has its CatchHandler @ 001b44b4 */
    _mmi_vlog(3,"VCService",0x78c,"Invalid data size for ADV_PID_MCU_INFORM_HEADLOCK_INFO_TO_SOC");
  }
  else {
    VVar2 = *pVVar1;
    this[0x3d8] = VVar2;
                    /* try { // try from 001b4398 to 001b43bb has its CatchHandler @ 001b44b4 */
    _mmi_vlog(6,"VCService",0x790,"HeadLock info: %d",(byte)VVar2 & 3);
    local_20[0] = auStack_10;
    FUN_001a91e8((string *)local_20,"");
                    /* try { // try from 001b43c4 to 001b43c7 has its CatchHandler @ 001b4480 */
    sendDragonHeadLockState(this,(string *)local_20);
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
    if ((byte)(((byte)this[0x3d8] & 3) - 1) < 2) {
      sendNotificationData(this,0x20,3,1);
    }
    else if (((byte)this[0x3d8] & 3) == 0) {
      sendNotificationData(this,0x20,3,0,0);
    }
  }
  uVar4 = (uint)local_28;
  if ((local_28 == 0) || (uVar4 = 0, local_30 == (pthread_rwlock_t *)0x0)) {
    return uVar4;
  }
  uVar4 = pthread_rwlock_unlock(local_30);
  return uVar4;
}

