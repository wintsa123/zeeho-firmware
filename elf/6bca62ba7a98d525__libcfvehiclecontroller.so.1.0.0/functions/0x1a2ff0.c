// 功能：VehicleControllerManager：注册 Observer。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManager::registerObserver
// address: 0x1a2ff0
// body: available
// range: 0x1a2ff0-0x1a352f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a352c to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a30c0) */
/* mmi::vehicle_controller::VehicleControllerManager::registerObserver(std::shared_ptr<mmi::vehicle_controller::IVehicleControllerObserver>)
    */

undefined8 __thiscall
mmi::vehicle_controller::VehicleControllerManager::registerObserver
          (VehicleControllerManager *this,long *param_2)

{
  pthread_rwlock_t *__rwlock;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 uVar8;
  long local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  __rwlock = (pthread_rwlock_t *)(this + 0x18);
  _mmi_vlog(6,"VCManager",0x1aa,"registerObserver");
  iVar4 = pthread_rwlock_wrlock(__rwlock);
  if (iVar4 == 0x23) {
    uVar8 = std::__throw_system_error(0x23);
                    /* catch() { ... } // from try @ 001a34c4 with catch @ 001a350c */
    if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_weak_release(local_8);
    }
    pthread_rwlock_unlock(__rwlock);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar8);
  }
  if (*param_2 == 0) {
    uVar8 = 0xffffffea;
    goto LAB_001a321c;
  }
  plVar7 = *(long **)(this + 0x50);
LAB_001a305c:
  plVar5 = *(long **)(this + 0x58);
  if (plVar5 != plVar7) {
    do {
      FUN_0019a138(&local_10,plVar7);
      if (local_10 == 0) {
        plVar7 = (long *)std::
                         vector<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerObserver>,std::allocator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerObserver>>>
                         ::_M_erase((vector<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerObserver>,std::allocator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerObserver>>>
                                     *)(this + 0x50),plVar7);
        if (local_8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_001a305c;
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
      }
      else {
        if (local_10 == *param_2) {
          if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
          }
          goto LAB_001a3210;
        }
        plVar7 = plVar7 + 2;
        if (local_8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_001a305c;
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
      }
      plVar5 = *(long **)(this + 0x58);
      if (plVar5 == plVar7) break;
    } while( true );
  }
  local_10 = *param_2;
  local_8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_2[1];
  if (local_8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    if (plVar5 == *(long **)(this + 0x60)) goto LAB_001a34c0;
LAB_001a30d8:
    *plVar5 = local_10;
    plVar5[1] = (long)local_8;
    *(long **)(this + 0x58) = plVar5 + 2;
  }
  else {
    p_Var1 = local_8 + 0xc;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar3) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    plVar5 = *(long **)(this + 0x58);
    if (plVar5 != *(long **)(this + 0x60)) goto LAB_001a30d8;
LAB_001a34c0:
                    /* try { // try from 001a34c4 to 001a34c7 has its CatchHandler @ 001a350c */
    std::
    vector<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerObserver>,std::allocator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerObserver>>>
    ::_M_realloc_insert<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerObserver>>
              ((vector<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerObserver>,std::allocator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerObserver>>>
                *)(this + 0x50),plVar5,&local_10);
    if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_weak_release(local_8);
    }
  }
                    /* try { // try from 001a3130 to 001a348f has its CatchHandler @ 001a3530 */
  _mmi_vlog(6,"VCManager",0x1c1,
            "isSyncSpeedInfo %d isSyncPowerInfo %d isSyncControllerWork %d isSyncControllerFault %d isSyncControllerInfo %d ,mType %d"
            ,this[0xa0],this[0xa8],this[300],this[0x158],this[0x184],*(undefined4 *)(this + 600));
  plVar7 = (long *)*param_2;
  puVar6 = (undefined8 *)*plVar7;
  if ((this[0xa0] != (VehicleControllerManager)0x0) &&
     ((code *)puVar6[2] != IVehicleControllerObserver::onSpeedInfo)) {
    (*(code *)puVar6[2])(plVar7,this + 0x98);
    plVar7 = (long *)*param_2;
    puVar6 = (undefined8 *)*plVar7;
  }
  if ((this[0xa8] != (VehicleControllerManager)0x0) &&
     ((code *)puVar6[3] != IVehicleControllerObserver::onPowerInfo)) {
    (*(code *)puVar6[3])(plVar7,this + 0xa4);
    plVar7 = (long *)*param_2;
    puVar6 = (undefined8 *)*plVar7;
  }
  if ((this[0xae] != (VehicleControllerManager)0x0) &&
     ((code *)puVar6[4] != IVehicleControllerObserver::onRpmInfo)) {
    (*(code *)puVar6[4])(plVar7,this + 0xaa);
    plVar7 = (long *)*param_2;
    puVar6 = (undefined8 *)*plVar7;
  }
  if ((this[300] != (VehicleControllerManager)0x0) &&
     ((code *)*puVar6 != IVehicleControllerObserver::onControllerWorkState)) {
    (*(code *)*puVar6)(plVar7,this + 0xb0);
    plVar7 = (long *)*param_2;
    puVar6 = (undefined8 *)*plVar7;
  }
  if ((this[0x158] != (VehicleControllerManager)0x0) &&
     ((code *)puVar6[1] != IVehicleControllerObserver::onControllerFaultState)) {
    (*(code *)puVar6[1])(plVar7,this + 0x130);
    plVar7 = (long *)*param_2;
    puVar6 = (undefined8 *)*plVar7;
  }
  if ((this[0x184] != (VehicleControllerManager)0x0) &&
     ((code *)puVar6[8] != IVehicleControllerObserver::onControllerInfo)) {
    (*(code *)puVar6[8])(plVar7,this + 0x15c);
    plVar7 = (long *)*param_2;
    puVar6 = (undefined8 *)*plVar7;
  }
  if ((*(int *)(this + 600) != 0) && ((code *)puVar6[9] != IVehicleControllerObserver::onAntiTheft))
  {
    (*(code *)puVar6[9])(plVar7,this + 600);
    plVar7 = (long *)*param_2;
    puVar6 = (undefined8 *)*plVar7;
  }
  if ((this[0x260] != (VehicleControllerManager)0x0) &&
     ((code *)puVar6[0xf] != IVehicleControllerObserver::onNfcStartUpByDisFctCrd)) {
    (*(code *)puVar6[0xf])(plVar7,this + 0x260);
    plVar7 = (long *)*param_2;
    puVar6 = (undefined8 *)*plVar7;
  }
  if ((this[0x1b4] != (VehicleControllerManager)0x0) &&
     ((code *)puVar6[0xb] != IVehicleControllerObserver::onEcuDrvInfo)) {
    (*(code *)puVar6[0xb])(plVar7,this + 0x188);
    plVar7 = (long *)*param_2;
    puVar6 = (undefined8 *)*plVar7;
  }
  if ((this[0x1bc] != (VehicleControllerManager)0x0) &&
     ((code *)puVar6[5] != IVehicleControllerObserver::onAccDisplayInfo)) {
    (*(code *)puVar6[5])(plVar7,this + 0x1b9);
    plVar7 = (long *)*param_2;
    puVar6 = (undefined8 *)*plVar7;
  }
  if ((this[0x1c6] != (VehicleControllerManager)0x0) &&
     ((code *)puVar6[6] != IVehicleControllerObserver::onAccStsInfo)) {
    (*(code *)puVar6[6])(plVar7,this + 0x1be);
    plVar7 = (long *)*param_2;
    puVar6 = (undefined8 *)*plVar7;
  }
  if ((this[0x1f8] != (VehicleControllerManager)0x0) &&
     ((code *)puVar6[7] != IVehicleControllerObserver::onObjInfo)) {
    (*(code *)puVar6[7])(plVar7,this + 0x1c8);
    plVar7 = (long *)*param_2;
    puVar6 = (undefined8 *)*plVar7;
  }
  if ((this[0x204] != (VehicleControllerManager)0x0) &&
     ((code *)puVar6[0xe] != IVehicleControllerObserver::onFuelInfo)) {
    (*(code *)puVar6[0xe])(plVar7,this + 0x1fc);
    plVar7 = (long *)*param_2;
    puVar6 = (undefined8 *)*plVar7;
  }
  if ((this[0x210] != (VehicleControllerManager)0x0) &&
     ((code *)puVar6[0x12] != IVehicleControllerObserver::onDrvingRecordMemInfo)) {
    (*(code *)puVar6[0x12])(plVar7,this + 0x206);
    plVar7 = (long *)*param_2;
    puVar6 = (undefined8 *)*plVar7;
  }
  if ((this[0x251] != (VehicleControllerManager)0x0) &&
     ((code *)puVar6[0x13] != IVehicleControllerObserver::onCustomDrvModeName)) {
    (*(code *)puVar6[0x13])(plVar7,this + 0x211);
    plVar7 = (long *)*param_2;
    puVar6 = (undefined8 *)*plVar7;
  }
  if ((code *)puVar6[0x10] != IVehicleControllerObserver::onSeatStateChange) {
                    /* try { // try from 001a34dc to 001a34eb has its CatchHandler @ 001a3530 */
    (*(code *)puVar6[0x10])(plVar7,this + 0x261);
  }
LAB_001a3210:
  uVar8 = 0;
LAB_001a321c:
  pthread_rwlock_unlock(__rwlock);
  return uVar8;
}

