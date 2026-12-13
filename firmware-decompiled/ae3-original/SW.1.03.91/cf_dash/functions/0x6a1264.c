// 功能：功能未能确认；可见对 mmi::utils::defaultFutureHolder、pthread_rwlock_wrlock 的调用。
// rea decompile_all
// name: FUN_006a1264
// address: 0x6a1264
// body: available
// range: 0x6a1264-0x6a1267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006a16ac) */
/* WARNING: Removing unreachable block (ram,0x006a16bc) */
/* WARNING: Removing unreachable block (ram,0x006a16dc) */
/* WARNING: Removing unreachable block (ram,0x006a16ec) */
/* WARNING: Removing unreachable block (ram,0x006a12c0) */
/* WARNING: Removing unreachable block (ram,0x006a12dc) */
/* WARNING: Removing unreachable block (ram,0x006a170c) */
/* WARNING: Removing unreachable block (ram,0x006a171c) */
/* WARNING: Removing unreachable block (ram,0x006a1664) */
/* WARNING: Removing unreachable block (ram,0x006a1674) */

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> * FUN_006a1264(pthread_mutex_t *param_1)

{
  pthread_rwlock_t *__rwlock;
  long *plVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  uint *puVar3;
  int *piVar4;
  pthread_mutex_t *ppVar5;
  pthread_mutex_t *ppVar6;
  char cVar7;
  bool bVar8;
  undefined8 *puVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined8 *puVar14;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var15;
  undefined8 uVar16;
  long lVar17;
  code *pcVar18;
  pthread_mutex_t *ppVar19;
  long *plVar20;
  int iStack_b0;
  int iStack_ac;
  undefined8 *puStack_a8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_a0;
  pthread_mutex_t *ppStack_98;
  char cStack_90;
  pthread_mutex_t *ppStack_88;
  ulong uStack_80;
  code *pcStack_78;
  undefined8 uStack_70;
  pthread_mutex_t *ppStack_68;
  pthread_mutex_t *ppStack_60;
  code *pcStack_58;
  code *pcStack_50;
  pthread_mutex_t *ppStack_48;
  pthread_mutex_t *ppStack_40;
  code *pcStack_38;
  code *pcStack_30;
  undefined1 *apuStack_28 [2];
  undefined1 auStack_18 [16];
  char cStack_8;
  
  (**(code **)(*(long *)(&param_1->__align)[0x15] + 0x20))
            (&puStack_a8,(code *)(&param_1->__align)[0x15]);
  mmi::utils::defaultFutureHolder();
  ppVar5 = ppStack_48;
  p_Var15 = p_Stack_a0;
  puVar9 = puStack_a8;
  __rwlock = (pthread_rwlock_t *)(&ppStack_48->__align + 1);
  if (p_Stack_a0 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar12 = pthread_rwlock_wrlock(__rwlock);
    if (iVar12 == 0x23) goto LAB_006a1958;
    iStack_b0 = (ppVar5->__data).__lock;
    (ppVar5->__data).__lock = iStack_b0 + 1;
  }
  else {
    p_Var2 = p_Stack_a0 + 8;
    do {
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar8) {
        *(int *)p_Var2 = *(int *)p_Var2 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    iVar12 = pthread_rwlock_wrlock(__rwlock);
    if (iVar12 == 0x23) {
LAB_006a1958:
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(0x23);
    }
    iStack_b0 = (ppVar5->__data).__lock;
    (ppVar5->__data).__lock = iStack_b0 + 1;
    do {
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar8) {
        *(int *)p_Var2 = *(int *)p_Var2 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
  }
  puVar14 = (undefined8 *)
            std::__detail::
            _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
            ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                          *)(&ppVar5->__align + 8),&iStack_b0);
  plVar20 = (long *)puVar14[1];
  *puVar14 = puVar9;
  puVar14[1] = p_Var15;
  if (plVar20 != (long *)0x0) {
    plVar1 = plVar20 + 1;
    do {
      lVar17 = *plVar1;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar8) {
        *(int *)plVar1 = (int)lVar17 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if ((int)lVar17 == 1) {
      (**(code **)(*plVar20 + 0x10))(plVar20);
      piVar4 = (int *)((long)plVar20 + 0xc);
      do {
        iVar12 = *piVar4;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar8) {
          *piVar4 = iVar12 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar12 == 1) {
        (**(code **)(*plVar20 + 0x18))(plVar20);
      }
    }
  }
  iVar12 = iStack_b0;
  pthread_rwlock_unlock(__rwlock);
  if (p_Var15 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var2 = p_Var15 + 8;
    do {
      iVar11 = *(int *)p_Var2;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar8) {
        *(int *)p_Var2 = iVar11 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar11 == 1) {
      (**(code **)(*(long *)p_Var15 + 0x10))(p_Var15);
      p_Var2 = p_Var15 + 0xc;
      do {
        iVar11 = *(int *)p_Var2;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
        if (bVar8) {
          *(int *)p_Var2 = iVar11 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar11 == 1) {
        (**(code **)(*(long *)p_Var15 + 0x18))(p_Var15);
      }
    }
  }
  ppVar5 = ppStack_40;
  if (ppStack_40 != (pthread_mutex_t *)0x0) {
    piVar4 = &(ppStack_40->__data).__owner;
    do {
      iVar11 = *piVar4;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar8) {
        *piVar4 = iVar11 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar11 == 1) {
      (**(code **)((code *)ppStack_40->__align + 0x10))(ppStack_40);
      puVar3 = &(ppVar5->__data).__nusers;
      do {
        uVar13 = *puVar3;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(puVar3,0x10);
        if (bVar8) {
          *puVar3 = uVar13 - 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (uVar13 == 1) {
        (**(code **)((code *)ppVar5->__align + 0x18))(ppVar5);
      }
    }
  }
  ppStack_88 = (pthread_mutex_t *)CONCAT44(ppStack_88._4_4_,iVar12);
  ppVar5 = ppStack_88;
  ppVar19 = (pthread_mutex_t *)*puStack_a8;
  cStack_90 = 0;
  ppStack_88 = ppStack_68;
  uStack_80 = (ulong)ppStack_60;
  pcStack_78 = (code *)0x0;
  uStack_70 = pcStack_50;
  ppStack_68 = ppVar5;
  pcStack_58 = FUN_0069cfb8;
  pcStack_50 = FUN_006a0a90;
  ppStack_98 = ppVar19;
  ppStack_60 = param_1;
  if (ppVar19 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar11 = pthread_mutex_lock(ppVar19);
  pcVar10 = pcStack_58;
  if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar11);
  }
  cStack_90 = '\x01';
  if (*(char *)((long)ppVar19 + 0x60) == '\0') {
    plVar20 = *(long **)((long)ppVar19 + 0xd0);
    if (plVar20 == *(long **)((long)ppVar19 + 0xd8)) {
      std::
      vector<std::function<void(mmi::wifi::P2pGoProfile_const&)>,std::allocator<std::function<void(mmi::wifi::P2pGoProfile_const&)>>>
      ::_M_realloc_insert<std::function<void(mmi::wifi::P2pGoProfile_const&)>>
                ((vector<std::function<void(mmi::wifi::P2pGoProfile_const&)>,std::allocator<std::function<void(mmi::wifi::P2pGoProfile_const&)>>>
                  *)(ppVar19 + 5),plVar20,&ppStack_68);
    }
    else {
      plVar20[2] = 0;
      ppVar5 = (pthread_mutex_t *)*plVar20;
      ppVar6 = (pthread_mutex_t *)plVar20[1];
      *plVar20 = (long)&ppStack_68->__align;
      plVar20[1] = (long)&ppStack_60->__data;
      pcVar18 = (code *)plVar20[3];
      pcStack_58 = (code *)0x0;
      plVar20[2] = (long)pcVar10;
      lVar17 = *(long *)((long)ppVar19 + 0xd0);
      plVar20[3] = (long)pcStack_50;
      *(long *)((long)ppVar19 + 0xd0) = lVar17 + 0x20;
      ppStack_68 = ppVar5;
      ppStack_60 = ppVar6;
      pcStack_50 = pcVar18;
    }
LAB_006a145c:
    if (cStack_90 != '\0') goto LAB_006a15e0;
  }
  else {
    if (*(char *)((long)ppVar19 + 0xa8) != '\0') {
      ppStack_48 = (pthread_mutex_t *)&pcStack_38;
      cStack_8 = 0;
      FUN_0069d0e0((function *)&ppStack_48,*(long *)((long)ppVar19 + 0x68),
                   *(long *)((long)ppVar19 + 0x68) + *(long *)((long)ppVar19 + 0x70));
      apuStack_28[0] = auStack_18;
      FUN_0069d0e0(apuStack_28,*(long *)((long)ppVar19 + 0x88),
                   *(long *)((long)ppVar19 + 0x88) + *(long *)((long)ppVar19 + 0x90));
      cStack_8 = '\x01';
      if (pcStack_58 == (code *)0x0) {
        uVar16 = std::__throw_bad_function_call();
        if (cStack_8 != '\0') {
          if (apuStack_28[0] != auStack_18) {
            operator_delete(apuStack_28[0]);
          }
          if (ppStack_48 != (pthread_mutex_t *)&pcStack_38) {
            operator_delete(ppStack_48);
          }
        }
        if (cStack_90 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&ppStack_98);
        }
        if (pcStack_58 != (code *)0x0) {
          (*pcStack_58)(&ppStack_68,&ppStack_68,3);
        }
        if (pcStack_78 != (code *)0x0) {
          (*pcStack_78)(&ppStack_88,&ppStack_88,3);
        }
        goto LAB_006a18fc;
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
      goto LAB_006a145c;
    }
LAB_006a15e0:
    if (ppStack_98 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(ppStack_98);
    }
  }
  if (pcStack_58 != (code *)0x0) {
    (*pcStack_58)(&ppStack_68,&ppStack_68,3);
  }
  if (pcStack_78 != (code *)0x0) {
    (*pcStack_78)(&ppStack_88,&ppStack_88,3);
  }
  ppStack_60 = (pthread_mutex_t *)CONCAT44(ppStack_60._4_4_,iVar12);
  ppVar5 = ppStack_60;
  ppVar19 = (pthread_mutex_t *)*puStack_a8;
  uStack_80 = uStack_80 & 0xffffffffffffff00;
  ppStack_68 = ppStack_48;
  ppStack_60 = ppStack_40;
  pcStack_58 = (code *)0x0;
  pcStack_50 = pcStack_30;
  ppStack_40 = ppVar5;
  pcStack_38 = FUN_0069d000;
  pcStack_30 = FUN_006a0740;
  ppStack_88 = ppVar19;
  ppStack_48 = param_1;
  if (ppVar19 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar12 = pthread_mutex_lock(ppVar19);
  if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar12);
  }
  uStack_80 = CONCAT71(uStack_80._1_7_,1);
  if (*(char *)((long)ppVar19 + 0x60) == '\0') {
    std::
    vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
    ::emplace_back<std::function<void(mmi::mmi_error_t)>>
              ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                *)((long)ppVar19 + 0xe0),(function *)&ppStack_48);
joined_r0x006a1620:
    p_Var15 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(uStack_80 & 0xff);
    if ((char)uStack_80 == '\0') goto LAB_006a1518;
  }
  else {
    iVar12 = *(int *)((long)ppVar19 + 0xb0);
    if (iVar12 != 0) {
      iStack_ac = iVar12;
      if (pcStack_38 == (code *)0x0) {
        uVar16 = std::__throw_bad_function_call();
        if ((char)uStack_80 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&ppStack_88);
        }
        if (pcStack_38 != (code *)0x0) {
          (*pcStack_38)((function *)&ppStack_48,(function *)&ppStack_48,3);
        }
        if (pcStack_58 != (code *)0x0) {
          (*pcStack_58)(&ppStack_68,&ppStack_68,3);
        }
LAB_006a18fc:
        if (p_Stack_a0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_a0);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar16);
      }
      (*pcStack_30)((function *)&ppStack_48,&iStack_ac);
      goto joined_r0x006a1620;
    }
  }
  p_Var15 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if (ppStack_88 != (pthread_mutex_t *)0x0) {
    uVar13 = pthread_mutex_unlock(ppStack_88);
    p_Var15 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(ulong)uVar13;
  }
LAB_006a1518:
  if (pcStack_38 != (code *)0x0) {
    p_Var15 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
              (*pcStack_38)((function *)&ppStack_48,(function *)&ppStack_48,3);
  }
  if (pcStack_58 != (code *)0x0) {
    p_Var15 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
              (*pcStack_58)(&ppStack_68,&ppStack_68,3);
  }
  if (p_Stack_a0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var15 = p_Stack_a0 + 8;
    do {
      iVar12 = *(int *)p_Var15;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(p_Var15,0x10);
      if (bVar8) {
        *(int *)p_Var15 = iVar12 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar12 == 1) {
      (**(code **)(*(long *)p_Stack_a0 + 0x10))(p_Stack_a0);
      p_Var15 = p_Stack_a0 + 0xc;
      do {
        uVar13 = *(uint *)p_Var15;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(p_Var15,0x10);
        if (bVar8) {
          *(uint *)p_Var15 = uVar13 - 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      p_Var15 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(ulong)uVar13;
      if (uVar13 == 1) {
        p_Var15 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
                  (**(code **)(*(long *)p_Stack_a0 + 0x18))(p_Stack_a0);
      }
    }
  }
  return p_Var15;
}

