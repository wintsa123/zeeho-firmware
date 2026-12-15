// 功能：VehicleControllerManagerService：处理 BCMLightData。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleBCMLightData
// address: 0x1b59b0
// body: available
// range: 0x1b59b0-0x1b5cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001b5c38) */
/* mmi::vehicle_controller::VehicleControllerManagerService::handleBCMLightData(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleBCMLightData
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  VehicleControllerManagerService VVar6;
  long local_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  code **local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  code *local_10 [2];
  
  pbVar2 = *(byte **)*param_2;
  if ((ulong)(((long *)*param_2)[1] - (long)pbVar2) < 0xc) {
    _mmi_vlog(3,"VCService",0x563,"Invalid data size for ADV_PID_BCM_EXT_LIGHT info");
    return;
  }
  bVar3 = *pbVar2;
  _mmi_vlog(3,"VCService",0x568,
            "bcmExtLight->highBeamSta:%d bcmExtLight->posLightSta:%d bcmExtLight->lowBeamSta:%d bcmExtLight->autoLightSta:%d bcmExtLight->cushionLockSta:%d bcmExtLight->leftBsdDrvLightSta:%d bcmExtLight->rightBsdDrvLightSta:%d bcmExtLight->BLEKeyLight:%d"
            ,bVar3 >> 5 & 1,bVar3 >> 6 & 1,bVar3 >> 7,pbVar2[2] >> 6,pbVar2[4] >> 7,
            pbVar2[7] >> 3 & 1,pbVar2[7] >> 4 & 1,pbVar2[1] & 1);
  *(uint *)(this + 0x210) = *pbVar2 >> 5 & 1;
  *(uint *)(this + 0x214) = *pbVar2 >> 6 & 1;
  *(uint *)(this + 0x218) = (uint)((ulong)(long)(char)*pbVar2 >> 0x1f) & 1;
  VVar6 = (VehicleControllerManagerService)(pbVar2[1] >> 5 & 1);
  if (this[0x3c2] != VVar6) {
    this[0x3c2] = VVar6;
    if (VVar6 == (VehicleControllerManagerService)0x0) {
      local_10[0] = (code *)0x0;
                    /* try { // try from 001b5a9c to 001b5a9f has its CatchHandler @ 001b5cf4 */
      mmi::utils::Looper::removeMessages(*(undefined8 *)(this + 0x18),4,&local_20);
      if (local_10[0] != (code *)0x0) {
        (*local_10[0])(&local_20,&local_20,3);
      }
      sendNotificationData(this,0x74,1,0,0);
    }
    else {
      std::__shared_ptr<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2>::
      __shared_ptr<std::allocator<mmi::utils::Message>>(&local_30,0,&local_20);
                    /* try { // try from 001b5c0c to 001b5c1b has its CatchHandler @ 001b5cec */
      mmi::utils::Message::setPriority(local_30,VVar6);
      mmi::utils::Message::setWhat((uint)local_30);
      local_20 = *(code ***)(this + 0x28);
      local_18 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x30);
      if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var1 = local_18 + 8;
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar5) {
            *(int *)p_Var1 = *(int *)p_Var1 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
      }
                    /* try { // try from 001b5c48 to 001b5c4b has its CatchHandler @ 001b5cc4 */
      mmi::utils::Message::setTarget(local_30,&local_20);
      if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
      }
                    /* try { // try from 001b5c60 to 001b5cbf has its CatchHandler @ 001b5cec */
      mmi::utils::Message::post(local_30);
      if (((*(int *)(this + 0x398) - 2U & 0xfffffffd) == 0) && (1 < *(uint *)(this + 0x290))) {
        sendNotificationData(this,0x74,1,1,0);
      }
      if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
      }
    }
  }
  *(uint *)(this + 0x220) = (uint)((pbVar2[2] & 6) == 2);
  *(uint *)(this + 0x224) = (uint)((pbVar2[2] & 0xc0) == 0x40);
  *(uint *)(this + 0x22c) = (uint)((ulong)(long)(char)pbVar2[4] >> 0x1f) & 1;
  *(uint *)(this + 0x230) = pbVar2[7] >> 3 & 1;
  *(uint *)(this + 0x234) = pbVar2[7] >> 4 & 1;
  *(uint *)(this + 600) = pbVar2[1] & 1;
  FUN_001a92c0((string *)&local_20,"");
                    /* try { // try from 001b5b40 to 001b5b43 has its CatchHandler @ 001b5d34 */
  sendVehicleControllerWorkData(this,(string *)&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  *(undefined4 *)(this + 0x1e8) = 0;
  *(undefined4 *)(this + 0x1ec) = 0;
  *(undefined4 *)(this + 0x1f0) = 0;
  *(undefined4 *)(this + 500) = 0;
  *(undefined4 *)(this + 0x1f8) = 0;
  *(undefined4 *)(this + 0x1fc) = 0;
  *(undefined4 *)(this + 0x200) = 0;
  FUN_001a92c0((string *)&local_20,"");
                    /* try { // try from 001b5b84 to 001b5b87 has its CatchHandler @ 001b5d14 */
  sendLastVehicleControllerFaultData(this,(string *)&local_20);
  if (local_20 == local_10) {
    return;
  }
  operator_delete(local_20);
  return;
}

