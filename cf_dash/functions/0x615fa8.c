// 功能：功能未能确认；可见对 mmi::utils::defaultFutureHolder、pthread_rwlock_wrlock 的调用。
// rea decompile_all
// name: FUN_00615fa8
// address: 0x615fa8
// body: available
// range: 0x615fa8-0x61721b inclusive
// range: 0x61723c-0x61725b inclusive
// range: 0x617260-0x6172b3 inclusive
// range: 0x6172b8-0x6172f3 inclusive
// range: 0x6172f8-0x617333 inclusive
// range: 0x617338-0x617373 inclusive
// range: 0x617378-0x6173b3 inclusive
// range: 0x6173b8-0x6173f7 inclusive
// range: 0x617414-0x61741f inclusive
// range: 0x617440-0x6174e3 inclusive
// range: 0x61750c-0x61751f inclusive
// range: 0x617538-0x617583 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x617218 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x617250 to 0x42e690 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x617258 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6172b0 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6172f0 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x617330 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x617370 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6173b0 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6173f4 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an indepe
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00616f50) */
/* WARNING: Removing unreachable block (ram,0x00616f60) */
/* WARNING: Removing unreachable block (ram,0x00616ef0) */
/* WARNING: Removing unreachable block (ram,0x00616f00) */
/* WARNING: Removing unreachable block (ram,0x00616e90) */
/* WARNING: Removing unreachable block (ram,0x00616ea0) */
/* WARNING: Removing unreachable block (ram,0x00616d10) */
/* WARNING: Removing unreachable block (ram,0x00616d2c) */
/* WARNING: Removing unreachable block (ram,0x00616e60) */
/* WARNING: Removing unreachable block (ram,0x00616e70) */
/* WARNING: Removing unreachable block (ram,0x00616dd0) */
/* WARNING: Removing unreachable block (ram,0x00616de0) */
/* WARNING: Removing unreachable block (ram,0x00616da0) */
/* WARNING: Removing unreachable block (ram,0x00616db0) */
/* WARNING: Removing unreachable block (ram,0x00616c98) */
/* WARNING: Removing unreachable block (ram,0x00616cb4) */
/* WARNING: Removing unreachable block (ram,0x00616d70) */
/* WARNING: Removing unreachable block (ram,0x00616d80) */
/* WARNING: Removing unreachable block (ram,0x00616cd4) */
/* WARNING: Removing unreachable block (ram,0x00616cf0) */
/* WARNING: Removing unreachable block (ram,0x00616e30) */
/* WARNING: Removing unreachable block (ram,0x00616e40) */
/* WARNING: Removing unreachable block (ram,0x00616e00) */
/* WARNING: Removing unreachable block (ram,0x00616e10) */
/* WARNING: Removing unreachable block (ram,0x00616ec0) */
/* WARNING: Removing unreachable block (ram,0x00616ed0) */
/* WARNING: Removing unreachable block (ram,0x00616f80) */
/* WARNING: Removing unreachable block (ram,0x00616f90) */
/* WARNING: Removing unreachable block (ram,0x00616f20) */
/* WARNING: Removing unreachable block (ram,0x00616f30) */

void FUN_00615fa8(code **param_1)

{
  pthread_rwlock_t *ppVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  long *plVar3;
  int *piVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var5;
  undefined8 *puVar6;
  code **ppcVar7;
  char cVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  code *pcVar14;
  long lVar15;
  code *pcVar16;
  long *plVar17;
  pthread_mutex_t *ppVar18;
  int local_1e0;
  int local_1dc;
  int local_1d8;
  int local_1d4;
  int local_1d0;
  int local_1cc;
  undefined8 *local_1c8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_1c0;
  undefined8 *local_1b8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_1b0;
  undefined8 *local_1a8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_1a0;
  pthread_mutex_t *local_198;
  char local_190;
  pthread_mutex_t *local_188;
  char local_180;
  pthread_mutex_t *local_178;
  char local_170;
  pthread_mutex_t *local_168;
  char local_160;
  pthread_mutex_t *local_158;
  char local_150;
  pthread_mutex_t *local_148;
  char local_140;
  code **local_138;
  long *plStack_130;
  code *local_128;
  code *local_120;
  code **local_118;
  long *plStack_110;
  code *local_108;
  code *local_100;
  code **local_f8;
  long *plStack_f0;
  code *local_e8;
  code *local_e0;
  undefined8 local_d8;
  long *plStack_d0;
  code *local_c8;
  code *local_c0;
  undefined8 local_b8;
  long *local_b0;
  code *local_a8;
  code *local_a0;
  code **local_98;
  long *local_90;
  code *local_88;
  code *local_80;
  undefined1 *local_78 [2];
  undefined1 auStack_68 [16];
  undefined1 *local_58 [2];
  undefined1 auStack_48 [16];
  int local_38;
  undefined1 *local_30 [2];
  undefined1 auStack_20 [16];
  undefined2 local_10;
  undefined1 local_e;
  char local_8;
  
  pcVar14 = param_1[0xf];
  if (pcVar14 == (code *)0x0) {
    return;
  }
  (**(code **)(*(long *)pcVar14 + 0x68))(&local_1c8,pcVar14);
                    /* try { // try from 00615fec to 00615fef has its CatchHandler @ 00617594 */
  mmi::utils::defaultFutureHolder();
  ppcVar7 = local_98;
  p_Var5 = local_1c0;
  puVar6 = local_1c8;
  ppVar1 = (pthread_rwlock_t *)(local_98 + 1);
  if (local_1c0 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar10 = pthread_rwlock_wrlock(ppVar1);
    if (iVar10 == 0x23) goto LAB_00617214;
    local_1e0 = *(int *)ppcVar7;
    *(int *)ppcVar7 = local_1e0 + 1;
  }
  else {
    p_Var2 = local_1c0 + 8;
    do {
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar9) {
        *(int *)p_Var2 = *(int *)p_Var2 + 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    iVar10 = pthread_rwlock_wrlock(ppVar1);
    if (iVar10 == 0x23) {
LAB_00617214:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00617218 to 0061721b has its CatchHandler @ 0061721c */
      std::__throw_system_error(0x23);
    }
    local_1e0 = *(int *)ppcVar7;
    *(int *)ppcVar7 = local_1e0 + 1;
    do {
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar9) {
        *(int *)p_Var2 = *(int *)p_Var2 + 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
  }
                    /* try { // try from 00616058 to 0061605b has its CatchHandler @ 0061759c */
  puVar12 = (undefined8 *)
            std::__detail::
            _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
            ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                          *)(ppcVar7 + 8),&local_1e0);
  plVar17 = (long *)puVar12[1];
  *puVar12 = puVar6;
  puVar12[1] = p_Var5;
  if (plVar17 != (long *)0x0) {
    plVar3 = plVar17 + 1;
    do {
      lVar15 = *plVar3;
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(plVar3,0x10);
      if (bVar9) {
        *(int *)plVar3 = (int)lVar15 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if ((int)lVar15 == 1) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      piVar4 = (int *)((long)plVar17 + 0xc);
      do {
        iVar10 = *piVar4;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar9) {
          *piVar4 = iVar10 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar10 == 1) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
    }
  }
  iVar10 = local_1e0;
  pthread_rwlock_unlock(ppVar1);
  if (p_Var5 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var2 = p_Var5 + 8;
    do {
      iVar11 = *(int *)p_Var2;
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar9) {
        *(int *)p_Var2 = iVar11 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar11 == 1) {
      (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
      p_Var2 = p_Var5 + 0xc;
      do {
        iVar11 = *(int *)p_Var2;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
        if (bVar9) {
          *(int *)p_Var2 = iVar11 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar11 == 1) {
        (**(code **)(*(long *)p_Var5 + 0x18))(p_Var5);
      }
    }
  }
  plVar17 = local_90;
  if (local_90 != (long *)0x0) {
    plVar3 = local_90 + 1;
    do {
      lVar15 = *plVar3;
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(plVar3,0x10);
      if (bVar9) {
        *(int *)plVar3 = (int)lVar15 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if ((int)lVar15 == 1) {
      (**(code **)(*local_90 + 0x10))(local_90);
      piVar4 = (int *)((long)plVar17 + 0xc);
      do {
        iVar11 = *piVar4;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar9) {
          *piVar4 = iVar11 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar11 == 1) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
    }
  }
  local_a0 = local_120;
  local_b0 = (long *)CONCAT44(local_b0._4_4_,iVar10);
  plVar17 = local_b0;
  ppVar18 = (pthread_mutex_t *)*local_1c8;
  local_b8 = local_138;
  local_b0 = plStack_130;
  local_190 = 0;
  plStack_130 = plVar17;
  local_128 = FUN_0060ec58;
  local_120 = FUN_00613590;
  local_a8 = (code *)0x0;
  local_198 = ppVar18;
  local_138 = param_1;
  if (ppVar18 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00617370 to 00617373 has its CatchHandler @ 00617374 */
    std::__throw_system_error(1);
  }
  iVar11 = pthread_mutex_lock(ppVar18);
  pcVar14 = local_128;
  if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00617440 to 00617443 has its CatchHandler @ 00617374 */
    std::__throw_system_error(iVar11);
  }
  local_190 = '\x01';
  if (*(char *)((long)ppVar18 + 0x60) == '\0') {
    puVar6 = *(undefined8 **)((long)ppVar18 + 0x120);
    if (puVar6 == *(undefined8 **)((long)ppVar18 + 0x128)) {
                    /* try { // try from 00617104 to 00617107 has its CatchHandler @ 00617508 */
      FUN_00618318(ppVar18 + 7,puVar6,&local_138);
    }
    else {
      ppcVar7 = (code **)*puVar6;
      uVar13 = puVar6[1];
      puVar6[2] = 0;
      *puVar6 = local_138;
      puVar6[1] = plStack_130;
      pcVar16 = (code *)puVar6[3];
      local_128 = (code *)0x0;
      puVar6[2] = pcVar14;
      lVar15 = *(long *)((long)ppVar18 + 0x120);
      puVar6[3] = local_120;
      *(long *)((long)ppVar18 + 0x120) = lVar15 + 0x20;
      local_138 = ppcVar7;
      plStack_130 = (long *)uVar13;
      local_120 = pcVar16;
    }
LAB_00616248:
    if (local_190 != '\0') goto LAB_00616b28;
  }
  else {
    if (*(char *)((long)ppVar18 + 0xf8) != '\0') {
      local_98 = &local_88;
      local_8 = 0;
                    /* try { // try from 00617014 to 00617017 has its CatchHandler @ 00617508 */
      FUN_0060ee08((function *)&local_98,*(long *)((long)ppVar18 + 0x68),
                   *(long *)((long)ppVar18 + 0x68) + *(long *)((long)ppVar18 + 0x70));
      local_78[0] = auStack_68;
                    /* try { // try from 00617030 to 00617033 has its CatchHandler @ 0061758c */
      FUN_0060ee08(local_78,*(long *)((long)ppVar18 + 0x88),
                   *(long *)((long)ppVar18 + 0x88) + *(long *)((long)ppVar18 + 0x90));
      local_58[0] = auStack_48;
                    /* try { // try from 0061704c to 0061704f has its CatchHandler @ 00617584 */
      FUN_0060ee08(local_58,*(long *)((long)ppVar18 + 0xa8),
                   *(long *)((long)ppVar18 + 0xa8) + *(long *)((long)ppVar18 + 0xb0));
      local_38 = ppVar18[5].__data.__lock;
      local_30[0] = auStack_20;
                    /* try { // try from 00617070 to 00617073 has its CatchHandler @ 0061753c */
      FUN_0060ee08(local_30,*(long *)((long)ppVar18 + 0xd0),
                   *(long *)((long)ppVar18 + 0xd0) + *(long *)((long)ppVar18 + 0xd8));
      local_10 = *(undefined2 *)ppVar18[6].__size;
      local_e = *(undefined1 *)((long)ppVar18 + 0xf2);
      local_8 = '\x01';
      if (local_128 == (code *)0x0) {
                    /* try { // try from 00617538 to 0061753b has its CatchHandler @ 00617520 */
        uVar13 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00617070 with catch @ 0061753c */
        if (local_58[0] != auStack_48) {
          operator_delete(local_58[0]);
        }
        if (local_78[0] != auStack_68) {
          operator_delete(local_78[0]);
        }
        if (local_98 != &local_88) {
          operator_delete(local_98);
        }
        if (local_190 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_198);
        }
        if (local_128 != (code *)0x0) {
          (*local_128)(&local_138,&local_138,3);
        }
        if (local_a8 != (code *)0x0) {
          (*local_a8)(&local_b8,&local_b8,3);
        }
        goto LAB_0061723c;
      }
                    /* try { // try from 006170a0 to 006170a3 has its CatchHandler @ 00617520 */
      (*local_120)(&local_138,(function *)&local_98);
      if (local_8 != '\0') {
        if (local_30[0] != auStack_20) {
          operator_delete(local_30[0]);
        }
        if (local_58[0] != auStack_48) {
          operator_delete(local_58[0]);
        }
        if (local_78[0] != auStack_68) {
          operator_delete(local_78[0]);
        }
        if (local_98 != &local_88) {
          operator_delete(local_98);
        }
      }
      goto LAB_00616248;
    }
LAB_00616b28:
    if (local_198 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_198);
    }
  }
  if (local_128 != (code *)0x0) {
    (*local_128)(&local_138,&local_138,3);
  }
  if (local_a8 != (code *)0x0) {
    (*local_a8)(&local_b8,&local_b8,3);
  }
  plVar17 = local_90;
  local_80 = local_100;
  local_98 = (code **)CONCAT44(local_98._4_4_,iVar10);
  ppcVar7 = local_98;
  ppVar18 = (pthread_mutex_t *)*local_1c8;
  local_180 = 0;
  local_98 = local_118;
  local_90 = plStack_110;
  local_118 = ppcVar7;
  plStack_110 = plVar17;
  local_108 = FUN_0060eca0;
  local_100 = FUN_006112c0;
  local_88 = (code *)0x0;
  local_188 = ppVar18;
  if (ppVar18 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006172b0 to 006172b3 has its CatchHandler @ 006172b4 */
    std::__throw_system_error(1);
  }
  iVar10 = pthread_mutex_lock(ppVar18);
  if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00617444 to 00617447 has its CatchHandler @ 006172b4 */
    std::__throw_system_error(iVar10);
  }
  local_180 = '\x01';
  if (*(char *)((long)ppVar18 + 0x60) == '\0') {
                    /* try { // try from 006162fc to 006162ff has its CatchHandler @ 006174c4 */
    std::
    vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
    ::emplace_back<std::function<void(mmi::mmi_error_t)>>
              ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                *)((long)ppVar18 + 0x130),(function *)&local_118);
LAB_00616300:
    if (local_180 != '\0') goto LAB_00616b68;
  }
  else {
    iVar10 = *(int *)((long)ppVar18 + 0x100);
    if (iVar10 != 0) {
      local_1dc = iVar10;
      if (local_108 == (code *)0x0) {
                    /* try { // try from 006174c0 to 006174c3 has its CatchHandler @ 006174c4 */
        uVar13 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 006162fc with catch @ 006174c4
                       catch() { ... } // from try @ 00616b60 with catch @ 006174c4
                       catch() { ... } // from try @ 006174c0 with catch @ 006174c4 */
        if (local_180 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_188);
        }
        if (local_108 != (code *)0x0) {
          (*local_108)(&local_118,&local_118,3);
        }
        if (local_88 != (code *)0x0) {
          (*local_88)((function *)&local_98,(function *)&local_98,3);
        }
        goto LAB_0061723c;
      }
                    /* try { // try from 00616b60 to 00616b63 has its CatchHandler @ 006174c4 */
      (*local_100)(&local_118,&local_1dc);
      goto LAB_00616300;
    }
LAB_00616b68:
    if (local_188 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_188);
    }
  }
  if (local_108 != (code *)0x0) {
    (*local_108)(&local_118,&local_118,3);
  }
  if (local_88 != (code *)0x0) {
    (*local_88)((function *)&local_98,(function *)&local_98,3);
  }
                    /* try { // try from 0061634c to 0061634f has its CatchHandler @ 00617594 */
  (**(code **)(*(long *)param_1[0xf] + 0x60))(&local_1b8,param_1[0xf]);
                    /* try { // try from 00616354 to 00616357 has its CatchHandler @ 006175b8 */
  mmi::utils::defaultFutureHolder();
  ppcVar7 = local_98;
  p_Var5 = local_1b0;
  puVar6 = local_1b8;
  ppVar1 = (pthread_rwlock_t *)(local_98 + 1);
  if (local_1b0 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar10 = pthread_rwlock_wrlock(ppVar1);
    if (iVar10 == 0x23) goto LAB_006173f0;
    local_1d8 = *(int *)ppcVar7;
    *(int *)ppcVar7 = local_1d8 + 1;
  }
  else {
    p_Var2 = local_1b0 + 8;
    do {
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar9) {
        *(int *)p_Var2 = *(int *)p_Var2 + 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    iVar10 = pthread_rwlock_wrlock(ppVar1);
    if (iVar10 == 0x23) {
LAB_006173f0:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006173f4 to 006173f7 has its CatchHandler @ 006173f8 */
      std::__throw_system_error(0x23);
    }
    local_1d8 = *(int *)ppcVar7;
    *(int *)ppcVar7 = local_1d8 + 1;
    do {
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar9) {
        *(int *)p_Var2 = *(int *)p_Var2 + 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
  }
                    /* try { // try from 006163c4 to 006163c7 has its CatchHandler @ 006174e4 */
  puVar12 = (undefined8 *)
            std::__detail::
            _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
            ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                          *)(ppcVar7 + 8),&local_1d8);
  plVar17 = (long *)puVar12[1];
  *puVar12 = puVar6;
  puVar12[1] = p_Var5;
  if (plVar17 != (long *)0x0) {
    plVar3 = plVar17 + 1;
    do {
      lVar15 = *plVar3;
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(plVar3,0x10);
      if (bVar9) {
        *(int *)plVar3 = (int)lVar15 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if ((int)lVar15 == 1) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      piVar4 = (int *)((long)plVar17 + 0xc);
      do {
        iVar10 = *piVar4;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar9) {
          *piVar4 = iVar10 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar10 == 1) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
    }
  }
  iVar10 = local_1d8;
  pthread_rwlock_unlock(ppVar1);
  if (p_Var5 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var2 = p_Var5 + 8;
    do {
      iVar11 = *(int *)p_Var2;
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar9) {
        *(int *)p_Var2 = iVar11 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar11 == 1) {
      (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
      p_Var2 = p_Var5 + 0xc;
      do {
        iVar11 = *(int *)p_Var2;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
        if (bVar9) {
          *(int *)p_Var2 = iVar11 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar11 == 1) {
        (**(code **)(*(long *)p_Var5 + 0x18))(p_Var5);
      }
    }
  }
  plVar17 = local_90;
  if (local_90 != (long *)0x0) {
    plVar3 = local_90 + 1;
    do {
      lVar15 = *plVar3;
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(plVar3,0x10);
      if (bVar9) {
        *(int *)plVar3 = (int)lVar15 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if ((int)lVar15 == 1) {
      (**(code **)(*local_90 + 0x10))(local_90);
      piVar4 = (int *)((long)plVar17 + 0xc);
      do {
        iVar11 = *piVar4;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar9) {
          *piVar4 = iVar11 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar11 == 1) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
    }
  }
  local_80 = local_e0;
  local_90 = (long *)CONCAT44(local_90._4_4_,iVar10);
  plVar17 = local_90;
  ppVar18 = (pthread_mutex_t *)*local_1b8;
  local_98 = local_f8;
  local_90 = plStack_f0;
  local_170 = 0;
  plStack_f0 = plVar17;
  local_e8 = FUN_0060ece8;
  local_e0 = FUN_00611598;
  local_88 = (code *)0x0;
  local_178 = ppVar18;
  local_f8 = param_1;
  if (ppVar18 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006172f0 to 006172f3 has its CatchHandler @ 006172f4 */
    std::__throw_system_error(1);
  }
  iVar11 = pthread_mutex_lock(ppVar18);
  pcVar14 = local_e8;
  if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00617448 to 0061744b has its CatchHandler @ 006172f4 */
    std::__throw_system_error(iVar11);
  }
  local_170 = '\x01';
  if (*(char *)((long)ppVar18 + 0x60) == '\0') {
    puVar6 = *(undefined8 **)((long)ppVar18 + 0x88);
    if (puVar6 == *(undefined8 **)((long)ppVar18 + 0x90)) {
                    /* try { // try from 00617110 to 00617113 has its CatchHandler @ 006174a8 */
      FUN_00618508((long)ppVar18 + 0x80,puVar6,&local_f8);
LAB_00616bac:
      if (local_170 != '\0') goto LAB_00616bb4;
    }
    else {
      ppcVar7 = (code **)*puVar6;
      plVar17 = (long *)puVar6[1];
      puVar6[2] = 0;
      *puVar6 = local_f8;
      puVar6[1] = plStack_f0;
      pcVar16 = (code *)puVar6[3];
      local_e8 = (code *)0x0;
      puVar6[2] = pcVar14;
      lVar15 = *(long *)((long)ppVar18 + 0x88);
      puVar6[3] = local_e0;
      *(long *)((long)ppVar18 + 0x88) = lVar15 + 0x20;
      local_f8 = ppcVar7;
      plStack_f0 = plVar17;
      local_e0 = pcVar16;
LAB_00616bb4:
      if (local_178 != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(local_178);
      }
    }
    if (local_e8 != (code *)0x0) {
      (*local_e8)(&local_f8,&local_f8,3);
    }
    if (local_88 != (code *)0x0) {
      (*local_88)((function *)&local_98,(function *)&local_98,3);
    }
    plVar17 = local_90;
    local_80 = local_c0;
    local_98 = (code **)CONCAT44(local_98._4_4_,iVar10);
    ppcVar7 = local_98;
    ppVar18 = (pthread_mutex_t *)*local_1b8;
    local_160 = 0;
    local_98 = local_d8;
    local_90 = plStack_d0;
    local_d8 = ppcVar7;
    plStack_d0 = plVar17;
    local_c8 = FUN_0060ed30;
    local_c0 = FUN_00611890;
    local_88 = (code *)0x0;
    local_168 = ppVar18;
    if (ppVar18 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00617330 to 00617333 has its CatchHandler @ 00617334 */
      std::__throw_system_error(1);
    }
    iVar10 = pthread_mutex_lock(ppVar18);
    if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006174e0 to 006174e3 has its CatchHandler @ 00617334 */
      std::__throw_system_error(iVar10);
    }
    local_160 = '\x01';
    if (*(char *)((long)ppVar18 + 0x60) == '\0') {
                    /* try { // try from 0061665c to 0061665f has its CatchHandler @ 0061748c */
      std::
      vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
      ::emplace_back<std::function<void(mmi::mmi_error_t)>>
                ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                  *)((long)ppVar18 + 0x98),(function *)&local_d8);
LAB_00616660:
      if (local_160 != '\0') goto LAB_00616bf4;
    }
    else {
      iVar10 = *(int *)((long)ppVar18 + 0x6c);
      if (iVar10 != 0) {
        local_1d4 = iVar10;
        if (local_c8 == (code *)0x0) {
                    /* try { // try from 00617488 to 0061748b has its CatchHandler @ 0061748c */
          uVar13 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 0061665c with catch @ 0061748c
                       catch() { ... } // from try @ 00616bec with catch @ 0061748c
                       catch() { ... } // from try @ 00617488 with catch @ 0061748c */
          if (local_160 != '\0') {
            std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_168);
          }
          if (local_c8 != (code *)0x0) {
            (*local_c8)(&local_d8,&local_d8,3);
          }
          if (local_88 != (code *)0x0) {
            (*local_88)((function *)&local_98,(function *)&local_98,3);
          }
          goto LAB_0061729c;
        }
                    /* try { // try from 00616bec to 00616bef has its CatchHandler @ 0061748c */
        (*local_c0)(&local_d8,&local_1d4);
        goto LAB_00616660;
      }
LAB_00616bf4:
      if (local_168 != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(local_168);
      }
    }
    if (local_c8 != (code *)0x0) {
      (*local_c8)(&local_d8,&local_d8,3);
    }
    if (local_88 != (code *)0x0) {
      (*local_88)((function *)&local_98,(function *)&local_98,3);
    }
                    /* try { // try from 006166ac to 006166af has its CatchHandler @ 006175b8 */
    (**(code **)(*(long *)param_1[0xf] + 0x70))(&local_1a8,param_1[0xf]);
                    /* try { // try from 006166b4 to 006166b7 has its CatchHandler @ 00617500 */
    mmi::utils::defaultFutureHolder();
    ppcVar7 = local_98;
    p_Var5 = local_1a0;
    puVar6 = local_1a8;
    ppVar1 = (pthread_rwlock_t *)(local_98 + 1);
    if (local_1a0 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      iVar10 = pthread_rwlock_wrlock(ppVar1);
      if (iVar10 == 0x23) goto LAB_00617418;
      local_1d0 = *(int *)ppcVar7;
      *(int *)ppcVar7 = local_1d0 + 1;
    }
    else {
      p_Var2 = local_1a0 + 8;
      do {
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
        if (bVar9) {
          *(int *)p_Var2 = *(int *)p_Var2 + 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      iVar10 = pthread_rwlock_wrlock(ppVar1);
      if (iVar10 == 0x23) {
LAB_00617418:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0061741c to 0061741f has its CatchHandler @ 00617420 */
        std::__throw_system_error(0x23);
      }
      local_1d0 = *(int *)ppcVar7;
      *(int *)ppcVar7 = local_1d0 + 1;
      do {
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
        if (bVar9) {
          *(int *)p_Var2 = *(int *)p_Var2 + 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
    }
                    /* try { // try from 00616724 to 00616727 has its CatchHandler @ 006175c0 */
    puVar12 = (undefined8 *)
              std::__detail::
              _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
              ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                            *)(ppcVar7 + 8),&local_1d0);
    plVar17 = (long *)puVar12[1];
    *puVar12 = puVar6;
    puVar12[1] = p_Var5;
    if (plVar17 != (long *)0x0) {
      plVar3 = plVar17 + 1;
      do {
        lVar15 = *plVar3;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(plVar3,0x10);
        if (bVar9) {
          *(int *)plVar3 = (int)lVar15 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if ((int)lVar15 == 1) {
        (**(code **)(*plVar17 + 0x10))(plVar17);
        piVar4 = (int *)((long)plVar17 + 0xc);
        do {
          iVar10 = *piVar4;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(piVar4,0x10);
          if (bVar9) {
            *piVar4 = iVar10 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar10 == 1) {
          (**(code **)(*plVar17 + 0x18))(plVar17);
        }
      }
    }
    iVar10 = local_1d0;
    pthread_rwlock_unlock(ppVar1);
    if (p_Var5 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var2 = p_Var5 + 8;
      do {
        iVar11 = *(int *)p_Var2;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
        if (bVar9) {
          *(int *)p_Var2 = iVar11 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar11 == 1) {
        (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
        p_Var2 = p_Var5 + 0xc;
        do {
          iVar11 = *(int *)p_Var2;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
          if (bVar9) {
            *(int *)p_Var2 = iVar11 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar11 == 1) {
          (**(code **)(*(long *)p_Var5 + 0x18))(p_Var5);
        }
      }
    }
    plVar17 = local_90;
    if (local_90 != (long *)0x0) {
      plVar3 = local_90 + 1;
      do {
        lVar15 = *plVar3;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(plVar3,0x10);
        if (bVar9) {
          *(int *)plVar3 = (int)lVar15 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if ((int)lVar15 == 1) {
        (**(code **)(*local_90 + 0x10))(local_90);
        piVar4 = (int *)((long)plVar17 + 0xc);
        do {
          iVar11 = *piVar4;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(piVar4,0x10);
          if (bVar9) {
            *piVar4 = iVar11 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar11 == 1) {
          (**(code **)(*plVar17 + 0x18))(plVar17);
        }
      }
    }
    local_80 = local_a0;
    local_90 = (long *)CONCAT44(local_90._4_4_,iVar10);
    plVar17 = local_90;
    ppVar18 = (pthread_mutex_t *)*local_1a8;
    local_98 = local_b8;
    local_90 = local_b0;
    local_b0 = plVar17;
    local_150 = 0;
    local_a8 = FUN_0060ed78;
    local_a0 = FUN_00611b68;
    local_88 = (code *)0x0;
    local_158 = ppVar18;
    local_b8 = param_1;
    if (ppVar18 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006173b0 to 006173b3 has its CatchHandler @ 006173b4 */
      std::__throw_system_error(1);
    }
    iVar11 = pthread_mutex_lock(ppVar18);
    pcVar14 = local_a8;
    if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006174dc to 006174df has its CatchHandler @ 006173b4 */
      std::__throw_system_error(iVar11);
    }
    local_150 = '\x01';
    if (*(char *)((long)ppVar18 + 0x60) == '\0') {
      puVar6 = *(undefined8 **)((long)ppVar18 + 0x88);
      if (puVar6 == *(undefined8 **)((long)ppVar18 + 0x90)) {
                    /* try { // try from 0061711c to 0061711f has its CatchHandler @ 00617470 */
        FUN_0060e828((long)ppVar18 + 0x80,puVar6,&local_b8);
LAB_00616c38:
        if (local_150 != '\0') goto LAB_00616c40;
      }
      else {
        puVar6[2] = 0;
        ppcVar7 = (code **)*puVar6;
        plVar17 = (long *)puVar6[1];
        *puVar6 = local_b8;
        puVar6[1] = local_b0;
        pcVar16 = (code *)puVar6[3];
        local_a8 = (code *)0x0;
        puVar6[2] = pcVar14;
        lVar15 = *(long *)((long)ppVar18 + 0x88);
        puVar6[3] = local_a0;
        *(long *)((long)ppVar18 + 0x88) = lVar15 + 0x20;
        local_b8 = ppcVar7;
        local_b0 = plVar17;
        local_a0 = pcVar16;
LAB_00616c40:
        if (local_158 != (pthread_mutex_t *)0x0) {
          pthread_mutex_unlock(local_158);
        }
      }
      if (local_a8 != (code *)0x0) {
        (*local_a8)(&local_b8,&local_b8,3);
      }
      if (local_88 != (code *)0x0) {
        (*local_88)((function *)&local_98,(function *)&local_98,3);
      }
      plVar17 = local_b0;
      local_b8 = (code **)CONCAT44(local_b8._4_4_,iVar10);
      ppcVar7 = local_b8;
      ppVar18 = (pthread_mutex_t *)*local_1a8;
      local_b8 = local_98;
      local_b0 = local_90;
      local_98 = ppcVar7;
      local_90 = plVar17;
      local_140 = 0;
      local_a8 = (code *)0x0;
      local_a0 = local_80;
      local_88 = FUN_0060edc0;
      local_80 = FUN_00611f00;
      local_148 = ppVar18;
      if (ppVar18 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00617258 to 0061725b has its CatchHandler @ 0061725c */
        std::__throw_system_error(1);
      }
      iVar10 = pthread_mutex_lock(ppVar18);
      if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0061744c to 0061744f has its CatchHandler @ 0061725c */
        std::__throw_system_error(iVar10);
      }
      local_140 = '\x01';
      if (*(char *)((long)ppVar18 + 0x60) == '\0') {
                    /* try { // try from 006169bc to 006169bf has its CatchHandler @ 00617454 */
        std::
        vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
        ::emplace_back<std::function<void(mmi::mmi_error_t)>>
                  ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                    *)((long)ppVar18 + 0x98),(function *)&local_98);
LAB_006169c0:
        if (local_140 == '\0') goto LAB_006169c8;
      }
      else {
        iVar10 = *(int *)((long)ppVar18 + 0x6c);
        if (iVar10 != 0) {
          local_1cc = iVar10;
          if (local_88 == (code *)0x0) {
                    /* try { // try from 00617450 to 00617453 has its CatchHandler @ 00617454 */
            uVar13 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 006169bc with catch @ 00617454
                       catch() { ... } // from try @ 00616c78 with catch @ 00617454
                       catch() { ... } // from try @ 00617450 with catch @ 00617454 */
            if (local_140 != '\0') {
              std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_148);
            }
            if (local_88 != (code *)0x0) {
              (*local_88)((function *)&local_98,(function *)&local_98,3);
            }
            if (local_a8 != (code *)0x0) {
              (*local_a8)(&local_b8,&local_b8,3);
            }
            goto LAB_00617290;
          }
                    /* try { // try from 00616c78 to 00616c7b has its CatchHandler @ 00617454 */
          (*local_80)((function *)&local_98,&local_1cc);
          goto LAB_006169c0;
        }
      }
      if (local_148 != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(local_148);
      }
LAB_006169c8:
      if (local_88 != (code *)0x0) {
        (*local_88)((function *)&local_98,(function *)&local_98,3);
      }
      if (local_a8 != (code *)0x0) {
        (*local_a8)(&local_b8,&local_b8,3);
      }
      if (local_1a0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var5 = local_1a0 + 8;
        do {
          iVar10 = *(int *)p_Var5;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(p_Var5,0x10);
          if (bVar9) {
            *(int *)p_Var5 = iVar10 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar10 == 1) {
          (**(code **)(*(long *)local_1a0 + 0x10))(local_1a0);
          p_Var5 = local_1a0 + 0xc;
          do {
            iVar10 = *(int *)p_Var5;
            cVar8 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(p_Var5,0x10);
            if (bVar9) {
              *(int *)p_Var5 = iVar10 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar10 == 1) {
            (**(code **)(*(long *)local_1a0 + 0x18))(local_1a0);
          }
        }
      }
      if (local_1b0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var5 = local_1b0 + 8;
        do {
          iVar10 = *(int *)p_Var5;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(p_Var5,0x10);
          if (bVar9) {
            *(int *)p_Var5 = iVar10 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar10 == 1) {
          (**(code **)(*(long *)local_1b0 + 0x10))(local_1b0);
          p_Var5 = local_1b0 + 0xc;
          do {
            iVar10 = *(int *)p_Var5;
            cVar8 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(p_Var5,0x10);
            if (bVar9) {
              *(int *)p_Var5 = iVar10 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar10 == 1) {
            (**(code **)(*(long *)local_1b0 + 0x18))(local_1b0);
          }
        }
      }
      if (local_1c0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var5 = local_1c0 + 8;
        do {
          iVar10 = *(int *)p_Var5;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(p_Var5,0x10);
          if (bVar9) {
            *(int *)p_Var5 = iVar10 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar10 == 1) {
          (**(code **)(*(long *)local_1c0 + 0x10))(local_1c0);
          p_Var5 = local_1c0 + 0xc;
          do {
            iVar10 = *(int *)p_Var5;
            cVar8 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(p_Var5,0x10);
            if (bVar9) {
              *(int *)p_Var5 = iVar10 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar10 == 1) {
            (**(code **)(*(long *)local_1c0 + 0x18))(local_1c0);
          }
        }
      }
      return;
    }
    if (*(char *)((long)ppVar18 + 0x68) == '\0') goto LAB_00616c40;
    local_d8._0_5_ = CONCAT14(1,*(undefined4 *)((long)ppVar18 + 100));
    if (local_a8 != (code *)0x0) {
                    /* try { // try from 00616c34 to 00616c37 has its CatchHandler @ 00617470 */
      (*local_a0)(&local_b8,&local_d8);
      goto LAB_00616c38;
    }
                    /* try { // try from 0061746c to 0061746f has its CatchHandler @ 00617470 */
    uVar13 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00616c34 with catch @ 00617470
                       catch() { ... } // from try @ 0061711c with catch @ 00617470
                       catch() { ... } // from try @ 0061746c with catch @ 00617470 */
    if (local_150 != '\0') {
      std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_158);
    }
    if (local_a8 != (code *)0x0) {
      (*local_a8)(&local_b8,&local_b8,3);
    }
    if (local_88 != (code *)0x0) {
      (*local_88)((function *)&local_98,(function *)&local_98,3);
    }
LAB_00617290:
    if (local_1a0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_1a0);
    }
  }
  else {
    if (*(char *)((long)ppVar18 + 0x68) == '\0') goto LAB_00616bb4;
    local_b8._0_5_ = CONCAT14(1,*(undefined4 *)((long)ppVar18 + 100));
    if (local_e8 != (code *)0x0) {
                    /* try { // try from 00616ba8 to 00616bab has its CatchHandler @ 006174a8 */
      (*local_e0)(&local_f8,&local_b8);
      goto LAB_00616bac;
    }
                    /* try { // try from 006174a4 to 006174a7 has its CatchHandler @ 006174a8 */
    uVar13 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00616ba8 with catch @ 006174a8
                       catch() { ... } // from try @ 00617110 with catch @ 006174a8
                       catch() { ... } // from try @ 006174a4 with catch @ 006174a8 */
    if (local_170 != '\0') {
      std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_178);
    }
    if (local_e8 != (code *)0x0) {
      (*local_e8)(&local_f8,&local_f8,3);
    }
    if (local_88 != (code *)0x0) {
      (*local_88)((function *)&local_98,(function *)&local_98,3);
    }
  }
LAB_0061729c:
  if (local_1b0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_1b0);
  }
LAB_0061723c:
  if (local_1c0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_1c0);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar13);
}

