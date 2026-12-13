// 功能：功能未能确认；可见对 mmi::utils::defaultFutureHolder、pthread_rwlock_wrlock 的调用。
// rea decompile_all
// name: FUN_006a1268
// address: 0x6a1268
// body: available
// range: 0x6a1268-0x6a18c7 inclusive
// range: 0x6a18cc-0x6a191b inclusive
// range: 0x6a1920-0x6a195f inclusive
// range: 0x6a1984-0x6a19cb inclusive
// range: 0x6a1a24-0x6a1a4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6a18c4 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6a1910 to 0x42e690 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6a1918 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6a195c to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6a1984 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6a1988 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f4
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006a16ac) */
/* WARNING: Removing unreachable block (ram,0x006a16bc) */
/* WARNING: Removing unreachable block (ram,0x006a16dc) */
/* WARNING: Removing unreachable block (ram,0x006a16ec) */
/* WARNING: Removing unreachable block (ram,0x006a12c0) */
/* WARNING: Removing unreachable block (ram,0x006a12dc) */
/* WARNING: Removing unreachable block (ram,0x006a170c) */
/* WARNING: Removing unreachable block (ram,0x006a171c) */
/* WARNING: Removing unreachable block (ram,0x006a1664) */
/* WARNING: Removing unreachable block (ram,0x006a1674) */

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> * FUN_006a1268(pthread_mutex_t *param_1)

{
  pthread_rwlock_t *__rwlock;
  long *plVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  uint *puVar3;
  int *piVar4;
  pthread_mutex_t *ppVar5;
  pthread_mutex_t *ppVar6;
  char cVar7;
  bool bVar8;
  undefined8 *puVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined8 *puVar14;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var15;
  undefined8 uVar16;
  long lVar17;
  code *pcVar18;
  pthread_mutex_t *ppVar19;
  long *plVar20;
  int local_b0;
  int local_ac;
  undefined8 *local_a8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_a0;
  pthread_mutex_t *local_98;
  char local_90;
  pthread_mutex_t *local_88;
  ulong local_80;
  code *local_78;
  undefined8 local_70;
  pthread_mutex_t *local_68;
  pthread_mutex_t *local_60;
  code *local_58;
  code *local_50;
  pthread_mutex_t *local_48;
  pthread_mutex_t *local_40;
  code *local_38;
  code *local_30;
  undefined1 *local_28 [2];
  undefined1 auStack_18 [16];
  char local_8;
  
  (**(code **)(*(long *)(&param_1->__align)[0x15] + 0x20))
            (&local_a8,(code *)(&param_1->__align)[0x15]);
                    /* try { // try from 006a1298 to 006a129b has its CatchHandler @ 006a1a10 */
  mmi::utils::defaultFutureHolder();
  ppVar5 = local_48;
  p_Var15 = local_a0;
  puVar9 = local_a8;
  __rwlock = (pthread_rwlock_t *)(&local_48->__align + 1);
  if (local_a0 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar12 = pthread_rwlock_wrlock(__rwlock);
    if (iVar12 == 0x23) goto LAB_006a1958;
    local_b0 = (ppVar5->__data).__lock;
    (ppVar5->__data).__lock = local_b0 + 1;
  }
  else {
    p_Var2 = local_a0 + 8;
    do {
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar8) {
        *(int *)p_Var2 = *(int *)p_Var2 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    iVar12 = pthread_rwlock_wrlock(__rwlock);
    if (iVar12 == 0x23) {
LAB_006a1958:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006a195c to 006a195f has its CatchHandler @ 006a1960 */
      std::__throw_system_error(0x23);
    }
    local_b0 = (ppVar5->__data).__lock;
    (ppVar5->__data).__lock = local_b0 + 1;
    do {
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar8) {
        *(int *)p_Var2 = *(int *)p_Var2 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
  }
                    /* try { // try from 006a1300 to 006a1303 has its CatchHandler @ 006a19cc */
  puVar14 = (undefined8 *)
            std::__detail::
            _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
            ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                          *)(&ppVar5->__align + 8),&local_b0);
  plVar20 = (long *)puVar14[1];
  *puVar14 = puVar9;
  puVar14[1] = p_Var15;
  if (plVar20 != (long *)0x0) {
    plVar1 = plVar20 + 1;
    do {
      lVar17 = *plVar1;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar8) {
        *(int *)plVar1 = (int)lVar17 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if ((int)lVar17 == 1) {
      (**(code **)(*plVar20 + 0x10))(plVar20);
      piVar4 = (int *)((long)plVar20 + 0xc);
      do {
        iVar12 = *piVar4;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar8) {
          *piVar4 = iVar12 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar12 == 1) {
        (**(code **)(*plVar20 + 0x18))(plVar20);
      }
    }
  }
  iVar12 = local_b0;
  pthread_rwlock_unlock(__rwlock);
  if (p_Var15 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var2 = p_Var15 + 8;
    do {
      iVar11 = *(int *)p_Var2;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar8) {
        *(int *)p_Var2 = iVar11 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar11 == 1) {
      (**(code **)(*(long *)p_Var15 + 0x10))(p_Var15);
      p_Var2 = p_Var15 + 0xc;
      do {
        iVar11 = *(int *)p_Var2;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
        if (bVar8) {
          *(int *)p_Var2 = iVar11 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar11 == 1) {
        (**(code **)(*(long *)p_Var15 + 0x18))(p_Var15);
      }
    }
  }
  ppVar5 = local_40;
  if (local_40 != (pthread_mutex_t *)0x0) {
    piVar4 = &(local_40->__data).__owner;
    do {
      iVar11 = *piVar4;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar8) {
        *piVar4 = iVar11 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar11 == 1) {
      (**(code **)((code *)local_40->__align + 0x10))(local_40);
      puVar3 = &(ppVar5->__data).__nusers;
      do {
        uVar13 = *puVar3;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(puVar3,0x10);
        if (bVar8) {
          *puVar3 = uVar13 - 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (uVar13 == 1) {
        (**(code **)((code *)ppVar5->__align + 0x18))(ppVar5);
      }
    }
  }
  local_88 = (pthread_mutex_t *)CONCAT44(local_88._4_4_,iVar12);
  ppVar5 = local_88;
  ppVar19 = (pthread_mutex_t *)*local_a8;
  local_90 = 0;
  local_88 = local_68;
  local_80 = (ulong)local_60;
  local_78 = (code *)0x0;
  local_70 = local_50;
  local_68 = ppVar5;
  local_58 = FUN_0069cfb8;
  local_50 = FUN_006a0a90;
  local_98 = ppVar19;
  local_60 = param_1;
  if (ppVar19 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006a18c4 to 006a18c7 has its CatchHandler @ 006a18c8 */
    std::__throw_system_error(1);
  }
  iVar11 = pthread_mutex_lock(ppVar19);
  pcVar10 = local_58;
  if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006a1988 to 006a198b has its CatchHandler @ 006a18c8 */
    std::__throw_system_error(iVar11);
  }
  local_90 = '\x01';
  if (*(char *)((long)ppVar19 + 0x60) == '\0') {
    plVar20 = *(long **)((long)ppVar19 + 0xd0);
    if (plVar20 == *(long **)((long)ppVar19 + 0xd8)) {
                    /* try { // try from 006a18b8 to 006a18bb has its CatchHandler @ 006a1a08 */
      std::
      vector<std::function<void(mmi::wifi::P2pGoProfile_const&)>,std::allocator<std::function<void(mmi::wifi::P2pGoProfile_const&)>>>
      ::_M_realloc_insert<std::function<void(mmi::wifi::P2pGoProfile_const&)>>
                ((vector<std::function<void(mmi::wifi::P2pGoProfile_const&)>,std::allocator<std::function<void(mmi::wifi::P2pGoProfile_const&)>>>
                  *)(ppVar19 + 5),plVar20,&local_68);
    }
    else {
      plVar20[2] = 0;
      ppVar5 = (pthread_mutex_t *)*plVar20;
      ppVar6 = (pthread_mutex_t *)plVar20[1];
      *plVar20 = (long)&local_68->__align;
      plVar20[1] = (long)&local_60->__data;
      pcVar18 = (code *)plVar20[3];
      local_58 = (code *)0x0;
      plVar20[2] = (long)pcVar10;
      lVar17 = *(long *)((long)ppVar19 + 0xd0);
      plVar20[3] = (long)local_50;
      *(long *)((long)ppVar19 + 0xd0) = lVar17 + 0x20;
      local_68 = ppVar5;
      local_60 = ppVar6;
      local_50 = pcVar18;
    }
LAB_006a145c:
    if (local_90 != '\0') goto LAB_006a15e0;
  }
  else {
    if (*(char *)((long)ppVar19 + 0xa8) != '\0') {
      local_48 = (pthread_mutex_t *)&local_38;
      local_8 = 0;
                    /* try { // try from 006a1818 to 006a181b has its CatchHandler @ 006a1a08 */
      FUN_0069d0e0((function *)&local_48,*(long *)((long)ppVar19 + 0x68),
                   *(long *)((long)ppVar19 + 0x68) + *(long *)((long)ppVar19 + 0x70));
      local_28[0] = auStack_18;
                    /* try { // try from 006a1834 to 006a1837 has its CatchHandler @ 006a19e8 */
      FUN_0069d0e0(local_28,*(long *)((long)ppVar19 + 0x88),
                   *(long *)((long)ppVar19 + 0x88) + *(long *)((long)ppVar19 + 0x90));
      local_8 = '\x01';
      if (local_58 == (code *)0x0) {
                    /* try { // try from 006a19a8 to 006a19ab has its CatchHandler @ 006a19ac */
        uVar16 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 006a1854 with catch @ 006a19ac
                       catch() { ... } // from try @ 006a19a8 with catch @ 006a19ac */
        if (local_8 != '\0') {
          if (local_28[0] != auStack_18) {
            operator_delete(local_28[0]);
          }
          if (local_48 != (pthread_mutex_t *)&local_38) {
            operator_delete(local_48);
          }
        }
        if (local_90 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_98);
        }
        if (local_58 != (code *)0x0) {
          (*local_58)(&local_68,&local_68,3);
        }
        if (local_78 != (code *)0x0) {
          (*local_78)(&local_88,&local_88,3);
        }
        goto LAB_006a18fc;
      }
                    /* try { // try from 006a1854 to 006a1857 has its CatchHandler @ 006a19ac */
      (*local_50)(&local_68,(function *)&local_48);
      if (local_8 != '\0') {
        if (local_28[0] != auStack_18) {
          operator_delete(local_28[0]);
        }
        if (local_48 != (pthread_mutex_t *)&local_38) {
          operator_delete(local_48);
        }
      }
      goto LAB_006a145c;
    }
LAB_006a15e0:
    if (local_98 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_98);
    }
  }
  if (local_58 != (code *)0x0) {
    (*local_58)(&local_68,&local_68,3);
  }
  if (local_78 != (code *)0x0) {
    (*local_78)(&local_88,&local_88,3);
  }
  local_60 = (pthread_mutex_t *)CONCAT44(local_60._4_4_,iVar12);
  ppVar5 = local_60;
  ppVar19 = (pthread_mutex_t *)*local_a8;
  local_80 = local_80 & 0xffffffffffffff00;
  local_68 = local_48;
  local_60 = local_40;
  local_58 = (code *)0x0;
  local_50 = local_30;
  local_40 = ppVar5;
  local_38 = FUN_0069d000;
  local_30 = FUN_006a0740;
  local_88 = ppVar19;
  local_48 = param_1;
  if (ppVar19 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006a1918 to 006a191b has its CatchHandler @ 006a191c */
    std::__throw_system_error(1);
  }
  iVar12 = pthread_mutex_lock(ppVar19);
  if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006a1984 to 006a1987 has its CatchHandler @ 006a191c */
    std::__throw_system_error(iVar12);
  }
  local_80 = CONCAT71(local_80._1_7_,1);
  if (*(char *)((long)ppVar19 + 0x60) == '\0') {
                    /* try { // try from 006a150c to 006a150f has its CatchHandler @ 006a1990 */
    std::
    vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
    ::emplace_back<std::function<void(mmi::mmi_error_t)>>
              ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                *)((long)ppVar19 + 0xe0),(function *)&local_48);
joined_r0x006a1620:
    p_Var15 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(local_80 & 0xff);
    if ((char)local_80 == '\0') goto LAB_006a1518;
  }
  else {
    iVar12 = *(int *)((long)ppVar19 + 0xb0);
    if (iVar12 != 0) {
      local_ac = iVar12;
      if (local_38 == (code *)0x0) {
                    /* try { // try from 006a198c to 006a198f has its CatchHandler @ 006a1990 */
        uVar16 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 006a150c with catch @ 006a1990
                       catch() { ... } // from try @ 006a1618 with catch @ 006a1990
                       catch() { ... } // from try @ 006a198c with catch @ 006a1990 */
        if ((char)local_80 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_88);
        }
        if (local_38 != (code *)0x0) {
          (*local_38)((function *)&local_48,(function *)&local_48,3);
        }
        if (local_58 != (code *)0x0) {
          (*local_58)(&local_68,&local_68,3);
        }
LAB_006a18fc:
        if (local_a0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_a0);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar16);
      }
                    /* try { // try from 006a1618 to 006a161b has its CatchHandler @ 006a1990 */
      (*local_30)((function *)&local_48,&local_ac);
      goto joined_r0x006a1620;
    }
  }
  p_Var15 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if (local_88 != (pthread_mutex_t *)0x0) {
    uVar13 = pthread_mutex_unlock(local_88);
    p_Var15 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(ulong)uVar13;
  }
LAB_006a1518:
  if (local_38 != (code *)0x0) {
    p_Var15 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
              (*local_38)((function *)&local_48,(function *)&local_48,3);
  }
  if (local_58 != (code *)0x0) {
    p_Var15 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(*local_58)(&local_68,&local_68,3);
  }
  if (local_a0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var15 = local_a0 + 8;
    do {
      iVar12 = *(int *)p_Var15;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(p_Var15,0x10);
      if (bVar8) {
        *(int *)p_Var15 = iVar12 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar12 == 1) {
      (**(code **)(*(long *)local_a0 + 0x10))(local_a0);
      p_Var15 = local_a0 + 0xc;
      do {
        uVar13 = *(uint *)p_Var15;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(p_Var15,0x10);
        if (bVar8) {
          *(uint *)p_Var15 = uVar13 - 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      p_Var15 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(ulong)uVar13;
      if (uVar13 == 1) {
        p_Var15 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
                  (**(code **)(*(long *)local_a0 + 0x18))(local_a0);
      }
    }
  }
  return p_Var15;
}

