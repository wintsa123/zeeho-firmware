// 功能：功能未能确认；可见对 mmi::wifi::IWiFiManager::getDefault、_M_release 的调用。
// rea decompile_all
// name: FUN_00652770
// address: 0x652770
// body: available
// range: 0x652770-0x652c83 inclusive
// range: 0x652ca0-0x652cb7 inclusive
// range: 0x652cbc-0x652d0b inclusive
// range: 0x652d10-0x652d6f inclusive
// range: 0x652de8-0x652e1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x652c80 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x652cb0 to 0x42e690 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x652cb4 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x652d04 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x652d08 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x652d50 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f4
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006527d8) */
/* WARNING: Removing unreachable block (ram,0x006527f4) */

void FUN_00652770(QObject *param_1)

{
  pthread_rwlock_t *__rwlock;
  long *plVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  pthread_mutex_t *ppVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var11;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var12;
  long lVar13;
  code *pcVar14;
  pthread_mutex_t *ppVar15;
  int local_d4;
  undefined8 *local_d0;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_c8;
  pthread_mutex_t *local_c0;
  QObject *pQStack_b8;
  pthread_mutex_t *local_b0;
  char local_a8;
  pthread_mutex_t *local_a0;
  QObject *local_98;
  undefined4 local_90;
  pthread_mutex_t *local_88;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_80;
  code *local_78;
  code *pcStack_70;
  pthread_mutex_t *local_68;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_60;
  code *local_58;
  code *local_50;
  pthread_mutex_t *local_48;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_40;
  code *local_38;
  code *local_30;
  undefined1 *local_28 [2];
  undefined1 auStack_18 [16];
  char local_8;
  
  ppVar8 = *(pthread_mutex_t **)(param_1 + 0xe0);
  if (ppVar8 == (pthread_mutex_t *)0x0) {
    mmi::wifi::IWiFiManager::getDefault();
    ppVar8 = local_48;
    p_Var12 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xe8);
    *(__pthread_mutex_s **)(param_1 + 0xe0) = &local_48->__data;
    *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xe8) = local_40;
    local_48 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__data;
    local_40 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    if (p_Var12 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var12);
      if (local_40 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_40);
      }
      ppVar8 = *(pthread_mutex_t **)(param_1 + 0xe0);
    }
    if (ppVar8 == (pthread_mutex_t *)0x0) {
      return;
    }
  }
  (**(code **)((code *)ppVar8->__align + 0x20))(&local_d0);
  if (local_d0 == (undefined8 *)0x0) goto LAB_00652aa0;
                    /* try { // try from 006527b8 to 006527bb has its CatchHandler @ 00652d90 */
  mmi::utils::defaultFutureHolder();
  ppVar8 = local_48;
  p_Var12 = local_c8;
  puVar4 = local_d0;
  __rwlock = (pthread_rwlock_t *)(&local_48->__align + 1);
  if (local_c8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar7 = pthread_rwlock_wrlock(__rwlock);
    if (iVar7 == 0x23) goto LAB_00652c7c;
    local_88 = (pthread_mutex_t *)CONCAT44(local_88._4_4_,(ppVar8->__data).__lock);
    (ppVar8->__data).__lock = (ppVar8->__data).__lock + 1;
  }
  else {
    p_Var11 = local_c8 + 8;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var11,0x10);
      if (bVar3) {
        *(int *)p_Var11 = *(int *)p_Var11 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    iVar7 = pthread_rwlock_wrlock(__rwlock);
    if (iVar7 == 0x23) {
LAB_00652c7c:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00652c80 to 00652c83 has its CatchHandler @ 00652c84 */
      std::__throw_system_error(0x23);
    }
    local_88 = (pthread_mutex_t *)CONCAT44(local_88._4_4_,(ppVar8->__data).__lock);
    (ppVar8->__data).__lock = (ppVar8->__data).__lock + 1;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var11,0x10);
      if (bVar3) {
        *(int *)p_Var11 = *(int *)p_Var11 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
                    /* try { // try from 0065281c to 0065281f has its CatchHandler @ 00652db8 */
  puVar9 = (undefined8 *)
           std::__detail::
           _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
           ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                         *)(&ppVar8->__align + 8),(int *)&local_88);
  p_Var11 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar9[1];
  *puVar9 = puVar4;
  puVar9[1] = p_Var12;
  if (p_Var11 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var11);
  }
  uVar5 = local_88._0_4_;
  pthread_rwlock_unlock(__rwlock);
  if (p_Var12 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var12);
  }
  if (local_40 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_40);
  }
                    /* try { // try from 0065285c to 0065285f has its CatchHandler @ 00652d90 */
  local_c0 = (pthread_mutex_t *)QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
  puVar4 = local_d0;
  if (local_c0 != (pthread_mutex_t *)0x0) {
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_c0,0x10);
      if (bVar3) {
        (local_c0->__data).__lock = (local_c0->__data).__lock + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  local_90 = uVar5;
  local_78 = (code *)0x0;
  pQStack_b8 = param_1;
  local_a0 = local_c0;
  local_98 = param_1;
                    /* try { // try from 0065288c to 0065288f has its CatchHandler @ 00652d98 */
  ppVar8 = operator_new(0x18);
  p_Var12 = p_Stack_80;
  ppVar15 = (pthread_mutex_t *)*puVar4;
  *(char **)&ppVar8->__data = local_a0->__size;
  (&ppVar8->__align)[1] = (long)local_98;
  local_a8 = 0;
  local_a0 = (pthread_mutex_t *)0x0;
  local_98 = (QObject *)0x0;
  local_88 = local_68;
  p_Stack_80 = p_Stack_60;
  p_Stack_60 = p_Var12;
  *(undefined4 *)(&ppVar8->__align + 2) = local_90;
  local_78 = (code *)0x0;
  pcStack_70 = local_50;
  local_58 = FUN_0064bd58;
  local_50 = FUN_0064ff40;
  local_b0 = ppVar15;
  local_68 = ppVar8;
  if (ppVar15 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00652d04 to 00652d07 has its CatchHandler @ 00652cb8 */
    std::__throw_system_error(1);
  }
  iVar7 = pthread_mutex_lock(ppVar15);
  pcVar6 = local_58;
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00652cb4 to 00652cb7 has its CatchHandler @ 00652cb8 */
    std::__throw_system_error(iVar7);
  }
  local_a8 = '\x01';
  if (*(char *)((long)ppVar15 + 0x60) == '\0') {
    plVar1 = *(long **)((long)ppVar15 + 0xd0);
    if (plVar1 == *(long **)((long)ppVar15 + 0xd8)) {
                    /* try { // try from 00652c74 to 00652c77 has its CatchHandler @ 00652e20 */
      std::
      vector<std::function<void(mmi::wifi::P2pGoProfile_const&)>,std::allocator<std::function<void(mmi::wifi::P2pGoProfile_const&)>>>
      ::_M_realloc_insert<std::function<void(mmi::wifi::P2pGoProfile_const&)>>
                ((vector<std::function<void(mmi::wifi::P2pGoProfile_const&)>,std::allocator<std::function<void(mmi::wifi::P2pGoProfile_const&)>>>
                  *)(ppVar15 + 5),plVar1,&local_68);
    }
    else {
      plVar1[2] = 0;
      ppVar8 = (pthread_mutex_t *)*plVar1;
      p_Var12 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar1[1];
      *plVar1 = (long)local_68->__size;
      plVar1[1] = (long)p_Stack_60;
      pcVar14 = (code *)plVar1[3];
      local_58 = (code *)0x0;
      plVar1[2] = (long)pcVar6;
      lVar13 = *(long *)((long)ppVar15 + 0xd0);
      plVar1[3] = (long)local_50;
      *(long *)((long)ppVar15 + 0xd0) = lVar13 + 0x20;
      local_68 = ppVar8;
      p_Stack_60 = p_Var12;
      local_50 = pcVar14;
    }
LAB_00652958:
    if (local_a8 != '\0') goto LAB_00652b14;
  }
  else {
    if (*(char *)((long)ppVar15 + 0xa8) != '\0') {
      local_48 = (pthread_mutex_t *)&local_38;
      local_8 = 0;
                    /* try { // try from 00652bfc to 00652bff has its CatchHandler @ 00652e20 */
      FUN_0064b740((function *)&local_48,*(long *)((long)ppVar15 + 0x68),
                   *(long *)((long)ppVar15 + 0x68) + *(long *)((long)ppVar15 + 0x70));
      local_28[0] = auStack_18;
                    /* try { // try from 00652c18 to 00652c1b has its CatchHandler @ 00652e00 */
      FUN_0064b740(local_28,*(long *)((long)ppVar15 + 0x88),
                   *(long *)((long)ppVar15 + 0x88) + *(long *)((long)ppVar15 + 0x90));
      local_8 = '\x01';
      if (local_58 == (code *)0x0) {
                    /* try { // try from 00652dfc to 00652dff has its CatchHandler @ 00652dd4 */
        uVar10 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00652c18 with catch @ 00652e00 */
        if (local_48 != (pthread_mutex_t *)&local_38) {
          operator_delete(local_48);
        }
        if (local_a8 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_b0);
        }
        if (local_58 != (code *)0x0) {
          (*local_58)(&local_68,&local_68,3);
        }
        if (local_78 != (code *)0x0) {
          (*local_78)(&local_88,&local_88,3);
        }
        FUN_005b8478(&local_a0);
        goto LAB_00652ca0;
      }
                    /* try { // try from 00652c38 to 00652c3b has its CatchHandler @ 00652dd4 */
      (*local_50)(&local_68,(function *)&local_48);
      if (local_8 != '\0') {
        if (local_28[0] != auStack_18) {
          operator_delete(local_28[0]);
        }
        if (local_48 != (pthread_mutex_t *)&local_38) {
          operator_delete(local_48);
        }
      }
      goto LAB_00652958;
    }
LAB_00652b14:
    if (local_b0 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_b0);
    }
  }
  if (local_58 != (code *)0x0) {
    (*local_58)(&local_68,&local_68,3);
  }
  if (local_78 != (code *)0x0) {
    (*local_78)(&local_88,&local_88,3);
  }
  FUN_005b8478((unique_lock<std::mutex> *)&local_a0);
  local_88 = local_c0;
  p_Stack_80 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pQStack_b8;
  if (local_c0 != (pthread_mutex_t *)0x0) {
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_c0,0x10);
      if (bVar3) {
        (local_c0->__data).__lock = (local_c0->__data).__lock + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  local_78 = (code *)CONCAT44(local_78._4_4_,uVar5);
  local_58 = (code *)0x0;
                    /* try { // try from 006529c8 to 006529cb has its CatchHandler @ 00652d70 */
  ppVar8 = operator_new(0x18);
  p_Var12 = p_Stack_60;
  ppVar15 = (pthread_mutex_t *)*local_d0;
  *(__pthread_mutex_s **)&ppVar8->__data = &local_88->__data;
  (&ppVar8->__align)[1] = (long)p_Stack_80;
  local_98 = (QObject *)((ulong)local_98 & 0xffffffffffffff00);
  local_88 = (pthread_mutex_t *)0x0;
  p_Stack_80 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  local_68 = local_48;
  p_Stack_60 = local_40;
  local_40 = p_Var12;
  *(undefined4 *)(&ppVar8->__align + 2) = local_78._0_4_;
  local_58 = (code *)0x0;
  local_50 = local_30;
  local_38 = FUN_0064b998;
  local_30 = FUN_0064ed38;
  local_a0 = ppVar15;
  local_48 = ppVar8;
  if (ppVar15 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00652d50 to 00652d53 has its CatchHandler @ 00652d0c */
    std::__throw_system_error(1);
  }
  iVar7 = pthread_mutex_lock(ppVar15);
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00652d08 to 00652d0b has its CatchHandler @ 00652d0c */
    std::__throw_system_error(iVar7);
  }
  local_98 = (QObject *)CONCAT71(local_98._1_7_,1);
  if (*(char *)((long)ppVar15 + 0x60) == '\0') {
                    /* try { // try from 00652a50 to 00652a53 has its CatchHandler @ 00652d58 */
    std::
    vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
    ::emplace_back<std::function<void(mmi::mmi_error_t)>>
              ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                *)((long)ppVar15 + 0xe0),(function *)&local_48);
LAB_00652a54:
    if ((char)local_98 != '\0') goto LAB_00652ba4;
  }
  else {
    iVar7 = *(int *)((long)ppVar15 + 0xb0);
    if (iVar7 != 0) {
      local_d4 = iVar7;
      if (local_38 == (code *)0x0) {
                    /* try { // try from 00652d54 to 00652d57 has its CatchHandler @ 00652d58 */
        uVar10 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00652a50 with catch @ 00652d58
                       catch() { ... } // from try @ 00652b4c with catch @ 00652d58
                       catch() { ... } // from try @ 00652d54 with catch @ 00652d58 */
        if ((char)local_98 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_a0);
        }
        if (local_38 != (code *)0x0) {
          (*local_38)((function *)&local_48,(function *)&local_48,3);
        }
        if (local_58 != (code *)0x0) {
          (*local_58)(&local_68,&local_68,3);
        }
        FUN_005b8478(&local_88);
LAB_00652ca0:
        FUN_005b8478(&local_c0);
        if (local_c8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_c8);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar10);
      }
                    /* try { // try from 00652b4c to 00652b4f has its CatchHandler @ 00652d58 */
      (*local_30)((function *)&local_48,&local_d4);
      goto LAB_00652a54;
    }
LAB_00652ba4:
    if (local_a0 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_a0);
    }
  }
  if (local_38 != (code *)0x0) {
    (*local_38)((function *)&local_48,(function *)&local_48,3);
  }
  if (local_58 != (code *)0x0) {
    (*local_58)(&local_68,&local_68,3);
  }
  FUN_005b8478(&local_88);
  FUN_005b8478(&local_c0);
LAB_00652aa0:
  if (local_c8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_c8);
  }
  return;
}

