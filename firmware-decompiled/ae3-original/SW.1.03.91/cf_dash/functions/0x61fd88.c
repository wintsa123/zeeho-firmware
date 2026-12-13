// 功能：功能未能确认；记录 btphonedata 日志“already refreshing, skip”。
// rea decompile_all
// name: FUN_0061fd88
// address: 0x61fd88
// body: available
// range: 0x61fd88-0x6202cb inclusive
// range: 0x6202d0-0x62031b inclusive
// range: 0x620320-0x62035b inclusive
// range: 0x62037c-0x620383 inclusive
// range: 0x6203bc-0x62041f inclusive
// range: 0x62049c-0x6204bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6202c8 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x620310 to 0x42e690 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x620318 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x620358 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x62037c to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x620380 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x62049c to 0x42e010 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKP
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0061fe0c) */
/* WARNING: Removing unreachable block (ram,0x0061fe28) */

void FUN_0061fd88(pthread_mutex_t *param_1)

{
  pthread_rwlock_t *__rwlock;
  long *plVar1;
  pthread_mutex_t *ppVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  code *pcVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  ulong uVar10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var11;
  long lVar12;
  code *pcVar13;
  int *piVar14;
  pthread_mutex_t *ppVar15;
  ulong uVar16;
  int *piVar17;
  pthread_mutex_t *ppVar18;
  int local_88;
  int local_84;
  undefined8 *local_80;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_78;
  pthread_mutex_t *local_70;
  char local_68;
  pthread_mutex_t *local_60;
  pthread_mutex_t *local_58;
  code *local_50;
  undefined8 uStack_48;
  pthread_mutex_t *local_40;
  pthread_mutex_t *local_38;
  code *local_30;
  code *local_28;
  pthread_mutex_t *local_20;
  pthread_mutex_t *local_18;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_10;
  code *local_8;
  
  if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(param_1->__size + 0xb0) !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>)0x0) {
    _mmi_vlog(6,"btphonedata",0x120,"already refreshing, skip");
    return;
  }
  if (*(long *)(param_1->__size + 0x18) == 0) {
    _mmi_vlog(3,"btphonedata",0x124,"Manager is NULL, ");
    return;
  }
  FUN_00619fe8(param_1,1);
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(param_1->__size + 0xb0) =
       (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>)0x1;
  (**(code **)(**(long **)(param_1->__size + 0x18) + 0x58))
            (&local_80,*(long **)(param_1->__size + 0x18));
                    /* try { // try from 0061fde4 to 0061fde7 has its CatchHandler @ 006203a0 */
  mmi::utils::defaultFutureHolder();
  ppVar18 = local_20;
  this = local_78;
  puVar5 = local_80;
  __rwlock = (pthread_rwlock_t *)(local_20->__size + 8);
  if (local_78 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar8 = pthread_rwlock_wrlock(__rwlock);
    if (iVar8 == 0x23) goto LAB_00620354;
    local_88 = (ppVar18->__data).__lock;
    (ppVar18->__data).__lock = local_88 + 1;
  }
  else {
    p_Var11 = local_78 + 8;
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
LAB_00620354:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00620358 to 0062035b has its CatchHandler @ 0062035c */
      std::__throw_system_error(0x23);
    }
    local_88 = (ppVar18->__data).__lock;
    (ppVar18->__data).__lock = local_88 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var11,0x10);
      if (bVar4) {
        *(int *)p_Var11 = *(int *)p_Var11 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
                    /* try { // try from 0061fe4c to 0061fe4f has its CatchHandler @ 00620384 */
  puVar9 = (undefined8 *)
           std::__detail::
           _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
           ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                         *)(ppVar18->__size + 0x40),&local_88);
  p_Var11 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar9[1];
  *puVar9 = puVar5;
  puVar9[1] = this;
  if (p_Var11 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var11);
  }
  iVar8 = local_88;
  pthread_rwlock_unlock(__rwlock);
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
  }
  if (local_18 != (pthread_mutex_t *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)&local_18->__data);
  }
  local_58 = (pthread_mutex_t *)CONCAT44(local_58._4_4_,iVar8);
  ppVar18 = local_58;
  ppVar15 = (pthread_mutex_t *)*local_80;
  local_68 = 0;
  local_60 = local_40;
  local_58 = local_38;
  local_50 = (code *)0x0;
  uStack_48 = local_28;
  local_38 = ppVar18;
  local_30 = FUN_00618a50;
  local_28 = FUN_0061f600;
  local_70 = ppVar15;
  local_40 = param_1;
  if (ppVar15 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00620318 to 0062031b has its CatchHandler @ 0062031c */
    std::__throw_system_error(1);
  }
  iVar7 = pthread_mutex_lock(ppVar15);
  pcVar6 = local_30;
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0062037c to 0062037f has its CatchHandler @ 0062031c */
    std::__throw_system_error(iVar7);
  }
  local_68 = '\x01';
  if (*(char *)((long)ppVar15 + 0x60) == '\0') {
    plVar1 = *(long **)((long)ppVar15 + 0xa8);
    if (plVar1 == *(long **)((long)ppVar15 + 0xb0)) {
                    /* try { // try from 006202bc to 006202bf has its CatchHandler @ 00620494 */
      FUN_00620b58(ppVar15 + 4,plVar1,&local_40);
    }
    else {
      plVar1[2] = 0;
      ppVar18 = (pthread_mutex_t *)*plVar1;
      ppVar2 = (pthread_mutex_t *)plVar1[1];
      *plVar1 = (long)local_40->__size;
      plVar1[1] = (long)&local_38->__data;
      pcVar13 = (code *)plVar1[3];
      local_30 = (code *)0x0;
      plVar1[2] = (long)pcVar6;
      lVar12 = *(long *)((long)ppVar15 + 0xa8);
      plVar1[3] = (long)local_28;
      *(long *)((long)ppVar15 + 0xa8) = lVar12 + 0x20;
      local_40 = ppVar18;
      local_38 = ppVar2;
      local_28 = pcVar13;
    }
LAB_0061ff44:
    if (local_68 != '\0') goto LAB_00620104;
  }
  else {
    if (*(char *)((long)ppVar15 + 0x80) != '\0') {
      piVar14 = *(int **)((long)ppVar15 + 0x68);
      piVar17 = *(int **)((long)ppVar15 + 0x70);
      local_20 = (pthread_mutex_t *)0x0;
      local_18 = (pthread_mutex_t *)0x0;
      uVar16 = (long)piVar17 - (long)piVar14;
      local_10 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
      local_8 = (code *)((ulong)local_8 & 0xffffffffffffff00);
      ppVar18 = (pthread_mutex_t *)((pthread_mutex_t *)0x0)->__size;
      uVar10 = ((long)uVar16 >> 4) * -0x3333333333333333;
      if (uVar10 != 0) {
        if (0x333333333333333 < uVar10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0062049c to 0062049f has its CatchHandler @ 00620494 */
          std::__throw_bad_alloc();
        }
                    /* try { // try from 006201c4 to 006201c7 has its CatchHandler @ 00620494 */
        ppVar18 = operator_new(uVar16);
        piVar14 = *(int **)((long)ppVar15 + 0x68);
        piVar17 = *(int **)((long)ppVar15 + 0x70);
      }
      local_10 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(ppVar18->__size + uVar16);
      local_20 = ppVar18;
      local_18 = ppVar18;
      for (; piVar17 != piVar14; piVar14 = piVar14 + 0x14) {
        (ppVar18->__data).__lock = *piVar14;
        *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(ppVar18->__size + 8) =
             (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(ppVar18->__size + 0x18);
                    /* try { // try from 00620204 to 00620207 has its CatchHandler @ 0062047c */
        FUN_00618b20((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(ppVar18->__size + 8),
                     *(long *)(piVar14 + 2),*(long *)(piVar14 + 2) + *(long *)(piVar14 + 4));
        *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(ppVar18->__size + 0x28) =
             (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(ppVar18->__size + 0x38);
                    /* try { // try from 0062021c to 0062021f has its CatchHandler @ 00620420 */
        FUN_00618b20((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(ppVar18->__size + 0x28),
                     *(long *)(piVar14 + 10),*(long *)(piVar14 + 10) + *(long *)(piVar14 + 0xc));
        *(undefined8 *)(ppVar18->__size + 0x48) = *(undefined8 *)(piVar14 + 0x12);
        ppVar18 = (pthread_mutex_t *)(ppVar18->__size + 0x50);
      }
      uVar10 = (ulong)local_8 >> 8;
      local_8 = (code *)CONCAT71((int7)uVar10,1);
      local_18 = ppVar18;
      if (local_30 == (code *)0x0) {
                    /* try { // try from 006203d0 to 006203d3 has its CatchHandler @ 006203b0 */
        std::__throw_bad_function_call();
        ppVar15 = local_18;
        for (ppVar18 = local_20; ppVar15 != ppVar18;
            ppVar18 = (pthread_mutex_t *)(ppVar18->__size + 0x50)) {
          if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(ppVar18->__size + 0x28) !=
              (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(ppVar18->__size + 0x38)) {
            operator_delete(*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)
                             (ppVar18->__size + 0x28));
          }
          if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(ppVar18->__size + 8) !=
              (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(ppVar18->__size + 0x18)) {
            operator_delete(*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(ppVar18->__size + 8))
            ;
          }
        }
        if (local_20 != (pthread_mutex_t *)0x0) {
          operator_delete(local_20);
        }
        if (local_68 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_70);
        }
        if (local_30 != (code *)0x0) {
          (*local_30)(&local_40,&local_40,3);
        }
        if (local_50 != (code *)0x0) {
          (*local_50)(&local_60,&local_60,3);
        }
        goto LAB_00620300;
      }
                    /* try { // try from 00620258 to 0062025b has its CatchHandler @ 006203b0 */
      (*local_28)(&local_40,(function *)&local_20);
      ppVar18 = local_18;
      if ((char)local_8 != '\0') {
        ppVar15 = local_20;
        if (local_20 != local_18) {
          do {
            if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(ppVar15->__size + 0x28) !=
                (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(ppVar15->__size + 0x38)) {
              operator_delete(*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)
                               (ppVar15->__size + 0x28));
            }
            if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(ppVar15->__size + 8) !=
                (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(ppVar15->__size + 0x18)) {
              operator_delete(*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)
                               (ppVar15->__size + 8));
            }
            ppVar15 = (pthread_mutex_t *)(ppVar15->__size + 0x50);
          } while (ppVar18 != ppVar15);
          ppVar18 = local_20;
        }
        if (ppVar18 != (pthread_mutex_t *)0x0) {
          operator_delete(ppVar18);
        }
      }
      goto LAB_0061ff44;
    }
LAB_00620104:
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_70);
  }
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(&local_60,&local_60,3);
  }
  local_38 = (pthread_mutex_t *)CONCAT44(local_38._4_4_,iVar8);
  ppVar18 = local_38;
  ppVar15 = (pthread_mutex_t *)*local_80;
  local_58 = (pthread_mutex_t *)((ulong)local_58 & 0xffffffffffffff00);
  local_40 = local_20;
  local_38 = local_18;
  local_30 = (code *)0x0;
  local_28 = local_8;
  local_18 = ppVar18;
  local_10 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)FUN_00618a98;
  local_8 = FUN_0061b2f8;
  local_60 = ppVar15;
  local_20 = param_1;
  if (ppVar15 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006202c8 to 006202cb has its CatchHandler @ 006202cc */
    std::__throw_system_error(1);
  }
  iVar8 = pthread_mutex_lock(ppVar15);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00620380 to 00620383 has its CatchHandler @ 006202cc */
    std::__throw_system_error(iVar8);
  }
  local_58 = (pthread_mutex_t *)CONCAT71(local_58._1_7_,1);
  if (*(char *)((long)ppVar15 + 0x60) == '\0') {
                    /* try { // try from 0061fff4 to 0061fff7 has its CatchHandler @ 006204a4 */
    std::
    vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
    ::emplace_back<std::function<void(mmi::mmi_error_t)>>
              ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                *)((long)ppVar15 + 0xb8),(function *)&local_20);
LAB_0061fff8:
    if ((char)local_58 == '\0') goto LAB_00620000;
  }
  else {
    iVar8 = *(int *)((long)ppVar15 + 0x88);
    if (iVar8 != 0) {
      local_84 = iVar8;
      if (local_10 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                    /* try { // try from 006204a0 to 006204a3 has its CatchHandler @ 006204a4 */
        param_1 = (pthread_mutex_t *)std::__throw_bad_function_call();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0061fff4 with catch @ 006204a4
                       catch(type#1 @ 00000000) { ... } // from try @ 00620130 with catch @ 006204a4
                       catch(type#1 @ 00000000) { ... } // from try @ 006204a0 with catch @ 006204a4
                        */
        if ((char)local_58 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_60);
        }
        if (local_10 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          (*(code *)local_10)((function *)&local_20,(function *)&local_20,3);
        }
        if (local_30 != (code *)0x0) {
          (*local_30)(&local_40,&local_40,3);
        }
LAB_00620300:
        if (local_78 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_78);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(param_1);
      }
                    /* try { // try from 00620130 to 00620133 has its CatchHandler @ 006204a4 */
      (*local_8)((function *)&local_20,&local_84);
      goto LAB_0061fff8;
    }
  }
  std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_60);
LAB_00620000:
  if (local_10 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    (*(code *)local_10)((function *)&local_20,(function *)&local_20,3);
  }
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  if (local_78 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    return;
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_78);
  return;
}

