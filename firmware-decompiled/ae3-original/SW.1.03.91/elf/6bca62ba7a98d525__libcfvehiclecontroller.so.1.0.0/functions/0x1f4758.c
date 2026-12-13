// 功能：VehicleControllerSettingManagerService：处理 SetSetting。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerSettingManagerService::handleSetSetting<mmi::vehicle_controller::EmergencyBrakeFlashSetting,cfcp_dash_set_emergbrakeflash_t>
// address: 0x1f4758
// body: available
// range: 0x1f4758-0x1f49ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f49a8 to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001f4838) */
/* WARNING: Removing unreachable block (ram,0x001f4900) */
/* void 
   mmi::vehicle_controller::VehicleControllerSettingManagerService::handleSetSetting<mmi::vehicle_controller::EmergencyBrakeFlashSetting,
   cfcp_dash_set_emergbrakeflash_t>(mmi::vehicle_controller::EmergencyBrakeFlashSetting&, unsigned
   int, std::__cxx11::string const&, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >, unsigned int, void
   (mmi::vehicle_controller::VehicleControllerSettingManagerService::*)(mmi::vehicle_controller::EmergencyBrakeFlashSetting
   const&), std::function<void (mmi::vehicle_controller::EmergencyBrakeFlashSetting const&,
   cfcp_dash_set_emergbrakeflash_t*)>) */

void mmi::vehicle_controller::VehicleControllerSettingManagerService::
     handleSetSetting<mmi::vehicle_controller::EmergencyBrakeFlashSetting,cfcp_dash_set_emergbrakeflash_t>
               (long param_1,undefined4 *param_2,undefined4 param_3,undefined8 param_4,
               undefined8 *param_5,undefined4 param_6,code *param_7,ulong param_8,long param_9)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 local_38 [8];
  undefined1 auStack_30 [8];
  undefined1 *local_28;
  undefined8 *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  undefined8 *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  plVar6 = (long *)*param_5;
  if ((plVar6 == (long *)0x0) || ((ulong)(plVar6[1] - *plVar6) < 4)) {
    uVar9 = 0xffffffa6;
    uVar8 = 0xffffffa6;
  }
  else {
    lVar5 = *(long *)(param_9 + 0x10);
    local_28 = local_38;
    *param_2 = *(undefined4 *)*plVar6;
    if (lVar5 == 0) {
      uVar4 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 001f4858 with catch @ 001f4984 */
      if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
      }
      if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
      }
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar4);
    }
    (**(code **)(param_9 + 0x18))(param_9,param_2,&local_28);
    local_10 = (undefined8 *)0x1;
    FUN_001f2520(&local_20,auStack_30,&local_10);
    *(undefined1 *)*local_20 = local_38[0];
    plVar6 = *(long **)(param_1 + 0x70);
    pcVar7 = *(code **)(*plVar6 + 0x50);
    local_10 = local_20;
    local_8 = local_18;
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var1 = local_18 + 8;
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar3) {
          *(int *)p_Var1 = *(int *)p_Var1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
                    /* try { // try from 001f4858 to 001f485b has its CatchHandler @ 001f4984 */
    (*pcVar7)(plVar6,2,param_6,0,&local_10,0);
    if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
    }
    if ((param_8 & 1) != 0) {
      param_7 = *(code **)(param_7 + *(long *)(param_1 + ((long)param_8 >> 1)));
    }
                    /* try { // try from 001f4880 to 001f4883 has its CatchHandler @ 001f49ac */
    (*param_7)(param_1 + ((long)param_8 >> 1),param_2);
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    }
    uVar9 = 0;
    uVar8 = 0;
  }
  local_10 = (undefined8 *)0x4;
  FUN_001f2520(&local_20,auStack_30,&local_10);
  *(undefined4 *)*local_20 = uVar9;
  plVar6 = *(long **)(param_1 + 8);
  pcVar7 = *(code **)(*plVar6 + 0x38);
  local_10 = local_20;
  local_8 = local_18;
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = local_18 + 8;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar3) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
                    /* try { // try from 001f491c to 001f491f has its CatchHandler @ 001f49b4 */
  (*pcVar7)(plVar6,param_4,param_3,uVar8,&local_10);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  return;
}

