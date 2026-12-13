// 功能：VehicleControllerManagerService：处理 SpeedInfo。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleSpeedInfo
// address: 0x1b4a68
// body: available
// range: 0x1b4a68-0x1b4d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::handleSpeedInfo(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleSpeedInfo
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  uint *puVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  code **ppcVar5;
  undefined8 uVar6;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  uint uVar7;
  long local_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  code **local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  code *local_10 [2];
  
  puVar1 = *(uint **)*param_2;
  if ((ulong)(((long *)*param_2)[1] - (long)puVar1) < 8) {
    _mmi_vlog(3,"VCService",0x7e3,"Invalid data size for ADV_PID_DASH_SPEED_INFO");
    return;
  }
  if (puVar1 == (uint *)0x0) {
    return;
  }
  _mmi_vlog(6,"VCService",0x7e8,"speed %d isValidSpeed %d",*puVar1,(char)puVar1[1]);
  (**(code **)(**(long **)(this + 0xa0) + 0x48))
            ((__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2> *)&local_20,
             *(long **)(this + 0xa0));
  ppcVar5 = local_20;
  this_00 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0xb8);
  *(code ***)(this + 0xb0) = local_20;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0xb8) = local_18;
  local_20 = (code **)0x0;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    }
    ppcVar5 = *(code ***)(this + 0xb0);
  }
  if (ppcVar5 == (code **)0x0) {
    _mmi_vlog(4,"VCService",0x7fd,"handle speedInfo system config is not exist");
  }
  else {
    uVar3 = (**(code **)((long)*ppcVar5 + 0x40))();
    this[0x3c7] = SUB41(uVar3,0);
    _mmi_vlog(6,"VCService",0x7ee,"handle speedInfo system config, vechel info: %d.",uVar3);
    if ((byte)((char)this[0x3c7] - 10U) < 2 || this[0x3c7] == (VehicleControllerManagerService)0x6)
    {
      iVar4 = (**(code **)(**(long **)(this + 0xb0) + 8))(*(long **)(this + 0xb0));
      uVar7 = *(uint *)(this + 0x290);
      if (iVar4 != 5) goto LAB_001b4c0c;
      if (uVar7 < 0x15) {
        uVar6 = *(undefined8 *)(this + 0x18);
        if (0x14 < *puVar1) {
          local_10[0] = (code *)0x0;
                    /* try { // try from 001b4b90 to 001b4b93 has its CatchHandler @ 001b4d5c */
          mmi::utils::Looper::removeMessages
                    (uVar6,6,(__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2> *)
                             &local_20);
          if (local_10[0] != (code *)0x0) {
            (*local_10[0])((__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2> *)&local_20
                           ,(__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2> *)
                            &local_20,3);
          }
          std::__shared_ptr<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2>::
          __shared_ptr<std::allocator<mmi::utils::Message>>
                    (&local_30,0,
                     (__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2> *)&local_20);
                    /* try { // try from 001b4bc4 to 001b4bc7 has its CatchHandler @ 001b4d54 */
          mmi::utils::Message::setWhat((uint)local_30);
          lVar2 = local_30;
          std::__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                    ((__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2> *)&local_20,
                     (__shared_ptr *)(this + 0x28));
                    /* try { // try from 001b4be0 to 001b4be3 has its CatchHandler @ 001b4d2c */
          mmi::utils::Message::setTarget
                    (lVar2,(__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2> *)&local_20
                    );
          if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
          }
                    /* try { // try from 001b4bf8 to 001b4bfb has its CatchHandler @ 001b4d54 */
          mmi::utils::Message::post(local_30);
          if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
          }
          goto LAB_001b4c08;
        }
      }
      else {
        if (0x14 < *puVar1) goto LAB_001b4c0c;
        uVar6 = *(undefined8 *)(this + 0x18);
      }
      local_10[0] = (code *)0x0;
                    /* try { // try from 001b4d0c to 001b4d0f has its CatchHandler @ 001b4d9c */
      mmi::utils::Looper::removeMessages
                (uVar6,6,(__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2> *)&local_20);
      if (local_10[0] != (code *)0x0) {
        (*local_10[0])((__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2> *)&local_20,
                       (__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2> *)&local_20,3);
      }
    }
  }
LAB_001b4c08:
  uVar7 = *(uint *)(this + 0x290);
LAB_001b4c0c:
  _mmi_vlog(6,"VCService",0x800,"old speed %d old isValidSpeed %d resFuel %d",uVar7,this[0x294],
            this[0x295]);
  *(uint *)(this + 0x290) = *puVar1;
  this[0x294] = (VehicleControllerManagerService)((char)puVar1[1] != '\0');
  this[0x3c0] = (VehicleControllerManagerService)0x1;
  FUN_001a92c0((__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2> *)&local_20,"");
                    /* try { // try from 001b4c68 to 001b4c6b has its CatchHandler @ 001b4d7c */
  sendSpeedInfoWorkData(this,(string *)&local_20);
  if (local_20 == local_10) {
    return;
  }
  operator_delete(local_20);
  return;
}

