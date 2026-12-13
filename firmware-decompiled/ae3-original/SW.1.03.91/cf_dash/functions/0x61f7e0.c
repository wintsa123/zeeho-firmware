// 功能：功能未能确认；记录 btphonedata 日志“Manager is NULL,”。
// rea decompile_all
// name: FUN_0061f7e0
// address: 0x61f7e0
// body: available
// range: 0x61f7e0-0x61fc1f inclusive
// range: 0x61fc24-0x61fc77 inclusive
// range: 0x61fc9c-0x61fca3 inclusive
// range: 0x61fca8-0x61fd1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x61fc1c to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x61fc68 to 0x42e690 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x61fc74 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x61fca0 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x61fcdc to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x61fce0 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f4
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0061f898) */
/* WARNING: Removing unreachable block (ram,0x0061f8b4) */

void FUN_0061f7e0(long param_1,undefined8 param_2,QString *param_3)

{
  pthread_rwlock_t *__rwlock;
  long lVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  code **ppcVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var11;
  long lVar12;
  code *pcVar13;
  long *plVar14;
  pthread_mutex_t *ppVar15;
  code *pcVar16;
  int local_78;
  int local_74;
  undefined8 *local_70;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_68;
  pthread_mutex_t *local_60;
  char local_58;
  undefined8 local_50;
  char local_48;
  long local_40;
  long local_38;
  code *local_30;
  code *local_28;
  code **local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  code *local_10;
  code *local_8;
  
  plVar14 = *(long **)(param_1 + 0x18);
  if (plVar14 == (long *)0x0) {
    _mmi_vlog(3,"btphonedata",0xcb,"Manager is NULL, ");
    return;
  }
  pcVar16 = *(code **)(*plVar14 + 0x20);
  QString::toUtf8_helper(param_3);
  local_20 = &local_10;
  lVar1 = local_40 + *(long *)(local_40 + 0x10);
                    /* try { // try from 0061f840 to 0061f843 has its CatchHandler @ 0061fd60 */
  FUN_00618b20((function *)&local_20,lVar1,lVar1 + *(int *)(local_40 + 4));
  FUN_005b7448(&local_40);
                    /* try { // try from 0061f858 to 0061f85b has its CatchHandler @ 0061fd1c */
  (*pcVar16)(&local_70,plVar14,(function *)&local_20);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 0061f874 to 0061f877 has its CatchHandler @ 0061fd7c */
  mmi::utils::defaultFutureHolder();
  ppcVar6 = local_20;
  this = local_68;
  puVar5 = local_70;
  __rwlock = (pthread_rwlock_t *)(local_20 + 1);
  if (local_68 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar8 = pthread_rwlock_wrlock(__rwlock);
    if (iVar8 == 0x23) goto LAB_0061fc70;
    local_78 = *(int *)ppcVar6;
    *(int *)ppcVar6 = local_78 + 1;
  }
  else {
    p_Var11 = local_68 + 8;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var11,0x10);
      if (bVar4) {
        *(int *)p_Var11 = *(int *)p_Var11 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    iVar8 = pthread_rwlock_wrlock(__rwlock);
    if (iVar8 == 0x23) {
LAB_0061fc70:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0061fc74 to 0061fc77 has its CatchHandler @ 0061fc78 */
      std::__throw_system_error(0x23);
    }
    local_78 = *(int *)ppcVar6;
    *(int *)ppcVar6 = local_78 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var11,0x10);
      if (bVar4) {
        *(int *)p_Var11 = *(int *)p_Var11 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
                    /* try { // try from 0061f8d8 to 0061f8db has its CatchHandler @ 0061fd44 */
  puVar9 = (undefined8 *)
           std::__detail::
           _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
           ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                         *)(ppcVar6 + 8),&local_78);
  p_Var11 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar9[1];
  *puVar9 = puVar5;
  puVar9[1] = this;
  if (p_Var11 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var11);
  }
  iVar8 = local_78;
  pthread_rwlock_unlock(__rwlock);
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
  }
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  local_8 = local_28;
  lVar1 = local_38;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT44(local_18._4_4_,iVar8);
  ppVar15 = (pthread_mutex_t *)*local_70;
  local_58 = 0;
  local_38 = (long)local_18;
  local_30 = FUN_006189c0;
  local_28 = FUN_0061b0b8;
  local_20 = (code **)local_40;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)lVar1;
  local_10 = (code *)0x0;
  local_60 = ppVar15;
  local_40 = param_1;
  if (ppVar15 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0061fca0 to 0061fca3 has its CatchHandler @ 0061fca4 */
    std::__throw_system_error(1);
  }
  iVar7 = pthread_mutex_lock(ppVar15);
  pcVar16 = local_30;
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0061fce0 to 0061fce3 has its CatchHandler @ 0061fca4 */
    std::__throw_system_error(iVar7);
  }
  local_58 = '\x01';
  if (*(char *)((long)ppVar15 + 0x60) == '\0') {
    plVar14 = *(long **)((long)ppVar15 + 0x80);
    if (plVar14 == *(long **)((long)ppVar15 + 0x88)) {
      std::vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>>
      ::_M_realloc_insert<std::function<void(bool_const&)>>
                ((vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>>
                  *)(ppVar15 + 3),plVar14,&local_40);
    }
    else {
      plVar14[2] = 0;
      lVar1 = *plVar14;
      lVar2 = plVar14[1];
      *plVar14 = local_40;
      plVar14[1] = local_38;
      pcVar13 = (code *)plVar14[3];
      local_30 = (code *)0x0;
      plVar14[2] = (long)pcVar16;
      lVar12 = *(long *)((long)ppVar15 + 0x80);
      plVar14[3] = (long)local_28;
      *(long *)((long)ppVar15 + 0x80) = lVar12 + 0x20;
      local_40 = lVar1;
      local_38 = lVar2;
      local_28 = pcVar13;
    }
LAB_0061fbdc:
    if (local_58 != '\0') goto LAB_0061fa2c;
  }
  else {
    if (*(char *)((long)ppVar15 + 0x62) != '\0') {
      local_50._0_2_ = CONCAT11(1,*(undefined1 *)((long)ppVar15 + 0x61));
      if (local_30 == (code *)0x0) {
                    /* try { // try from 0061fd00 to 0061fd03 has its CatchHandler @ 0061fd04 */
        uVar10 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 0061fbd8 with catch @ 0061fd04
                       catch() { ... } // from try @ 0061fd00 with catch @ 0061fd04 */
        if (local_58 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_60);
        }
        if (local_30 != (code *)0x0) {
          (*local_30)(&local_40,&local_40,3);
        }
        if (local_10 != (code *)0x0) {
          (*local_10)((function *)&local_20,(function *)&local_20,3);
        }
        goto LAB_0061fc54;
      }
                    /* try { // try from 0061fbd8 to 0061fc13 has its CatchHandler @ 0061fd04 */
      (*local_28)(&local_40,&local_50);
      goto LAB_0061fbdc;
    }
LAB_0061fa2c:
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_60);
  }
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  if (local_10 != (code *)0x0) {
    (*local_10)((function *)&local_20,(function *)&local_20,3);
  }
  local_38 = CONCAT44(local_38._4_4_,iVar8);
  lVar1 = local_38;
  ppVar15 = (pthread_mutex_t *)*local_70;
  local_48 = 0;
  local_40 = (long)local_20;
  local_38 = (long)local_18;
  local_30 = (code *)0x0;
  local_28 = local_8;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)lVar1;
  local_10 = FUN_00618a08;
  local_8 = FUN_0061ae90;
  local_50 = ppVar15;
  local_20 = (code **)param_1;
  if (ppVar15 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0061fc1c to 0061fc1f has its CatchHandler @ 0061fc20 */
    std::__throw_system_error(1);
  }
  iVar8 = pthread_mutex_lock(ppVar15);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0061fcdc to 0061fcdf has its CatchHandler @ 0061fc20 */
    std::__throw_system_error(iVar8);
  }
  local_48 = '\x01';
  if (*(char *)((long)ppVar15 + 0x60) == '\0') {
                    /* try { // try from 0061fadc to 0061fadf has its CatchHandler @ 0061fce8 */
    std::
    vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
    ::emplace_back<std::function<void(mmi::mmi_error_t)>>
              ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                *)((long)ppVar15 + 0x90),(function *)&local_20);
LAB_0061fae0:
    if (local_48 == '\0') goto LAB_0061fae8;
  }
  else {
    iVar8 = *(int *)((long)ppVar15 + 100);
    if (iVar8 != 0) {
      local_74 = iVar8;
      if (local_10 == (code *)0x0) {
                    /* try { // try from 0061fce4 to 0061fce7 has its CatchHandler @ 0061fce8 */
        uVar10 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 0061fadc with catch @ 0061fce8
                       catch() { ... } // from try @ 0061fb60 with catch @ 0061fce8
                       catch() { ... } // from try @ 0061fce4 with catch @ 0061fce8 */
        if (local_48 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_50);
        }
        if (local_10 != (code *)0x0) {
          (*local_10)((function *)&local_20,(function *)&local_20,3);
        }
        if (local_30 != (code *)0x0) {
          (*local_30)(&local_40,&local_40,3);
        }
LAB_0061fc54:
        if (local_68 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_68);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar10);
      }
                    /* try { // try from 0061fb60 to 0061fb63 has its CatchHandler @ 0061fce8 */
      (*local_8)((function *)&local_20,&local_74);
      goto LAB_0061fae0;
    }
  }
  std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_50);
LAB_0061fae8:
  if (local_10 != (code *)0x0) {
    (*local_10)((function *)&local_20,(function *)&local_20,3);
  }
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  if (local_68 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    return;
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_68);
  return;
}

