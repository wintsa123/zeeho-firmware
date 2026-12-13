// 功能：VehicleControllerSettingManagerService：处理 SetDrivingRecordResetOperation。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerSettingManagerService::handleSetDrivingRecordResetOperation
// address: 0x1f7a88
// body: available
// range: 0x1f7a88-0x1f7c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001f7afc) */
/* WARNING: Removing unreachable block (ram,0x001f7bb0) */
/* mmi::vehicle_controller::VehicleControllerSettingManagerService::handleSetDrivingRecordResetOperation(unsigned
   int, unsigned int, std::__cxx11::string const&, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerSettingManagerService::
handleSetDrivingRecordResetOperation
          (VehicleControllerSettingManagerService *this,undefined4 param_1,undefined4 param_2,
          undefined8 param_3,undefined8 *param_5)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  undefined4 *puVar5;
  long lVar6;
  code *pcVar7;
  undefined8 *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  _mmi_vlog(6,"VCSService",0x34c,"handleSetDrivingRecordResetOperation: %d",
            **(undefined1 **)*param_5);
  plVar4 = *(long **)(this + 0x70);
  local_10 = (undefined8 *)*param_5;
  local_8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_5[1];
  pcVar7 = *(code **)(*plVar4 + 0x50);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = local_8 + 8;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar3) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
                    /* try { // try from 001f7b20 to 001f7b23 has its CatchHandler @ 001f7c60 */
  (*pcVar7)(plVar4,2,param_2,0,&local_10,0);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 0x18) = 0;
  *(undefined ***)this_00 = &PTR___Sp_counted_ptr_inplace_00247ea8;
  *(undefined8 *)(this_00 + 8) = 0x100000001;
  *(undefined8 *)(this_00 + 0x20) = 0;
                    /* try { // try from 001f7b5c to 001f7b5f has its CatchHandler @ 001f7c4c */
  puVar5 = operator_new(4);
  lVar6 = *(long *)this_00;
  *puVar5 = 0;
  *(undefined4 **)(this_00 + 0x10) = puVar5;
  *(undefined4 **)(this_00 + 0x18) = puVar5 + 1;
  *(undefined4 **)(this_00 + 0x20) = puVar5 + 1;
  local_10 = (undefined8 *)(**(code **)(lVar6 + 0x20))(this_00,&std::_Sp_make_shared_tag::typeinfo);
  *(undefined4 *)*local_10 = 0;
  plVar4 = *(long **)(this + 8);
  pcVar7 = *(code **)(*plVar4 + 0x38);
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
                    /* try { // try from 001f7bcc to 001f7bcf has its CatchHandler @ 001f7c28 */
  (*pcVar7)(plVar4,param_3,param_1,0,&local_10);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
  return;
}

