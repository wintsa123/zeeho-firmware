// 功能：VehicleControllerManagerService：处理 AntiTheftInfo。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleAntiTheftInfo
// address: 0x1b35f8
// body: available
// range: 0x1b35f8-0x1b379f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b379c to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::handleAntiTheftInfo(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

ulong __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleAntiTheftInfo
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  pthread_rwlock_t *local_30;
  char local_28;
  undefined1 *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  undefined1 auStack_10 [16];
  
  if (*(long *)*param_2 == ((long *)*param_2)[1]) {
    uVar5 = _mmi_vlog(3,"VCService",0x72e,"Invalid data size for ADV_PID_MCU_DRV_INFO_EXT  info");
    return uVar5;
  }
  local_30 = (pthread_rwlock_t *)(this + 0x1b0);
  local_28 = '\0';
  iVar2 = pthread_rwlock_wrlock(local_30);
  if (iVar2 == 0x23) {
    uVar6 = std::__throw_system_error(0x23);
                    /* catch() { ... } // from try @ 001b36f0 with catch @ 001b3784 */
    if (local_28 != '\0') {
      std::unique_lock<std::shared_mutex>::unlock((unique_lock<std::shared_mutex> *)&local_30);
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar6);
  }
  local_28 = '\x01';
  bVar1 = **(byte **)*param_2;
  *(undefined4 *)(this + 0x3e0) = 0;
  uVar3 = bVar1 & 0xf;
  this[0x3e4] = (VehicleControllerManagerService)(bVar1 >> 4 & 1);
  if (uVar3 < 4) {
    if (((uVar3 == 2) || (uVar3 == 3)) || (uVar3 == 1)) {
      *(uint *)(this + 0x3e0) = uVar3;
    }
    else {
      uVar3 = 0;
    }
                    /* try { // try from 001b36f0 to 001b3713 has its CatchHandler @ 001b3784 */
    _mmi_vlog(6,"VCService",0x747,"Anti Theft info: %d  btKeyIsConnect %d",uVar3);
    local_20 = auStack_10;
    FUN_001a91e8((string *)&local_20,"");
                    /* try { // try from 001b371c to 001b371f has its CatchHandler @ 001b37a0 */
    sendAntiTheftInfo(this,(string *)&local_20);
    if (local_20 != auStack_10) {
      operator_delete(local_20);
    }
    plVar4 = *(long **)(this + 0x378);
    if (plVar4 != (long *)0x0) goto LAB_001b366c;
  }
  else {
    plVar4 = *(long **)(this + 0x378);
    if (plVar4 == (long *)0x0) goto LAB_001b3768;
LAB_001b366c:
    local_20 = (undefined1 *)0x0;
    local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
                    /* try { // try from 001b3690 to 001b3693 has its CatchHandler @ 001b37c0 */
    (**(code **)(*plVar4 + 0x50))(plVar4,2,0xb000f01d,0,&local_20,0);
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    }
  }
  if (local_28 == '\0') {
    return 0;
  }
LAB_001b3768:
  if (local_30 == (pthread_rwlock_t *)0x0) {
    return 0;
  }
  uVar3 = pthread_rwlock_unlock(local_30);
  return (ulong)uVar3;
}

