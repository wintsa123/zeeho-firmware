// 功能：VehicleControllerManagerService：发送 VehicleControllerWorkData。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::sendVehicleControllerWorkData
// address: 0x1ae2e0
// body: available
// range: 0x1ae2e0-0x1ae45f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001ae3bc) */
/* WARNING: Removing unreachable block (ram,0x001ae3f8) */
/* mmi::vehicle_controller::VehicleControllerManagerService::sendVehicleControllerWorkData(std::__cxx11::string
   const&) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::sendVehicleControllerWorkData
          (VehicleControllerManagerService *this,string *param_1)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  char cVar2;
  bool bVar3;
  int iVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  code *pcVar8;
  undefined8 *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 0x18) = 0;
  *(undefined ***)this_00 = &PTR___Sp_counted_ptr_inplace_00247ea8;
  *(undefined8 *)(this_00 + 8) = 0x100000001;
  *(undefined8 *)(this_00 + 0x20) = 0;
                    /* try { // try from 001ae324 to 001ae327 has its CatchHandler @ 001ae484 */
  puVar5 = operator_new(0x7c);
  lVar7 = *(long *)this_00;
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  puVar5[4] = 0;
  puVar5[5] = 0;
  puVar5[6] = 0;
  puVar5[7] = 0;
  puVar5[8] = 0;
  puVar5[9] = 0;
  puVar5[10] = 0;
  puVar5[0xb] = 0;
  puVar5[0xc] = 0;
  puVar5[0xd] = 0;
  puVar5[0xe] = 0;
  *(undefined4 *)(puVar5 + 0xf) = 0;
  *(undefined8 **)(this_00 + 0x10) = puVar5;
  *(long *)(this_00 + 0x18) = (long)puVar5 + 0x7c;
  *(long *)(this_00 + 0x20) = (long)puVar5 + 0x7c;
  puVar5 = (undefined8 *)(**(code **)(lVar7 + 0x20))(this_00,&std::_Sp_make_shared_tag::typeinfo);
  memcpy((void *)*puVar5,this + 0x210,0x7c);
  iVar4 = std::__cxx11::string::compare(param_1,"");
  p_Var1 = this_00 + 8;
  local_10 = puVar5;
  local_8 = this_00;
  if (iVar4 == 0) {
    plVar6 = *(long **)(this + 8);
    pcVar8 = *(code **)(*plVar6 + 0x20);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar3) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    /* try { // try from 001ae40c to 001ae40f has its CatchHandler @ 001ae460 */
    (*pcVar8)(plVar6,2,&local_10);
  }
  else {
    plVar6 = *(long **)(this + 8);
    pcVar8 = *(code **)(*plVar6 + 0x28);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar3) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    /* try { // try from 001ae3d4 to 001ae3d7 has its CatchHandler @ 001ae49c */
    (*pcVar8)(plVar6,param_1,2,&local_10);
  }
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
  return;
}

