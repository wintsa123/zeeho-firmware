// 功能：功能未能确认；记录 BtConnectData 日志“btmanager is null”。
// rea decompile_all
// name: FUN_0060b800
// address: 0x60b800
// body: available
// range: 0x60b800-0x60bc0f inclusive
// range: 0x60bc14-0x60bc63 inclusive
// range: 0x60bc68-0x60bca7 inclusive
// range: 0x60bccc-0x60bd27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x60bc0c to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x60bc58 to 0x42e690 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x60bc60 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x60bca4 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x60bccc to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x60bcd0 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f4
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0060b85c) */
/* WARNING: Removing unreachable block (ram,0x0060b878) */

void FUN_0060b800(pthread_mutex_t *param_1)

{
  int *__rwlock;
  undefined8 *puVar1;
  pthread_mutex_t *ppVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var11;
  long lVar12;
  code *pcVar13;
  pthread_mutex_t *ppVar14;
  int local_90;
  int local_8c;
  undefined8 *local_88;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_80;
  pthread_mutex_t *local_78;
  char local_70;
  pthread_mutex_t *local_68;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_60;
  code *local_58;
  undefined8 uStack_50;
  pthread_mutex_t *local_48;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_40;
  code *local_38;
  code *local_30;
  pthread_mutex_t *local_28;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_20;
  code *local_18;
  code *local_10;
  undefined1 local_8;
  
  if (*(long **)&(param_1->__data).__kind == (long *)0x0) {
    _mmi_vlog(6,"BtConnectData",0x23e,"btmanager is null");
    return;
  }
  (**(code **)(**(long **)&(param_1->__data).__kind + 0x58))(&local_88);
                    /* try { // try from 0060b834 to 0060b837 has its CatchHandler @ 0060bd30 */
  mmi::utils::defaultFutureHolder();
  ppVar14 = local_28;
  p_Var3 = local_80;
  puVar1 = local_88;
  __rwlock = &(local_28->__data).__owner;
  if (local_80 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar8 = pthread_rwlock_wrlock((pthread_rwlock_t *)__rwlock);
    if (iVar8 == 0x23) goto LAB_0060bca0;
    local_90 = (ppVar14->__data).__lock;
    (ppVar14->__data).__lock = local_90 + 1;
  }
  else {
    p_Var11 = local_80 + 8;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var11,0x10);
      if (bVar5) {
        *(int *)p_Var11 = *(int *)p_Var11 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    iVar8 = pthread_rwlock_wrlock((pthread_rwlock_t *)__rwlock);
    if (iVar8 == 0x23) {
LAB_0060bca0:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0060bca4 to 0060bca7 has its CatchHandler @ 0060bca8 */
      std::__throw_system_error(0x23);
    }
    local_90 = (ppVar14->__data).__lock;
    (ppVar14->__data).__lock = local_90 + 1;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var11,0x10);
      if (bVar5) {
        *(int *)p_Var11 = *(int *)p_Var11 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
                    /* try { // try from 0060b89c to 0060b89f has its CatchHandler @ 0060bd44 */
  puVar9 = (undefined8 *)
           std::__detail::
           _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
           ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                         *)&ppVar14[1].__data.__list,&local_90);
  p_Var11 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar9[1];
  *puVar9 = puVar1;
  puVar9[1] = p_Var3;
  if (p_Var11 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var11);
  }
  iVar8 = local_90;
  pthread_rwlock_unlock((pthread_rwlock_t *)__rwlock);
  if (p_Var3 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var3);
  }
  if (local_20 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_20);
  }
  local_60 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT44(local_60._4_4_,iVar8);
  p_Var3 = local_60;
  ppVar14 = (pthread_mutex_t *)*local_88;
  local_70 = 0;
  local_68 = local_48;
  local_60 = local_40;
  local_58 = (code *)0x0;
  uStack_50 = local_30;
  local_40 = p_Var3;
  local_38 = FUN_006022c0;
  local_30 = FUN_00603ec8;
  local_78 = ppVar14;
  local_48 = param_1;
  if (ppVar14 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0060bc0c to 0060bc0f has its CatchHandler @ 0060bc10 */
    std::__throw_system_error(1);
  }
  iVar7 = pthread_mutex_lock(ppVar14);
  pcVar6 = local_38;
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0060bccc to 0060bccf has its CatchHandler @ 0060bc10 */
    std::__throw_system_error(iVar7);
  }
  local_70 = '\x01';
  if (*(char *)((long)ppVar14 + 0x60) == '\0') {
    puVar1 = *(undefined8 **)((long)ppVar14 + 0xb0);
    if (puVar1 == *(undefined8 **)((long)ppVar14 + 0xb8)) {
                    /* try { // try from 0060bc00 to 0060bc03 has its CatchHandler @ 0060bd28 */
      FUN_0060e638((long)ppVar14 + 0xa8,puVar1,&local_48);
    }
    else {
      puVar1[2] = 0;
      ppVar2 = (pthread_mutex_t *)*puVar1;
      p_Var3 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar1[1];
      *puVar1 = local_48->__size;
      puVar1[1] = local_40;
      pcVar13 = (code *)puVar1[3];
      local_38 = (code *)0x0;
      puVar1[2] = pcVar6;
      lVar12 = *(long *)((long)ppVar14 + 0xb0);
      puVar1[3] = local_30;
      *(long *)((long)ppVar14 + 0xb0) = lVar12 + 0x20;
      local_48 = ppVar2;
      local_40 = p_Var3;
      local_30 = pcVar13;
    }
LAB_0060b994:
    if (local_70 != '\0') goto LAB_0060bafc;
  }
  else {
    if (*(char *)((long)ppVar14 + 0x88) != '\0') {
                    /* try { // try from 0060bbc0 to 0060bbc3 has its CatchHandler @ 0060bd28 */
      std::_Optional_payload<std::__cxx11::string,false,false>::_Optional_payload
                ((_Optional_payload<std::__cxx11::string,false,false> *)&local_28,
                 (_Optional_payload *)((long)ppVar14 + 0x68));
      if (local_38 == (code *)0x0) {
                    /* try { // try from 0060bcf0 to 0060bcf3 has its CatchHandler @ 0060bcf4 */
        uVar10 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 0060bbd8 with catch @ 0060bcf4
                       catch() { ... } // from try @ 0060bcf0 with catch @ 0060bcf4 */
        if ((local_8 != '\0') && (local_28 != (pthread_mutex_t *)&local_18)) {
          operator_delete(local_28);
        }
        if (local_70 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_78);
        }
        if (local_38 != (code *)0x0) {
          (*local_38)(&local_48,&local_48,3);
        }
        if (local_58 != (code *)0x0) {
          (*local_58)(&local_68,&local_68,3);
        }
        goto LAB_0060bc44;
      }
                    /* try { // try from 0060bbd8 to 0060bbdb has its CatchHandler @ 0060bcf4 */
      (*local_30)(&local_48,(function *)&local_28);
      if ((local_8 != '\0') && (local_28 != (pthread_mutex_t *)&local_18)) {
        operator_delete(local_28);
      }
      goto LAB_0060b994;
    }
LAB_0060bafc:
    if (local_78 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_78);
    }
  }
  if (local_38 != (code *)0x0) {
    (*local_38)(&local_48,&local_48,3);
  }
  if (local_58 != (code *)0x0) {
    (*local_58)(&local_68,&local_68,3);
  }
  local_40 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT44(local_40._4_4_,iVar8);
  p_Var3 = local_40;
  ppVar14 = (pthread_mutex_t *)*local_88;
  local_60 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)((ulong)local_60 & 0xffffffffffffff00);
  local_48 = local_28;
  local_40 = local_20;
  local_38 = (code *)0x0;
  local_30 = local_10;
  local_20 = p_Var3;
  local_18 = FUN_00602308;
  local_10 = FUN_00604208;
  local_68 = ppVar14;
  local_28 = param_1;
  if (ppVar14 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0060bc60 to 0060bc63 has its CatchHandler @ 0060bc64 */
    std::__throw_system_error(1);
  }
  iVar8 = pthread_mutex_lock(ppVar14);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0060bcd0 to 0060bcd3 has its CatchHandler @ 0060bc64 */
    std::__throw_system_error(iVar8);
  }
  local_60 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(local_60._1_7_,1);
  if (*(char *)((long)ppVar14 + 0x60) == '\0') {
                    /* try { // try from 0060ba44 to 0060ba47 has its CatchHandler @ 0060bcd8 */
    std::
    vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
    ::emplace_back<std::function<void(mmi::mmi_error_t)>>
              ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                *)((long)ppVar14 + 0xc0),(function *)&local_28);
LAB_0060ba48:
    if ((char)local_60 == '\0') goto LAB_0060ba50;
  }
  else {
    iVar8 = *(int *)((long)ppVar14 + 0x90);
    if (iVar8 != 0) {
      local_8c = iVar8;
      if (local_18 == (code *)0x0) {
                    /* try { // try from 0060bcd4 to 0060bcd7 has its CatchHandler @ 0060bcd8 */
        uVar10 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 0060ba44 with catch @ 0060bcd8
                       catch() { ... } // from try @ 0060bb34 with catch @ 0060bcd8
                       catch() { ... } // from try @ 0060bcd4 with catch @ 0060bcd8 */
        if ((char)local_60 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_68);
        }
        if (local_18 != (code *)0x0) {
          (*local_18)((function *)&local_28,(function *)&local_28,3);
        }
        if (local_38 != (code *)0x0) {
          (*local_38)(&local_48,&local_48,3);
        }
LAB_0060bc44:
        if (local_80 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_80);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar10);
      }
                    /* try { // try from 0060bb34 to 0060bb37 has its CatchHandler @ 0060bcd8 */
      (*local_10)((function *)&local_28,&local_8c);
      goto LAB_0060ba48;
    }
  }
  if (local_68 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_68);
  }
LAB_0060ba50:
  if (local_18 != (code *)0x0) {
    (*local_18)((function *)&local_28,(function *)&local_28,3);
  }
  if (local_38 != (code *)0x0) {
    (*local_38)(&local_48,&local_48,3);
  }
  if (local_80 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    return;
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_80);
  return;
}

