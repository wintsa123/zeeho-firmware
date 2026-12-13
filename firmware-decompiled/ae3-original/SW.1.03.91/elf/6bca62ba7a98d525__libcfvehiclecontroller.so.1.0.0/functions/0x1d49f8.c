// 功能：VehicleControllerSettingManager：注销 SettingsObserver。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerSettingManager::unregisterSettingsObserver
// address: 0x1d49f8
// body: available
// range: 0x1d49f8-0x1d4bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001d4b6c) */
/* WARNING: Removing unreachable block (ram,0x001d4b7c) */
/* mmi::vehicle_controller::VehicleControllerSettingManager::unregisterSettingsObserver(std::shared_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>)
    */

undefined8 __thiscall
mmi::vehicle_controller::VehicleControllerSettingManager::unregisterSettingsObserver
          (VehicleControllerSettingManager *this,long *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  char cVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  vector<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>,std::allocator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>>>
  *pvVar8;
  
  _mmi_vlog(6,"VCSettingManager",0x2b7,"VehicleControllerSettingManager.unregisterSettingsObserver")
  ;
  iVar5 = pthread_rwlock_wrlock((pthread_rwlock_t *)(this + 0x18));
  if (iVar5 == 0x23) {
    std::__throw_system_error(0x23);
                    /* WARNING: Does not return */
    pcVar3 = (code *)UndefinedInstructionException(0,0x1d4bc4);
    (*pcVar3)();
  }
  pvVar8 = (vector<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>,std::allocator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>>>
            *)(this + 0x50);
  plVar7 = *(long **)pvVar8;
LAB_001d4a58:
  do {
    if (plVar7 == *(long **)(this + 0x58)) {
LAB_001d4b18:
      pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x18));
      return 0;
    }
    while (this_00 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar7[1],
          this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var1 = this_00 + 8;
      iVar5 = *(int *)p_Var1;
      if (iVar5 == 0) break;
      iVar6 = *(int *)p_Var1;
      bVar4 = false;
      if (iVar6 == iVar5) {
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar4) {
          *(int *)p_Var1 = iVar5 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
        bVar4 = cVar2 == '\0';
      }
      while (!bVar4) {
        if (iVar6 == 0) goto LAB_001d4b3c;
        iVar5 = *(int *)p_Var1;
        bVar4 = false;
        if (iVar5 == iVar6) {
          cVar2 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar4) {
            *(int *)p_Var1 = iVar6 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
          bVar4 = cVar2 == '\0';
        }
        iVar6 = iVar5;
      }
      if (((*(int *)p_Var1 == 0) || (*plVar7 == 0)) || (*param_2 == *plVar7)) {
        plVar7 = (long *)std::
                         vector<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>,std::allocator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>>>
                         ::_M_erase(pvVar8,plVar7);
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
        goto LAB_001d4a58;
      }
      plVar7 = plVar7 + 2;
      do {
        iVar5 = *(int *)p_Var1;
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar4) {
          *(int *)p_Var1 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 != 1) goto LAB_001d4a58;
      (**(code **)(*(long *)this_00 + 0x10))(this_00);
      p_Var1 = this_00 + 0xc;
      do {
        iVar5 = *(int *)p_Var1;
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar4) {
          *(int *)p_Var1 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 != 1) goto LAB_001d4a58;
      (**(code **)(*(long *)this_00 + 0x18))(this_00);
      if (plVar7 == *(long **)(this + 0x58)) goto LAB_001d4b18;
    }
LAB_001d4b3c:
    plVar7 = (long *)std::
                     vector<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>,std::allocator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>>>
                     ::_M_erase(pvVar8,plVar7);
  } while( true );
}

