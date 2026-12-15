// 功能：VehicleControllerManagerService：发送 CustomDrvModeNameData。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::sendCustomDrvModeNameData
// address: 0x1b2a78
// body: available
// range: 0x1b2a78-0x1b2bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001b2b58) */
/* WARNING: Removing unreachable block (ram,0x001b2b94) */
/* mmi::vehicle_controller::VehicleControllerManagerService::sendCustomDrvModeNameData(std::__cxx11::string
   const&) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::sendCustomDrvModeNameData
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
  
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 0x18) = 0;
  *(undefined ***)this_00 = &PTR___Sp_counted_ptr_inplace_00247ea8;
  *(undefined8 *)(this_00 + 8) = 0x100000001;
  *(undefined8 *)(this_00 + 0x20) = 0;
                    /* try { // try from 001b2abc to 001b2abf has its CatchHandler @ 001b2c20 */
  puVar6 = operator_new(0x40);
  lVar9 = *(long *)this_00;
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  puVar6[4] = 0;
  puVar6[5] = 0;
  puVar6[6] = 0;
  puVar6[7] = 0;
  *(undefined8 **)(this_00 + 0x10) = puVar6;
  *(undefined8 **)(this_00 + 0x18) = puVar6 + 8;
  *(undefined8 **)(this_00 + 0x20) = puVar6 + 8;
  puVar6 = (undefined8 *)(**(code **)(lVar9 + 0x20))(this_00,&std::_Sp_make_shared_tag::typeinfo);
  puVar8 = (undefined8 *)*puVar6;
  uVar2 = *(undefined8 *)(this + 0x32c);
  *puVar8 = *(undefined8 *)(this + 0x324);
  puVar8[1] = uVar2;
  uVar2 = *(undefined8 *)(this + 0x33c);
  puVar8[2] = *(undefined8 *)(this + 0x334);
  puVar8[3] = uVar2;
  uVar2 = *(undefined8 *)(this + 0x34c);
  puVar8[4] = *(undefined8 *)(this + 0x344);
  puVar8[5] = uVar2;
  uVar2 = *(undefined8 *)(this + 0x35c);
  puVar8[6] = *(undefined8 *)(this + 0x354);
  puVar8[7] = uVar2;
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
                    /* try { // try from 001b2ba8 to 001b2bab has its CatchHandler @ 001b2bfc */
    (*pcVar10)(plVar7,0x14,&local_10);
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
                    /* try { // try from 001b2b70 to 001b2b73 has its CatchHandler @ 001b2c38 */
    (*pcVar10)(plVar7,param_1,0x14,&local_10);
  }
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
  return;
}

