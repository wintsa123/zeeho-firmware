// 功能：VehicleControllerManagerService：处理 AlarmStatus。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleAlarmStatus
// address: 0x1b5298
// body: available
// range: 0x1b5298-0x1b5503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001b5370) */
/* mmi::vehicle_controller::VehicleControllerManagerService::handleAlarmStatus(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleAlarmStatus
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  byte *pbVar2;
  char cVar3;
  bool bVar4;
  byte bVar5;
  undefined4 uVar6;
  long local_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  code **local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  code *local_10 [2];
  
  pbVar2 = *(byte **)*param_2;
  if ((ulong)(((long *)*param_2)[1] - (long)pbVar2) < 0xc) {
    _mmi_vlog(3,"VCService",0x6f7,"Invalid data size for ADV_PID_MCU_DRV_INFO_EXT info");
    return;
  }
  bVar5 = *pbVar2;
  if ((bVar5 & 7) == 1) {
    if ((*(int *)(this + 0x290) != 0) && (this[0x30a] == (VehicleControllerManagerService)0x0)) {
      _mmi_vlog(3,"VCService",0x6fd,"alm->holdMod error  speed%d:",*(int *)(this + 0x290));
      bVar5 = *pbVar2;
      if ((bVar5 & 7) != 1) goto LAB_001b52d4;
    }
    _mmi_vlog(6,"VCService",0x702,"alarm status: %d.",bVar5 & 7);
    if (*(int *)(this + 0x250) == 1) {
      uVar6 = 1;
    }
    else {
      (**(code **)(**(long **)(this + 0x368) + 0x10))(*(long **)(this + 0x368),0x15);
      uVar6 = 1;
    }
  }
  else {
LAB_001b52d4:
    _mmi_vlog(6,"VCService",0x702,"alarm status: %d.",bVar5 & 7);
    if (*(int *)(this + 0x398) == 2) {
      local_10[0] = (code *)0x0;
                    /* try { // try from 001b5310 to 001b5313 has its CatchHandler @ 001b5558 */
      mmi::utils::Looper::removeMessages(*(undefined8 *)(this + 0x18),3,&local_20);
      if (local_10[0] != (code *)0x0) {
        (*local_10[0])(&local_20,&local_20,3);
      }
      std::__shared_ptr<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2>::
      __shared_ptr<std::allocator<mmi::utils::Message>>(&local_30,0,&local_20);
                    /* try { // try from 001b5344 to 001b5353 has its CatchHandler @ 001b552c */
      mmi::utils::Message::setPriority(local_30,1);
      mmi::utils::Message::setWhat((uint)local_30);
      local_20 = *(code ***)(this + 0x28);
      local_18 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x30);
      if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var1 = local_18 + 8;
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar4) {
            *(int *)p_Var1 = *(int *)p_Var1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
                    /* try { // try from 001b5380 to 001b5383 has its CatchHandler @ 001b5504 */
      mmi::utils::Message::setTarget(local_30,&local_20);
      if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
      }
                    /* try { // try from 001b5398 to 001b539b has its CatchHandler @ 001b552c */
      mmi::utils::Message::post(local_30);
      if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
      }
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
    }
  }
  *(undefined4 *)(this + 0x250) = uVar6;
  _mmi_vlog(6,"VCService",0x71b,"Controller Work Lamp Status: autoHold=%d");
  local_20 = local_10;
  FUN_001a91e8((string *)&local_20,"");
                    /* try { // try from 001b5424 to 001b5427 has its CatchHandler @ 001b5534 */
  sendVehicleControllerWorkData(this,(string *)&local_20);
  if (local_20 == local_10) {
    return;
  }
  operator_delete(local_20);
  return;
}

