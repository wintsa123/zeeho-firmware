// 功能：BtConnectData：处理 BluetoothConnected 事件。
// rea decompile_all
// name: BtConnectData::onBluetoothConnected
// address: 0x60c300
// body: available
// range: 0x60c300-0x60c703 inclusive
// range: 0x60c708-0x60c757 inclusive
// range: 0x60c75c-0x60c79b inclusive
// range: 0x60c7c0-0x60c7ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x60c700 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x60c74c to 0x42e690 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x60c754 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x60c798 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x60c7c0 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x60c7c4 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f4
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0060c364) */
/* WARNING: Removing unreachable block (ram,0x0060c380) */
/* BtConnectData::onBluetoothConnected() */

void __thiscall BtConnectData::onBluetoothConnected(BtConnectData *this)

{
  pthread_rwlock_t *__rwlock;
  undefined8 *puVar1;
  BtConnectData *pBVar2;
  char cVar3;
  bool bVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  code *pcVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var10;
  long lVar11;
  code *pcVar12;
  pthread_mutex_t *ppVar13;
  int local_78;
  int local_74;
  undefined8 *local_70;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_68;
  pthread_mutex_t *local_60;
  char local_58;
  undefined8 local_50;
  char local_48;
  BtConnectData *local_40;
  undefined8 local_38;
  code *local_30;
  code *local_28;
  BtConnectData *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  code *local_10;
  code *local_8;
  
  if (*(long **)(this + 0x10) == (long *)0x0) {
    _mmi_vlog(4,"BtConnectData",0x308,"onBluetoothConnected: m_manager is null");
    return;
  }
  (**(code **)(**(long **)(this + 0x10) + 0x90))(&local_70);
                    /* try { // try from 0060c334 to 0060c337 has its CatchHandler @ 0060c81c */
  mmi::utils::defaultFutureHolder();
  this_00 = local_68;
  puVar1 = local_70;
  __rwlock = (pthread_rwlock_t *)((long)local_20 + 8);
  if (local_68 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar7 = pthread_rwlock_wrlock(__rwlock);
    if (iVar7 == 0x23) goto LAB_0060c794;
    local_78 = *(int *)local_20;
    *(int *)local_20 = local_78 + 1;
  }
  else {
    p_Var10 = local_68 + 8;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var10,0x10);
      if (bVar4) {
        *(int *)p_Var10 = *(int *)p_Var10 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    iVar7 = pthread_rwlock_wrlock(__rwlock);
    if (iVar7 == 0x23) {
LAB_0060c794:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0060c798 to 0060c79b has its CatchHandler @ 0060c79c */
      std::__throw_system_error(0x23);
    }
    local_78 = *(int *)local_20;
    *(int *)local_20 = local_78 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var10,0x10);
      if (bVar4) {
        *(int *)p_Var10 = *(int *)p_Var10 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
                    /* try { // try from 0060c3a4 to 0060c3a7 has its CatchHandler @ 0060c800 */
  puVar8 = (undefined8 *)
           std::__detail::
           _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
           ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                         *)((long)local_20 + 0x40),&local_78);
  p_Var10 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar8[1];
  *puVar8 = puVar1;
  puVar8[1] = this_00;
  if (p_Var10 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var10);
  }
  iVar7 = local_78;
  pthread_rwlock_unlock(__rwlock);
  if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
  }
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  local_8 = local_28;
  uVar9 = local_38;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT44(local_18._4_4_,iVar7);
  ppVar13 = (pthread_mutex_t *)*local_70;
  local_58 = 0;
  local_38 = local_18;
  local_30 = FUN_00602350;
  local_28 = FUN_00604568;
  local_20 = local_40;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)uVar9;
  local_10 = (code *)0x0;
  local_60 = ppVar13;
  local_40 = this;
  if (ppVar13 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0060c700 to 0060c703 has its CatchHandler @ 0060c704 */
    std::__throw_system_error(1);
  }
  iVar6 = pthread_mutex_lock(ppVar13);
  pcVar5 = local_30;
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0060c7c0 to 0060c7c3 has its CatchHandler @ 0060c704 */
    std::__throw_system_error(iVar6);
  }
  local_58 = '\x01';
  if (*(char *)((long)ppVar13 + 0x60) == '\0') {
    puVar1 = *(undefined8 **)((long)ppVar13 + 0x88);
    if (puVar1 == *(undefined8 **)((long)ppVar13 + 0x90)) {
                    /* try { // try from 0060c6f4 to 0060c6f7 has its CatchHandler @ 0060c7e8 */
      FUN_0060e828((long)ppVar13 + 0x80,puVar1,&local_40);
      goto LAB_0060c62c;
    }
    puVar1[2] = 0;
    pBVar2 = (BtConnectData *)*puVar1;
    uVar9 = puVar1[1];
    *puVar1 = local_40;
    puVar1[1] = local_38;
    pcVar12 = (code *)puVar1[3];
    local_30 = (code *)0x0;
    puVar1[2] = pcVar5;
    lVar11 = *(long *)((long)ppVar13 + 0x88);
    puVar1[3] = local_28;
    *(long *)((long)ppVar13 + 0x88) = lVar11 + 0x20;
    local_40 = pBVar2;
    local_38 = uVar9;
    local_28 = pcVar12;
LAB_0060c634:
    if (local_60 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_60);
    }
  }
  else {
    if (*(char *)((long)ppVar13 + 0x68) == '\0') goto LAB_0060c634;
    local_50._0_5_ = CONCAT14(1,*(undefined4 *)((long)ppVar13 + 100));
    if (local_30 == (code *)0x0) {
                    /* try { // try from 0060c7e4 to 0060c7e7 has its CatchHandler @ 0060c7e8 */
      uVar9 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 0060c628 with catch @ 0060c7e8
                       catch() { ... } // from try @ 0060c6f4 with catch @ 0060c7e8
                       catch() { ... } // from try @ 0060c7e4 with catch @ 0060c7e8 */
      if (local_58 != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_60);
      }
      if (local_30 != (code *)0x0) {
        (*local_30)(&local_40,&local_40,3);
      }
      if (local_10 != (code *)0x0) {
        (*local_10)((function *)&local_20,(function *)&local_20,3);
      }
      goto LAB_0060c738;
    }
                    /* try { // try from 0060c628 to 0060c62b has its CatchHandler @ 0060c7e8 */
    (*local_28)(&local_40,&local_50);
LAB_0060c62c:
    if (local_58 != '\0') goto LAB_0060c634;
  }
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  if (local_10 != (code *)0x0) {
    (*local_10)((function *)&local_20,(function *)&local_20,3);
  }
  local_38 = CONCAT44(local_38._4_4_,iVar7);
  uVar9 = local_38;
  ppVar13 = (pthread_mutex_t *)*local_70;
  local_48 = 0;
  local_40 = local_20;
  local_38 = local_18;
  local_30 = (code *)0x0;
  local_28 = local_8;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)uVar9;
  local_10 = FUN_00602398;
  local_8 = FUN_00604858;
  local_50 = ppVar13;
  local_20 = this;
  if (ppVar13 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0060c754 to 0060c757 has its CatchHandler @ 0060c758 */
    std::__throw_system_error(1);
  }
  iVar7 = pthread_mutex_lock(ppVar13);
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0060c7c4 to 0060c7c7 has its CatchHandler @ 0060c758 */
    std::__throw_system_error(iVar7);
  }
  local_48 = '\x01';
  if (*(char *)((long)ppVar13 + 0x60) == '\0') {
                    /* try { // try from 0060c550 to 0060c553 has its CatchHandler @ 0060c7cc */
    std::
    vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
    ::emplace_back<std::function<void(mmi::mmi_error_t)>>
              ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                *)((long)ppVar13 + 0x98),(function *)&local_20);
LAB_0060c554:
    if (local_48 == '\0') goto LAB_0060c55c;
  }
  else {
    iVar7 = *(int *)((long)ppVar13 + 0x6c);
    if (iVar7 != 0) {
      local_74 = iVar7;
      if (local_10 == (code *)0x0) {
                    /* try { // try from 0060c7c8 to 0060c7cb has its CatchHandler @ 0060c7cc */
        uVar9 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 0060c550 with catch @ 0060c7cc
                       catch() { ... } // from try @ 0060c66c with catch @ 0060c7cc
                       catch() { ... } // from try @ 0060c7c8 with catch @ 0060c7cc */
        if (local_48 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_50);
        }
        if (local_10 != (code *)0x0) {
          (*local_10)((function *)&local_20,(function *)&local_20,3);
        }
        if (local_30 != (code *)0x0) {
          (*local_30)(&local_40,&local_40,3);
        }
LAB_0060c738:
        if (local_68 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_68);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar9);
      }
                    /* try { // try from 0060c66c to 0060c66f has its CatchHandler @ 0060c7cc */
      (*local_8)((function *)&local_20,&local_74);
      goto LAB_0060c554;
    }
  }
  if (local_50 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_50);
  }
LAB_0060c55c:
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

