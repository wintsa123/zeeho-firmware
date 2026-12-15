// 功能：VehicleInfoManagerService：更新 CachedDataAndNotify。
// rea decompile_all
// name: mmi::vehicle::VehicleInfoManagerService::updateCachedDataAndNotify<cfcp_dash_maint_info,mmi::vehicle::VehicleInfoUpkeep>
// address: 0x12b930
// body: available
// range: 0x12b930-0x12bacb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x12baa0 to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x12bac8 to 0x111370 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012ba90) */
/* void mmi::vehicle::VehicleInfoManagerService::updateCachedDataAndNotify<cfcp_dash_maint_info,
   mmi::vehicle::VehicleInfoUpkeep>(std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >, mmi::vehicle::VehicleInfoUpkeep&, std::function<void
   (mmi::vehicle::VehicleInfoUpkeep&, cfcp_dash_maint_info const*)> const&, unsigned int) */

void __thiscall
mmi::vehicle::VehicleInfoManagerService::
updateCachedDataAndNotify<cfcp_dash_maint_info,mmi::vehicle::VehicleInfoUpkeep>
          (VehicleInfoManagerService *this,undefined8 *param_2,int *param_3,long param_4,
          undefined4 param_5)

{
  pthread_rwlock_t *__rwlock;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  char cVar2;
  bool bVar3;
  int iVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  undefined4 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  code *pcVar9;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *unaff_x19;
  int local_20 [2];
  undefined8 local_18;
  undefined8 *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  local_18 = *(undefined8 *)*param_2;
  if (*(long *)(param_4 + 0x10) == 0) {
    uVar6 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 0012ba48 with catch @ 0012baa8 */
    if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
    }
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(unaff_x19);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar6);
  }
  __rwlock = (pthread_rwlock_t *)(this + 0xa0);
  (**(code **)(param_4 + 0x18))(param_4,local_20,&local_18);
  iVar4 = pthread_rwlock_wrlock(__rwlock);
  if (iVar4 == 0x23) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(0x23);
  }
  if (local_20[0] == *param_3) {
    pthread_rwlock_unlock(__rwlock);
    return;
  }
  *param_3 = local_20[0];
  pthread_rwlock_unlock(__rwlock);
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 0x18) = 0;
  *(undefined ***)this_00 = &PTR___Sp_counted_ptr_inplace_00148850;
  *(undefined8 *)(this_00 + 8) = 0x100000001;
  *(undefined8 *)(this_00 + 0x20) = 0;
                    /* try { // try from 0012b9d4 to 0012b9d7 has its CatchHandler @ 0012bacc */
  puVar5 = operator_new(4);
  lVar7 = *(long *)this_00;
  *puVar5 = 0;
  *(undefined4 **)(this_00 + 0x10) = puVar5;
  *(undefined4 **)(this_00 + 0x18) = puVar5 + 1;
  *(undefined4 **)(this_00 + 0x20) = puVar5 + 1;
  local_10 = (undefined8 *)(**(code **)(lVar7 + 0x20))(this_00,&std::_Sp_make_shared_tag::typeinfo);
  *(int *)*local_10 = local_20[0];
  plVar8 = *(long **)(this + 8);
  pcVar9 = *(code **)(*plVar8 + 0x20);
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
                    /* try { // try from 0012ba48 to 0012ba4b has its CatchHandler @ 0012baa8 */
  (*pcVar9)(plVar8,param_5,&local_10);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
  return;
}

