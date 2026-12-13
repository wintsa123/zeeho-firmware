// 功能：功能未能确认；记录 BackdDoorPage 日志“exportFuture is nullptr”。
// rea decompile_all
// name: FUN_006518d8
// address: 0x6518d8
// body: available
// range: 0x6518d8-0x651e0b inclusive
// range: 0x651e28-0x651e43 inclusive
// range: 0x651e48-0x651e97 inclusive
// range: 0x651e9c-0x651f0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x651e08 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x651e38 to 0x42e690 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x651e40 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x651e94 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x651ed0 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x651ed4 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f4
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0065197c) */
/* WARNING: Removing unreachable block (ram,0x00651998) */

void FUN_006518d8(QObject *param_1)

{
  pthread_rwlock_t *__rwlock;
  undefined8 *puVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  QArrayData *pQVar9;
  undefined8 uVar10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var11;
  long lVar12;
  code *pcVar13;
  pthread_mutex_t *ppVar14;
  int local_9c;
  undefined8 *local_98;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_90;
  int *local_88;
  QObject *pQStack_80;
  pthread_mutex_t *local_78;
  char local_70;
  undefined8 local_68;
  char local_60;
  int *local_58;
  QObject *pQStack_50;
  int local_48;
  QArrayData *local_40;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_38;
  code *local_30;
  code *local_28;
  QArrayData *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  code *local_10;
  code *local_8;
  
  local_20 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5de8,0x12);
                    /* try { // try from 00651914 to 00651917 has its CatchHandler @ 00651f58 */
  FUN_0064c128(param_1,(function *)&local_20);
  if (*(int *)local_20 == 0) {
LAB_00651cd0:
    QArrayData::deallocate(local_20,2,8);
  }
  else if (*(int *)local_20 != -1) {
    do {
      iVar7 = *(int *)local_20;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar4) {
        *(int *)local_20 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 + -1 == 0) goto LAB_00651cd0;
  }
  (**(code **)**(undefined8 **)(param_1 + 0x120))(&local_98,*(undefined8 **)(param_1 + 0x120));
                    /* try { // try from 0065195c to 0065195f has its CatchHandler @ 00651f50 */
  mmi::utils::defaultFutureHolder();
  pQVar9 = local_20;
  p_Var2 = local_90;
  puVar1 = local_98;
  __rwlock = (pthread_rwlock_t *)(local_20 + 8);
  if (local_90 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar7 = pthread_rwlock_wrlock(__rwlock);
    if (iVar7 == 0x23) goto LAB_00651e04;
    local_58 = (int *)CONCAT44(local_58._4_4_,*(int *)pQVar9);
    *(int *)pQVar9 = *(int *)pQVar9 + 1;
  }
  else {
    p_Var11 = local_90 + 8;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var11,0x10);
      if (bVar4) {
        *(int *)p_Var11 = *(int *)p_Var11 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    iVar7 = pthread_rwlock_wrlock(__rwlock);
    if (iVar7 == 0x23) {
LAB_00651e04:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00651e08 to 00651e0b has its CatchHandler @ 00651e0c */
      std::__throw_system_error(0x23);
    }
    local_58 = (int *)CONCAT44(local_58._4_4_,*(int *)pQVar9);
    *(int *)pQVar9 = *(int *)pQVar9 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var11,0x10);
      if (bVar4) {
        *(int *)p_Var11 = *(int *)p_Var11 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
                    /* try { // try from 006519c0 to 006519c3 has its CatchHandler @ 00651f6c */
  puVar8 = (undefined8 *)
           std::__detail::
           _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
           ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                         *)(pQVar9 + 0x40),(int *)&local_58);
  p_Var11 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar8[1];
  *puVar8 = puVar1;
  puVar8[1] = p_Var2;
  if (p_Var11 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var11);
  }
  iVar7 = (int)local_58;
  pthread_rwlock_unlock(__rwlock);
  if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
  }
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  if (local_98 == (undefined8 *)0x0) {
                    /* try { // try from 00651dcc to 00651dcf has its CatchHandler @ 00651f50 */
    _mmi_vlog(3,"BackdDoorPage",0x109,"exportFuture is nullptr");
    goto LAB_00651ca8;
  }
                    /* try { // try from 00651a08 to 00651a0b has its CatchHandler @ 00651f50 */
  local_88 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
  puVar1 = local_98;
  if (local_88 != (int *)0x0) {
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_88,0x10);
      if (bVar4) {
        *local_88 = *local_88 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  local_48 = iVar7;
  local_10 = (code *)0x0;
  pQStack_80 = param_1;
  local_58 = local_88;
  pQStack_50 = param_1;
                    /* try { // try from 00651a38 to 00651a3b has its CatchHandler @ 00651f10 */
  pQVar9 = operator_new(0x18);
  local_8 = local_28;
  p_Var2 = p_Stack_38;
  ppVar14 = (pthread_mutex_t *)*puVar1;
  *(int **)pQVar9 = local_58;
  *(QObject **)(pQVar9 + 8) = pQStack_50;
  local_70 = 0;
  local_58 = (int *)0x0;
  pQStack_50 = (QObject *)0x0;
  p_Stack_38 = local_18;
  local_20 = local_40;
  local_18 = p_Var2;
  *(int *)(pQVar9 + 0x10) = local_48;
  local_30 = FUN_0064bb78;
  local_28 = FUN_0064e3d0;
  local_10 = (code *)0x0;
  local_78 = ppVar14;
  local_40 = pQVar9;
  if (ppVar14 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00651e94 to 00651e97 has its CatchHandler @ 00651e98 */
    std::__throw_system_error(1);
  }
  iVar6 = pthread_mutex_lock(ppVar14);
  pcVar5 = local_30;
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00651ed4 to 00651ed7 has its CatchHandler @ 00651e98 */
    std::__throw_system_error(iVar6);
  }
  local_70 = '\x01';
  if (*(char *)((long)ppVar14 + 0x60) == '\0') {
    puVar1 = *(undefined8 **)((long)ppVar14 + 0x88);
    if (puVar1 != *(undefined8 **)((long)ppVar14 + 0x90)) {
      puVar1[2] = 0;
      pQVar9 = (QArrayData *)*puVar1;
      p_Var2 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar1[1];
      *puVar1 = local_40;
      puVar1[1] = p_Stack_38;
      pcVar13 = (code *)puVar1[3];
      local_30 = (code *)0x0;
      puVar1[2] = pcVar5;
      lVar12 = *(long *)((long)ppVar14 + 0x88);
      puVar1[3] = local_28;
      *(long *)((long)ppVar14 + 0x88) = lVar12 + 0x20;
      local_40 = pQVar9;
      p_Stack_38 = p_Var2;
      local_28 = pcVar13;
      goto LAB_00651d5c;
    }
                    /* try { // try from 00651dfc to 00651dff has its CatchHandler @ 00651ef8 */
    FUN_00653c30((long)ppVar14 + 0x80,puVar1,&local_40);
LAB_00651d54:
    if (local_70 != '\0') goto LAB_00651d5c;
  }
  else {
    if (*(char *)((long)ppVar14 + 0x68) != '\0') {
      local_68._0_5_ = CONCAT14(1,*(undefined4 *)((long)ppVar14 + 100));
      if (local_30 == (code *)0x0) {
                    /* try { // try from 00651ef4 to 00651ef7 has its CatchHandler @ 00651ef8 */
        uVar10 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00651d50 with catch @ 00651ef8
                       catch() { ... } // from try @ 00651dfc with catch @ 00651ef8
                       catch() { ... } // from try @ 00651ef4 with catch @ 00651ef8 */
        if (local_70 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_78);
        }
        if (local_30 != (code *)0x0) {
          (*local_30)(&local_40,&local_40,3);
        }
        if (local_10 != (code *)0x0) {
          (*local_10)((function *)&local_20,(function *)&local_20,3);
        }
        goto LAB_00651e28;
      }
                    /* try { // try from 00651d50 to 00651d53 has its CatchHandler @ 00651ef8 */
      (*local_28)(&local_40,&local_68);
      goto LAB_00651d54;
    }
LAB_00651d5c:
    if (local_78 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_78);
    }
  }
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  if (local_10 != (code *)0x0) {
    (*local_10)((function *)&local_20,(function *)&local_20,3);
  }
  if (local_58 != (int *)0x0) {
    do {
      iVar6 = *local_58;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_58,0x10);
      if (bVar4) {
        *local_58 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((iVar6 + -1 == 0) && (local_58 != (int *)0x0)) {
      operator_delete(local_58);
    }
  }
  local_58 = local_88;
  pQStack_50 = pQStack_80;
  if (local_88 != (int *)0x0) {
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_88,0x10);
      if (bVar4) {
        *local_88 = *local_88 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  local_48 = iVar7;
  local_30 = (code *)0x0;
                    /* try { // try from 00651b94 to 00651b97 has its CatchHandler @ 00651f30 */
  pQVar9 = operator_new(0x18);
  p_Var2 = p_Stack_38;
  ppVar14 = (pthread_mutex_t *)*local_98;
  *(int **)pQVar9 = local_58;
  *(QObject **)(pQVar9 + 8) = pQStack_50;
  local_60 = 0;
  local_58 = (int *)0x0;
  pQStack_50 = (QObject *)0x0;
  local_40 = local_20;
  p_Stack_38 = local_18;
  local_18 = p_Var2;
  *(int *)(pQVar9 + 0x10) = local_48;
  local_30 = (code *)0x0;
  local_28 = local_8;
  local_10 = FUN_0064bf38;
  local_8 = FUN_0064e8c0;
  local_68 = ppVar14;
  local_20 = pQVar9;
  if (ppVar14 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00651e40 to 00651e43 has its CatchHandler @ 00651e44 */
    std::__throw_system_error(1);
  }
  iVar7 = pthread_mutex_lock(ppVar14);
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00651ed0 to 00651ed3 has its CatchHandler @ 00651e44 */
    std::__throw_system_error(iVar7);
  }
  local_60 = '\x01';
  if (*(char *)((long)ppVar14 + 0x60) == '\0') {
                    /* try { // try from 00651c1c to 00651c1f has its CatchHandler @ 00651edc */
    std::
    vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
    ::emplace_back<std::function<void(mmi::mmi_error_t)>>
              ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                *)((long)ppVar14 + 0x98),(function *)&local_20);
LAB_00651c20:
    if (local_60 != '\0') goto LAB_00651d9c;
  }
  else {
    iVar7 = *(int *)((long)ppVar14 + 0x6c);
    if (iVar7 != 0) {
      local_9c = iVar7;
      if (local_10 == (code *)0x0) {
                    /* try { // try from 00651ed8 to 00651edb has its CatchHandler @ 00651edc */
        uVar10 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00651c1c with catch @ 00651edc
                       catch() { ... } // from try @ 00651d94 with catch @ 00651edc
                       catch() { ... } // from try @ 00651ed8 with catch @ 00651edc */
        if (local_60 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_68);
        }
        if (local_10 != (code *)0x0) {
          (*local_10)((function *)&local_20,(function *)&local_20,3);
        }
        if (local_30 != (code *)0x0) {
          (*local_30)(&local_40,&local_40,3);
        }
LAB_00651e28:
        FUN_005b8478(&local_58);
        FUN_005b8478(&local_88);
        if (local_90 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_90);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar10);
      }
                    /* try { // try from 00651d94 to 00651d97 has its CatchHandler @ 00651edc */
      (*local_8)((function *)&local_20,&local_9c);
      goto LAB_00651c20;
    }
LAB_00651d9c:
    if (local_68 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_68);
    }
  }
  if (local_10 != (code *)0x0) {
    (*local_10)((function *)&local_20,(function *)&local_20,3);
  }
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  if (local_58 != (int *)0x0) {
    do {
      iVar7 = *local_58;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_58,0x10);
      if (bVar4) {
        *local_58 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((iVar7 + -1 == 0) && (local_58 != (int *)0x0)) {
      operator_delete(local_58);
    }
  }
  if (local_88 != (int *)0x0) {
    do {
      iVar7 = *local_88;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_88,0x10);
      if (bVar4) {
        *local_88 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((iVar7 + -1 == 0) && (local_88 != (int *)0x0)) {
      operator_delete(local_88);
    }
  }
LAB_00651ca8:
  if (local_90 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_90);
  }
  return;
}

