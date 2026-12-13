// 功能：VehicleControllerManagerService：发送 NotifyState。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::sendNotifyState
// address: 0x1ad8f8
// body: available
// range: 0x1ad8f8-0x1adaa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ada10 to 0x181a30 std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ada6c to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1adaa4 to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::sendNotifyState(mmi::notification::NotificationID2,
   unsigned char, unsigned char) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::sendNotifyState
          (VehicleControllerManagerService *this,int param_2,char param_3,undefined1 param_4)

{
  bool bVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  undefined2 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 0x18) = 0;
  *(undefined ***)this_00 = &PTR___Sp_counted_ptr_inplace_00247ea8;
  *(undefined8 *)(this_00 + 8) = 0x100000001;
  *(undefined8 *)(this_00 + 0x20) = 0;
                    /* try { // try from 001ad948 to 001ad94b has its CatchHandler @ 001ada94 */
  puVar2 = operator_new(3);
  lVar5 = *(long *)this_00;
  *puVar2 = 0;
  *(undefined1 *)(puVar2 + 1) = 0;
  *(undefined2 **)(this_00 + 0x10) = puVar2;
  *(long *)(this_00 + 0x18) = (long)puVar2 + 3;
  *(long *)(this_00 + 0x20) = (long)puVar2 + 3;
  plVar3 = (long *)(**(code **)(lVar5 + 0x20))(this_00,&std::_Sp_make_shared_tag::typeinfo);
  if ((undefined1 *)plVar3[1] == (undefined1 *)*plVar3) {
LAB_001ada80:
    uVar4 = std::__throw_out_of_range_fmt
                      ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",0
                       ,0);
                    /* catch() { ... } // from try @ 001ad948 with catch @ 001ada94 */
    operator_delete(this_00);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar4);
  }
  *(undefined1 *)*plVar3 = param_4;
  if ((ulong)(plVar3[1] - *plVar3) < 2) {
                    /* try { // try from 001ada7c to 001ada93 has its CatchHandler @ 001ada5c */
    std::__throw_out_of_range_fmt
              ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",1);
    goto LAB_001ada80;
  }
  *(char *)(*plVar3 + 1) = (char)param_2;
  if ((ulong)(plVar3[1] - *plVar3) < 3) {
    uVar4 = std::__throw_out_of_range_fmt
                      ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",2
                      );
                    /* catch() { ... } // from try @ 001ad9f8 with catch @ 001ada5c
                       catch() { ... } // from try @ 001ada7c with catch @ 001ada5c */
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar4);
  }
  *(char *)(*plVar3 + 2) = param_3;
  bVar1 = param_3 != '\0';
  if (param_2 != 0x7e) {
    if (param_2 == 0x7f) {
      sendNotificationData(this,0x7f,5,bVar1,0);
      goto LAB_001ad9d8;
    }
    if (param_2 != 0x74) {
      param_2 = 0;
      goto LAB_001ad9d8;
    }
  }
  sendNotificationData(this,param_2,1,bVar1,0);
LAB_001ad9d8:
                    /* try { // try from 001ad9f8 to 001ada5b has its CatchHandler @ 001ada5c */
  _mmi_vlog(6,"VCService",0x30d,"sendNotifyState id: %d, isshow: %d",param_2,bVar1);
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
  return;
}

