// 功能：VehicleControllerManagerService：发送 StartByNoneCard。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::sendStartByNoneCard
// address: 0x1b3008
// body: available
// range: 0x1b3008-0x1b31d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b31d4 to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001b30dc) */
/* WARNING: Removing unreachable block (ram,0x001b3138) */
/* mmi::vehicle_controller::VehicleControllerManagerService::sendStartByNoneCard(std::__cxx11::string
   const&) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::sendStartByNoneCard
          (VehicleControllerManagerService *this,string *param_1)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  char cVar2;
  bool bVar3;
  int iVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  undefined1 *puVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  code *pcVar10;
  long *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 0x18) = 0;
  *(undefined ***)this_00 = &PTR___Sp_counted_ptr_inplace_00247ea8;
  *(undefined8 *)(this_00 + 8) = 0x100000001;
  *(undefined8 *)(this_00 + 0x20) = 0;
                    /* try { // try from 001b304c to 001b304f has its CatchHandler @ 001b31f4 */
  puVar5 = operator_new(1);
  lVar8 = *(long *)this_00;
  *puVar5 = 0;
  *(undefined1 **)(this_00 + 0x10) = puVar5;
  *(undefined1 **)(this_00 + 0x18) = puVar5 + 1;
  *(undefined1 **)(this_00 + 0x20) = puVar5 + 1;
  plVar6 = (long *)(**(code **)(lVar8 + 0x20))(this_00,&std::_Sp_make_shared_tag::typeinfo);
  if ((VehicleControllerManagerService *)plVar6[1] == (VehicleControllerManagerService *)*plVar6) {
    uVar7 = std::__throw_out_of_range_fmt
                      ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",0
                       ,0);
                    /* catch() { ... } // from try @ 001b3190 with catch @ 001b31c4 */
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar7);
  }
  *(VehicleControllerManagerService *)*plVar6 = this[0x3c4];
  if ((this[0x3c4] != (VehicleControllerManagerService)0x0) && (*(int *)(this + 0x414) == 1)) {
                    /* try { // try from 001b3190 to 001b31c3 has its CatchHandler @ 001b31c4 */
    sendNotificationData(this,0x7f,5,1,0);
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
    return;
  }
  iVar4 = std::__cxx11::string::compare(param_1,"");
  plVar9 = *(long **)(this + 8);
  p_Var1 = this_00 + 8;
  local_10 = plVar6;
  local_8 = this_00;
  if (iVar4 == 0) {
    pcVar10 = *(code **)(*plVar9 + 0x20);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar3) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    /* try { // try from 001b3150 to 001b3153 has its CatchHandler @ 001b31d8 */
    (*pcVar10)(plVar9,9,&local_10);
  }
  else {
    pcVar10 = *(code **)(*plVar9 + 0x28);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar3) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    /* try { // try from 001b30f8 to 001b30fb has its CatchHandler @ 001b31f0 */
    (*pcVar10)(plVar9,param_1,9,&local_10);
  }
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
  return;
}

