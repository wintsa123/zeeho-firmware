// 功能：VehicleControllerManagerService：处理 AbsMscStatus。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleAbsMscStatus
// address: 0x1b62d0
// body: available
// range: 0x1b62d0-0x1b65ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001b6500) */
/* mmi::vehicle_controller::VehicleControllerManagerService::handleAbsMscStatus(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleAbsMscStatus
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  long lVar2;
  char cVar3;
  bool bVar4;
  VehicleControllerManagerService VVar5;
  VehicleControllerManagerService VVar6;
  long local_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  code **local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  code *local_10 [2];
  
  lVar2 = *(long *)*param_2;
  if ((ulong)(((long *)*param_2)[1] - lVar2) < 0xc) {
    _mmi_vlog(3,"VCService",0x695,"Invalid data size for ADV_PID_ABS_MSC_STATUS info");
    return;
  }
  *(uint *)(this + 0x238) = (uint)((*(byte *)(lVar2 + 5) & 0xf) != 1);
  if ((*(byte *)(lVar2 + 1) & 1) == 0) {
    local_10[0] = (code *)0x0;
                    /* try { // try from 001b64a0 to 001b64a3 has its CatchHandler @ 001b662c */
    mmi::utils::Looper::removeMessages(*(undefined8 *)(this + 0x18),0xd,&local_20);
    if (local_10[0] != (code *)0x0) {
      (*local_10[0])(&local_20,&local_20,3);
    }
    std::__shared_ptr<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2>::
    __shared_ptr<std::allocator<mmi::utils::Message>>(&local_30,0,&local_20);
                    /* try { // try from 001b64d4 to 001b64e3 has its CatchHandler @ 001b65ac */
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
                    /* try { // try from 001b6510 to 001b6513 has its CatchHandler @ 001b6614 */
    mmi::utils::Message::setTarget(local_30,&local_20);
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    }
                    /* try { // try from 001b6528 to 001b652b has its CatchHandler @ 001b65ac */
    mmi::utils::Message::post(local_30);
    if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
    }
  }
  else {
    *(undefined4 *)(this + 0x23c) = 1;
    local_10[0] = (code *)0x0;
                    /* try { // try from 001b6330 to 001b6333 has its CatchHandler @ 001b65c8 */
    mmi::utils::Looper::removeMessages(*(undefined8 *)(this + 0x18),0xd,&local_20);
    if (local_10[0] != (code *)0x0) {
      (*local_10[0])(&local_20,&local_20,3);
    }
  }
  _mmi_vlog(6,"VCService",0x6a6,"mtcSta=%d, mtcActiveSta=%d",*(byte *)(lVar2 + 5) & 0xf,
            *(byte *)(lVar2 + 1) & 1);
  local_20 = local_10;
  FUN_001a91e8((string *)&local_20,"");
                    /* try { // try from 001b63a0 to 001b63a3 has its CatchHandler @ 001b65f0 */
  sendVehicleControllerWorkData(this,(string *)&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  VVar5 = (VehicleControllerManagerService)(*(byte *)(lVar2 + 4) >> 3 & 7);
  this[0x2b9] = VVar5;
  VVar6 = (VehicleControllerManagerService)(*(byte *)(lVar2 + 4) >> 6);
  if (this[0x2c3] != VVar6) {
    if ((*(byte *)(lVar2 + 4) & 0xc0) == 0x80 || (*(byte *)(lVar2 + 4) & 0x40) != 0) {
      sendNotificationData(this,200,3,1,1,VVar5);
    }
    else {
      sendNotificationData(this,200,3,0,1,VVar5);
    }
    VVar5 = this[0x2b9];
    this[0x2c3] = (VehicleControllerManagerService)(*(byte *)(lVar2 + 4) >> 6);
    VVar6 = (VehicleControllerManagerService)(*(byte *)(lVar2 + 4) >> 6);
  }
  _mmi_vlog(6,"VCService",0x6b9,
            "Indicator info updated: absWarnLamp=%d, mtcWarnLamp=%d absFaultPopup:%d mChargeGunState:%d"
            ,this[0x2b8],VVar5,VVar6,*(undefined4 *)(this + 0x41c));
  local_20 = local_10;
  FUN_001a91e8((string *)&local_20,"");
                    /* try { // try from 001b6464 to 001b6467 has its CatchHandler @ 001b6610 */
  sendEcuDrvInfoData(this,(string *)&local_20);
  if (local_20 == local_10) {
    return;
  }
  operator_delete(local_20);
  return;
}

