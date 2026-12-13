// 功能：功能未能确认；记录 VCSService 日志“VehicleControllerSettingManagerService::start”。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerSettingManagerService::start
// address: 0x1f2ea0
// body: available
// range: 0x1f2ea0-0x1f308b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001f2ee8) */
/* WARNING: Removing unreachable block (ram,0x001f3020) */
/* mmi::vehicle_controller::VehicleControllerSettingManagerService::start() */

undefined8 __thiscall
mmi::vehicle_controller::VehicleControllerSettingManagerService::start
          (VehicleControllerSettingManagerService *this)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  code *pcVar8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  _mmi_vlog(6,"VCSService",0x165,"VehicleControllerSettingManagerService::start");
  local_10 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x28);
  local_8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x30);
  uVar5 = *(undefined8 *)(this + 0x18);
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
                    /* try { // try from 001f2efc to 001f2eff has its CatchHandler @ 001f308c */
  uVar4 = mmi::utils::Looper::registerHandler(uVar5,&local_10);
  *(undefined4 *)(this + 0x38) = uVar4;
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  mmi::utils::Looper::start(SUB81(*(undefined8 *)(this + 0x18),0),0);
  plVar7 = *(long **)(this + 8);
  pcVar8 = *(code **)(*plVar7 + 0x10);
  local_8 = operator_new(0x20);
  *(undefined8 *)(local_8 + 8) = 0x100000001;
  local_10 = local_8 + 0x10;
  *(undefined ***)local_8 = &PTR___Sp_counted_ptr_inplace_0024b290;
  *(undefined ***)(local_8 + 0x10) = &PTR_handleRequest_0024b160;
  *(VehicleControllerSettingManagerService **)(local_8 + 0x18) = this;
                    /* try { // try from 001f2f78 to 001f2f7b has its CatchHandler @ 001f30c0 */
  (*pcVar8)(plVar7,&local_10);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  plVar7 = *(long **)(this + 8);
  pcVar8 = *(code **)(*plVar7 + 0x18);
  local_8 = operator_new(0x20);
  *(undefined8 *)(local_8 + 8) = 0x100000001;
  local_10 = local_8 + 0x10;
  *(undefined ***)local_8 = &PTR___Sp_counted_ptr_inplace_0024b2c8;
  *(undefined ***)(local_8 + 0x10) = &PTR_handleClientListening_0024b1d8;
  *(VehicleControllerSettingManagerService **)(local_8 + 0x18) = this;
                    /* try { // try from 001f2fd8 to 001f2fdb has its CatchHandler @ 001f30bc */
  (*pcVar8)(plVar7,&local_10);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  (**(code **)**(undefined8 **)(this + 8))(*(undefined8 **)(this + 8));
  puVar6 = *(undefined8 **)(this + 0x70);
  local_10 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x50);
  local_8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x58);
  pcVar8 = *(code **)*puVar6;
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
                    /* try { // try from 001f3038 to 001f303b has its CatchHandler @ 001f30ac */
  (*pcVar8)(puVar6,&local_10,&DAT_00255648);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  return 0;
}

