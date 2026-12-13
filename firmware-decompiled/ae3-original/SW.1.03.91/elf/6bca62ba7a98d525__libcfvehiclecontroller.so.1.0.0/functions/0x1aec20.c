// 功能：VehicleControllerManagerService：发送 VehicleControllerInfoData。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::sendVehicleControllerInfoData
// address: 0x1aec20
// body: available
// range: 0x1aec20-0x1aed9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001aecfc) */
/* WARNING: Removing unreachable block (ram,0x001aed38) */
/* mmi::vehicle_controller::VehicleControllerManagerService::sendVehicleControllerInfoData(std::__cxx11::string
   const&) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::sendVehicleControllerInfoData
          (VehicleControllerManagerService *this,string *param_1)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  code *pcVar10;
  undefined8 *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  *(undefined4 *)(this + 0x3ac) = *(undefined4 *)(this + 0x3fc);
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 0x18) = 0;
  *(undefined ***)this_00 = &PTR___Sp_counted_ptr_inplace_00247ea8;
  *(undefined8 *)(this_00 + 8) = 0x100000001;
  *(undefined8 *)(this_00 + 0x20) = 0;
                    /* try { // try from 001aec6c to 001aec6f has its CatchHandler @ 001aedc4 */
  puVar6 = operator_new(0x28);
  lVar9 = *(long *)this_00;
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  puVar6[4] = 0;
  *(undefined8 **)(this_00 + 0x10) = puVar6;
  *(undefined8 **)(this_00 + 0x18) = puVar6 + 5;
  *(undefined8 **)(this_00 + 0x20) = puVar6 + 5;
  puVar6 = (undefined8 *)(**(code **)(lVar9 + 0x20))(this_00,&std::_Sp_make_shared_tag::typeinfo);
  puVar8 = (undefined8 *)*puVar6;
  uVar2 = *(undefined8 *)(this + 0x3a0);
  *puVar8 = *(undefined8 *)(this + 0x398);
  puVar8[1] = uVar2;
  uVar2 = *(undefined8 *)(this + 0x3b0);
  puVar8[2] = *(undefined8 *)(this + 0x3a8);
  puVar8[3] = uVar2;
  puVar8[4] = *(undefined8 *)(this + 0x3b8);
  iVar5 = std::__cxx11::string::compare(param_1,"");
  p_Var1 = this_00 + 8;
  local_10 = puVar6;
  local_8 = this_00;
  if (iVar5 == 0) {
    plVar7 = *(long **)(this + 8);
    pcVar10 = *(code **)(*plVar7 + 0x20);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar4) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    /* try { // try from 001aed4c to 001aed4f has its CatchHandler @ 001aeda0 */
    (*pcVar10)(plVar7,4,&local_10);
  }
  else {
    plVar7 = *(long **)(this + 8);
    pcVar10 = *(code **)(*plVar7 + 0x28);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar4) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    /* try { // try from 001aed14 to 001aed17 has its CatchHandler @ 001aeddc */
    (*pcVar10)(plVar7,param_1,4,&local_10);
  }
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
  return;
}

