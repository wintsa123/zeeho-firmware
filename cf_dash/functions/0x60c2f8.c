// 功能：功能未能确认；记录 BtConnectData 日志“btmanager is null”。
// rea decompile_all
// name: thunk_FUN_0060b800
// address: 0x60c2f8
// body: available
// range: 0x60c2f8-0x60c2fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0060b85c) */
/* WARNING: Removing unreachable block (ram,0x0060b878) */

void thunk_FUN_0060b800(pthread_mutex_t *param_1)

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
  int iStack_90;
  int iStack_8c;
  undefined8 *puStack_88;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_80;
  pthread_mutex_t *ppStack_78;
  char cStack_70;
  pthread_mutex_t *ppStack_68;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_60;
  code *pcStack_58;
  undefined8 uStack_50;
  pthread_mutex_t *ppStack_48;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_40;
  code *pcStack_38;
  code *pcStack_30;
  pthread_mutex_t *ppStack_28;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_20;
  code *pcStack_18;
  code *pcStack_10;
  undefined1 uStack_8;
  
  if (*(long **)&(param_1->__data).__kind == (long *)0x0) {
    _mmi_vlog(6,"BtConnectData",0x23e,"btmanager is null");
    return;
  }
  (**(code **)(**(long **)&(param_1->__data).__kind + 0x58))(&puStack_88);
  mmi::utils::defaultFutureHolder();
  ppVar14 = ppStack_28;
  p_Var3 = p_Stack_80;
  puVar1 = puStack_88;
  __rwlock = &(ppStack_28->__data).__owner;
  if (p_Stack_80 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar8 = pthread_rwlock_wrlock((pthread_rwlock_t *)__rwlock);
    if (iVar8 == 0x23) goto LAB_0060bca0;
    iStack_90 = (ppVar14->__data).__lock;
    (ppVar14->__data).__lock = iStack_90 + 1;
  }
  else {
    p_Var11 = p_Stack_80 + 8;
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
      std::__throw_system_error(0x23);
    }
    iStack_90 = (ppVar14->__data).__lock;
    (ppVar14->__data).__lock = iStack_90 + 1;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var11,0x10);
      if (bVar5) {
        *(int *)p_Var11 = *(int *)p_Var11 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  puVar9 = (undefined8 *)
           std::__detail::
           _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
           ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                         *)&ppVar14[1].__data.__list,&iStack_90);
  p_Var11 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar9[1];
  *puVar9 = puVar1;
  puVar9[1] = p_Var3;
  if (p_Var11 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var11);
  }
  iVar8 = iStack_90;
  pthread_rwlock_unlock((pthread_rwlock_t *)__rwlock);
  if (p_Var3 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var3);
  }
  if (p_Stack_20 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_20);
  }
  p_Stack_60 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT44(p_Stack_60._4_4_,iVar8);
  p_Var3 = p_Stack_60;
  ppVar14 = (pthread_mutex_t *)*puStack_88;
  cStack_70 = 0;
  ppStack_68 = ppStack_48;
  p_Stack_60 = p_Stack_40;
  pcStack_58 = (code *)0x0;
  uStack_50 = pcStack_30;
  p_Stack_40 = p_Var3;
  pcStack_38 = FUN_006022c0;
  pcStack_30 = FUN_00603ec8;
  ppStack_78 = ppVar14;
  ppStack_48 = param_1;
  if (ppVar14 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar7 = pthread_mutex_lock(ppVar14);
  pcVar6 = pcStack_38;
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  cStack_70 = '\x01';
  if (*(char *)((long)ppVar14 + 0x60) == '\0') {
    puVar1 = *(undefined8 **)((long)ppVar14 + 0xb0);
    if (puVar1 == *(undefined8 **)((long)ppVar14 + 0xb8)) {
      FUN_0060e638((long)ppVar14 + 0xa8,puVar1,&ppStack_48);
    }
    else {
      puVar1[2] = 0;
      ppVar2 = (pthread_mutex_t *)*puVar1;
      p_Var3 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar1[1];
      *puVar1 = ppStack_48->__size;
      puVar1[1] = p_Stack_40;
      pcVar13 = (code *)puVar1[3];
      pcStack_38 = (code *)0x0;
      puVar1[2] = pcVar6;
      lVar12 = *(long *)((long)ppVar14 + 0xb0);
      puVar1[3] = pcStack_30;
      *(long *)((long)ppVar14 + 0xb0) = lVar12 + 0x20;
      ppStack_48 = ppVar2;
      p_Stack_40 = p_Var3;
      pcStack_30 = pcVar13;
    }
LAB_0060b994:
    if (cStack_70 != '\0') goto LAB_0060bafc;
  }
  else {
    if (*(char *)((long)ppVar14 + 0x88) != '\0') {
      std::_Optional_payload<std::__cxx11::string,false,false>::_Optional_payload
                ((_Optional_payload<std::__cxx11::string,false,false> *)&ppStack_28,
                 (_Optional_payload *)((long)ppVar14 + 0x68));
      if (pcStack_38 == (code *)0x0) {
        uVar10 = std::__throw_bad_function_call();
        if ((uStack_8 != '\0') && (ppStack_28 != (pthread_mutex_t *)&pcStack_18)) {
          operator_delete(ppStack_28);
        }
        if (cStack_70 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&ppStack_78);
        }
        if (pcStack_38 != (code *)0x0) {
          (*pcStack_38)(&ppStack_48,&ppStack_48,3);
        }
        if (pcStack_58 != (code *)0x0) {
          (*pcStack_58)(&ppStack_68,&ppStack_68,3);
        }
        goto LAB_0060bc44;
      }
      (*pcStack_30)(&ppStack_48,(function *)&ppStack_28);
      if ((uStack_8 != '\0') && (ppStack_28 != (pthread_mutex_t *)&pcStack_18)) {
        operator_delete(ppStack_28);
      }
      goto LAB_0060b994;
    }
LAB_0060bafc:
    if (ppStack_78 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(ppStack_78);
    }
  }
  if (pcStack_38 != (code *)0x0) {
    (*pcStack_38)(&ppStack_48,&ppStack_48,3);
  }
  if (pcStack_58 != (code *)0x0) {
    (*pcStack_58)(&ppStack_68,&ppStack_68,3);
  }
  p_Stack_40 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT44(p_Stack_40._4_4_,iVar8);
  p_Var3 = p_Stack_40;
  ppVar14 = (pthread_mutex_t *)*puStack_88;
  p_Stack_60 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
               ((ulong)p_Stack_60 & 0xffffffffffffff00);
  ppStack_48 = ppStack_28;
  p_Stack_40 = p_Stack_20;
  pcStack_38 = (code *)0x0;
  pcStack_30 = pcStack_10;
  p_Stack_20 = p_Var3;
  pcStack_18 = FUN_00602308;
  pcStack_10 = FUN_00604208;
  ppStack_68 = ppVar14;
  ppStack_28 = param_1;
  if (ppVar14 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar8 = pthread_mutex_lock(ppVar14);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar8);
  }
  p_Stack_60 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(p_Stack_60._1_7_,1);
  if (*(char *)((long)ppVar14 + 0x60) == '\0') {
    std::
    vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
    ::emplace_back<std::function<void(mmi::mmi_error_t)>>
              ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                *)((long)ppVar14 + 0xc0),(function *)&ppStack_28);
LAB_0060ba48:
    if ((char)p_Stack_60 == '\0') goto LAB_0060ba50;
  }
  else {
    iVar8 = *(int *)((long)ppVar14 + 0x90);
    if (iVar8 != 0) {
      iStack_8c = iVar8;
      if (pcStack_18 == (code *)0x0) {
        uVar10 = std::__throw_bad_function_call();
        if ((char)p_Stack_60 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&ppStack_68);
        }
        if (pcStack_18 != (code *)0x0) {
          (*pcStack_18)((function *)&ppStack_28,(function *)&ppStack_28,3);
        }
        if (pcStack_38 != (code *)0x0) {
          (*pcStack_38)(&ppStack_48,&ppStack_48,3);
        }
LAB_0060bc44:
        if (p_Stack_80 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_80);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar10);
      }
      (*pcStack_10)((function *)&ppStack_28,&iStack_8c);
      goto LAB_0060ba48;
    }
  }
  if (ppStack_68 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(ppStack_68);
  }
LAB_0060ba50:
  if (pcStack_18 != (code *)0x0) {
    (*pcStack_18)((function *)&ppStack_28,(function *)&ppStack_28,3);
  }
  if (pcStack_38 != (code *)0x0) {
    (*pcStack_38)(&ppStack_48,&ppStack_48,3);
  }
  if (p_Stack_80 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    return;
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_80);
  return;
}

