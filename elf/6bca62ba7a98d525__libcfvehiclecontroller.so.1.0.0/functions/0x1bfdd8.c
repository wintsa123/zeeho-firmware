// 功能：析构 VehicleControllerSettingManager 对象。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerSettingManager::~VehicleControllerSettingManager
// address: 0x1bfdd8
// body: available
// range: 0x1bfdd8-0x1bff5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001bfe3c) */
/* WARNING: Removing unreachable block (ram,0x001bfee8) */
/* mmi::vehicle_controller::VehicleControllerSettingManager::~VehicleControllerSettingManager() */

void __thiscall
mmi::vehicle_controller::VehicleControllerSettingManager::~VehicleControllerSettingManager
          (VehicleControllerSettingManager *this)

{
  int *piVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long *plVar6;
  code *pcVar7;
  void *pvVar8;
  void *pvVar9;
  undefined8 local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  *(undefined ***)this = &PTR_registerSettingsObserver_00249ae0;
  _mmi_vlog(6,"VCSettingManager",0x59,"~VehicleControllerSettingManager");
  plVar6 = *(long **)(this + 8);
  local_10 = *(undefined8 *)(this + 0x88);
  local_8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x90);
  pcVar7 = *(code **)(*plVar6 + 0x28);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var2 = local_8 + 8;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar5) {
        *(int *)p_Var2 = *(int *)p_Var2 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  (*pcVar7)(plVar6,&local_10,&gSettingRpcCmds);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  (**(code **)(**(long **)(this + 8) + 8))(*(long **)(this + 8));
  if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x90) !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x90));
  }
  if (*(VehicleControllerSettingManager **)(this + 0x68) != this + 0x78) {
    operator_delete(*(VehicleControllerSettingManager **)(this + 0x68));
  }
  pvVar8 = *(void **)(this + 0x50);
  pvVar9 = *(void **)(this + 0x58);
  if (pvVar8 != pvVar9) {
LAB_001bfedc:
    do {
      plVar6 = *(long **)((long)pvVar8 + 8);
      if (plVar6 != (long *)0x0) {
        piVar1 = (int *)((long)plVar6 + 0xc);
        do {
          iVar3 = *piVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 == 1) {
          pvVar8 = (void *)((long)pvVar8 + 0x10);
          (**(code **)(*plVar6 + 0x18))();
          if (pvVar9 == pvVar8) break;
          goto LAB_001bfedc;
        }
      }
      pvVar8 = (void *)((long)pvVar8 + 0x10);
    } while (pvVar9 != pvVar8);
    pvVar9 = *(void **)(this + 0x50);
  }
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x10) !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x10));
  }
  return;
}

