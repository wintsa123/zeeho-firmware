// 功能：VehicleControllerManagerService：发送 AccCrsTakeOverData。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::sendAccCrsTakeOverData
// address: 0x1b1888
// body: available
// range: 0x1b1888-0x1b1a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001b1980) */
/* WARNING: Removing unreachable block (ram,0x001b1944) */
/* WARNING: Removing unreachable block (ram,0x001b1a04) */
/* WARNING: Removing unreachable block (ram,0x001b1a14) */
/* mmi::vehicle_controller::VehicleControllerManagerService::sendAccCrsTakeOverData(std::__cxx11::string
   const&) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::sendAccCrsTakeOverData
          (VehicleControllerManagerService *this,string *param_1)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  char cVar2;
  bool bVar3;
  int iVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  code *pcVar10;
  undefined8 *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  p_Var5 = operator_new(0x28);
  *(long *)(p_Var5 + 0x10) = 0;
  *(long *)(p_Var5 + 0x18) = 0;
  *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00247ea8;
  *(long *)(p_Var5 + 8) = 0x100000001;
  *(long *)(p_Var5 + 0x20) = 0;
                    /* try { // try from 001b18cc to 001b18cf has its CatchHandler @ 001b1a98 */
  puVar6 = operator_new(1);
  lVar9 = *(long *)p_Var5;
  p_Var1 = p_Var5 + 8;
  *puVar6 = 0;
  *(undefined1 **)(p_Var5 + 0x10) = puVar6;
  *(undefined1 **)(p_Var5 + 0x18) = puVar6 + 1;
  *(undefined1 **)(p_Var5 + 0x20) = puVar6 + 1;
  puVar7 = (undefined8 *)(**(code **)(lVar9 + 0x20))(p_Var5,&std::_Sp_make_shared_tag::typeinfo);
  *(VehicleControllerManagerService *)*puVar7 = this[0x2cd];
  iVar4 = std::__cxx11::string::compare(param_1,"");
  local_10 = puVar7;
  local_8 = p_Var5;
  if (iVar4 == 0) {
    plVar8 = *(long **)(this + 8);
    pcVar10 = *(code **)(*plVar8 + 0x20);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar3) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    /* try { // try from 001b1994 to 001b1997 has its CatchHandler @ 001b1a74 */
    (*pcVar10)(plVar8,0xc,&local_10);
  }
  else {
    plVar8 = *(long **)(this + 8);
    pcVar10 = *(code **)(*plVar8 + 0x28);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar3) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    /* try { // try from 001b195c to 001b195f has its CatchHandler @ 001b1ab4 */
    (*pcVar10)(plVar8,param_1,0xc,&local_10);
  }
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  do {
    iVar4 = *(int *)p_Var1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
    if (bVar3) {
      *(int *)p_Var1 = iVar4 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (iVar4 == 1) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    p_Var1 = p_Var5 + 0xc;
    do {
      iVar4 = *(int *)p_Var1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar3) {
        *(int *)p_Var1 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 == 1) {
      (**(code **)(*(long *)p_Var5 + 0x18))(p_Var5);
    }
  }
  return;
}

