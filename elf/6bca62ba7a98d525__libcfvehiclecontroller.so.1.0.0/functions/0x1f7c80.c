// 功能：VehicleControllerSettingManagerService：处理 DrivingRecordSetSettingOption。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerSettingManagerService::handleDrivingRecordSetSettingOption
// address: 0x1f7c80
// body: available
// range: 0x1f7c80-0x1f7e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001f7d48) */
/* WARNING: Removing unreachable block (ram,0x001f7dc0) */
/* mmi::vehicle_controller::VehicleControllerSettingManagerService::handleDrivingRecordSetSettingOption(unsigned
   int, std::__cxx11::string const&, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerSettingManagerService::handleDrivingRecordSetSettingOption
          (VehicleControllerSettingManagerService *this,undefined4 param_1,undefined8 param_2,
          undefined8 *param_4)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  undefined4 uVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  long *plVar6;
  code *pcVar7;
  byte *pbVar8;
  undefined1 auStack_38 [8];
  undefined8 *local_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  undefined8 *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  undefined8 *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  pbVar8 = *(byte **)*param_4;
  if (pbVar8 == (byte *)0x0) {
    _mmi_vlog(3,"VCSService",0x37e,"handleSetDrivingRecordResetOperation data is nullptr");
    return;
  }
  _mmi_vlog(6,"VCSService",0x359,"handleSetDrivingRecordResetOperation index: %d,value:%d",*pbVar8,
            pbVar8[1]);
  if (3 < *pbVar8) {
    return;
  }
  bVar3 = pbVar8[1];
  local_10 = (undefined8 *)0x1;
  uVar2 = *(undefined4 *)(&DAT_00213de0 + (ulong)*pbVar8 * 4);
  FUN_001f2520(&local_30,&local_20,&local_10);
  *(byte *)*local_30 = bVar3;
  plVar6 = *(long **)(this + 0x70);
  pcVar7 = *(code **)(*plVar6 + 0x50);
  local_10 = local_30;
  local_8 = local_28;
  if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = local_28 + 8;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar5) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
                    /* try { // try from 001f7d68 to 001f7d6b has its CatchHandler @ 001f7ed4 */
  (*pcVar7)(plVar6,2,uVar2,0,&local_10,0);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  local_10 = (undefined8 *)0x4;
                    /* try { // try from 001f7d8c to 001f7d8f has its CatchHandler @ 001f7eec */
  FUN_001f2520(&local_20,auStack_38,&local_10);
  *(undefined4 *)*local_20 = 0;
  plVar6 = *(long **)(this + 8);
  pcVar7 = *(code **)(*plVar6 + 0x38);
  local_10 = local_20;
  local_8 = local_18;
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = local_18 + 8;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar5) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
                    /* try { // try from 001f7ddc to 001f7ddf has its CatchHandler @ 001f7ea0 */
  (*pcVar7)(plVar6,param_2,param_1,0,&local_10);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  if (local_28 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    return;
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
  return;
}

