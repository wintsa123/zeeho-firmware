// 功能：VehicleControllerSettingManager：注册 SettingsObserver。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerSettingManager::registerSettingsObserver
// address: 0x1ddc68
// body: available
// range: 0x1ddc68-0x1ddedb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1dded8 to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001ddd4c) */
/* WARNING: Removing unreachable block (ram,0x001ddd98) */
/* mmi::vehicle_controller::VehicleControllerSettingManager::registerSettingsObserver(std::shared_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>)
    */

undefined8 __thiscall
mmi::vehicle_controller::VehicleControllerSettingManager::registerSettingsObserver
          (VehicleControllerSettingManager *this,long *param_2)

{
  pthread_rwlock_t *__rwlock;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  int iVar7;
  long *plVar8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var9;
  vector<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>,std::allocator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>>>
  *pvVar10;
  long local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  __rwlock = (pthread_rwlock_t *)(this + 0x18);
  _mmi_vlog(6,"VCSettingManager",0x29e,"registerSettingsObserver");
  iVar4 = pthread_rwlock_wrlock(__rwlock);
  if (iVar4 == 0x23) {
    uVar5 = std::__throw_system_error(0x23);
                    /* catch() { ... } // from try @ 001dde3c with catch @ 001ddeb8 */
    if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_weak_release(local_8);
    }
    pthread_rwlock_unlock(__rwlock);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar5);
  }
  pvVar10 = (vector<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>,std::allocator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>>>
             *)(this + 0x50);
  plVar8 = *(long **)pvVar10;
LAB_001ddcc0:
  plVar6 = *(long **)(this + 0x58);
  if (plVar6 != plVar8) {
    while (p_Var9 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar8[1],
          p_Var9 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var1 = p_Var9 + 8;
      iVar4 = *(int *)p_Var1;
      if (iVar4 == 0) break;
      iVar7 = *(int *)p_Var1;
      bVar3 = false;
      if (iVar7 == iVar4) {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar3) {
          *(int *)p_Var1 = iVar4 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
        bVar3 = cVar2 == '\0';
      }
      while (!bVar3) {
        if (iVar7 == 0) goto LAB_001dddd8;
        iVar4 = *(int *)p_Var1;
        bVar3 = false;
        if (iVar4 == iVar7) {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar3) {
            *(int *)p_Var1 = iVar7 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
          bVar3 = cVar2 == '\0';
        }
        iVar7 = iVar4;
      }
      if ((*(int *)p_Var1 == 0) || (*plVar8 == 0)) {
        plVar8 = (long *)std::
                         vector<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>,std::allocator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>>>
                         ::_M_erase(pvVar10,plVar8);
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var9);
        goto LAB_001ddcc0;
      }
      if (*param_2 == *plVar8) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var9);
        pthread_rwlock_unlock(__rwlock);
        return 0;
      }
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var9);
      plVar6 = *(long **)(this + 0x58);
      plVar8 = plVar8 + 2;
      if (plVar6 == plVar8) goto LAB_001ddd30;
    }
LAB_001dddd8:
    plVar8 = (long *)std::
                     vector<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>,std::allocator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>>>
                     ::_M_erase(pvVar10,plVar8);
    goto LAB_001ddcc0;
  }
LAB_001ddd30:
  local_10 = *param_2;
  local_8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_2[1];
  if (local_8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    if (*(long **)(this + 0x60) == plVar6) goto LAB_001dde34;
  }
  else {
    p_Var9 = local_8 + 0xc;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var9,0x10);
      if (bVar3) {
        *(int *)p_Var9 = *(int *)p_Var9 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    plVar6 = *(long **)(this + 0x58);
    if (*(long **)(this + 0x60) == plVar6) {
LAB_001dde34:
                    /* try { // try from 001dde3c to 001dde3f has its CatchHandler @ 001ddeb8 */
      std::
      vector<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>,std::allocator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>>>
      ::
      _M_realloc_insert<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>>
                ((vector<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>,std::allocator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>>>
                  *)(this + 0x50),plVar6,&local_10);
      if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_weak_release(local_8);
      }
      goto LAB_001ddd78;
    }
  }
  *plVar6 = local_10;
  plVar6[1] = (long)local_8;
  *(long **)(this + 0x58) = plVar6 + 2;
LAB_001ddd78:
  pthread_rwlock_unlock(__rwlock);
  local_10 = *param_2;
  local_8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_2[1];
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var9 = local_8 + 8;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var9,0x10);
      if (bVar3) {
        *(int *)p_Var9 = *(int *)p_Var9 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
                    /* try { // try from 001dddac to 001dddaf has its CatchHandler @ 001ddedc */
  syncSettingData(this,&local_10);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  return 0;
}

