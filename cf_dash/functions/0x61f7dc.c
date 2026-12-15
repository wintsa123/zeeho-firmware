// 功能：功能未能确认；记录 btphonedata 日志“Manager is NULL,”。
// rea decompile_all
// name: FUN_0061f7dc
// address: 0x61f7dc
// body: available
// range: 0x61f7dc-0x61f7df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0061f898) */
/* WARNING: Removing unreachable block (ram,0x0061f8b4) */

void FUN_0061f7dc(long param_1,undefined8 param_2,QString *param_3)

{
  pthread_rwlock_t *__rwlock;
  long lVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  code **ppcVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var11;
  long lVar12;
  code *pcVar13;
  long *plVar14;
  pthread_mutex_t *ppVar15;
  code *pcVar16;
  int iStack_78;
  int iStack_74;
  undefined8 *puStack_70;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_68;
  pthread_mutex_t *ppStack_60;
  char cStack_58;
  undefined8 uStack_50;
  char cStack_48;
  long lStack_40;
  long lStack_38;
  code *pcStack_30;
  code *pcStack_28;
  code **ppcStack_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_18;
  code *pcStack_10;
  code *pcStack_8;
  
  plVar14 = *(long **)(param_1 + 0x18);
  if (plVar14 == (long *)0x0) {
    _mmi_vlog(3,"btphonedata",0xcb,"Manager is NULL, ");
    return;
  }
  pcVar16 = *(code **)(*plVar14 + 0x20);
  QString::toUtf8_helper(param_3);
  ppcStack_20 = &pcStack_10;
  lVar1 = lStack_40 + *(long *)(lStack_40 + 0x10);
  FUN_00618b20((function *)&ppcStack_20,lVar1,lVar1 + *(int *)(lStack_40 + 4));
  FUN_005b7448(&lStack_40);
  (*pcVar16)(&puStack_70,plVar14,(function *)&ppcStack_20);
  if (ppcStack_20 != &pcStack_10) {
    operator_delete(ppcStack_20);
  }
  mmi::utils::defaultFutureHolder();
  ppcVar6 = ppcStack_20;
  this = p_Stack_68;
  puVar5 = puStack_70;
  __rwlock = (pthread_rwlock_t *)(ppcStack_20 + 1);
  if (p_Stack_68 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar8 = pthread_rwlock_wrlock(__rwlock);
    if (iVar8 == 0x23) goto LAB_0061fc70;
    iStack_78 = *(int *)ppcVar6;
    *(int *)ppcVar6 = iStack_78 + 1;
  }
  else {
    p_Var11 = p_Stack_68 + 8;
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
LAB_0061fc70:
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(0x23);
    }
    iStack_78 = *(int *)ppcVar6;
    *(int *)ppcVar6 = iStack_78 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var11,0x10);
      if (bVar4) {
        *(int *)p_Var11 = *(int *)p_Var11 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  puVar9 = (undefined8 *)
           std::__detail::
           _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
           ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                         *)(ppcVar6 + 8),&iStack_78);
  p_Var11 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar9[1];
  *puVar9 = puVar5;
  puVar9[1] = this;
  if (p_Var11 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var11);
  }
  iVar8 = iStack_78;
  pthread_rwlock_unlock(__rwlock);
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
  }
  if (p_Stack_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_18);
  }
  pcStack_8 = pcStack_28;
  lVar1 = lStack_38;
  p_Stack_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT44(p_Stack_18._4_4_,iVar8);
  ppVar15 = (pthread_mutex_t *)*puStack_70;
  cStack_58 = 0;
  lStack_38 = (long)p_Stack_18;
  pcStack_30 = FUN_006189c0;
  pcStack_28 = FUN_0061b0b8;
  ppcStack_20 = (code **)lStack_40;
  p_Stack_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)lVar1;
  pcStack_10 = (code *)0x0;
  ppStack_60 = ppVar15;
  lStack_40 = param_1;
  if (ppVar15 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar7 = pthread_mutex_lock(ppVar15);
  pcVar16 = pcStack_30;
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  cStack_58 = '\x01';
  if (*(char *)((long)ppVar15 + 0x60) == '\0') {
    plVar14 = *(long **)((long)ppVar15 + 0x80);
    if (plVar14 == *(long **)((long)ppVar15 + 0x88)) {
      std::vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>>
      ::_M_realloc_insert<std::function<void(bool_const&)>>
                ((vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>>
                  *)(ppVar15 + 3),plVar14,&lStack_40);
    }
    else {
      plVar14[2] = 0;
      lVar1 = *plVar14;
      lVar2 = plVar14[1];
      *plVar14 = lStack_40;
      plVar14[1] = lStack_38;
      pcVar13 = (code *)plVar14[3];
      pcStack_30 = (code *)0x0;
      plVar14[2] = (long)pcVar16;
      lVar12 = *(long *)((long)ppVar15 + 0x80);
      plVar14[3] = (long)pcStack_28;
      *(long *)((long)ppVar15 + 0x80) = lVar12 + 0x20;
      lStack_40 = lVar1;
      lStack_38 = lVar2;
      pcStack_28 = pcVar13;
    }
LAB_0061fbdc:
    if (cStack_58 != '\0') goto LAB_0061fa2c;
  }
  else {
    if (*(char *)((long)ppVar15 + 0x62) != '\0') {
      uStack_50._0_2_ = CONCAT11(1,*(undefined1 *)((long)ppVar15 + 0x61));
      if (pcStack_30 == (code *)0x0) {
        uVar10 = std::__throw_bad_function_call();
        if (cStack_58 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&ppStack_60);
        }
        if (pcStack_30 != (code *)0x0) {
          (*pcStack_30)(&lStack_40,&lStack_40,3);
        }
        if (pcStack_10 != (code *)0x0) {
          (*pcStack_10)((function *)&ppcStack_20,(function *)&ppcStack_20,3);
        }
        goto LAB_0061fc54;
      }
      (*pcStack_28)(&lStack_40,&uStack_50);
      goto LAB_0061fbdc;
    }
LAB_0061fa2c:
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&ppStack_60);
  }
  if (pcStack_30 != (code *)0x0) {
    (*pcStack_30)(&lStack_40,&lStack_40,3);
  }
  if (pcStack_10 != (code *)0x0) {
    (*pcStack_10)((function *)&ppcStack_20,(function *)&ppcStack_20,3);
  }
  lStack_38 = CONCAT44(lStack_38._4_4_,iVar8);
  lVar1 = lStack_38;
  ppVar15 = (pthread_mutex_t *)*puStack_70;
  cStack_48 = 0;
  lStack_40 = (long)ppcStack_20;
  lStack_38 = (long)p_Stack_18;
  pcStack_30 = (code *)0x0;
  pcStack_28 = pcStack_8;
  p_Stack_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)lVar1;
  pcStack_10 = FUN_00618a08;
  pcStack_8 = FUN_0061ae90;
  uStack_50 = ppVar15;
  ppcStack_20 = (code **)param_1;
  if (ppVar15 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar8 = pthread_mutex_lock(ppVar15);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar8);
  }
  cStack_48 = '\x01';
  if (*(char *)((long)ppVar15 + 0x60) == '\0') {
    std::
    vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
    ::emplace_back<std::function<void(mmi::mmi_error_t)>>
              ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                *)((long)ppVar15 + 0x90),(function *)&ppcStack_20);
LAB_0061fae0:
    if (cStack_48 == '\0') goto LAB_0061fae8;
  }
  else {
    iVar8 = *(int *)((long)ppVar15 + 100);
    if (iVar8 != 0) {
      iStack_74 = iVar8;
      if (pcStack_10 == (code *)0x0) {
        uVar10 = std::__throw_bad_function_call();
        if (cStack_48 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&uStack_50);
        }
        if (pcStack_10 != (code *)0x0) {
          (*pcStack_10)((function *)&ppcStack_20,(function *)&ppcStack_20,3);
        }
        if (pcStack_30 != (code *)0x0) {
          (*pcStack_30)(&lStack_40,&lStack_40,3);
        }
LAB_0061fc54:
        if (p_Stack_68 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_68);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar10);
      }
      (*pcStack_8)((function *)&ppcStack_20,&iStack_74);
      goto LAB_0061fae0;
    }
  }
  std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&uStack_50);
LAB_0061fae8:
  if (pcStack_10 != (code *)0x0) {
    (*pcStack_10)((function *)&ppcStack_20,(function *)&ppcStack_20,3);
  }
  if (pcStack_30 != (code *)0x0) {
    (*pcStack_30)(&lStack_40,&lStack_40,3);
  }
  if (p_Stack_68 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    return;
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_68);
  return;
}

