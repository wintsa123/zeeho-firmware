// 功能：功能未能确认；可见对 mmi::utils::Condition::Condition、mmi::utils::defaultFutureHolder 的调用。
// rea decompile_all
// name: mmi::vehicle::VehicleInfoManager::getPowerConsumption
// address: 0x126c58
// body: available
// range: 0x126c58-0x12792b inclusive
// range: 0x127944-0x12796b inclusive
// range: 0x1279a0-0x1279b3 inclusive
// range: 0x127a04-0x127a33 inclusive
// range: 0x127a98-0x127a9f inclusive
// range: 0x127ad8-0x127adb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x127928 to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x127960 to 0x111370 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x127968 to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1279b0 to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x127a9c to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x127ad8 to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-funct
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001275b0) */
/* WARNING: Removing unreachable block (ram,0x001275c0) */
/* WARNING: Removing unreachable block (ram,0x001275e0) */
/* WARNING: Removing unreachable block (ram,0x001275f0) */
/* WARNING: Removing unreachable block (ram,0x0012742c) */
/* WARNING: Removing unreachable block (ram,0x00127538) */
/* WARNING: Removing unreachable block (ram,0x00127548) */
/* WARNING: Removing unreachable block (ram,0x00126e04) */
/* WARNING: Removing unreachable block (ram,0x00126e20) */
/* WARNING: Removing unreachable block (ram,0x00127214) */
/* WARNING: Removing unreachable block (ram,0x00127224) */
/* WARNING: Removing unreachable block (ram,0x00127508) */
/* WARNING: Removing unreachable block (ram,0x00127518) */
/* WARNING: Removing unreachable block (ram,0x001274d8) */
/* WARNING: Removing unreachable block (ram,0x001274e8) */
/* WARNING: Removing unreachable block (ram,0x00127568) */
/* WARNING: Removing unreachable block (ram,0x00127578) */
/* WARNING: Removing unreachable block (ram,0x00127414) */
/* WARNING: Removing unreachable block (ram,0x00127444) */
/* WARNING: Removing unreachable block (ram,0x00127610) */
/* WARNING: Removing unreachable block (ram,0x0012745c) */
/* WARNING: Removing unreachable block (ram,0x00127490) */
/* WARNING: Removing unreachable block (ram,0x001274a0) */
/* mmi::vehicle::VehicleInfoManager::getPowerConsumption(unsigned int) */

void mmi::vehicle::VehicleInfoManager::getPowerConsumption(uint param_1)

{
  pthread_rwlock_t *__rwlock;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  int *piVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  char cVar4;
  bool bVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  pthread_mutex_t *ppVar12;
  long *plVar13;
  _Hash_node *p_Var14;
  undefined4 in_w1;
  long *plVar15;
  void *__src;
  code *pcVar16;
  code *pcVar17;
  long lVar18;
  long *plVar19;
  undefined8 *in_x8;
  ulong uVar20;
  pthread_mutex_t *ppVar21;
  ulong uVar22;
  ulong uVar23;
  size_t __n;
  int local_84;
  undefined8 *local_80;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_78;
  pthread_mutex_t *local_70;
  char local_68;
  pthread_mutex_t *local_60;
  long *local_58;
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
  
  this = operator_new(0x20);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_00148238;
  *(undefined8 *)(this + 8) = 0x100000001;
                    /* try { // try from 00126ca4 to 00126ca7 has its CatchHandler @ 00127b0c */
  plVar9 = operator_new(0xd0);
  plVar9[1] = 0x100000001;
  *plVar9 = (long)&PTR___Sp_counted_ptr_inplace_001483c0;
  plVar9[2] = 0;
  plVar9[3] = 0;
  plVar9[4] = 0;
  plVar9[5] = 0;
  plVar9[6] = 0;
  plVar9[7] = 0;
                    /* try { // try from 00126ce8 to 00126ceb has its CatchHandler @ 00127b04 */
  mmi::utils::Condition::Condition((Condition *)(plVar9 + 8));
  *(undefined1 *)(plVar9 + 0xe) = 0;
  *(undefined1 *)((long)plVar9 + 0x84) = 0;
  *(undefined4 *)(plVar9 + 0x11) = 0;
                    /* try { // try from 00126cfc to 00126cff has its CatchHandler @ 00127adc */
  puVar10 = operator_new(0x18);
  lVar18 = *plVar9;
  puVar10[1] = 0x100000001;
  *puVar10 = &PTR___Sp_counted_ptr_inplace_001483f8;
  plVar9[0x12] = (long)(puVar10 + 2);
  plVar9[0x13] = (long)puVar10;
  pcVar16 = *(code **)(lVar18 + 0x20);
  puVar10[2] = &PTR_execute_001480e0;
  plVar9[0x14] = 0;
  plVar9[0x15] = 0;
  plVar9[0x16] = 0;
  plVar9[0x17] = 0;
  plVar9[0x18] = 0;
  plVar9[0x19] = 0;
  *(long **)(this + 0x18) = plVar9;
  uVar11 = (*pcVar16)(plVar9,&std::_Sp_make_shared_tag::typeinfo);
  pcVar16 = *(code **)(*(long *)this + 0x20);
  *(undefined8 *)(this + 0x10) = uVar11;
  plVar9 = (long *)(*pcVar16)(this,&std::_Sp_make_shared_tag::typeinfo);
  local_20 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__data;
  local_18 = (pthread_mutex_t *)0x0;
                    /* try { // try from 00126da8 to 00126dab has its CatchHandler @ 00127aa8 */
  (**(code **)(**(long **)((ulong)param_1 + 0x18) + 0x18))
            (&local_80,*(long **)((ulong)param_1 + 0x18),0x6c,&local_20,in_w1);
  ppVar12 = local_18;
  if (local_18 != (pthread_mutex_t *)0x0) {
    plVar19 = (long *)((long)&local_18->__data + 8);
    do {
      lVar18 = *plVar19;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar19,0x10);
      if (bVar5) {
        *(int *)plVar19 = (int)lVar18 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar18 == 1) {
      (**(code **)(local_18->__align + 0x10))(local_18);
      piVar2 = (int *)((long)&ppVar12->__data + 0xc);
      do {
        iVar8 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar8 == 1) {
        (**(code **)(ppVar12->__align + 0x18))(ppVar12);
      }
    }
  }
                    /* try { // try from 00126de0 to 00126de3 has its CatchHandler @ 00127aa0 */
  mmi::utils::defaultFutureHolder();
  ppVar12 = local_20;
  p_Var3 = local_78;
  puVar10 = local_80;
  __rwlock = (pthread_rwlock_t *)(&local_20->__align + 1);
  if (local_78 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar8 = pthread_rwlock_wrlock(__rwlock);
    if (iVar8 == 0x23) goto LAB_00127924;
    iVar8 = (ppVar12->__data).__lock;
    (ppVar12->__data).__lock = iVar8 + 1;
  }
  else {
    p_Var1 = local_78 + 8;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar5) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    iVar8 = pthread_rwlock_wrlock(__rwlock);
    if (iVar8 == 0x23) {
LAB_00127924:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00127928 to 0012792b has its CatchHandler @ 0012792c */
      std::__throw_system_error(0x23);
    }
    iVar8 = (ppVar12->__data).__lock;
    (ppVar12->__data).__lock = iVar8 + 1;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar5) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  uVar23 = (&ppVar12->__align)[9];
  uVar22 = (ulong)iVar8;
  uVar20 = 0;
  if (uVar23 != 0) {
    uVar20 = uVar22 / uVar23;
  }
  uVar20 = uVar22 - uVar20 * uVar23;
  plVar19 = *(long **)((&ppVar12->__align)[8] + uVar20 * 8);
  if (plVar19 != (long *)0x0) {
    iVar7 = (int)((long *)*plVar19)[1];
    plVar13 = (long *)*plVar19;
    do {
      plVar15 = plVar13;
      if (iVar7 == iVar8) {
        lVar18 = *plVar19;
        if (lVar18 != 0) goto LAB_00126e94;
        break;
      }
      plVar13 = (long *)*plVar15;
      if (plVar13 == (long *)0x0) break;
      iVar7 = *(int *)(plVar13 + 1);
      uVar6 = 0;
      if (uVar23 != 0) {
        uVar6 = (ulong)(long)iVar7 / uVar23;
      }
      plVar19 = plVar15;
    } while (uVar20 == (long)iVar7 - uVar6 * uVar23);
  }
                    /* try { // try from 00127850 to 00127877 has its CatchHandler @ 00127a60 */
  p_Var14 = operator_new(0x20);
  *(undefined8 *)p_Var14 = 0;
  *(int *)(p_Var14 + 8) = iVar8;
  *(undefined8 *)(p_Var14 + 0x10) = 0;
  *(undefined8 *)(p_Var14 + 0x18) = 0;
  lVar18 = std::
           _Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           ::_M_insert_unique_node
                     ((_Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                       *)(&ppVar12->__align + 8),uVar20,uVar22,p_Var14);
LAB_00126e94:
  plVar19 = *(long **)(lVar18 + 0x18);
  *(undefined8 **)(lVar18 + 0x10) = puVar10;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar18 + 0x18) = p_Var3;
  if (plVar19 != (long *)0x0) {
    plVar13 = plVar19 + 1;
    do {
      lVar18 = *plVar13;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar13,0x10);
      if (bVar5) {
        *(int *)plVar13 = (int)lVar18 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar18 == 1) {
      (**(code **)(*plVar19 + 0x10))(plVar19);
      piVar2 = (int *)((long)plVar19 + 0xc);
      do {
        iVar7 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*plVar19 + 0x18))(plVar19);
      }
    }
  }
  pthread_rwlock_unlock(__rwlock);
  if (p_Var3 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = p_Var3 + 8;
    do {
      iVar7 = *(int *)p_Var1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar5) {
        *(int *)p_Var1 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar7 == 1) {
      (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
      p_Var1 = p_Var3 + 0xc;
      do {
        iVar7 = *(int *)p_Var1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar5) {
          *(int *)p_Var1 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*(long *)p_Var3 + 0x18))(p_Var3);
      }
    }
  }
  ppVar12 = local_18;
  if (local_18 != (pthread_mutex_t *)0x0) {
    plVar19 = (long *)((long)&local_18->__data + 8);
    do {
      lVar18 = *plVar19;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar19,0x10);
      if (bVar5) {
        *(int *)plVar19 = (int)lVar18 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar18 == 1) {
      (**(code **)(local_18->__align + 0x10))(local_18);
      piVar2 = (int *)((long)&ppVar12->__data + 0xc);
      do {
        iVar7 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 == 1) {
        (**(code **)(ppVar12->__align + 0x18))(ppVar12);
      }
    }
  }
  puVar10 = local_80;
  lVar18 = *plVar9;
  plVar19 = (long *)plVar9[1];
  if (plVar19 != (long *)0x0) {
    plVar13 = plVar19 + 1;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar13,0x10);
      if (bVar5) {
        *(int *)plVar13 = (int)*plVar13 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    piVar2 = (int *)((long)plVar19 + 0xc);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = *piVar2 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  local_50 = (code *)0x0;
                    /* try { // try from 00126f88 to 00126f8b has its CatchHandler @ 00127a08 */
  ppVar12 = operator_new(0x18);
  plVar13 = local_58;
  ppVar21 = (pthread_mutex_t *)*puVar10;
  local_68 = 0;
  local_60 = local_40;
  local_58 = plStack_38;
  local_50 = (code *)0x0;
  uStack_48 = local_28;
  plStack_38 = plVar13;
  ppVar12->__align = lVar18;
  *(long **)&(ppVar12->__data).__owner = plVar19;
  *(int *)(&ppVar12->__align + 2) = iVar8;
  local_30 = (code *)&LAB_0011d668;
  local_28 = FUN_00121238;
  local_70 = ppVar21;
  local_40 = ppVar12;
  if (ppVar21 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00127968 to 0012796b has its CatchHandler @ 0012796c */
    std::__throw_system_error(1);
  }
  iVar7 = pthread_mutex_lock(ppVar21);
  pcVar16 = local_30;
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00127ad8 to 00127adb has its CatchHandler @ 0012796c */
    std::__throw_system_error(iVar7);
  }
  local_68 = '\x01';
  if (*(char *)((long)ppVar21 + 0x60) == '\0') {
    puVar10 = *(undefined8 **)((long)ppVar21 + 0xa8);
    if (puVar10 == *(undefined8 **)((long)ppVar21 + 0xb0)) {
                    /* try { // try from 001278f8 to 00127903 has its CatchHandler @ 001279ec */
      std::
      vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
      ::
      _M_realloc_insert<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>
                ((vector<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>,std::allocator<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>>>
                  *)(ppVar21 + 4),puVar10,&local_40);
    }
    else {
      puVar10[2] = 0;
      ppVar12 = (pthread_mutex_t *)*puVar10;
      plVar13 = (long *)puVar10[1];
      *puVar10 = local_40->__size;
      puVar10[1] = plStack_38;
      pcVar17 = (code *)puVar10[3];
      local_30 = (code *)0x0;
      puVar10[2] = pcVar16;
      lVar18 = *(long *)((long)ppVar21 + 0xa8);
      puVar10[3] = local_28;
      *(long *)((long)ppVar21 + 0xa8) = lVar18 + 0x20;
      local_40 = ppVar12;
      plStack_38 = plVar13;
      local_28 = pcVar17;
    }
LAB_00127048:
    if (local_68 != '\0') goto LAB_0012724c;
  }
  else {
    if (*(char *)((long)ppVar21 + 0x80) != '\0') {
      __src = *(void **)((long)ppVar21 + 0x68);
      local_20 = (pthread_mutex_t *)0x0;
      local_18 = (pthread_mutex_t *)0x0;
      local_10 = (code *)0x0;
      __n = 0;
      local_8 = (code *)((ulong)local_8 & 0xffffffffffffff00);
      uVar23 = *(long *)((long)ppVar21 + 0x70) - (long)__src;
      ppVar12 = (pthread_mutex_t *)0x0;
      if (uVar23 != 0) {
        ppVar12 = operator_new(uVar23);
        __src = *(void **)((long)ppVar21 + 0x68);
        __n = *(long *)((long)ppVar21 + 0x70) - (long)__src;
      }
      local_10 = (code *)((long)&ppVar12->__data + uVar23);
      local_20 = ppVar12;
      if (__n != 0) {
        local_18 = ppVar12;
        ppVar12 = memmove(ppVar12,__src,__n);
      }
      local_18 = (pthread_mutex_t *)((long)&(ppVar12->__data).__lock + __n);
      local_8 = (code *)CONCAT71(local_8._1_7_,1);
      if (local_30 == (code *)0x0) {
                    /* try { // try from 00127a98 to 00127a9b has its CatchHandler @ 00127a7c */
        iVar8 = std::__throw_bad_function_call();
        goto LAB_00127a9c;
      }
                    /* try { // try from 00127830 to 00127833 has its CatchHandler @ 00127a7c */
      (*local_28)(&local_40,&local_20);
      if (((char)local_8 != '\0') && (local_20 != (pthread_mutex_t *)0x0)) {
        operator_delete(local_20);
      }
      goto LAB_00127048;
    }
LAB_0012724c:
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
  if (plVar19 != (long *)0x0) {
    plVar13 = plVar19 + 1;
    do {
      lVar18 = *plVar13;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar13,0x10);
      if (bVar5) {
        *(int *)plVar13 = (int)lVar18 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar18 == 1) {
      (**(code **)(*plVar19 + 0x10))(plVar19);
      piVar2 = (int *)((long)plVar19 + 0xc);
      do {
        iVar7 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*plVar19 + 0x18))(plVar19);
      }
    }
  }
  lVar18 = *plVar9;
  p_Var3 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar9[1];
  if (p_Var3 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = p_Var3 + 8;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar5) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    p_Var1 = p_Var3 + 0xc;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar5) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  local_30 = (code *)0x0;
                    /* try { // try from 001270f4 to 001270f7 has its CatchHandler @ 00127a34 */
  ppVar12 = operator_new(0x18);
  plVar19 = plStack_38;
  ppVar21 = (pthread_mutex_t *)*local_80;
  local_58 = (long *)((ulong)local_58 & 0xffffffffffffff00);
  local_40 = local_20;
  plStack_38 = local_18;
  local_30 = (code *)0x0;
  local_28 = local_8;
  local_18 = (pthread_mutex_t *)plVar19;
  ppVar12->__align = lVar18;
  (&ppVar12->__align)[1] = (long)p_Var3;
  *(int *)(&ppVar12->__align + 2) = iVar8;
  local_10 = FUN_0011d8c8;
  local_8 = FUN_001219e0;
  local_60 = ppVar21;
  local_20 = ppVar12;
  if (ppVar21 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001279b0 to 001279b3 has its CatchHandler @ 001279b4 */
    std::__throw_system_error(1);
  }
  iVar8 = pthread_mutex_lock(ppVar21);
  pcVar16 = local_10;
  if (iVar8 != 0) {
LAB_00127a9c:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00127a9c to 00127a9f has its CatchHandler @ 001279b4 */
    std::__throw_system_error(iVar8);
  }
  local_58 = (long *)CONCAT71(local_58._1_7_,1);
  if (*(char *)((long)ppVar21 + 0x60) == '\0') {
    puVar10 = *(undefined8 **)((long)ppVar21 + 0xc0);
    if (puVar10 == (undefined8 *)ppVar21[5].__align) {
                    /* try { // try from 0012791c to 0012791f has its CatchHandler @ 00127ac0 */
      std::
      vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
      ::_M_realloc_insert<std::function<void(mmi::mmi_error_t)>>
                ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                  *)((long)ppVar21 + 0xb8),puVar10,&local_20);
LAB_00127288:
      if ((char)local_58 == '\0') goto LAB_00127290;
    }
    else {
      puVar10[2] = 0;
      ppVar12 = (pthread_mutex_t *)*puVar10;
      plVar19 = (long *)puVar10[1];
      *puVar10 = local_20->__size;
      puVar10[1] = &local_18->__data;
      pcVar17 = (code *)puVar10[3];
      local_10 = (code *)0x0;
      puVar10[2] = pcVar16;
      lVar18 = *(long *)((long)ppVar21 + 0xc0);
      puVar10[3] = local_8;
      *(long *)((long)ppVar21 + 0xc0) = lVar18 + 0x20;
      local_20 = ppVar12;
      local_18 = (pthread_mutex_t *)plVar19;
      local_8 = pcVar17;
    }
  }
  else {
    iVar8 = *(int *)((long)ppVar21 + 0x88);
    if (iVar8 != 0) {
      local_84 = iVar8;
      if (local_10 == (code *)0x0) {
                    /* try { // try from 00127a04 to 00127a07 has its CatchHandler @ 00127ac0 */
        uVar11 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00126f88 with catch @ 00127a08 */
        if (local_50 != (code *)0x0) {
          (*local_50)(&local_60,&local_60,3);
        }
        if (ppVar21 != (pthread_mutex_t *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_weak_release
                    ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)&ppVar21->__data);
        }
        if (p_Var3 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var3);
        }
        if (local_78 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_78);
        }
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar11);
      }
                    /* try { // try from 00127284 to 00127287 has its CatchHandler @ 00127ac0 */
      (*local_8)(&local_20,&local_84);
      goto LAB_00127288;
    }
  }
  if (local_60 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_60);
  }
LAB_00127290:
  if (local_10 != (code *)0x0) {
    (*local_10)(&local_20,&local_20,3);
  }
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  if (p_Var3 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = p_Var3 + 8;
    do {
      iVar8 = *(int *)p_Var1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar5) {
        *(int *)p_Var1 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 == 1) {
      (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
      p_Var1 = p_Var3 + 0xc;
      do {
        iVar8 = *(int *)p_Var1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar5) {
          *(int *)p_Var1 = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*(long *)p_Var3 + 0x18))(p_Var3);
      }
    }
  }
  *in_x8 = 0;
  in_x8[1] = 0;
                    /* try { // try from 001272f0 to 001272f3 has its CatchHandler @ 00127aa0 */
  plVar19 = operator_new(0x20);
  plVar19[1] = 0x100000001;
  plVar13 = plVar19 + 2;
  *plVar19 = (long)&PTR___Sp_counted_ptr_inplace_00148318;
  lVar18 = *plVar9;
  plVar9 = (long *)plVar9[1];
  if (plVar9 == (long *)0x0) {
    plVar19[2] = lVar18;
    plVar19[3] = 0;
    in_x8[1] = plVar19;
  }
  else {
    plVar15 = plVar9 + 1;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar15,0x10);
      if (bVar5) {
        *(int *)plVar15 = (int)*plVar15 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    plVar19[2] = lVar18;
    plVar19[3] = (long)plVar9;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar15,0x10);
      if (bVar5) {
        *(int *)plVar15 = (int)*plVar15 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    do {
      lVar18 = *plVar15;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar15,0x10);
      if (bVar5) {
        *(int *)plVar15 = (int)lVar18 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar18 == 1) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      piVar2 = (int *)((long)plVar9 + 0xc);
      do {
        iVar8 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
    pcVar16 = *(code **)(*plVar19 + 0x20);
    in_x8[1] = plVar19;
    if (pcVar16 !=
        std::
        _Sp_counted_ptr_inplace<mmi::utils::CFFuture<mmi::vehicle::VehicleInfoPowerConsumption>,std::allocator<mmi::utils::CFFuture<mmi::vehicle::VehicleInfoPowerConsumption>>,(__gnu_cxx::_Lock_policy)2>
        ::_M_get_deleter) {
      plVar13 = (long *)(*pcVar16)(plVar19,&std::_Sp_make_shared_tag::typeinfo);
    }
  }
  *in_x8 = plVar13;
  if (local_78 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var3 = local_78 + 8;
    do {
      iVar8 = *(int *)p_Var3;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var3,0x10);
      if (bVar5) {
        *(int *)p_Var3 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 == 1) {
      (**(code **)(*(long *)local_78 + 0x10))(local_78);
      p_Var3 = local_78 + 0xc;
      do {
        iVar8 = *(int *)p_Var3;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(p_Var3,0x10);
        if (bVar5) {
          *(int *)p_Var3 = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*(long *)local_78 + 0x18))(local_78);
      }
    }
  }
  p_Var3 = this + 8;
  do {
    iVar8 = *(int *)p_Var3;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(p_Var3,0x10);
    if (bVar5) {
      *(int *)p_Var3 = iVar8 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar8 == 1) {
    (**(code **)(*(long *)this + 0x10))(this);
    p_Var3 = this + 0xc;
    do {
      iVar8 = *(int *)p_Var3;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var3,0x10);
      if (bVar5) {
        *(int *)p_Var3 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 == 1) {
      (**(code **)(*(long *)this + 0x18))(this);
    }
  }
  return;
}

