// 功能：功能未能确认；可见对 std::__throw_system_error、_M_release 的调用。
// rea decompile_all
// name: mmi::vehicle_controller::defaultVehicleControllerSettingManager
// address: 0x1df180
// body: available
// range: 0x1df180-0x1df353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1df350 to 0x182200 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001df2e4) */
/* mmi::vehicle_controller::defaultVehicleControllerSettingManager() */

void __thiscall
mmi::vehicle_controller::defaultVehicleControllerSettingManager(vehicle_controller *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var4;
  long lVar5;
  undefined8 uVar6;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var7;
  int iVar8;
  long *in_x8;
  void *unaff_x22;
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00251bd8);
  p_Var4 = DAT_00251bd0;
  if (iVar3 != 0) {
    uVar6 = std::__throw_system_error(iVar3);
                    /* catch() { ... } // from try @ 001df264 with catch @ 001df320 */
    operator_delete(unaff_x22);
    if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)in_x8[1] !=
        (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)in_x8[1]);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00251bd8);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar6);
  }
  in_x8[1] = (long)DAT_00251bd0;
  if (p_Var4 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
LAB_001df238:
    *in_x8 = 0;
  }
  else {
    p_Var4 = p_Var4 + 8;
    iVar3 = *(int *)p_Var4;
    if (iVar3 == 0) {
LAB_001df234:
      in_x8[1] = 0;
      goto LAB_001df238;
    }
    iVar8 = *(int *)p_Var4;
    bVar2 = false;
    if (iVar8 == iVar3) {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
      if (bVar2) {
        *(int *)p_Var4 = iVar3 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
      bVar2 = cVar1 == '\0';
    }
    while (lVar5 = DAT_00251bc8, !bVar2) {
      if (iVar8 == 0) goto LAB_001df234;
      iVar3 = *(int *)p_Var4;
      bVar2 = false;
      if (iVar3 == iVar8) {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
        if (bVar2) {
          *(int *)p_Var4 = iVar8 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
        bVar2 = cVar1 == '\0';
      }
      iVar8 = iVar3;
    }
    if ((in_x8[1] == 0) || (*(int *)(in_x8[1] + 8) == 0)) goto LAB_001df238;
    *in_x8 = DAT_00251bc8;
    if (lVar5 != 0) goto LAB_001df20c;
  }
                    /* try { // try from 001df240 to 001df243 has its CatchHandler @ 001df354 */
  p_Var4 = operator_new(0x128);
  *(undefined8 *)(p_Var4 + 8) = 0x100000001;
  *(undefined ***)p_Var4 = &PTR___Sp_counted_ptr_inplace_00249d60;
                    /* try { // try from 001df264 to 001df267 has its CatchHandler @ 001df320 */
  VehicleControllerSettingManager::VehicleControllerSettingManager
            ((VehicleControllerSettingManager *)(p_Var4 + 0x10));
  lVar5 = (**(code **)(*(long *)p_Var4 + 0x20))(p_Var4,&std::_Sp_make_shared_tag::typeinfo);
  p_Var7 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)in_x8[1];
  *in_x8 = lVar5;
  in_x8[1] = (long)p_Var4;
  if (p_Var7 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    DAT_00251bc8 = lVar5;
LAB_001df2c4:
    p_Var7 = p_Var4 + 0xc;
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(p_Var7,0x10);
      if (bVar2) {
        *(int *)p_Var7 = *(int *)p_Var7 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  else {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var7);
    DAT_00251bc8 = *in_x8;
    p_Var4 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)in_x8[1];
    if (p_Var4 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_001df2c4;
  }
  if (DAT_00251bd0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_weak_release(DAT_00251bd0);
  }
  DAT_00251bd0 = p_Var4;
LAB_001df20c:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00251bd8);
  return;
}

