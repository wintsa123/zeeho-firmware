// 功能：功能未能确认；可见对 mmi::wifi::IWiFiManager::getDefault、_M_release 的调用。
// rea decompile_all
// name: FUN_0065276c
// address: 0x65276c
// body: available
// range: 0x65276c-0x65276f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006527d8) */
/* WARNING: Removing unreachable block (ram,0x006527f4) */

void FUN_0065276c(QObject *param_1)

{
  pthread_rwlock_t *__rwlock;
  long *plVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  pthread_mutex_t *ppVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var11;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var12;
  long lVar13;
  code *pcVar14;
  pthread_mutex_t *ppVar15;
  int iStack_d4;
  undefined8 *puStack_d0;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_c8;
  pthread_mutex_t *ppStack_c0;
  QObject *pQStack_b8;
  pthread_mutex_t *ppStack_b0;
  char cStack_a8;
  pthread_mutex_t *ppStack_a0;
  QObject *pQStack_98;
  undefined4 uStack_90;
  pthread_mutex_t *ppStack_88;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_80;
  code *pcStack_78;
  code *pcStack_70;
  pthread_mutex_t *ppStack_68;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_60;
  code *pcStack_58;
  code *pcStack_50;
  pthread_mutex_t *ppStack_48;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_40;
  code *pcStack_38;
  code *pcStack_30;
  undefined1 *apuStack_28 [2];
  undefined1 auStack_18 [16];
  char cStack_8;
  
  ppVar8 = *(pthread_mutex_t **)(param_1 + 0xe0);
  if (ppVar8 == (pthread_mutex_t *)0x0) {
    mmi::wifi::IWiFiManager::getDefault();
    ppVar8 = ppStack_48;
    p_Var12 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xe8);
    *(__pthread_mutex_s **)(param_1 + 0xe0) = &ppStack_48->__data;
    *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xe8) = p_Stack_40;
    ppStack_48 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__data;
    p_Stack_40 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    if (p_Var12 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var12);
      if (p_Stack_40 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_40);
      }
      ppVar8 = *(pthread_mutex_t **)(param_1 + 0xe0);
    }
    if (ppVar8 == (pthread_mutex_t *)0x0) {
      return;
    }
  }
  (**(code **)((code *)ppVar8->__align + 0x20))(&puStack_d0);
  if (puStack_d0 == (undefined8 *)0x0) goto LAB_00652aa0;
  mmi::utils::defaultFutureHolder();
  ppVar8 = ppStack_48;
  p_Var12 = p_Stack_c8;
  puVar4 = puStack_d0;
  __rwlock = (pthread_rwlock_t *)(&ppStack_48->__align + 1);
  if (p_Stack_c8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar7 = pthread_rwlock_wrlock(__rwlock);
    if (iVar7 == 0x23) goto LAB_00652c7c;
    ppStack_88 = (pthread_mutex_t *)CONCAT44(ppStack_88._4_4_,(ppVar8->__data).__lock);
    (ppVar8->__data).__lock = (ppVar8->__data).__lock + 1;
  }
  else {
    p_Var11 = p_Stack_c8 + 8;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var11,0x10);
      if (bVar3) {
        *(int *)p_Var11 = *(int *)p_Var11 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    iVar7 = pthread_rwlock_wrlock(__rwlock);
    if (iVar7 == 0x23) {
LAB_00652c7c:
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(0x23);
    }
    ppStack_88 = (pthread_mutex_t *)CONCAT44(ppStack_88._4_4_,(ppVar8->__data).__lock);
    (ppVar8->__data).__lock = (ppVar8->__data).__lock + 1;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var11,0x10);
      if (bVar3) {
        *(int *)p_Var11 = *(int *)p_Var11 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  puVar9 = (undefined8 *)
           std::__detail::
           _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
           ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                         *)(&ppVar8->__align + 8),(int *)&ppStack_88);
  p_Var11 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar9[1];
  *puVar9 = puVar4;
  puVar9[1] = p_Var12;
  if (p_Var11 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var11);
  }
  uVar5 = ppStack_88._0_4_;
  pthread_rwlock_unlock(__rwlock);
  if (p_Var12 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var12);
  }
  if (p_Stack_40 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_40);
  }
  ppStack_c0 = (pthread_mutex_t *)QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
  puVar4 = puStack_d0;
  if (ppStack_c0 != (pthread_mutex_t *)0x0) {
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ppStack_c0,0x10);
      if (bVar3) {
        (ppStack_c0->__data).__lock = (ppStack_c0->__data).__lock + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  uStack_90 = uVar5;
  pcStack_78 = (code *)0x0;
  pQStack_b8 = param_1;
  ppStack_a0 = ppStack_c0;
  pQStack_98 = param_1;
  ppVar8 = operator_new(0x18);
  p_Var12 = p_Stack_80;
  ppVar15 = (pthread_mutex_t *)*puVar4;
  *(char **)&ppVar8->__data = ppStack_a0->__size;
  (&ppVar8->__align)[1] = (long)pQStack_98;
  cStack_a8 = 0;
  ppStack_a0 = (pthread_mutex_t *)0x0;
  pQStack_98 = (QObject *)0x0;
  ppStack_88 = ppStack_68;
  p_Stack_80 = p_Stack_60;
  p_Stack_60 = p_Var12;
  *(undefined4 *)(&ppVar8->__align + 2) = uStack_90;
  pcStack_78 = (code *)0x0;
  pcStack_70 = pcStack_50;
  pcStack_58 = FUN_0064bd58;
  pcStack_50 = FUN_0064ff40;
  ppStack_b0 = ppVar15;
  ppStack_68 = ppVar8;
  if (ppVar15 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar7 = pthread_mutex_lock(ppVar15);
  pcVar6 = pcStack_58;
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  cStack_a8 = '\x01';
  if (*(char *)((long)ppVar15 + 0x60) == '\0') {
    plVar1 = *(long **)((long)ppVar15 + 0xd0);
    if (plVar1 == *(long **)((long)ppVar15 + 0xd8)) {
      std::
      vector<std::function<void(mmi::wifi::P2pGoProfile_const&)>,std::allocator<std::function<void(mmi::wifi::P2pGoProfile_const&)>>>
      ::_M_realloc_insert<std::function<void(mmi::wifi::P2pGoProfile_const&)>>
                ((vector<std::function<void(mmi::wifi::P2pGoProfile_const&)>,std::allocator<std::function<void(mmi::wifi::P2pGoProfile_const&)>>>
                  *)(ppVar15 + 5),plVar1,&ppStack_68);
    }
    else {
      plVar1[2] = 0;
      ppVar8 = (pthread_mutex_t *)*plVar1;
      p_Var12 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar1[1];
      *plVar1 = (long)ppStack_68->__size;
      plVar1[1] = (long)p_Stack_60;
      pcVar14 = (code *)plVar1[3];
      pcStack_58 = (code *)0x0;
      plVar1[2] = (long)pcVar6;
      lVar13 = *(long *)((long)ppVar15 + 0xd0);
      plVar1[3] = (long)pcStack_50;
      *(long *)((long)ppVar15 + 0xd0) = lVar13 + 0x20;
      ppStack_68 = ppVar8;
      p_Stack_60 = p_Var12;
      pcStack_50 = pcVar14;
    }
LAB_00652958:
    if (cStack_a8 != '\0') goto LAB_00652b14;
  }
  else {
    if (*(char *)((long)ppVar15 + 0xa8) != '\0') {
      ppStack_48 = (pthread_mutex_t *)&pcStack_38;
      cStack_8 = 0;
      FUN_0064b740((function *)&ppStack_48,*(long *)((long)ppVar15 + 0x68),
                   *(long *)((long)ppVar15 + 0x68) + *(long *)((long)ppVar15 + 0x70));
      apuStack_28[0] = auStack_18;
      FUN_0064b740(apuStack_28,*(long *)((long)ppVar15 + 0x88),
                   *(long *)((long)ppVar15 + 0x88) + *(long *)((long)ppVar15 + 0x90));
      cStack_8 = '\x01';
      if (pcStack_58 == (code *)0x0) {
        uVar10 = std::__throw_bad_function_call();
        if (ppStack_48 != (pthread_mutex_t *)&pcStack_38) {
          operator_delete(ppStack_48);
        }
        if (cStack_a8 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&ppStack_b0);
        }
        if (pcStack_58 != (code *)0x0) {
          (*pcStack_58)(&ppStack_68,&ppStack_68,3);
        }
        if (pcStack_78 != (code *)0x0) {
          (*pcStack_78)(&ppStack_88,&ppStack_88,3);
        }
        FUN_005b8478(&ppStack_a0);
        goto LAB_00652ca0;
      }
      (*pcStack_50)(&ppStack_68,(function *)&ppStack_48);
      if (cStack_8 != '\0') {
        if (apuStack_28[0] != auStack_18) {
          operator_delete(apuStack_28[0]);
        }
        if (ppStack_48 != (pthread_mutex_t *)&pcStack_38) {
          operator_delete(ppStack_48);
        }
      }
      goto LAB_00652958;
    }
LAB_00652b14:
    if (ppStack_b0 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(ppStack_b0);
    }
  }
  if (pcStack_58 != (code *)0x0) {
    (*pcStack_58)(&ppStack_68,&ppStack_68,3);
  }
  if (pcStack_78 != (code *)0x0) {
    (*pcStack_78)(&ppStack_88,&ppStack_88,3);
  }
  FUN_005b8478((unique_lock<std::mutex> *)&ppStack_a0);
  ppStack_88 = ppStack_c0;
  p_Stack_80 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pQStack_b8;
  if (ppStack_c0 != (pthread_mutex_t *)0x0) {
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ppStack_c0,0x10);
      if (bVar3) {
        (ppStack_c0->__data).__lock = (ppStack_c0->__data).__lock + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  pcStack_78 = (code *)CONCAT44(pcStack_78._4_4_,uVar5);
  pcStack_58 = (code *)0x0;
  ppVar8 = operator_new(0x18);
  p_Var12 = p_Stack_60;
  ppVar15 = (pthread_mutex_t *)*puStack_d0;
  *(__pthread_mutex_s **)&ppVar8->__data = &ppStack_88->__data;
  (&ppVar8->__align)[1] = (long)p_Stack_80;
  pQStack_98 = (QObject *)((ulong)pQStack_98 & 0xffffffffffffff00);
  ppStack_88 = (pthread_mutex_t *)0x0;
  p_Stack_80 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  ppStack_68 = ppStack_48;
  p_Stack_60 = p_Stack_40;
  p_Stack_40 = p_Var12;
  *(undefined4 *)(&ppVar8->__align + 2) = pcStack_78._0_4_;
  pcStack_58 = (code *)0x0;
  pcStack_50 = pcStack_30;
  pcStack_38 = FUN_0064b998;
  pcStack_30 = FUN_0064ed38;
  ppStack_a0 = ppVar15;
  ppStack_48 = ppVar8;
  if (ppVar15 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar7 = pthread_mutex_lock(ppVar15);
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  pQStack_98 = (QObject *)CONCAT71(pQStack_98._1_7_,1);
  if (*(char *)((long)ppVar15 + 0x60) == '\0') {
    std::
    vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
    ::emplace_back<std::function<void(mmi::mmi_error_t)>>
              ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                *)((long)ppVar15 + 0xe0),(function *)&ppStack_48);
LAB_00652a54:
    if ((char)pQStack_98 != '\0') goto LAB_00652ba4;
  }
  else {
    iVar7 = *(int *)((long)ppVar15 + 0xb0);
    if (iVar7 != 0) {
      iStack_d4 = iVar7;
      if (pcStack_38 == (code *)0x0) {
        uVar10 = std::__throw_bad_function_call();
        if ((char)pQStack_98 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&ppStack_a0);
        }
        if (pcStack_38 != (code *)0x0) {
          (*pcStack_38)((function *)&ppStack_48,(function *)&ppStack_48,3);
        }
        if (pcStack_58 != (code *)0x0) {
          (*pcStack_58)(&ppStack_68,&ppStack_68,3);
        }
        FUN_005b8478(&ppStack_88);
LAB_00652ca0:
        FUN_005b8478(&ppStack_c0);
        if (p_Stack_c8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_c8);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar10);
      }
      (*pcStack_30)((function *)&ppStack_48,&iStack_d4);
      goto LAB_00652a54;
    }
LAB_00652ba4:
    if (ppStack_a0 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(ppStack_a0);
    }
  }
  if (pcStack_38 != (code *)0x0) {
    (*pcStack_38)((function *)&ppStack_48,(function *)&ppStack_48,3);
  }
  if (pcStack_58 != (code *)0x0) {
    (*pcStack_58)(&ppStack_68,&ppStack_68,3);
  }
  FUN_005b8478(&ppStack_88);
  FUN_005b8478(&ppStack_c0);
LAB_00652aa0:
  if (p_Stack_c8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_c8);
  }
  return;
}

