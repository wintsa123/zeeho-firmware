// 功能：VehicleControllerManagerService：处理 TurnLight。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleTurnLight
// address: 0x1b4dc0
// body: available
// range: 0x1b4dc0-0x1b51db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001b51c0) */
/* mmi::vehicle_controller::VehicleControllerManagerService::handleTurnLight(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleTurnLight
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  byte *pbVar2;
  char cVar3;
  bool bVar4;
  VehicleControllerManagerService VVar5;
  long lVar6;
  byte bVar7;
  long *plVar8;
  byte bVar9;
  long local_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  code **local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  code *local_10 [2];
  
  pbVar2 = *(byte **)*param_2;
  if ((ulong)(((long *)*param_2)[1] - (long)pbVar2) < 2) {
    _mmi_vlog(3,"VCService",0x4f5,"Invalid data size for handleTurnLight info");
    return;
  }
  bVar9 = *pbVar2;
  _mmi_vlog(6,"VCService",0x4fb,
            "turnLight==> left %d,  right: %d  source: %d, btlock: %d, HiBeamFctSetFb: %d, emergeFlag: %d."
            ,bVar9 >> 4 & 1,bVar9 >> 5 & 1,bVar9 & 0xf,bVar9 >> 6 & 1,*pbVar2 >> 7,pbVar2[1] & 1);
  *(uint *)(this + 0x21c) = *pbVar2 >> 4 & 1;
  *(uint *)(this + 0x228) = *pbVar2 >> 5 & 1;
  VVar5 = (VehicleControllerManagerService)-((char)*pbVar2 >> 7);
  if (this[0x3c5] != VVar5) {
    this[0x3c5] = VVar5;
    if (VVar5 == (VehicleControllerManagerService)0x0) {
      _mmi_vlog(6,"VCService",0x50e,"Stop overtake sound");
      local_10[0] = (code *)0x0;
                    /* try { // try from 001b5070 to 001b5073 has its CatchHandler @ 001b524c */
      mmi::utils::Looper::removeMessages(*(undefined8 *)(this + 0x18),8,&local_20);
      if (local_10[0] != (code *)0x0) {
        (*local_10[0])(&local_20,&local_20,3);
      }
      (**(code **)(**(long **)(this + 0x368) + 0x48))(*(long **)(this + 0x368),0x3f);
    }
    else {
      _mmi_vlog(6,"VCService",0x505,"Start overtake sound");
      local_10[0] = (code *)0x0;
                    /* try { // try from 001b4e9c to 001b4e9f has its CatchHandler @ 001b526c */
      mmi::utils::Looper::removeMessages(*(undefined8 *)(this + 0x18),8,&local_20);
      if (local_10[0] != (code *)0x0) {
        (*local_10[0])(&local_20,&local_20,3);
      }
      std::__shared_ptr<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2>::
      __shared_ptr<std::allocator<mmi::utils::Message>>(&local_30,0,&local_20);
                    /* try { // try from 001b4ed0 to 001b4edf has its CatchHandler @ 001b528c */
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
                    /* try { // try from 001b4f14 to 001b4f17 has its CatchHandler @ 001b5290 */
      mmi::utils::Message::setTarget(local_30,&local_20);
      if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
      }
                    /* try { // try from 001b4f2c to 001b4f2f has its CatchHandler @ 001b528c */
      mmi::utils::Message::post(local_30);
      if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
      }
    }
  }
  VVar5 = (VehicleControllerManagerService)(pbVar2[1] & 1);
  if (this[0x3c8] == VVar5) {
LAB_001b4f78:
    bVar9 = *pbVar2 & 0xf;
    bVar7 = *pbVar2 & 0x30;
    if (bVar9 < 4) goto LAB_001b4f8c;
LAB_001b50c8:
    if (bVar9 == 4) {
      (**(code **)(**(long **)(this + 0x368) + 0x10))(*(long **)(this + 0x368),0x44);
      goto LAB_001b4fc0;
    }
  }
  else {
    this[0x3c8] = VVar5;
    plVar8 = *(long **)(this + 0x368);
    if (VVar5 != (VehicleControllerManagerService)0x0) {
      (**(code **)(*plVar8 + 0x10))(plVar8,0x10);
      goto LAB_001b4f78;
    }
    (**(code **)(*plVar8 + 0x48))(plVar8,0x10);
    bVar9 = *pbVar2 & 0xf;
    bVar7 = *pbVar2 & 0x30;
    if (3 < bVar9) goto LAB_001b50c8;
LAB_001b4f8c:
    if (1 < bVar9) goto LAB_001b4fc0;
    if (bVar9 == 0) {
      if (bVar7 != 0) {
        plVar8 = *(long **)(this + 0x368);
        if (this[0x3c9] == (VehicleControllerManagerService)0x0) {
          (**(code **)(*plVar8 + 0x10))(plVar8,0xf);
        }
        else {
          (**(code **)(*plVar8 + 0x10))(plVar8,0x17);
          local_10[0] = (code *)0x0;
                    /* try { // try from 001b5144 to 001b5147 has its CatchHandler @ 001b522c */
          mmi::utils::Looper::removeMessages(*(undefined8 *)(this + 0x18),10,(string *)&local_20);
          if (local_10[0] != (code *)0x0) {
            (*local_10[0])((string *)&local_20,(string *)&local_20,3);
          }
          std::__shared_ptr<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2>::
          __shared_ptr<std::allocator<mmi::utils::Message>>(&local_30,0,(string *)&local_20);
                    /* try { // try from 001b5178 to 001b517b has its CatchHandler @ 001b5224 */
          mmi::utils::Message::setWhat((uint)local_30);
          lVar6 = local_30;
          std::__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
                    ((__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2> *)&local_20,
                     (__shared_ptr *)(this + 0x28));
                    /* try { // try from 001b5194 to 001b5197 has its CatchHandler @ 001b51dc */
          mmi::utils::Message::setTarget(lVar6,(string *)&local_20);
          if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
          }
                    /* try { // try from 001b51ac to 001b51af has its CatchHandler @ 001b5224 */
          mmi::utils::Message::post(local_30);
          if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
          }
        }
      }
      goto LAB_001b4fc0;
    }
    if (bVar9 == 1) {
      if (bVar7 != 0) {
        (**(code **)(**(long **)(this + 0x368) + 0x10))(*(long **)(this + 0x368),0x11);
      }
      goto LAB_001b4fc0;
    }
  }
  if ((bVar7 != 0) && (this[0x3c9] == (VehicleControllerManagerService)0x0)) {
    (**(code **)(**(long **)(this + 0x368) + 0x10))(*(long **)(this + 0x368),0xf);
  }
LAB_001b4fc0:
  FUN_001a92c0((string *)&local_20,"");
                    /* try { // try from 001b4fd8 to 001b4fdb has its CatchHandler @ 001b5204 */
  sendVehicleControllerWorkData(this,(string *)&local_20);
  if (local_20 == local_10) {
    return;
  }
  operator_delete(local_20);
  return;
}

