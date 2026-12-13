// 功能：VehicleControllerSettingManagerService：通知 SettingChanged。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerSettingManagerService::notifySettingChanged<mmi::vehicle_controller::DrivingRecordRecoverFactorySetting>
// address: 0x1ff8c0
// body: available
// range: 0x1ff8c0-0x1ffa53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001ff970) */
/* WARNING: Removing unreachable block (ram,0x001ff9e4) */
/* WARNING: Removing unreachable block (ram,0x001ff9f4) */
/* void 
   mmi::vehicle_controller::VehicleControllerSettingManagerService::notifySettingChanged<mmi::vehicle_controller::DrivingRecordRecoverFactorySetting>(mmi::vehicle_controller::DrivingRecordRecoverFactorySetting
   const&, unsigned int) */

void __thiscall
mmi::vehicle_controller::VehicleControllerSettingManagerService::
notifySettingChanged<mmi::vehicle_controller::DrivingRecordRecoverFactorySetting>
          (VehicleControllerSettingManagerService *this,DrivingRecordRecoverFactorySetting *param_1,
          uint param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  int iVar2;
  char cVar3;
  bool bVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var5;
  undefined1 *puVar6;
  long *plVar7;
  long lVar8;
  code *pcVar9;
  undefined8 *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  p_Var5 = operator_new(0x28);
  *(long *)(p_Var5 + 0x10) = 0;
  *(long *)(p_Var5 + 0x18) = 0;
  *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00247ea8;
  *(long *)(p_Var5 + 8) = 0x100000001;
  *(long *)(p_Var5 + 0x20) = 0;
                    /* try { // try from 001ff90c to 001ff90f has its CatchHandler @ 001ffa78 */
  puVar6 = operator_new(1);
  lVar8 = *(long *)p_Var5;
  *puVar6 = 0;
  p_Var1 = p_Var5 + 8;
  *(undefined1 **)(p_Var5 + 0x10) = puVar6;
  *(undefined1 **)(p_Var5 + 0x18) = puVar6 + 1;
  *(undefined1 **)(p_Var5 + 0x20) = puVar6 + 1;
  local_10 = (undefined8 *)(**(code **)(lVar8 + 0x20))(p_Var5,&std::_Sp_make_shared_tag::typeinfo);
  *(DrivingRecordRecoverFactorySetting *)*local_10 = *param_1;
  plVar7 = *(long **)(this + 8);
  pcVar9 = *(code **)(*plVar7 + 0x20);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
    if (bVar4) {
      *(int *)p_Var1 = *(int *)p_Var1 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  local_8 = p_Var5;
                    /* try { // try from 001ff984 to 001ff987 has its CatchHandler @ 001ffa54 */
  (*pcVar9)(plVar7,param_2,&local_10);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  do {
    iVar2 = *(int *)p_Var1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
    if (bVar4) {
      *(int *)p_Var1 = iVar2 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar2 == 1) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    p_Var1 = p_Var5 + 0xc;
    do {
      iVar2 = *(int *)p_Var1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar4) {
        *(int *)p_Var1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 == 1) {
      (**(code **)(*(long *)p_Var5 + 0x18))(p_Var5);
    }
  }
  return;
}

