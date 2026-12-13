// 功能：VehicleControllerSettingManager：通知 SettingsObservers。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerSettingManager::notifySettingsObservers<mmi::vehicle_controller::DrivingRecordRecoverFactorySetting>
// address: 0x1d8cb0
// body: available
// range: 0x1d8cb0-0x1d8e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d8de8 to 0x181540 <EXTERNAL>::pthread_rwlock_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001d8dec) */
/* WARNING: Removing unreachable block (ram,0x001d8e0c) */
/* WARNING: Removing unreachable block (ram,0x001d8e1c) */
/* void 
   mmi::vehicle_controller::VehicleControllerSettingManager::notifySettingsObservers<mmi::vehicle_controller::DrivingRecordRecoverFactorySetting>(mmi::vehicle_controller::DrivingRecordRecoverFactorySetting
   const&, void
   (mmi::vehicle_controller::IVehicleControllerSettingsObserver::*)(mmi::vehicle_controller::DrivingRecordRecoverFactorySetting
   const&)) */

void mmi::vehicle_controller::VehicleControllerSettingManager::
     notifySettingsObservers<mmi::vehicle_controller::DrivingRecordRecoverFactorySetting>
               (DrivingRecordRecoverFactorySetting *param_1,
               _func_void_DrivingRecordRecoverFactorySetting_ptr *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  int iVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  int iVar6;
  char cVar7;
  bool bVar8;
  bool bVar9;
  code *in_x2;
  code *pcVar10;
  ulong in_x3;
  long *plVar11;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var12;
  
  std::__shared_mutex_pthread::lock_shared
            ((__shared_mutex_pthread *)&((pthread_rwlock_t *)(param_1 + 0x18))->__data);
  plVar11 = *(long **)(param_1 + 0x50);
  plVar5 = *(long **)(param_1 + 0x58);
  if (plVar11 != plVar5) {
    do {
      lVar4 = *plVar11;
      this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar11[1];
      if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var1 = this + 0xc;
        do {
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar8) {
            *(int *)p_Var1 = *(int *)p_Var1 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        iVar6 = *(int *)(this + 8);
        if (iVar6 == 0) {
LAB_001d8e04:
          if (this == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_001d8db4;
        }
        else {
          p_Var12 = this + 8;
          iVar2 = *(int *)p_Var12;
          bVar8 = false;
          if (iVar2 == iVar6) {
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(p_Var12,0x10);
            if (bVar8) {
              *(int *)p_Var12 = iVar6 + 1;
              cVar7 = ExclusiveMonitorsStatus();
            }
            bVar8 = cVar7 == '\0';
          }
          while (!bVar8) {
            if (iVar2 == 0) goto LAB_001d8e04;
            iVar6 = iVar2 + 1;
            iVar3 = *(int *)p_Var12;
            bVar9 = iVar3 == iVar2;
            bVar8 = false;
            iVar2 = iVar3;
            if (bVar9) {
              cVar7 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(p_Var12,0x10);
              if (bVar8) {
                *(int *)p_Var12 = iVar6;
                cVar7 = ExclusiveMonitorsStatus();
              }
              bVar8 = cVar7 == '\0';
            }
          }
          if (*(int *)p_Var12 != 0 && lVar4 != 0) {
            pcVar10 = in_x2;
            if ((in_x3 & 1) != 0) {
              pcVar10 = *(code **)(in_x2 + *(long *)(lVar4 + ((long)in_x3 >> 1)));
            }
                    /* try { // try from 001d8d8c to 001d8d8f has its CatchHandler @ 001d8ea0 */
            (*pcVar10)(lVar4 + ((long)in_x3 >> 1),param_2);
          }
          do {
            iVar6 = *(int *)p_Var12;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(p_Var12,0x10);
            if (bVar8) {
              *(int *)p_Var12 = iVar6 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar6 == 1) {
            (**(code **)(*(long *)this + 0x10))(this);
            do {
              iVar6 = *(int *)p_Var1;
              cVar7 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
              if (bVar8) {
                *(int *)p_Var1 = iVar6 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar6 == 1) {
              (**(code **)(*(long *)this + 0x18))(this);
            }
          }
        }
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_weak_release(this);
      }
LAB_001d8db4:
      plVar11 = plVar11 + 2;
    } while (plVar5 != plVar11);
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)(param_1 + 0x18));
  return;
}

