// 功能：功能未能确认；记录 BtConnectData 日志“onBluetoothConnected: m_manager is null”。
// rea decompile_all
// name: FUN_0060c2fc
// address: 0x60c2fc
// body: available
// range: 0x60c2fc-0x60c2ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0060c364) */
/* WARNING: Removing unreachable block (ram,0x0060c380) */

void FUN_0060c2fc(long param_1)

{
  pthread_rwlock_t *__rwlock;
  long *plVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  code *pcVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var12;
  long lVar13;
  code *pcVar14;
  pthread_mutex_t *ppVar15;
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
  int *piStack_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_18;
  code *pcStack_10;
  code *pcStack_8;
  
  if (*(long **)(param_1 + 0x10) == (long *)0x0) {
    _mmi_vlog(4,"BtConnectData",0x308,"onBluetoothConnected: m_manager is null");
    return;
  }
  (**(code **)(**(long **)(param_1 + 0x10) + 0x90))(&puStack_70);
  mmi::utils::defaultFutureHolder();
  this = p_Stack_68;
  puVar6 = puStack_70;
  __rwlock = (pthread_rwlock_t *)(piStack_20 + 2);
  if (p_Stack_68 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar9 = pthread_rwlock_wrlock(__rwlock);
    if (iVar9 == 0x23) goto LAB_0060c794;
    iStack_78 = *piStack_20;
    *piStack_20 = iStack_78 + 1;
  }
  else {
    p_Var12 = p_Stack_68 + 8;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var12,0x10);
      if (bVar5) {
        *(int *)p_Var12 = *(int *)p_Var12 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    iVar9 = pthread_rwlock_wrlock(__rwlock);
    if (iVar9 == 0x23) {
LAB_0060c794:
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(0x23);
    }
    iStack_78 = *piStack_20;
    *piStack_20 = iStack_78 + 1;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var12,0x10);
      if (bVar5) {
        *(int *)p_Var12 = *(int *)p_Var12 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  puVar10 = (undefined8 *)
            std::__detail::
            _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
            ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                          *)(piStack_20 + 0x10),&iStack_78);
  p_Var12 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar10[1];
  *puVar10 = puVar6;
  puVar10[1] = this;
  if (p_Var12 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var12);
  }
  iVar9 = iStack_78;
  pthread_rwlock_unlock(__rwlock);
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
  }
  if (p_Stack_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_18);
  }
  pcStack_8 = pcStack_28;
  lVar2 = lStack_38;
  p_Stack_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT44(p_Stack_18._4_4_,iVar9);
  ppVar15 = (pthread_mutex_t *)*puStack_70;
  cStack_58 = 0;
  lStack_38 = (long)p_Stack_18;
  pcStack_30 = FUN_00602350;
  pcStack_28 = FUN_00604568;
  piStack_20 = (int *)lStack_40;
  p_Stack_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)lVar2;
  pcStack_10 = (code *)0x0;
  ppStack_60 = ppVar15;
  lStack_40 = param_1;
  if (ppVar15 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar8 = pthread_mutex_lock(ppVar15);
  pcVar7 = pcStack_30;
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar8);
  }
  cStack_58 = '\x01';
  if (*(char *)((long)ppVar15 + 0x60) == '\0') {
    plVar1 = *(long **)((long)ppVar15 + 0x88);
    if (plVar1 == *(long **)((long)ppVar15 + 0x90)) {
      FUN_0060e828((long)ppVar15 + 0x80,plVar1,&lStack_40);
      goto LAB_0060c62c;
    }
    plVar1[2] = 0;
    lVar2 = *plVar1;
    lVar3 = plVar1[1];
    *plVar1 = lStack_40;
    plVar1[1] = lStack_38;
    pcVar14 = (code *)plVar1[3];
    pcStack_30 = (code *)0x0;
    plVar1[2] = (long)pcVar7;
    lVar13 = *(long *)((long)ppVar15 + 0x88);
    plVar1[3] = (long)pcStack_28;
    *(long *)((long)ppVar15 + 0x88) = lVar13 + 0x20;
    lStack_40 = lVar2;
    lStack_38 = lVar3;
    pcStack_28 = pcVar14;
LAB_0060c634:
    if (ppStack_60 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(ppStack_60);
    }
  }
  else {
    if (*(char *)((long)ppVar15 + 0x68) == '\0') goto LAB_0060c634;
    uStack_50._0_5_ = CONCAT14(1,*(undefined4 *)((long)ppVar15 + 100));
    if (pcStack_30 == (code *)0x0) {
      uVar11 = std::__throw_bad_function_call();
      if (cStack_58 != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&ppStack_60);
      }
      if (pcStack_30 != (code *)0x0) {
        (*pcStack_30)(&lStack_40,&lStack_40,3);
      }
      if (pcStack_10 != (code *)0x0) {
        (*pcStack_10)((function *)&piStack_20,(function *)&piStack_20,3);
      }
      goto LAB_0060c738;
    }
    (*pcStack_28)(&lStack_40,&uStack_50);
LAB_0060c62c:
    if (cStack_58 != '\0') goto LAB_0060c634;
  }
  if (pcStack_30 != (code *)0x0) {
    (*pcStack_30)(&lStack_40,&lStack_40,3);
  }
  if (pcStack_10 != (code *)0x0) {
    (*pcStack_10)((function *)&piStack_20,(function *)&piStack_20,3);
  }
  lStack_38 = CONCAT44(lStack_38._4_4_,iVar9);
  lVar2 = lStack_38;
  ppVar15 = (pthread_mutex_t *)*puStack_70;
  cStack_48 = 0;
  lStack_40 = (long)piStack_20;
  lStack_38 = (long)p_Stack_18;
  pcStack_30 = (code *)0x0;
  pcStack_28 = pcStack_8;
  p_Stack_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)lVar2;
  pcStack_10 = FUN_00602398;
  pcStack_8 = FUN_00604858;
  uStack_50 = ppVar15;
  piStack_20 = (int *)param_1;
  if (ppVar15 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar9 = pthread_mutex_lock(ppVar15);
  if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar9);
  }
  cStack_48 = '\x01';
  if (*(char *)((long)ppVar15 + 0x60) == '\0') {
    std::
    vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
    ::emplace_back<std::function<void(mmi::mmi_error_t)>>
              ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                *)((long)ppVar15 + 0x98),(function *)&piStack_20);
LAB_0060c554:
    if (cStack_48 == '\0') goto LAB_0060c55c;
  }
  else {
    iVar9 = *(int *)((long)ppVar15 + 0x6c);
    if (iVar9 != 0) {
      iStack_74 = iVar9;
      if (pcStack_10 == (code *)0x0) {
        uVar11 = std::__throw_bad_function_call();
        if (cStack_48 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&uStack_50);
        }
        if (pcStack_10 != (code *)0x0) {
          (*pcStack_10)((function *)&piStack_20,(function *)&piStack_20,3);
        }
        if (pcStack_30 != (code *)0x0) {
          (*pcStack_30)(&lStack_40,&lStack_40,3);
        }
LAB_0060c738:
        if (p_Stack_68 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_68);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar11);
      }
      (*pcStack_8)((function *)&piStack_20,&iStack_74);
      goto LAB_0060c554;
    }
  }
  if (uStack_50 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(uStack_50);
  }
LAB_0060c55c:
  if (pcStack_10 != (code *)0x0) {
    (*pcStack_10)((function *)&piStack_20,(function *)&piStack_20,3);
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

