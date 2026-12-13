// 功能：VehicleControllerSettingManagerService：处理 SetChargePowerAdaptationSetting。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerSettingManagerService::handleSetChargePowerAdaptationSetting
// address: 0x1f7398
// body: available
// range: 0x1f7398-0x1f756f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001f74f0) */
/* WARNING: Removing unreachable block (ram,0x001f7450) */
/* mmi::vehicle_controller::VehicleControllerSettingManagerService::handleSetChargePowerAdaptationSetting(unsigned
   int, std::__cxx11::string const&, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerSettingManagerService::
handleSetChargePowerAdaptationSetting
          (VehicleControllerSettingManagerService *this,undefined4 param_1,undefined8 param_2,
          undefined8 *param_4)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  char cVar2;
  bool bVar3;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  undefined4 *puVar4;
  long *plVar5;
  long lVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined1 auStack_28 [8];
  undefined8 *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  undefined8 *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  plVar5 = (long *)*param_4;
  if (plVar5 == (long *)0x0) {
    uVar8 = 0xffffffa6;
  }
  else {
    uVar8 = 0xffffffa6;
    if ((VehicleControllerSettingManagerService *)*plVar5 !=
        (VehicleControllerSettingManagerService *)plVar5[1]) {
      this[0xb8] = *(VehicleControllerSettingManagerService *)*plVar5;
      local_10 = (undefined8 *)0x1;
      FUN_001f2520(&local_20,auStack_28,&local_10);
      *(VehicleControllerSettingManagerService *)*local_20 = this[0xb8];
      plVar5 = *(long **)(this + 0x70);
      pcVar7 = *(code **)(*plVar5 + 0x50);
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
                    /* try { // try from 001f7514 to 001f7517 has its CatchHandler @ 001f7570 */
      (*pcVar7)(plVar5,2,0x4000710b,0,&local_10,0);
      if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
      }
      if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
      }
      uVar8 = 0;
    }
  }
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 0x18) = 0;
  *(undefined ***)this_00 = &PTR___Sp_counted_ptr_inplace_00247ea8;
  *(undefined8 *)(this_00 + 8) = 0x100000001;
  *(undefined8 *)(this_00 + 0x20) = 0;
                    /* try { // try from 001f73fc to 001f73ff has its CatchHandler @ 001f7598 */
  puVar4 = operator_new(4);
  lVar6 = *(long *)this_00;
  *puVar4 = 0;
  *(undefined4 **)(this_00 + 0x10) = puVar4;
  *(undefined4 **)(this_00 + 0x18) = puVar4 + 1;
  *(undefined4 **)(this_00 + 0x20) = puVar4 + 1;
  local_10 = (undefined8 *)(**(code **)(lVar6 + 0x20))(this_00,&std::_Sp_make_shared_tag::typeinfo);
  *(undefined4 *)*local_10 = uVar8;
  plVar5 = *(long **)(this + 8);
  pcVar7 = *(code **)(*plVar5 + 0x38);
  p_Var1 = this_00 + 8;
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
    if (bVar3) {
      *(int *)p_Var1 = *(int *)p_Var1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  local_8 = this_00;
                    /* try { // try from 001f746c to 001f746f has its CatchHandler @ 001f75ac */
  (*pcVar7)(plVar5,param_2,param_1,uVar8,&local_10);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
  return;
}

