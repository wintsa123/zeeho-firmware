// 功能：功能未能确认；可见对 mmi::utils::defaultFutureHolder、pthread_rwlock_wrlock 的调用。
// rea decompile_all
// name: mmi::vehicle::VehicleInfoManager::refreshData
// address: 0x125430
// body: available
// range: 0x125430-0x125c13 inclusive
// range: 0x125c34-0x125c4f inclusive
// range: 0x125c54-0x125c8f inclusive
// range: 0x125ccc-0x125cdf inclusive
// range: 0x125d20-0x125d23 inclusive
// range: 0x125d3c-0x125d3f inclusive
// range: 0x125d68-0x125d8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x125c10 to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x125c44 to 0x111370 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x125c4c to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x125c8c to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x125d20 to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x125d3c to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-funct
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001259a0) */
/* WARNING: Removing unreachable block (ram,0x001259b0) */
/* WARNING: Removing unreachable block (ram,0x00125970) */
/* WARNING: Removing unreachable block (ram,0x00125980) */
/* WARNING: Removing unreachable block (ram,0x001254c8) */
/* WARNING: Removing unreachable block (ram,0x001254e4) */
/* WARNING: Removing unreachable block (ram,0x00125810) */
/* WARNING: Removing unreachable block (ram,0x00125820) */
/* WARNING: Removing unreachable block (ram,0x001259e8) */
/* WARNING: Removing unreachable block (ram,0x001259f8) */
/* WARNING: Removing unreachable block (ram,0x00125928) */
/* WARNING: Removing unreachable block (ram,0x00125938) */
/* mmi::vehicle::VehicleInfoManager::refreshData() */

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> * __thiscall
mmi::vehicle::VehicleInfoManager::refreshData(VehicleInfoManager *this)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  int *piVar2;
  int *piVar3;
  undefined8 *puVar4;
  __pthread_internal_list *p_Var5;
  char cVar6;
  bool bVar7;
  ulong uVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  long *plVar13;
  long lVar14;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var15;
  _Hash_node *p_Var16;
  undefined8 uVar17;
  long *plVar18;
  void *__src;
  pthread_mutex_t *ppVar19;
  code *pcVar20;
  long *plVar21;
  ulong uVar22;
  pthread_mutex_t *ppVar23;
  ulong uVar24;
  size_t __n;
  int local_84;
  undefined8 *local_80;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_78;
  pthread_mutex_t *local_70;
  char local_68;
  pthread_mutex_t *local_60;
  ulong local_58;
  code *local_50;
  undefined8 uStack_48;
  pthread_mutex_t *local_40;
  long *plStack_38;
  code *local_30;
  code *local_28;
  pthread_mutex_t *local_20;
  pthread_mutex_t *local_18;
  code *local_10;
  code *local_8;
  
  local_20 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__data;
  local_18 = (pthread_mutex_t *)0x0;
                    /* try { // try from 00125460 to 00125463 has its CatchHandler @ 00125d40 */
  (**(code **)(**(long **)(this + 0x18) + 0x18))
            (&local_80,*(long **)(this + 0x18),0x6d,&local_20,1000);
  ppVar19 = local_18;
  if (local_18 != (pthread_mutex_t *)0x0) {
    plVar21 = (long *)((long)&local_18->__data + 8);
    do {
      lVar14 = *plVar21;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar21,0x10);
      if (bVar7) {
        *(int *)plVar21 = (int)lVar14 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((int)lVar14 == 1) {
      (**(code **)(local_18->__align + 0x10))(local_18);
      piVar3 = (int *)((long)&ppVar19->__data + 0xc);
      do {
        iVar11 = *piVar3;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar7) {
          *piVar3 = iVar11 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar11 == 1) {
        (**(code **)(ppVar19->__align + 0x18))(ppVar19);
      }
    }
  }
                    /* try { // try from 0012549c to 0012549f has its CatchHandler @ 00125d08 */
  mmi::utils::defaultFutureHolder();
  ppVar19 = local_20;
  p_Var15 = local_78;
  puVar4 = local_80;
  piVar3 = &(local_20->__data).__owner;
  if (local_78 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar11 = pthread_rwlock_wrlock((pthread_rwlock_t *)piVar3);
    if (iVar11 == 0x23) goto LAB_00125c0c;
    iVar11 = (ppVar19->__data).__lock;
    (ppVar19->__data).__lock = iVar11 + 1;
  }
  else {
    p_Var1 = local_78 + 8;
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar7) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    iVar11 = pthread_rwlock_wrlock((pthread_rwlock_t *)piVar3);
    if (iVar11 == 0x23) {
LAB_00125c0c:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00125c10 to 00125c13 has its CatchHandler @ 00125c14 */
      std::__throw_system_error(0x23);
    }
    iVar11 = (ppVar19->__data).__lock;
    (ppVar19->__data).__lock = iVar11 + 1;
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar7) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
  }
  p_Var5 = ppVar19[1].__data.__list.__next;
  uVar24 = (ulong)iVar11;
  uVar22 = 0;
  if (p_Var5 != (__pthread_internal_list *)0x0) {
    uVar22 = uVar24 / (ulong)p_Var5;
  }
  uVar22 = uVar24 - uVar22 * (long)p_Var5;
  plVar21 = *(long **)((long)ppVar19[1].__data.__list.__prev + uVar22 * 8);
  if (plVar21 != (long *)0x0) {
    iVar10 = (int)((long *)*plVar21)[1];
    plVar13 = (long *)*plVar21;
    do {
      plVar18 = plVar13;
      if (iVar10 == iVar11) {
        lVar14 = *plVar21;
        if (lVar14 != 0) goto LAB_0012555c;
        break;
      }
      plVar13 = (long *)*plVar18;
      if (plVar13 == (long *)0x0) break;
      iVar10 = *(int *)(plVar13 + 1);
      uVar8 = 0;
      if (p_Var5 != (__pthread_internal_list *)0x0) {
        uVar8 = (ulong)(long)iVar10 / (ulong)p_Var5;
      }
      plVar21 = plVar18;
    } while (uVar22 == (long)iVar10 - uVar8 * (long)p_Var5);
  }
                    /* try { // try from 00125b60 to 00125b87 has its CatchHandler @ 00125ce8 */
  p_Var16 = operator_new(0x20);
  *(undefined8 *)p_Var16 = 0;
  *(int *)(p_Var16 + 8) = iVar11;
  *(undefined8 *)(p_Var16 + 0x10) = 0;
  *(undefined8 *)(p_Var16 + 0x18) = 0;
  lVar14 = std::
           _Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           ::_M_insert_unique_node
                     ((_Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                       *)&ppVar19[1].__data.__list,uVar22,uVar24,p_Var16);
LAB_0012555c:
  plVar21 = *(long **)(lVar14 + 0x18);
  *(undefined8 **)(lVar14 + 0x10) = puVar4;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar14 + 0x18) = p_Var15;
  if (plVar21 != (long *)0x0) {
    plVar13 = plVar21 + 1;
    do {
      lVar14 = *plVar13;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar13,0x10);
      if (bVar7) {
        *(int *)plVar13 = (int)lVar14 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((int)lVar14 == 1) {
      (**(code **)(*plVar21 + 0x10))(plVar21);
      piVar2 = (int *)((long)plVar21 + 0xc);
      do {
        iVar10 = *piVar2;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar7) {
          *piVar2 = iVar10 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar10 == 1) {
        (**(code **)(*plVar21 + 0x18))(plVar21);
      }
    }
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)piVar3);
  if (p_Var15 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = p_Var15 + 8;
    do {
      iVar10 = *(int *)p_Var1;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar7) {
        *(int *)p_Var1 = iVar10 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar10 == 1) {
      (**(code **)(*(long *)p_Var15 + 0x10))(p_Var15);
      p_Var1 = p_Var15 + 0xc;
      do {
        iVar10 = *(int *)p_Var1;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar7) {
          *(int *)p_Var1 = iVar10 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar10 == 1) {
        (**(code **)(*(long *)p_Var15 + 0x18))(p_Var15);
      }
    }
  }
  ppVar19 = local_18;
  if (local_18 != (pthread_mutex_t *)0x0) {
    plVar21 = (long *)((long)&local_18->__data + 8);
    do {
      lVar14 = *plVar21;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar21,0x10);
      if (bVar7) {
        *(int *)plVar21 = (int)lVar14 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((int)lVar14 == 1) {
      (**(code **)(local_18->__align + 0x10))(local_18);
      piVar3 = (int *)((long)&ppVar19->__data + 0xc);
      do {
        iVar10 = *piVar3;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar7) {
          *piVar3 = iVar10 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar10 == 1) {
        (**(code **)(ppVar19->__align + 0x18))(ppVar19);
      }
    }
  }
  uVar22 = local_58;
  local_60 = (pthread_mutex_t *)CONCAT44(local_60._4_4_,iVar11);
  ppVar19 = local_60;
  ppVar23 = (pthread_mutex_t *)*local_80;
  local_68 = 0;
  local_60 = local_40;
  local_58 = (ulong)plStack_38;
  local_50 = (code *)0x0;
  uStack_48 = local_28;
  local_40 = ppVar19;
  plStack_38 = (long *)uVar22;
  local_30 = (code *)&LAB_0011c418;
  local_28 = FUN_0011e158;
  local_70 = ppVar23;
  if (ppVar23 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00125c4c to 00125c4f has its CatchHandler @ 00125c50 */
    std::__throw_system_error(1);
  }
  iVar10 = pthread_mutex_lock(ppVar23);
  pcVar9 = local_30;
  if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00125d20 to 00125d23 has its CatchHandler @ 00125c50 */
    std::__throw_system_error(iVar10);
  }
  local_68 = '\x01';
  if (*(char *)((long)ppVar23 + 0x60) == '\0') {
    puVar4 = *(undefined8 **)((long)ppVar23 + 0xa8);
    if (puVar4 == *(undefined8 **)((long)ppVar23 + 0xb0)) {
      std::
      vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
      ::
      _M_realloc_insert<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>
                ((vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
                  *)(ppVar23 + 4),puVar4,&local_40);
    }
    else {
      puVar4[2] = 0;
      ppVar19 = (pthread_mutex_t *)*puVar4;
      uVar17 = puVar4[1];
      *puVar4 = local_40->__size;
      puVar4[1] = plStack_38;
      pcVar20 = (code *)puVar4[3];
      local_30 = (code *)0x0;
      puVar4[2] = pcVar9;
      lVar14 = *(long *)((long)ppVar23 + 0xa8);
      puVar4[3] = local_28;
      *(long *)((long)ppVar23 + 0xa8) = lVar14 + 0x20;
      local_40 = ppVar19;
      plStack_38 = (long *)uVar17;
      local_28 = pcVar20;
    }
LAB_001256b8:
    if (local_68 != '\0') goto LAB_00125848;
  }
  else {
    if (*(char *)((long)ppVar23 + 0x80) != '\0') {
      __src = *(void **)((long)ppVar23 + 0x68);
      local_20 = (pthread_mutex_t *)0x0;
      local_18 = (pthread_mutex_t *)0x0;
      local_10 = (code *)0x0;
      __n = 0;
      local_8 = (code *)((ulong)local_8 & 0xffffffffffffff00);
      uVar22 = *(long *)((long)ppVar23 + 0x70) - (long)__src;
      ppVar19 = (pthread_mutex_t *)0x0;
      if (uVar22 != 0) {
                    /* try { // try from 00125bdc to 00125bfb has its CatchHandler @ 00125cc8 */
        ppVar19 = operator_new(uVar22);
        __src = *(void **)((long)ppVar23 + 0x68);
        __n = *(long *)((long)ppVar23 + 0x70) - (long)__src;
      }
      local_10 = (code *)((long)&ppVar19->__data + uVar22);
      local_20 = ppVar19;
      if (__n != 0) {
        local_18 = ppVar19;
        ppVar19 = memmove(ppVar19,__src,__n);
      }
      local_18 = (pthread_mutex_t *)((long)&(ppVar19->__data).__lock + __n);
      local_8 = (code *)CONCAT71(local_8._1_7_,1);
      if (local_30 == (code *)0x0) {
                    /* try { // try from 00125d88 to 00125d8b has its CatchHandler @ 00125d6c */
        std::__throw_bad_function_call();
                    /* WARNING: Does not return */
        pcVar9 = (code *)UndefinedInstructionException(0,0x125d8c);
        (*pcVar9)();
      }
                    /* try { // try from 00125b40 to 00125b43 has its CatchHandler @ 00125d6c */
      (*local_28)(&local_40,&local_20);
      if (((char)local_8 != '\0') && (local_20 != (pthread_mutex_t *)0x0)) {
        operator_delete(local_20);
      }
      goto LAB_001256b8;
    }
LAB_00125848:
    if (local_70 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_70);
    }
  }
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(&local_60,&local_60,3);
  }
  plVar21 = plStack_38;
  local_40 = (pthread_mutex_t *)CONCAT44(local_40._4_4_,iVar11);
  ppVar19 = local_40;
  ppVar23 = (pthread_mutex_t *)*local_80;
  local_58 = local_58 & 0xffffffffffffff00;
  local_40 = local_20;
  plStack_38 = local_18;
  local_30 = (code *)0x0;
  local_28 = local_8;
  local_20 = ppVar19;
  local_18 = (pthread_mutex_t *)plVar21;
  local_10 = FUN_0011c460;
  local_8 = FUN_0011e428;
  local_60 = ppVar23;
  if (ppVar23 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00125c8c to 00125c8f has its CatchHandler @ 00125c90 */
    std::__throw_system_error(1);
  }
  iVar11 = pthread_mutex_lock(ppVar23);
  pcVar9 = local_10;
  if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00125d3c to 00125d3f has its CatchHandler @ 00125c90 */
    std::__throw_system_error(iVar11);
  }
  local_58 = CONCAT71(local_58._1_7_,1);
  if (*(char *)((long)ppVar23 + 0x60) == '\0') {
    puVar4 = *(undefined8 **)((long)ppVar23 + 0xc0);
    if (puVar4 == (undefined8 *)ppVar23[5].__align) {
                    /* try { // try from 00125c04 to 00125c07 has its CatchHandler @ 00125d24 */
      std::
      vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
      ::_M_realloc_insert<std::function<void(mmi::mmi_error_t)>>
                ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                  *)((long)ppVar23 + 0xb8),puVar4,&local_20);
LAB_00125884:
      p_Var15 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(local_58 & 0xff);
      if ((char)local_58 == '\0') goto LAB_0012588c;
    }
    else {
      puVar4[2] = 0;
      ppVar19 = (pthread_mutex_t *)*puVar4;
      uVar17 = puVar4[1];
      *puVar4 = local_20->__size;
      puVar4[1] = &local_18->__data;
      pcVar20 = (code *)puVar4[3];
      local_10 = (code *)0x0;
      puVar4[2] = pcVar9;
      lVar14 = *(long *)((long)ppVar23 + 0xc0);
      puVar4[3] = local_8;
      *(long *)((long)ppVar23 + 0xc0) = lVar14 + 0x20;
      local_20 = ppVar19;
      local_18 = (pthread_mutex_t *)uVar17;
      local_8 = pcVar20;
    }
  }
  else {
    iVar11 = *(int *)((long)ppVar23 + 0x88);
    if (iVar11 != 0) {
      local_84 = iVar11;
      if (local_10 == (code *)0x0) {
                    /* try { // try from 00125d68 to 00125d6b has its CatchHandler @ 00125d24 */
        uVar17 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00125b40 with catch @ 00125d6c
                       catch() { ... } // from try @ 00125d88 with catch @ 00125d6c */
        if (((char)local_8 != '\0') && (local_20 != (pthread_mutex_t *)0x0)) {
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
        if (local_78 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_78);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar17);
      }
                    /* try { // try from 00125880 to 00125883 has its CatchHandler @ 00125d24 */
      (*local_8)(&local_20,&local_84);
      goto LAB_00125884;
    }
  }
  p_Var15 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if (local_60 != (pthread_mutex_t *)0x0) {
    uVar12 = pthread_mutex_unlock(local_60);
    p_Var15 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(ulong)uVar12;
  }
LAB_0012588c:
  if (local_10 != (code *)0x0) {
    p_Var15 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(*local_10)(&local_20,&local_20,3);
  }
  if (local_30 != (code *)0x0) {
    p_Var15 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(*local_30)(&local_40,&local_40,3);
  }
  if (local_78 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var15 = local_78 + 8;
    do {
      iVar11 = *(int *)p_Var15;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(p_Var15,0x10);
      if (bVar7) {
        *(int *)p_Var15 = iVar11 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar11 == 1) {
      (**(code **)(*(long *)local_78 + 0x10))(local_78);
      p_Var15 = local_78 + 0xc;
      do {
        uVar12 = *(uint *)p_Var15;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(p_Var15,0x10);
        if (bVar7) {
          *(uint *)p_Var15 = uVar12 - 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      p_Var15 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(ulong)uVar12;
      if (uVar12 == 1) {
        p_Var15 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
                  (**(code **)(*(long *)local_78 + 0x18))(local_78);
      }
    }
  }
  return p_Var15;
}

