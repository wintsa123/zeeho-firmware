// 功能：功能未能确认；可见对 mmi::notification::defaultNotificationManager2、mmi::utils::defaultFutureHolder 的调用。
// rea decompile_all
// name: FUN_00625490
// address: 0x625490
// body: available
// range: 0x625490-0x625d97 inclusive
// range: 0x625dc0-0x625df7 inclusive
// range: 0x625dfc-0x625e47 inclusive
// range: 0x625ecc-0x625ee3 inclusive
// range: 0x625f08-0x625f6b inclusive
// range: 0x625fe8-0x625feb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x625d94 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x625dec to 0x42e690 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x625df4 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x625e44 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x625ecc to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x625ed0 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x625fe8 to 0x42e010 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKP
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00625a6c) */
/* WARNING: Removing unreachable block (ram,0x00625a7c) */
/* WARNING: Removing unreachable block (ram,0x006259dc) */
/* WARNING: Removing unreachable block (ram,0x006259ec) */
/* WARNING: Removing unreachable block (ram,0x00625530) */
/* WARNING: Removing unreachable block (ram,0x0062554c) */
/* WARNING: Removing unreachable block (ram,0x00625a0c) */
/* WARNING: Removing unreachable block (ram,0x00625a1c) */
/* WARNING: Removing unreachable block (ram,0x00625a3c) */
/* WARNING: Removing unreachable block (ram,0x00625a4c) */
/* WARNING: Removing unreachable block (ram,0x00625994) */
/* WARNING: Removing unreachable block (ram,0x006259a4) */

void FUN_00625490(pthread_mutex_t *param_1)

{
  int *piVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  uint *puVar4;
  int *piVar5;
  undefined8 *puVar6;
  uint uVar7;
  char cVar8;
  undefined2 uVar9;
  char cVar10;
  bool bVar11;
  ulong uVar12;
  long lVar13;
  code *pcVar14;
  int iVar15;
  long *plVar16;
  long lVar17;
  __pthread_internal_list **pp_Var18;
  __pthread_internal_list *p_Var19;
  _Hash_node *p_Var20;
  ulong uVar21;
  long *plVar22;
  uint uVar23;
  code *pcVar24;
  long *plVar25;
  long lVar26;
  pthread_mutex_t *ppVar27;
  ulong uVar28;
  pthread_mutex_t *ppVar29;
  ulong uVar30;
  pthread_mutex_t *ppVar31;
  int local_94;
  long *local_90;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_88;
  undefined8 *local_80;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_78;
  pthread_mutex_t *local_70;
  char local_68;
  pthread_mutex_t *local_60;
  pthread_mutex_t *local_58;
  code *local_50;
  undefined8 uStack_48;
  pthread_mutex_t *local_40;
  pthread_mutex_t *ppStack_38;
  code *local_30;
  code *local_28;
  pthread_mutex_t *local_20;
  pthread_mutex_t *local_18;
  code *local_10;
  code *local_8;
  
  local_40 = *(pthread_mutex_t **)&(param_1->__data).__kind;
  *(undefined8 **)&(param_1->__data).__kind = &QListData::shared_null;
  local_20 = (pthread_mutex_t *)&QListData::shared_null;
  FUN_005bfc08(&local_40);
  FUN_005bfc08(&local_20);
  mmi::notification::defaultNotificationManager2();
                    /* try { // try from 006254f4 to 006254f7 has its CatchHandler @ 00625ec0 */
  (**(code **)(*local_90 + 0x10))(&local_80,local_90,2000);
                    /* try { // try from 006254fc to 006254ff has its CatchHandler @ 00625ed8 */
  mmi::utils::defaultFutureHolder();
  ppVar31 = local_20;
  p_Var3 = local_78;
  puVar6 = local_80;
  piVar1 = &(local_20->__data).__owner;
  if (local_78 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar15 = pthread_rwlock_wrlock((pthread_rwlock_t *)piVar1);
    if (iVar15 == 0x23) goto LAB_00625d90;
    uVar7 = (ppVar31->__data).__lock;
    (ppVar31->__data).__lock = uVar7 + 1;
  }
  else {
    p_Var2 = local_78 + 8;
    do {
      cVar10 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar11) {
        *(int *)p_Var2 = *(int *)p_Var2 + 1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    iVar15 = pthread_rwlock_wrlock((pthread_rwlock_t *)piVar1);
    if (iVar15 == 0x23) {
LAB_00625d90:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00625d94 to 00625d97 has its CatchHandler @ 00625d98 */
      std::__throw_system_error(0x23);
    }
    uVar7 = (ppVar31->__data).__lock;
    (ppVar31->__data).__lock = uVar7 + 1;
    do {
      cVar10 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar11) {
        *(int *)p_Var2 = *(int *)p_Var2 + 1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
  }
  uVar21 = (ulong)uVar7;
  p_Var19 = ppVar31[1].__data.__list.__next;
  uVar30 = (ulong)(int)uVar7;
  uVar28 = 0;
  if (p_Var19 != (__pthread_internal_list *)0x0) {
    uVar28 = uVar30 / (ulong)p_Var19;
  }
  uVar28 = uVar30 - uVar28 * (long)p_Var19;
  plVar25 = *(long **)((long)ppVar31[1].__data.__list.__prev + uVar28 * 8);
  if (plVar25 != (long *)0x0) {
    uVar23 = *(uint *)((long *)*plVar25 + 1);
    plVar16 = (long *)*plVar25;
    do {
      plVar22 = plVar16;
      if (uVar23 == uVar7) {
        lVar17 = *plVar25;
        if (lVar17 != 0) goto LAB_006255c4;
        break;
      }
      plVar16 = (long *)*plVar22;
      if (plVar16 == (long *)0x0) break;
      uVar23 = *(uint *)(plVar16 + 1);
      uVar12 = 0;
      if (p_Var19 != (__pthread_internal_list *)0x0) {
        uVar12 = (ulong)(long)(int)uVar23 / (ulong)p_Var19;
      }
      plVar25 = plVar22;
    } while (uVar28 == (long)(int)uVar23 - uVar12 * (long)p_Var19);
  }
                    /* try { // try from 00625d24 to 00625d4b has its CatchHandler @ 00625ea0 */
  p_Var20 = operator_new(0x20);
  *(undefined8 *)p_Var20 = 0;
  *(uint *)(p_Var20 + 8) = uVar7;
  *(undefined8 *)(p_Var20 + 0x10) = 0;
  *(undefined8 *)(p_Var20 + 0x18) = 0;
  lVar17 = std::
           _Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           ::_M_insert_unique_node
                     ((_Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                       *)&ppVar31[1].__data.__list,uVar28,uVar30,p_Var20);
LAB_006255c4:
  plVar25 = *(long **)(lVar17 + 0x18);
  *(undefined8 **)(lVar17 + 0x10) = puVar6;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar17 + 0x18) = p_Var3;
  if (plVar25 != (long *)0x0) {
    plVar16 = plVar25 + 1;
    do {
      lVar17 = *plVar16;
      cVar10 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(plVar16,0x10);
      if (bVar11) {
        *(int *)plVar16 = (int)lVar17 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if ((int)lVar17 == 1) {
      (**(code **)(*plVar25 + 0x10))(plVar25);
      piVar5 = (int *)((long)plVar25 + 0xc);
      do {
        iVar15 = *piVar5;
        cVar10 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar11) {
          *piVar5 = iVar15 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar15 == 1) {
        (**(code **)(*plVar25 + 0x18))(plVar25);
      }
    }
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)piVar1);
  if (p_Var3 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var2 = p_Var3 + 8;
    do {
      iVar15 = *(int *)p_Var2;
      cVar10 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar11) {
        *(int *)p_Var2 = iVar15 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if (iVar15 == 1) {
      (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
      p_Var2 = p_Var3 + 0xc;
      do {
        iVar15 = *(int *)p_Var2;
        cVar10 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
        if (bVar11) {
          *(int *)p_Var2 = iVar15 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar15 == 1) {
        (**(code **)(*(long *)p_Var3 + 0x18))(p_Var3);
      }
    }
  }
  ppVar31 = local_18;
  if (local_18 != (pthread_mutex_t *)0x0) {
    piVar1 = &(local_18->__data).__owner;
    do {
      iVar15 = *piVar1;
      cVar10 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar11) {
        *piVar1 = iVar15 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if (iVar15 == 1) {
      (**(code **)(local_18->__align + 0x10))(local_18);
      puVar4 = &(ppVar31->__data).__nusers;
      do {
        uVar23 = *puVar4;
        cVar10 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(puVar4,0x10);
        if (bVar11) {
          *puVar4 = uVar23 - 1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (uVar23 == 1) {
        (**(code **)(ppVar31->__align + 0x18))(ppVar31);
      }
    }
  }
  local_58 = (pthread_mutex_t *)CONCAT44(local_58._4_4_,uVar7);
  ppVar31 = local_58;
  ppVar29 = (pthread_mutex_t *)*local_80;
  local_68 = 0;
  local_60 = local_40;
  local_58 = ppStack_38;
  local_50 = (code *)0x0;
  uStack_48 = local_28;
  ppStack_38 = ppVar31;
  local_30 = FUN_00622478;
  local_28 = FUN_006242d0;
  local_70 = ppVar29;
  local_40 = param_1;
  if (ppVar29 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00625df4 to 00625df7 has its CatchHandler @ 00625df8 */
    std::__throw_system_error(1);
  }
  iVar15 = pthread_mutex_lock(ppVar29);
  pcVar14 = local_30;
  if (iVar15 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00625ecc to 00625ecf has its CatchHandler @ 00625df8 */
    std::__throw_system_error(iVar15);
  }
  local_68 = '\x01';
  if (*(char *)((long)ppVar29 + 0x60) == '\0') {
    puVar6 = *(undefined8 **)((long)ppVar29 + 0xa8);
    if (puVar6 == *(undefined8 **)((long)ppVar29 + 0xb0)) {
                    /* try { // try from 00625d7c to 00625d7f has its CatchHandler @ 00625fe0 */
      FUN_00626228(ppVar29 + 4,puVar6,&local_40);
    }
    else {
      puVar6[2] = 0;
      ppVar31 = (pthread_mutex_t *)*puVar6;
      ppVar27 = (pthread_mutex_t *)puVar6[1];
      *puVar6 = local_40->__size;
      puVar6[1] = &ppStack_38->__data;
      pcVar24 = (code *)puVar6[3];
      local_30 = (code *)0x0;
      puVar6[2] = pcVar14;
      lVar17 = *(long *)((long)ppVar29 + 0xa8);
      puVar6[3] = local_28;
      *(long *)((long)ppVar29 + 0xa8) = lVar17 + 0x20;
      local_40 = ppVar31;
      ppStack_38 = ppVar27;
      local_28 = pcVar24;
    }
LAB_00625724:
    if (local_68 != '\0') goto LAB_00625880;
  }
  else {
    if (*(char *)((long)ppVar29 + 0x80) != '\0') {
      plVar25 = *(long **)((long)ppVar29 + 0x68);
      plVar16 = *(long **)((long)ppVar29 + 0x70);
      local_20 = (pthread_mutex_t *)0x0;
      local_18 = (pthread_mutex_t *)0x0;
      uVar30 = (long)plVar16 - (long)plVar25;
      local_10 = (code *)0x0;
      local_8 = (code *)((ulong)local_8 & 0xffffffffffffff00);
      ppVar31 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__align;
      uVar28 = ((long)uVar30 >> 3) * 0x4ec4ec4ec4ec4ec5;
      if (uVar28 != 0) {
        if (0x276276276276276 < uVar28) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00625fe8 to 00625feb has its CatchHandler @ 00625fe0 */
          std::__throw_bad_alloc();
        }
                    /* try { // try from 00625bec to 00625bef has its CatchHandler @ 00625fe0 */
        ppVar31 = operator_new(uVar30);
        plVar25 = *(long **)((long)ppVar29 + 0x68);
        plVar16 = *(long **)((long)ppVar29 + 0x70);
      }
      local_10 = (code *)((long)&ppVar31->__data + uVar30);
      local_20 = ppVar31;
      local_18 = ppVar31;
      for (; plVar16 != plVar25; plVar25 = plVar25 + 0xd) {
        cVar10 = *(char *)((long)plVar25 + 0x1a);
        lVar17 = plVar25[3];
        cVar8 = *(char *)((long)plVar25 + 0x19);
        lVar13 = plVar25[2];
        iVar15 = *(int *)((long)plVar25 + 0x14);
        ppVar31->__align = *plVar25;
        uVar9 = *(undefined2 *)((long)plVar25 + 0x1c);
        lVar26 = plVar25[1];
        *(int *)((long)&ppVar31->__data + 8) = (int)lVar26;
        *(int *)((long)&ppVar31->__data + 0xc) = (int)((ulong)lVar26 >> 0x20);
        (ppVar31->__data).__kind = (int)lVar13;
        (ppVar31->__data).__spins = iVar15;
        *(char *)&(ppVar31->__data).__list.__prev = (char)lVar17;
        ppVar31->__size[0x19] = cVar8;
        ppVar31->__size[0x1a] = cVar10;
        *(undefined2 *)((long)&(ppVar31->__data).__list.__prev + 4) = uVar9;
        pp_Var18 = &(ppVar31->__data).__list.__next;
        *pp_Var18 = (__pthread_internal_list *)&ppVar31[1].__data.__owner;
                    /* try { // try from 00625c5c to 00625c5f has its CatchHandler @ 00625fc8 */
        FUN_00622570(pp_Var18,plVar25[4],plVar25[4] + plVar25[5]);
        ppVar31[1].__data.__list.__prev = (__pthread_internal_list *)&ppVar31[2].__data;
                    /* try { // try from 00625c74 to 00625c77 has its CatchHandler @ 00625f6c */
        FUN_00622570(&ppVar31[1].__data.__list,plVar25[8],plVar25[8] + plVar25[9]);
        ppVar31[2].__size[0x10] = (char)plVar25[0xc];
        *(undefined1 *)((long)ppVar31 + 0x61) = *(undefined1 *)((long)plVar25 + 0x61);
        *(undefined1 *)((long)ppVar31 + 0x62) = *(undefined1 *)((long)plVar25 + 0x62);
        ppVar31 = (pthread_mutex_t *)&ppVar31[2].__data.__list;
      }
      uVar28 = (ulong)local_8 >> 8;
      local_8 = (code *)CONCAT71((int7)uVar28,1);
      local_18 = ppVar31;
      if (local_30 == (code *)0x0) {
                    /* try { // try from 00625f1c to 00625f1f has its CatchHandler @ 00625efc */
        std::__throw_bad_function_call();
        ppVar29 = local_18;
        for (ppVar31 = local_20; ppVar29 != ppVar31;
            ppVar31 = (pthread_mutex_t *)&ppVar31[2].__data.__list) {
          ppVar27 = (pthread_mutex_t *)ppVar31[1].__data.__list.__prev;
          if (ppVar27 != ppVar31 + 2) {
            operator_delete(ppVar27);
          }
          p_Var19 = (ppVar31->__data).__list.__next;
          if (p_Var19 != (__pthread_internal_list *)&ppVar31[1].__data.__owner) {
            operator_delete(p_Var19);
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
        goto LAB_00625dc0;
      }
                    /* try { // try from 00625cc0 to 00625cc3 has its CatchHandler @ 00625efc */
      (*local_28)(&local_40,&local_20);
      ppVar31 = local_18;
      if ((char)local_8 != '\0') {
        ppVar29 = local_20;
        if (local_20 != local_18) {
          do {
            ppVar27 = (pthread_mutex_t *)ppVar29[1].__data.__list.__prev;
            if (ppVar27 != ppVar29 + 2) {
              operator_delete(ppVar27);
            }
            p_Var19 = (ppVar29->__data).__list.__next;
            if (p_Var19 != (__pthread_internal_list *)&ppVar29[1].__data.__owner) {
              operator_delete(p_Var19);
            }
            ppVar29 = (pthread_mutex_t *)&ppVar29[2].__data.__list;
          } while (ppVar31 != ppVar29);
          ppVar31 = local_20;
        }
        if (ppVar31 != (pthread_mutex_t *)0x0) {
          operator_delete(ppVar31);
        }
      }
      goto LAB_00625724;
    }
LAB_00625880:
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
  ppVar29 = ppStack_38;
  local_40 = (pthread_mutex_t *)CONCAT44(local_40._4_4_,uVar7);
  ppVar31 = local_40;
  ppVar27 = (pthread_mutex_t *)*local_80;
  local_58 = (pthread_mutex_t *)((ulong)local_58 & 0xffffffffffffff00);
  local_40 = local_20;
  ppStack_38 = local_18;
  local_30 = (code *)0x0;
  local_28 = local_8;
  local_20 = ppVar31;
  local_18 = ppVar29;
  local_10 = FUN_006224c0;
  local_8 = FUN_00622e78;
  local_60 = ppVar27;
  if (ppVar27 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00625e44 to 00625e47 has its CatchHandler @ 00625e48 */
    std::__throw_system_error(1);
  }
  iVar15 = pthread_mutex_lock(ppVar27);
  pcVar14 = local_10;
  if (iVar15 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00625ed0 to 00625ed3 has its CatchHandler @ 00625e48 */
    std::__throw_system_error(iVar15);
  }
  local_58 = (pthread_mutex_t *)CONCAT71(local_58._1_7_,1);
  if (*(char *)((long)ppVar27 + 0x60) == '\0') {
    puVar6 = *(undefined8 **)((long)ppVar27 + 0xc0);
    if (puVar6 == (undefined8 *)ppVar27[5].__align) {
                    /* try { // try from 00625d88 to 00625d8b has its CatchHandler @ 00625ee4 */
      std::
      vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
      ::_M_realloc_insert<std::function<void(mmi::mmi_error_t)>>
                ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                  *)((long)ppVar27 + 0xb8),puVar6,&local_20);
      goto LAB_006258bc;
    }
    puVar6[2] = 0;
    ppVar31 = (pthread_mutex_t *)*puVar6;
    ppVar29 = (pthread_mutex_t *)puVar6[1];
    *puVar6 = local_20->__size;
    puVar6[1] = &local_18->__data;
    pcVar24 = (code *)puVar6[3];
    local_10 = (code *)0x0;
    puVar6[2] = pcVar14;
    lVar17 = *(long *)((long)ppVar27 + 0xc0);
    puVar6[3] = local_8;
    *(long *)((long)ppVar27 + 0xc0) = lVar17 + 0x20;
    local_20 = ppVar31;
    local_18 = ppVar29;
    local_8 = pcVar24;
  }
  else {
    iVar15 = *(int *)((long)ppVar27 + 0x88);
    if (iVar15 != 0) {
      local_94 = iVar15;
      if (local_10 == (code *)0x0) {
                    /* try { // try from 00625ed4 to 00625ed7 has its CatchHandler @ 00625ee4 */
        uVar21 = std::__throw_bad_function_call();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006254fc with catch @ 00625ed8
                        */
LAB_00625dc0:
        if (local_78 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_78);
        }
        if (local_88 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_88);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar21);
      }
                    /* try { // try from 006258b8 to 006258bb has its CatchHandler @ 00625ee4 */
      (*local_8)(&local_20,&local_94);
LAB_006258bc:
      if ((char)local_58 == '\0') goto LAB_006258c4;
    }
  }
  if (local_60 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_60);
  }
LAB_006258c4:
  if (local_10 != (code *)0x0) {
    (*local_10)(&local_20,&local_20,3);
  }
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  if (local_78 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var3 = local_78 + 8;
    do {
      iVar15 = *(int *)p_Var3;
      cVar10 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(p_Var3,0x10);
      if (bVar11) {
        *(int *)p_Var3 = iVar15 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if (iVar15 == 1) {
      (**(code **)(*(long *)local_78 + 0x10))(local_78);
      p_Var3 = local_78 + 0xc;
      do {
        iVar15 = *(int *)p_Var3;
        cVar10 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(p_Var3,0x10);
        if (bVar11) {
          *(int *)p_Var3 = iVar15 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar15 == 1) {
        (**(code **)(*(long *)local_78 + 0x18))(local_78);
      }
    }
  }
  if (local_88 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var3 = local_88 + 8;
    do {
      iVar15 = *(int *)p_Var3;
      cVar10 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(p_Var3,0x10);
      if (bVar11) {
        *(int *)p_Var3 = iVar15 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if (iVar15 == 1) {
      (**(code **)(*(long *)local_88 + 0x10))(local_88);
      p_Var3 = local_88 + 0xc;
      do {
        iVar15 = *(int *)p_Var3;
        cVar10 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(p_Var3,0x10);
        if (bVar11) {
          *(int *)p_Var3 = iVar15 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar15 == 1) {
        (**(code **)(*(long *)local_88 + 0x18))(local_88);
      }
    }
  }
  return;
}

