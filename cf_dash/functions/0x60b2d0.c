// 功能：功能未能确认；记录 BtConnectData 日志“btmanager is null”。
// rea decompile_all
// name: FUN_0060b2d0
// address: 0x60b2d0
// body: available
// range: 0x60b2d0-0x60b6d3 inclusive
// range: 0x60b6d8-0x60b727 inclusive
// range: 0x60b72c-0x60b76b inclusive
// range: 0x60b790-0x60b7cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x60b6d0 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x60b71c to 0x42e690 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x60b724 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x60b768 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x60b790 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x60b794 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f4
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0060b334) */
/* WARNING: Removing unreachable block (ram,0x0060b350) */

void FUN_0060b2d0(long param_1)

{
  pthread_rwlock_t *__rwlock;
  long *plVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  code *pcVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var12;
  long lVar13;
  code *pcVar14;
  pthread_mutex_t *ppVar15;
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
  int *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  code *local_10;
  code *local_8;
  
  if (*(long **)(param_1 + 0x10) == (long *)0x0) {
    _mmi_vlog(6,"BtConnectData",0x226,"btmanager is null");
    return;
  }
  (**(code **)(**(long **)(param_1 + 0x10) + 0x48))(&local_70);
                    /* try { // try from 0060b304 to 0060b307 has its CatchHandler @ 0060b7ec */
  mmi::utils::defaultFutureHolder();
  this = local_68;
  puVar6 = local_70;
  __rwlock = (pthread_rwlock_t *)(local_20 + 2);
  if (local_68 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar9 = pthread_rwlock_wrlock(__rwlock);
    if (iVar9 == 0x23) goto LAB_0060b764;
    local_78 = *local_20;
    *local_20 = local_78 + 1;
  }
  else {
    p_Var12 = local_68 + 8;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var12,0x10);
      if (bVar5) {
        *(int *)p_Var12 = *(int *)p_Var12 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    iVar9 = pthread_rwlock_wrlock(__rwlock);
    if (iVar9 == 0x23) {
LAB_0060b764:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0060b768 to 0060b76b has its CatchHandler @ 0060b76c */
      std::__throw_system_error(0x23);
    }
    local_78 = *local_20;
    *local_20 = local_78 + 1;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var12,0x10);
      if (bVar5) {
        *(int *)p_Var12 = *(int *)p_Var12 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
                    /* try { // try from 0060b374 to 0060b377 has its CatchHandler @ 0060b7d0 */
  puVar10 = (undefined8 *)
            std::__detail::
            _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
            ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                          *)(local_20 + 0x10),&local_78);
  p_Var12 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar10[1];
  *puVar10 = puVar6;
  puVar10[1] = this;
  if (p_Var12 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var12);
  }
  iVar9 = local_78;
  pthread_rwlock_unlock(__rwlock);
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
  }
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  local_8 = local_28;
  lVar2 = local_38;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT44(local_18._4_4_,iVar9);
  ppVar15 = (pthread_mutex_t *)*local_70;
  local_58 = 0;
  local_38 = (long)local_18;
  local_30 = FUN_00602230;
  local_28 = FUN_00603870;
  local_20 = (int *)local_40;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)lVar2;
  local_10 = (code *)0x0;
  local_60 = ppVar15;
  local_40 = param_1;
  if (ppVar15 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0060b6d0 to 0060b6d3 has its CatchHandler @ 0060b6d4 */
    std::__throw_system_error(1);
  }
  iVar8 = pthread_mutex_lock(ppVar15);
  pcVar7 = local_30;
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0060b790 to 0060b793 has its CatchHandler @ 0060b6d4 */
    std::__throw_system_error(iVar8);
  }
  local_58 = '\x01';
  if (*(char *)((long)ppVar15 + 0x60) == '\0') {
    plVar1 = *(long **)((long)ppVar15 + 0x88);
    if (plVar1 == *(long **)((long)ppVar15 + 0x90)) {
                    /* try { // try from 0060b6c4 to 0060b6c7 has its CatchHandler @ 0060b7b8 */
      FUN_0060e448((long)ppVar15 + 0x80,plVar1,&local_40);
      goto LAB_0060b5fc;
    }
    plVar1[2] = 0;
    lVar2 = *plVar1;
    lVar3 = plVar1[1];
    *plVar1 = local_40;
    plVar1[1] = local_38;
    pcVar14 = (code *)plVar1[3];
    local_30 = (code *)0x0;
    plVar1[2] = (long)pcVar7;
    lVar13 = *(long *)((long)ppVar15 + 0x88);
    plVar1[3] = (long)local_28;
    *(long *)((long)ppVar15 + 0x88) = lVar13 + 0x20;
    local_40 = lVar2;
    local_38 = lVar3;
    local_28 = pcVar14;
LAB_0060b604:
    if (local_60 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_60);
    }
  }
  else {
    if (*(char *)((long)ppVar15 + 0x68) == '\0') goto LAB_0060b604;
    local_50._0_5_ = CONCAT14(1,*(undefined4 *)((long)ppVar15 + 100));
    if (local_30 == (code *)0x0) {
                    /* try { // try from 0060b7b4 to 0060b7b7 has its CatchHandler @ 0060b7b8 */
      uVar11 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 0060b5f8 with catch @ 0060b7b8
                       catch() { ... } // from try @ 0060b6c4 with catch @ 0060b7b8
                       catch() { ... } // from try @ 0060b7b4 with catch @ 0060b7b8 */
      if (local_58 != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_60);
      }
      if (local_30 != (code *)0x0) {
        (*local_30)(&local_40,&local_40,3);
      }
      if (local_10 != (code *)0x0) {
        (*local_10)((function *)&local_20,(function *)&local_20,3);
      }
      goto LAB_0060b708;
    }
                    /* try { // try from 0060b5f8 to 0060b5fb has its CatchHandler @ 0060b7b8 */
    (*local_28)(&local_40,&local_50);
LAB_0060b5fc:
    if (local_58 != '\0') goto LAB_0060b604;
  }
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  if (local_10 != (code *)0x0) {
    (*local_10)((function *)&local_20,(function *)&local_20,3);
  }
  local_38 = CONCAT44(local_38._4_4_,iVar9);
  lVar2 = local_38;
  ppVar15 = (pthread_mutex_t *)*local_70;
  local_48 = 0;
  local_40 = (long)local_20;
  local_38 = (long)local_18;
  local_30 = (code *)0x0;
  local_28 = local_8;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)lVar2;
  local_10 = FUN_00602278;
  local_8 = FUN_00603be0;
  local_50 = ppVar15;
  local_20 = (int *)param_1;
  if (ppVar15 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0060b724 to 0060b727 has its CatchHandler @ 0060b728 */
    std::__throw_system_error(1);
  }
  iVar9 = pthread_mutex_lock(ppVar15);
  if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0060b794 to 0060b797 has its CatchHandler @ 0060b728 */
    std::__throw_system_error(iVar9);
  }
  local_48 = '\x01';
  if (*(char *)((long)ppVar15 + 0x60) == '\0') {
                    /* try { // try from 0060b520 to 0060b523 has its CatchHandler @ 0060b79c */
    std::
    vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
    ::emplace_back<std::function<void(mmi::mmi_error_t)>>
              ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                *)((long)ppVar15 + 0x98),(function *)&local_20);
LAB_0060b524:
    if (local_48 == '\0') goto LAB_0060b52c;
  }
  else {
    iVar9 = *(int *)((long)ppVar15 + 0x6c);
    if (iVar9 != 0) {
      local_74 = iVar9;
      if (local_10 == (code *)0x0) {
                    /* try { // try from 0060b798 to 0060b79b has its CatchHandler @ 0060b79c */
        uVar11 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 0060b520 with catch @ 0060b79c
                       catch() { ... } // from try @ 0060b63c with catch @ 0060b79c
                       catch() { ... } // from try @ 0060b798 with catch @ 0060b79c */
        if (local_48 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_50);
        }
        if (local_10 != (code *)0x0) {
          (*local_10)((function *)&local_20,(function *)&local_20,3);
        }
        if (local_30 != (code *)0x0) {
          (*local_30)(&local_40,&local_40,3);
        }
LAB_0060b708:
        if (local_68 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_68);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar11);
      }
                    /* try { // try from 0060b63c to 0060b63f has its CatchHandler @ 0060b79c */
      (*local_8)((function *)&local_20,&local_74);
      goto LAB_0060b524;
    }
  }
  if (local_50 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_50);
  }
LAB_0060b52c:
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

