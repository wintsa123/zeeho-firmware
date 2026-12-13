// 功能：功能未能确认；记录 BtConnectData 日志“btmanager is null”。
// rea decompile_all
// name: FUN_0060ad08
// address: 0x60ad08
// body: available
// range: 0x60ad08-0x60b16f inclusive
// range: 0x60b190-0x60b1af inclusive
// range: 0x60b1b4-0x60b1ef inclusive
// range: 0x60b1f4-0x60b277 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x60b16c to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x60b1a4 to 0x42e690 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x60b1ac to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x60b1ec to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x60b228 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x60b22c to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f4
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0060ad64) */
/* WARNING: Removing unreachable block (ram,0x0060ad80) */

void FUN_0060ad08(pthread_mutex_t *param_1)

{
  int *__rwlock;
  long *plVar1;
  pthread_mutex_t *ppVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var12;
  long lVar13;
  code *pcVar14;
  pthread_mutex_t *ppVar15;
  int local_b8;
  int local_b4;
  undefined8 *local_b0;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_a8;
  pthread_mutex_t *local_a0;
  char local_98;
  pthread_mutex_t *local_90;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_88;
  code *local_80;
  undefined8 uStack_78;
  pthread_mutex_t *local_70;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_68;
  code *local_60;
  code *local_58;
  pthread_mutex_t *local_50;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_48;
  code *local_40;
  code *local_38;
  undefined1 *local_30 [2];
  undefined1 auStack_20 [16];
  undefined1 local_10;
  char local_8;
  
  if (*(long **)&(param_1->__data).__kind == (long *)0x0) {
    _mmi_vlog(6,"BtConnectData",0x213,"btmanager is null");
    return;
  }
  (**(code **)(**(long **)&(param_1->__data).__kind + 0x40))(&local_b0);
                    /* try { // try from 0060ad3c to 0060ad3f has its CatchHandler @ 0060b278 */
  mmi::utils::defaultFutureHolder();
  ppVar15 = local_50;
  p_Var3 = local_a8;
  puVar6 = local_b0;
  __rwlock = &(local_50->__data).__owner;
  if (local_a8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar9 = pthread_rwlock_wrlock((pthread_rwlock_t *)__rwlock);
    if (iVar9 == 0x23) goto LAB_0060b168;
    local_b8 = (ppVar15->__data).__lock;
    (ppVar15->__data).__lock = local_b8 + 1;
  }
  else {
    p_Var12 = local_a8 + 8;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var12,0x10);
      if (bVar5) {
        *(int *)p_Var12 = *(int *)p_Var12 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    iVar9 = pthread_rwlock_wrlock((pthread_rwlock_t *)__rwlock);
    if (iVar9 == 0x23) {
LAB_0060b168:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0060b16c to 0060b16f has its CatchHandler @ 0060b170 */
      std::__throw_system_error(0x23);
    }
    local_b8 = (ppVar15->__data).__lock;
    (ppVar15->__data).__lock = local_b8 + 1;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var12,0x10);
      if (bVar5) {
        *(int *)p_Var12 = *(int *)p_Var12 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
                    /* try { // try from 0060ada4 to 0060ada7 has its CatchHandler @ 0060b28c */
  puVar10 = (undefined8 *)
            std::__detail::
            _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
            ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                          *)&ppVar15[1].__data.__list,&local_b8);
  p_Var12 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar10[1];
  *puVar10 = puVar6;
  puVar10[1] = p_Var3;
  if (p_Var12 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var12);
  }
  iVar9 = local_b8;
  pthread_rwlock_unlock((pthread_rwlock_t *)__rwlock);
  if (p_Var3 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var3);
  }
  if (local_48 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_48);
  }
  local_88 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT44(local_88._4_4_,iVar9);
  p_Var3 = local_88;
  ppVar15 = (pthread_mutex_t *)*local_b0;
  local_98 = 0;
  local_90 = local_70;
  local_88 = local_68;
  local_80 = (code *)0x0;
  uStack_78 = local_58;
  local_68 = p_Var3;
  local_60 = FUN_006021a0;
  local_58 = FUN_00603150;
  local_a0 = ppVar15;
  local_70 = param_1;
  if (ppVar15 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0060b1ac to 0060b1af has its CatchHandler @ 0060b1b0 */
    std::__throw_system_error(1);
  }
  iVar8 = pthread_mutex_lock(ppVar15);
  pcVar7 = local_60;
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0060b22c to 0060b22f has its CatchHandler @ 0060b1b0 */
    std::__throw_system_error(iVar8);
  }
  local_98 = '\x01';
  if (*(char *)((long)ppVar15 + 0x60) == '\0') {
    plVar1 = *(long **)((long)ppVar15 + 0xd8);
    if (plVar1 == *(long **)((long)ppVar15 + 0xe0)) {
                    /* try { // try from 0060b15c to 0060b15f has its CatchHandler @ 0060b2c8 */
      FUN_0060dfe0((long)ppVar15 + 0xd0,plVar1,&local_70);
    }
    else {
      plVar1[2] = 0;
      ppVar2 = (pthread_mutex_t *)*plVar1;
      p_Var3 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar1[1];
      *plVar1 = (long)local_70->__size;
      plVar1[1] = (long)local_68;
      pcVar14 = (code *)plVar1[3];
      local_60 = (code *)0x0;
      plVar1[2] = (long)pcVar7;
      lVar13 = *(long *)((long)ppVar15 + 0xd8);
      plVar1[3] = (long)local_58;
      *(long *)((long)ppVar15 + 0xd8) = lVar13 + 0x20;
      local_70 = ppVar2;
      local_68 = p_Var3;
      local_58 = pcVar14;
    }
LAB_0060ae9c:
    if (local_98 != '\0') goto LAB_0060b004;
  }
  else {
    if (*(char *)((long)ppVar15 + 0xb0) != '\0') {
      local_50 = (pthread_mutex_t *)&local_40;
      local_8 = 0;
                    /* try { // try from 0060b0dc to 0060b0df has its CatchHandler @ 0060b2c8 */
      FUN_00602448((function *)&local_50,*(long *)((long)ppVar15 + 0x68),
                   *(long *)((long)ppVar15 + 0x68) + *(long *)((long)ppVar15 + 0x70));
      local_30[0] = auStack_20;
                    /* try { // try from 0060b0f8 to 0060b0fb has its CatchHandler @ 0060b2a8 */
      FUN_00602448(local_30,*(long *)((long)ppVar15 + 0x88),
                   *(long *)((long)ppVar15 + 0x88) + *(long *)((long)ppVar15 + 0x90));
      local_10 = *(undefined1 *)((long)ppVar15 + 0xa8);
      local_8 = '\x01';
      if (local_60 == (code *)0x0) {
                    /* try { // try from 0060b24c to 0060b24f has its CatchHandler @ 0060b250 */
        uVar11 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 0060b120 with catch @ 0060b250
                       catch() { ... } // from try @ 0060b24c with catch @ 0060b250 */
        if (local_8 != '\0') {
          mmi::bt::BluetoothDevice::~BluetoothDevice((BluetoothDevice *)&local_50);
        }
        if (local_98 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_a0);
        }
        if (local_60 != (code *)0x0) {
          (*local_60)(&local_70,&local_70,3);
        }
        if (local_80 != (code *)0x0) {
          (*local_80)(&local_90,&local_90,3);
        }
        goto LAB_0060b190;
      }
                    /* try { // try from 0060b120 to 0060b123 has its CatchHandler @ 0060b250 */
      (*local_58)(&local_70,(function *)&local_50);
      if (local_8 != '\0') {
        if (local_30[0] != auStack_20) {
          operator_delete(local_30[0]);
        }
        if (local_50 != (pthread_mutex_t *)&local_40) {
          operator_delete(local_50);
        }
      }
      goto LAB_0060ae9c;
    }
LAB_0060b004:
    if (local_a0 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_a0);
    }
  }
  if (local_60 != (code *)0x0) {
    (*local_60)(&local_70,&local_70,3);
  }
  if (local_80 != (code *)0x0) {
    (*local_80)(&local_90,&local_90,3);
  }
  local_68 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT44(local_68._4_4_,iVar9);
  p_Var3 = local_68;
  ppVar15 = (pthread_mutex_t *)*local_b0;
  local_88 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)((ulong)local_88 & 0xffffffffffffff00);
  local_70 = local_50;
  local_68 = local_48;
  local_60 = (code *)0x0;
  local_58 = local_38;
  local_48 = p_Var3;
  local_40 = FUN_006021e8;
  local_38 = FUN_00603510;
  local_90 = ppVar15;
  local_50 = param_1;
  if (ppVar15 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0060b1ec to 0060b1ef has its CatchHandler @ 0060b1f0 */
    std::__throw_system_error(1);
  }
  iVar9 = pthread_mutex_lock(ppVar15);
  if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0060b228 to 0060b22b has its CatchHandler @ 0060b1f0 */
    std::__throw_system_error(iVar9);
  }
  local_88 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(local_88._1_7_,1);
  if (*(char *)((long)ppVar15 + 0x60) == '\0') {
                    /* try { // try from 0060af4c to 0060af4f has its CatchHandler @ 0060b234 */
    std::
    vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
    ::emplace_back<std::function<void(mmi::mmi_error_t)>>
              ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                *)((long)ppVar15 + 0xe8),(function *)&local_50);
LAB_0060af50:
    if ((char)local_88 == '\0') goto LAB_0060af58;
  }
  else {
    iVar9 = *(int *)((long)ppVar15 + 0xb8);
    if (iVar9 != 0) {
      local_b4 = iVar9;
      if (local_40 == (code *)0x0) {
                    /* try { // try from 0060b230 to 0060b233 has its CatchHandler @ 0060b234 */
        uVar11 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 0060af4c with catch @ 0060b234
                       catch() { ... } // from try @ 0060b03c with catch @ 0060b234
                       catch() { ... } // from try @ 0060b230 with catch @ 0060b234 */
        if ((char)local_88 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_90);
        }
        if (local_40 != (code *)0x0) {
          (*local_40)((function *)&local_50,(function *)&local_50,3);
        }
        if (local_60 != (code *)0x0) {
          (*local_60)(&local_70,&local_70,3);
        }
LAB_0060b190:
        if (local_a8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_a8);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar11);
      }
                    /* try { // try from 0060b03c to 0060b03f has its CatchHandler @ 0060b234 */
      (*local_38)((function *)&local_50,&local_b4);
      goto LAB_0060af50;
    }
  }
  if (local_90 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_90);
  }
LAB_0060af58:
  if (local_40 != (code *)0x0) {
    (*local_40)((function *)&local_50,(function *)&local_50,3);
  }
  if (local_60 != (code *)0x0) {
    (*local_60)(&local_70,&local_70,3);
  }
  if (local_a8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    return;
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_a8);
  return;
}

