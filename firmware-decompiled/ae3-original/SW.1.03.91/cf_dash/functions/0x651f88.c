// 功能：功能未能确认；可见对 QString::fromAscii_helper、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_00651f88
// address: 0x651f88
// body: available
// range: 0x651f88-0x65259f inclusive
// range: 0x6525b0-0x6525db inclusive
// range: 0x6525fc-0x652603 inclusive
// range: 0x652608-0x65264f inclusive
// range: 0x652688-0x6526c3 inclusive
// range: 0x652700-0x652703 inclusive
// range: 0x65272c-0x65272f inclusive
// range: 0x652750-0x652753 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x65259c to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6525cc to 0x42e690 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6525d8 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x652600 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x65264c to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6526bc to 0x42e690 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6526c0 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x652700 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x65272c to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x652750 to 0x42e440 <EXT
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00652030) */
/* WARNING: Removing unreachable block (ram,0x0065204c) */
/* WARNING: Removing unreachable block (ram,0x006524dc) */
/* WARNING: Removing unreachable block (ram,0x006524e4) */

void FUN_00651f88(QObject *param_1)

{
  pthread_rwlock_t *__rwlock;
  undefined8 *puVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  QArrayData *pQVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined8 uVar11;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var12;
  long lVar13;
  code *pcVar14;
  pthread_mutex_t *ppVar15;
  int local_b0;
  int local_ac;
  undefined8 *local_a8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_a0;
  pthread_mutex_t *local_98;
  QObject *pQStack_90;
  undefined8 *local_88;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_80;
  pthread_mutex_t *local_78;
  char local_70;
  undefined8 local_68;
  char local_60;
  pthread_mutex_t *local_58;
  QObject *local_50;
  int local_48;
  long *local_40;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_38;
  code *local_30;
  code *local_28;
  QArrayData *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  code *local_10;
  code *local_8;
  
  local_20 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5e18,0x1b);
                    /* try { // try from 00651fc0 to 00651fc3 has its CatchHandler @ 006526a8 */
  FUN_0064c128(param_1,(function *)&local_20);
  if (*(int *)local_20 == 0) {
LAB_006521d8:
    QArrayData::deallocate(local_20,2,8);
  }
  else if (*(int *)local_20 != -1) {
    do {
      iVar8 = *(int *)local_20;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar4) {
        *(int *)local_20 = iVar8 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar8 + -1 == 0) goto LAB_006521d8;
  }
  (**(code **)(**(long **)(param_1 + 0x110) + 0x68))(&local_a8,*(long **)(param_1 + 0x110),5000);
                    /* try { // try from 00652010 to 00652013 has its CatchHandler @ 00652704 */
  mmi::utils::defaultFutureHolder();
  pQVar6 = local_20;
  p_Var2 = local_a0;
  puVar1 = local_a8;
  __rwlock = (pthread_rwlock_t *)(local_20 + 8);
  if (local_a0 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar8 = pthread_rwlock_wrlock(__rwlock);
    if (iVar8 == 0x23) goto LAB_006525d4;
    local_b0 = *(int *)pQVar6;
    *(int *)pQVar6 = local_b0 + 1;
  }
  else {
    p_Var12 = local_a0 + 8;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var12,0x10);
      if (bVar4) {
        *(int *)p_Var12 = *(int *)p_Var12 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    iVar8 = pthread_rwlock_wrlock(__rwlock);
    if (iVar8 == 0x23) {
LAB_006525d4:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006525d8 to 006525db has its CatchHandler @ 006525dc */
      std::__throw_system_error(0x23);
    }
    local_b0 = *(int *)pQVar6;
    *(int *)pQVar6 = local_b0 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var12,0x10);
      if (bVar4) {
        *(int *)p_Var12 = *(int *)p_Var12 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
                    /* try { // try from 00652070 to 00652073 has its CatchHandler @ 006526c4 */
  puVar9 = (undefined8 *)
           std::__detail::
           _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
           ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                         *)(pQVar6 + 0x40),&local_b0);
  p_Var12 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar9[1];
  *puVar9 = puVar1;
  puVar9[1] = p_Var2;
  if (p_Var12 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var12);
  }
  iVar8 = local_b0;
  pthread_rwlock_unlock(__rwlock);
  if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
  }
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
                    /* try { // try from 006520b0 to 006520b3 has its CatchHandler @ 00652704 */
  local_98 = (pthread_mutex_t *)QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
  puVar1 = local_a8;
  if (local_98 != (pthread_mutex_t *)0x0) {
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_98,0x10);
      if (bVar4) {
        (local_98->__data).__lock = (local_98->__data).__lock + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  local_48 = iVar8;
  local_10 = (code *)0x0;
  pQStack_90 = param_1;
  local_58 = local_98;
  local_50 = param_1;
                    /* try { // try from 006520e0 to 006520e3 has its CatchHandler @ 006526e0 */
  plVar10 = operator_new(0x18);
  local_8 = local_28;
  p_Var2 = p_Stack_38;
  ppVar15 = (pthread_mutex_t *)*puVar1;
  *plVar10 = (long)&local_58->__data;
  plVar10[1] = (long)local_50;
  local_70 = 0;
  local_58 = (pthread_mutex_t *)0x0;
  local_50 = (QObject *)0x0;
  p_Stack_38 = local_18;
  local_20 = (QArrayData *)local_40;
  local_18 = p_Var2;
  *(int *)(plVar10 + 2) = local_48;
  local_30 = FUN_0064bc68;
  local_28 = FUN_0064f678;
  local_10 = (code *)0x0;
  local_78 = ppVar15;
  local_40 = plVar10;
  if (ppVar15 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00652600 to 00652603 has its CatchHandler @ 00652604 */
    std::__throw_system_error(1);
  }
  iVar7 = pthread_mutex_lock(ppVar15);
  pcVar5 = local_30;
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00652750 to 00652753 has its CatchHandler @ 00652604 */
    std::__throw_system_error(iVar7);
  }
  local_70 = '\x01';
  if (*(char *)((long)ppVar15 + 0x60) == '\0') {
    puVar1 = *(undefined8 **)((long)ppVar15 + 0x88);
    if (puVar1 == *(undefined8 **)((long)ppVar15 + 0x90)) {
                    /* try { // try from 00652590 to 00652593 has its CatchHandler @ 0065268c */
      FUN_00653c30((long)ppVar15 + 0x80,puVar1,&local_40);
      goto LAB_00652264;
    }
    puVar1[2] = 0;
    plVar10 = (long *)*puVar1;
    p_Var2 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar1[1];
    *puVar1 = local_40;
    puVar1[1] = p_Stack_38;
    pcVar14 = (code *)puVar1[3];
    local_30 = (code *)0x0;
    puVar1[2] = pcVar5;
    lVar13 = *(long *)((long)ppVar15 + 0x88);
    puVar1[3] = local_28;
    *(long *)((long)ppVar15 + 0x88) = lVar13 + 0x20;
    local_40 = plVar10;
    p_Stack_38 = p_Var2;
    local_28 = pcVar14;
LAB_006521b8:
    if (local_78 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_78);
    }
  }
  else {
    if (*(char *)((long)ppVar15 + 0x68) == '\0') goto LAB_006521b8;
    local_68._0_5_ = CONCAT14(1,*(undefined4 *)((long)ppVar15 + 100));
    if (local_30 == (code *)0x0) {
                    /* try { // try from 00652688 to 0065268b has its CatchHandler @ 0065268c */
      uVar11 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00652260 with catch @ 0065268c
                       catch() { ... } // from try @ 00652590 with catch @ 0065268c
                       catch() { ... } // from try @ 00652688 with catch @ 0065268c */
      if (local_70 != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_78);
      }
      if (local_30 != (code *)0x0) {
        (*local_30)(&local_40,&local_40,3);
      }
      if (local_10 != (code *)0x0) {
        (*local_10)((function *)&local_20,(function *)&local_20,3);
      }
      FUN_005b8478(&local_58);
      FUN_005b8478(&local_98);
      if (local_a0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_a0);
      }
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar11);
    }
                    /* try { // try from 00652260 to 00652263 has its CatchHandler @ 0065268c */
    (*local_28)(&local_40,&local_68);
LAB_00652264:
    if (local_70 != '\0') goto LAB_006521b8;
  }
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  if (local_10 != (code *)0x0) {
    (*local_10)((function *)&local_20,(function *)&local_20,3);
  }
  if (local_58 != (pthread_mutex_t *)0x0) {
    do {
      iVar7 = (local_58->__data).__lock + -1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_58,0x10);
      if (bVar4) {
        (local_58->__data).__lock = iVar7;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((iVar7 == 0) && (local_58 != (pthread_mutex_t *)0x0)) {
      operator_delete(local_58);
    }
  }
  local_58 = local_98;
  local_50 = pQStack_90;
  if (local_98 != (pthread_mutex_t *)0x0) {
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_98,0x10);
      if (bVar4) {
        (local_98->__data).__lock = (local_98->__data).__lock + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  local_48 = iVar8;
  local_30 = (code *)0x0;
                    /* try { // try from 006522f4 to 006522f7 has its CatchHandler @ 0065270c */
  plVar10 = operator_new(0x18);
  p_Var2 = p_Stack_38;
  ppVar15 = (pthread_mutex_t *)*local_a8;
  *plVar10 = (long)&local_58->__data;
  plVar10[1] = (long)local_50;
  local_60 = 0;
  local_58 = (pthread_mutex_t *)0x0;
  local_50 = (QObject *)0x0;
  local_40 = (long *)local_20;
  p_Stack_38 = local_18;
  local_18 = p_Var2;
  *(int *)(plVar10 + 2) = local_48;
  local_30 = (code *)0x0;
  local_28 = local_8;
  local_10 = FUN_0064be48;
  local_8 = FUN_0064fac8;
  local_68 = ppVar15;
  local_20 = (QArrayData *)plVar10;
  if (ppVar15 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0065264c to 0065264f has its CatchHandler @ 00652650 */
    std::__throw_system_error(1);
  }
  iVar8 = pthread_mutex_lock(ppVar15);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0065272c to 0065272f has its CatchHandler @ 00652650 */
    std::__throw_system_error(iVar8);
  }
  local_60 = '\x01';
  if (*(char *)((long)ppVar15 + 0x60) == '\0') {
                    /* try { // try from 0065237c to 0065237f has its CatchHandler @ 00652730 */
    std::
    vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
    ::emplace_back<std::function<void(mmi::mmi_error_t)>>
              ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                *)((long)ppVar15 + 0x98),(function *)&local_20);
joined_r0x0065253c:
    if (local_60 == '\0') goto LAB_00652388;
  }
  else {
    iVar8 = *(int *)((long)ppVar15 + 0x6c);
    if (iVar8 != 0) {
      local_ac = iVar8;
      if (local_10 == (code *)0x0) {
                    /* try { // try from 006526a4 to 006526a7 has its CatchHandler @ 00652730 */
        uVar11 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00651fc0 with catch @ 006526a8 */
        QString::~QString((QString *)&local_20);
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar11);
      }
                    /* try { // try from 00652534 to 00652537 has its CatchHandler @ 00652730 */
      (*local_8)((function *)&local_20,&local_ac);
      goto joined_r0x0065253c;
    }
  }
  if (local_68 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_68);
  }
LAB_00652388:
  if (local_10 != (code *)0x0) {
    (*local_10)((function *)&local_20,(function *)&local_20,3);
  }
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  if (local_58 != (pthread_mutex_t *)0x0) {
    do {
      iVar8 = (local_58->__data).__lock + -1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_58,0x10);
      if (bVar4) {
        (local_58->__data).__lock = iVar8;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((iVar8 == 0) && (local_58 != (pthread_mutex_t *)0x0)) {
      operator_delete(local_58);
    }
  }
                    /* try { // try from 006523f4 to 006523f7 has its CatchHandler @ 00652748 */
  (**(code **)(**(long **)(param_1 + 0x140) + 0x88))(&local_88,*(long **)(param_1 + 0x140));
  ppVar15 = (pthread_mutex_t *)*local_88;
  local_50 = (QObject *)((ulong)local_50 & 0xffffffffffffff00);
  local_58 = ppVar15;
  if (ppVar15 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0065259c to 0065259f has its CatchHandler @ 006525a0 */
    std::__throw_system_error(1);
  }
  iVar8 = pthread_mutex_lock(ppVar15);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00652700 to 00652703 has its CatchHandler @ 006525a0 */
    std::__throw_system_error(iVar8);
  }
  local_50 = (QObject *)CONCAT71(local_50._1_7_,1);
  while (*(char *)((long)ppVar15 + 0x60) == '\0') {
                    /* try { // try from 0065243c to 0065243f has its CatchHandler @ 00652754 */
    mmi::utils::Condition::wait((unique_lock *)((long)ppVar15 + 0x30));
  }
  if (((char)local_50 != '\0') && (local_58 != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(local_58);
  }
  iVar8 = pthread_mutex_lock(ppVar15);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006526c0 to 006526c3 has its CatchHandler @ 006525a0 */
    std::__throw_system_error(iVar8);
  }
  if (*(int *)((long)ppVar15 + 100) == 0) {
    cVar3 = *(char *)((long)ppVar15 + 0x61);
    iVar8 = pthread_mutex_unlock(ppVar15);
    if (cVar3 != '\0') {
                    /* try { // try from 006524ec to 0065250f has its CatchHandler @ 006525a0 */
      FUN_0060c268(iVar8);
      FUN_00602c70();
      _mmi_vlog(6,"BackdDoorPage",0x185,"classic bt reset success!");
    }
  }
  else {
    pthread_mutex_unlock(ppVar15);
  }
  if (local_80 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_80);
  }
  if (local_98 != (pthread_mutex_t *)0x0) {
    do {
      iVar8 = (local_98->__data).__lock + -1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_98,0x10);
      if (bVar4) {
        (local_98->__data).__lock = iVar8;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((iVar8 == 0) && (local_98 != (pthread_mutex_t *)0x0)) {
      operator_delete(local_98);
    }
  }
  if (local_a0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_a0);
  }
  return;
}

