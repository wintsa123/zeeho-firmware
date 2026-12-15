// 功能：VehicleControllerManagerService：处理 McuDrvInfo。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleMcuDrvInfo
// address: 0x1b5d38
// body: available
// range: 0x1b5d38-0x1b61db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::handleMcuDrvInfo(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleMcuDrvInfo
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  byte *pbVar1;
  long lVar2;
  VehicleControllerManagerService VVar3;
  byte bVar4;
  long local_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  code **local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  code *local_10 [2];
  
  pbVar1 = *(byte **)*param_2;
  if ((ulong)(((long *)*param_2)[1] - (long)pbVar1) < 0xc) {
    _mmi_vlog(3,"VCService",0x594,"Invalid data size for ADV_PID_MCU_DRV_INFO info");
    return;
  }
  *(uint *)(this + 0x24c) = (uint)(((pbVar1[2] & 0x1e) - 4 & 0xfa) == 0);
  if ((pbVar1[5] & 1) == 0) {
    *(uint *)(this + 0x248) = (uint)(*(int *)(this + 0x240) == 1);
    *(uint *)(this + 0x244) = pbVar1[5] & 1;
    bVar4 = pbVar1[0xb];
  }
  else {
    *(undefined4 *)(this + 0x248) = 1;
    *(uint *)(this + 0x244) = pbVar1[5] & 1;
    bVar4 = pbVar1[0xb];
  }
  VVar3 = (VehicleControllerManagerService)0x0;
  if ((char)bVar4 < '\0') {
    VVar3 = (VehicleControllerManagerService)(*pbVar1 & 1);
  }
  this[0x39e] = VVar3;
  this[0x39d] = (VehicleControllerManagerService)(pbVar1[2] & 1);
  _mmi_vlog(6,"VCService",0x59e,"gear: %d,",pbVar1[2] >> 1 & 0xf);
  bVar4 = pbVar1[2] >> 1 & 0xf;
  if (bVar4 == 2) {
    if (*(int *)(this + 0x398) == 2) goto LAB_001b6044;
    local_10[0] = (code *)0x0;
                    /* try { // try from 001b60bc to 001b60bf has its CatchHandler @ 001b6214 */
    mmi::utils::Looper::removeMessages
              (*(undefined8 *)(this + 0x18),3,
               (__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2> *)&local_20);
    if (local_10[0] != (code *)0x0) {
      (*local_10[0])((__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2> *)&local_20,
                     (__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2> *)&local_20,3);
    }
    std::__shared_ptr<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2>::
    __shared_ptr<std::allocator<mmi::utils::Message>>
              (&local_30,0,(__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2> *)&local_20
              );
                    /* try { // try from 001b60f0 to 001b60ff has its CatchHandler @ 001b6200 */
    mmi::utils::Message::setPriority(local_30,1);
    mmi::utils::Message::setWhat((uint)local_30);
    lVar2 = local_30;
    std::__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
              ((__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2> *)&local_20,
               (__shared_ptr *)(this + 0x28));
                    /* try { // try from 001b6118 to 001b611b has its CatchHandler @ 001b6234 */
    mmi::utils::Message::setTarget
              (lVar2,(__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2> *)&local_20);
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    }
                    /* try { // try from 001b6130 to 001b6133 has its CatchHandler @ 001b6200 */
    mmi::utils::Message::post(local_30);
    *(undefined4 *)(this + 0x398) = 2;
    if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
    }
  }
  else if (bVar4 < 3) {
    if (bVar4 == 0) {
      if (*(int *)(this + 0x398) != 0) {
        local_10[0] = (code *)0x0;
                    /* try { // try from 001b61b8 to 001b61bb has its CatchHandler @ 001b62b0 */
        mmi::utils::Looper::removeMessages(*(undefined8 *)(this + 0x18),3,&local_20);
        if (local_10[0] == (code *)0x0) goto LAB_001b6168;
        (*local_10[0])(&local_20,&local_20,3);
        *(undefined4 *)(this + 0x398) = 0;
      }
    }
    else {
      if (bVar4 != 1) goto LAB_001b614c;
      if (*(int *)(this + 0x398) == 1) goto LAB_001b6044;
      local_10[0] = (code *)0x0;
                    /* try { // try from 001b5e18 to 001b5e1b has its CatchHandler @ 001b61dc */
      mmi::utils::Looper::removeMessages(*(undefined8 *)(this + 0x18),3,&local_20);
      if (local_10[0] != (code *)0x0) {
        (*local_10[0])(&local_20,&local_20,3);
      }
      if (*(int *)(this + 0x398) != 0) {
        (**(code **)(**(long **)(this + 0x368) + 0x10))(*(long **)(this + 0x368),0x12);
      }
      *(undefined4 *)(this + 0x398) = 1;
    }
  }
  else if (bVar4 == 3) {
    if (*(int *)(this + 0x398) == 3) {
LAB_001b6044:
      this[0x39c] = (VehicleControllerManagerService)(pbVar1[5] >> 4);
      bVar4 = pbVar1[2];
      goto joined_r0x001b6064;
    }
    local_10[0] = (code *)0x0;
                    /* try { // try from 001b600c to 001b600f has its CatchHandler @ 001b626c */
    mmi::utils::Looper::removeMessages(*(undefined8 *)(this + 0x18),3,&local_20);
    if (local_10[0] != (code *)0x0) {
      (*local_10[0])(&local_20,&local_20,3);
    }
    *(undefined4 *)(this + 0x398) = 3;
  }
  else if (bVar4 == 4) {
    if (*(int *)(this + 0x398) == 4) goto LAB_001b6044;
    local_10[0] = (code *)0x0;
                    /* try { // try from 001b5ea4 to 001b5ea7 has its CatchHandler @ 001b624c */
    mmi::utils::Looper::removeMessages(*(undefined8 *)(this + 0x18),3,&local_20);
    if (local_10[0] != (code *)0x0) {
      (*local_10[0])(&local_20,&local_20,3);
    }
    if (*(int *)(this + 0x398) != 0) {
      (**(code **)(**(long **)(this + 0x368) + 0x10))(*(long **)(this + 0x368),0x13);
    }
    *(undefined4 *)(this + 0x398) = 4;
  }
  else {
LAB_001b614c:
    _mmi_vlog(4,"VCService",0x5cb,"Invalid gear pos %d");
LAB_001b6168:
    *(undefined4 *)(this + 0x398) = 0;
  }
  this[0x39c] = (VehicleControllerManagerService)(pbVar1[5] >> 4);
  bVar4 = pbVar1[2];
joined_r0x001b6064:
  if ((bVar4 & 0x1e) == 4) {
    sendNotificationData(this,199,1,1);
  }
  else {
    sendNotificationData(this,199,1,0);
  }
  if (((pbVar1[2] & 0x1e) == 8) && (*(int *)(this + 0x3b4) == 2)) {
    sendNotificationData(this,0xd1,1,1);
  }
  else {
    sendNotificationData(this,0xd1,1,0,0);
  }
  FUN_001a92c0((string *)&local_20,"");
                    /* try { // try from 001b5f98 to 001b5f9b has its CatchHandler @ 001b62ac */
  sendVehicleControllerWorkData(this,(string *)&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  FUN_001a92c0((string *)&local_20,"");
                    /* try { // try from 001b5fc4 to 001b5fc7 has its CatchHandler @ 001b628c */
  sendVehicleControllerInfoData(this,(string *)&local_20);
  if (local_20 == local_10) {
    return;
  }
  operator_delete(local_20);
  return;
}

