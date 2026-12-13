// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_00242124
// address: 0x242124
// body: available
// range: 0x242124-0x242127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002429b8) */
/* WARNING: Removing unreachable block (ram,0x002429c8) */
/* WARNING: Removing unreachable block (ram,0x00242714) */
/* WARNING: Removing unreachable block (ram,0x00242724) */
/* WARNING: Removing unreachable block (ram,0x002425c0) */
/* WARNING: Removing unreachable block (ram,0x002425d0) */
/* WARNING: Removing unreachable block (ram,0x00242a4c) */
/* WARNING: Removing unreachable block (ram,0x00242a5c) */
/* WARNING: Removing unreachable block (ram,0x0024242c) */
/* WARNING: Removing unreachable block (ram,0x0024243c) */
/* WARNING: Removing unreachable block (ram,0x002422d8) */
/* WARNING: Removing unreachable block (ram,0x002422e8) */
/* WARNING: Removing unreachable block (ram,0x0024238c) */
/* WARNING: Removing unreachable block (ram,0x0024239c) */
/* WARNING: Removing unreachable block (ram,0x00242a9c) */
/* WARNING: Removing unreachable block (ram,0x00242674) */
/* WARNING: Removing unreachable block (ram,0x00242684) */
/* WARNING: Removing unreachable block (ram,0x00242870) */

int FUN_00242124(ECCustomManager *param_1)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  long *plVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char cVar8;
  bool bVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  void *pvVar13;
  ulong uVar14;
  undefined8 uVar15;
  long *plVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  pthread_mutex_t *ppStack_a0;
  ulong uStack_98;
  long lStack_90;
  undefined8 uStack_88;
  long lStack_80;
  long *plStack_78;
  long lStack_70;
  long lStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  pthread_mutex_t *ppStack_50;
  ulong uStack_48;
  long lStack_40;
  undefined8 uStack_38;
  long lStack_30;
  long *plStack_28;
  long lStack_20;
  long lStack_18;
  undefined8 uStack_10;
  long *plStack_8;
  
  ecLog(1,2,&DAT_003e7610,"[ECCustomManager]stopWork: begin");
  __mutex = (pthread_mutex_t *)(param_1 + 8);
  iVar12 = pthread_mutex_lock(__mutex);
  if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar12);
  }
  param_1[0x3c] = (ECCustomManager)0x0;
  std::condition_variable::notify_all((condition_variable *)(param_1 + 0x150));
  CarbitECSDK::ECCustomManager::releaseThread(param_1,(thread **)(param_1 + 0x210));
  std::condition_variable::notify_all((condition_variable *)(param_1 + 0x180));
  CarbitECSDK::ECCustomManager::releaseThread(param_1,(thread **)(param_1 + 0x218));
  CarbitECSDK::ECCustomManager::releaseThread(param_1,(thread **)(param_1 + 0x220));
  ppStack_50 = (pthread_mutex_t *)(param_1 + 0x1b0);
  uStack_48 = uStack_48 & 0xffffffffffffff00;
  iVar12 = pthread_mutex_lock(ppStack_50);
  if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar12);
  }
  ppStack_a0 = (pthread_mutex_t *)0x0;
  uStack_98 = 0;
  lStack_90 = 0;
  uStack_88 = 0;
  lStack_80 = 0;
  plStack_78 = (long *)0x0;
  lStack_70 = 0;
  lStack_68 = 0;
  uStack_60 = 0;
  plStack_58 = (long *)0x0;
  uStack_48 = CONCAT71(uStack_48._1_7_,1);
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                       *)&ppStack_a0,0);
  lVar18 = *(long *)(param_1 + 0xc0);
  uVar7 = *(undefined8 *)(param_1 + 200);
  lVar4 = *(long *)(param_1 + 0xd0);
  plVar16 = *(long **)(param_1 + 0xd8);
  lVar5 = *(long *)(param_1 + 0xe0);
  lVar19 = *(long *)(param_1 + 0xe8);
  uVar6 = *(undefined8 *)(param_1 + 0xf0);
  plVar17 = *(long **)(param_1 + 0xf8);
  *(long *)(param_1 + 0xc0) = lStack_90;
  *(undefined8 *)(param_1 + 200) = uStack_88;
  *(long *)(param_1 + 0xd0) = lStack_80;
  *(long **)(param_1 + 0xd8) = plStack_78;
  *(long *)(param_1 + 0xe0) = lStack_70;
  *(long *)(param_1 + 0xe8) = lStack_68;
  *(undefined8 *)(param_1 + 0xf0) = uStack_60;
  *(long **)(param_1 + 0xf8) = plStack_58;
  pvVar13 = *(void **)(param_1 + 0xb0);
  uVar14 = *(ulong *)(param_1 + 0xb8);
  *(__pthread_mutex_s **)(param_1 + 0xb0) = &ppStack_a0->__data;
  *(ulong *)(param_1 + 0xb8) = uStack_98;
  lStack_90 = lVar18;
  uStack_88 = uVar7;
  lStack_80 = lVar4;
  plStack_78 = plVar16;
  lStack_70 = lVar5;
  lStack_68 = lVar19;
  uStack_60 = uVar6;
  plStack_58 = plVar17;
  ppStack_a0 = pvVar13;
  uStack_98 = uVar14;
  plVar10 = plVar16;
joined_r0x0024228c:
  plVar10 = plVar10 + 1;
  if (plVar10 < plVar17) {
    lVar21 = *plVar10;
    lVar1 = lVar21 + 0x200;
    do {
      while (plVar20 = *(long **)(lVar21 + 8), plVar20 == (long *)0x0) {
LAB_002422c0:
        lVar21 = lVar21 + 0x10;
        if (lVar1 == lVar21) goto joined_r0x0024228c;
      }
      plVar2 = plVar20 + 1;
      do {
        lVar11 = *plVar2;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar9) {
          *(int *)plVar2 = (int)lVar11 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if ((int)lVar11 != 1) goto LAB_002422c0;
      (**(code **)(*plVar20 + 0x10))(plVar20);
      piVar3 = (int *)((long)plVar20 + 0xc);
      do {
        iVar12 = *piVar3;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar9) {
          *piVar3 = iVar12 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar12 != 1) goto LAB_002422c0;
      lVar21 = lVar21 + 0x10;
      (**(code **)(*plVar20 + 0x18))(plVar20);
    } while (lVar1 != lVar21);
    goto joined_r0x0024228c;
  }
  if (plVar16 != plVar17) {
joined_r0x0024234c:
    if (lVar18 != lVar4) {
      do {
        plVar16 = *(long **)(lVar18 + 8);
        if (plVar16 != (long *)0x0) {
          plVar17 = plVar16 + 1;
          do {
            lVar1 = *plVar17;
            cVar8 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(plVar17,0x10);
            if (bVar9) {
              *(int *)plVar17 = (int)lVar1 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if ((int)lVar1 == 1) {
            (**(code **)(*plVar16 + 0x10))(plVar16);
            piVar3 = (int *)((long)plVar16 + 0xc);
            do {
              iVar12 = *piVar3;
              cVar8 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
              if (bVar9) {
                *piVar3 = iVar12 + -1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            if (iVar12 == 1) goto code_r0x002423c0;
          }
        }
        lVar18 = lVar18 + 0x10;
        if (lVar4 == lVar18) break;
      } while( true );
    }
    goto joined_r0x002423e8;
  }
  for (; lVar18 != lVar5; lVar18 = lVar18 + 0x10) {
    plVar16 = *(long **)(lVar18 + 8);
    if (plVar16 != (long *)0x0) {
      plVar17 = plVar16 + 1;
      do {
        lVar19 = *plVar17;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(plVar17,0x10);
        if (bVar9) {
          *(int *)plVar17 = (int)lVar19 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if ((int)lVar19 == 1) {
        (**(code **)(*plVar16 + 0x10))(plVar16);
        piVar3 = (int *)((long)plVar16 + 0xc);
        do {
          iVar12 = *piVar3;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar9) {
            *piVar3 = iVar12 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar12 == 1) {
          (**(code **)(*plVar16 + 0x18))(plVar16);
        }
      }
    }
  }
LAB_00242480:
  if (ppStack_a0 != (void *)0x0) {
    plVar16 = plStack_58 + 1;
    for (plVar17 = plStack_78; plVar17 < plVar16; plVar17 = plVar17 + 1) {
      operator_delete((void *)*plVar17);
    }
    operator_delete(ppStack_a0);
  }
  if (((char)uStack_48 != '\0') && (ppStack_50 != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(ppStack_50);
  }
  uStack_98 = uStack_98 & 0xffffffffffffff00;
  ppStack_a0 = (pthread_mutex_t *)(param_1 + 0x1e0);
  iVar12 = pthread_mutex_lock(ppStack_a0);
  if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar12);
  }
  uStack_98 = CONCAT71(uStack_98._1_7_,1);
  ppStack_50 = (pthread_mutex_t *)0x0;
  uStack_48 = 0;
  lStack_40 = 0;
  uStack_38 = 0;
  lStack_30 = 0;
  plStack_28 = (long *)0x0;
  lStack_20 = 0;
  lStack_18 = 0;
  uStack_10 = 0;
  plStack_8 = (long *)0x0;
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                       *)&ppStack_50,0);
  lVar18 = *(long *)(param_1 + 0x110);
  uVar7 = *(undefined8 *)(param_1 + 0x118);
  lVar4 = *(long *)(param_1 + 0x120);
  plVar16 = *(long **)(param_1 + 0x128);
  lVar5 = *(long *)(param_1 + 0x130);
  lVar19 = *(long *)(param_1 + 0x138);
  uVar6 = *(undefined8 *)(param_1 + 0x140);
  plVar17 = *(long **)(param_1 + 0x148);
  *(long *)(param_1 + 0x110) = lStack_40;
  *(undefined8 *)(param_1 + 0x118) = uStack_38;
  *(long *)(param_1 + 0x120) = lStack_30;
  *(long **)(param_1 + 0x128) = plStack_28;
  *(long *)(param_1 + 0x130) = lStack_20;
  *(long *)(param_1 + 0x138) = lStack_18;
  *(undefined8 *)(param_1 + 0x140) = uStack_10;
  *(long **)(param_1 + 0x148) = plStack_8;
  pvVar13 = *(void **)(param_1 + 0x100);
  uVar15 = *(undefined8 *)(param_1 + 0x108);
  *(__pthread_mutex_s **)(param_1 + 0x100) = &ppStack_50->__data;
  *(ulong *)(param_1 + 0x108) = uStack_48;
  lStack_40 = lVar18;
  uStack_38 = uVar7;
  lStack_30 = lVar4;
  plStack_28 = plVar16;
  lStack_20 = lVar5;
  lStack_18 = lVar19;
  uStack_10 = uVar6;
  plStack_8 = plVar17;
  ppStack_50 = pvVar13;
  uStack_48 = uVar15;
  plVar10 = plVar16;
joined_r0x00242578:
  plVar10 = plVar10 + 1;
  if (plVar10 < plVar17) {
    lVar21 = *plVar10;
    lVar1 = lVar21 + 0x200;
    do {
      while (plVar20 = *(long **)(lVar21 + 8), plVar20 == (long *)0x0) {
LAB_002425a8:
        lVar21 = lVar21 + 0x10;
        if (lVar1 == lVar21) goto joined_r0x00242578;
      }
      plVar2 = plVar20 + 1;
      do {
        lVar11 = *plVar2;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar9) {
          *(int *)plVar2 = (int)lVar11 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if ((int)lVar11 != 1) goto LAB_002425a8;
      (**(code **)(*plVar20 + 0x10))(plVar20);
      piVar3 = (int *)((long)plVar20 + 0xc);
      do {
        iVar12 = *piVar3;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar9) {
          *piVar3 = iVar12 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar12 != 1) goto LAB_002425a8;
      lVar21 = lVar21 + 0x10;
      (**(code **)(*plVar20 + 0x18))(plVar20);
    } while (lVar1 != lVar21);
    goto joined_r0x00242578;
  }
  if (plVar16 != plVar17) {
joined_r0x00242634:
    if (lVar18 != lVar4) {
      do {
        plVar16 = *(long **)(lVar18 + 8);
        if (plVar16 != (long *)0x0) {
          plVar17 = plVar16 + 1;
          do {
            lVar1 = *plVar17;
            cVar8 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(plVar17,0x10);
            if (bVar9) {
              *(int *)plVar17 = (int)lVar1 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if ((int)lVar1 == 1) {
            (**(code **)(*plVar16 + 0x10))(plVar16);
            piVar3 = (int *)((long)plVar16 + 0xc);
            do {
              iVar12 = *piVar3;
              cVar8 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
              if (bVar9) {
                *piVar3 = iVar12 + -1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            if (iVar12 == 1) goto code_r0x002426a8;
          }
        }
        lVar18 = lVar18 + 0x10;
        if (lVar4 == lVar18) break;
      } while( true );
    }
    goto joined_r0x002426d0;
  }
  for (; lVar18 != lVar5; lVar18 = lVar18 + 0x10) {
    plVar16 = *(long **)(lVar18 + 8);
    if (plVar16 != (long *)0x0) {
      plVar17 = plVar16 + 1;
      do {
        lVar19 = *plVar17;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(plVar17,0x10);
        if (bVar9) {
          *(int *)plVar17 = (int)lVar19 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if ((int)lVar19 == 1) {
        (**(code **)(*plVar16 + 0x10))(plVar16);
        piVar3 = (int *)((long)plVar16 + 0xc);
        do {
          iVar12 = *piVar3;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar9) {
            *piVar3 = iVar12 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar12 == 1) {
          (**(code **)(*plVar16 + 0x18))(plVar16);
        }
      }
    }
  }
LAB_00242768:
  if (ppStack_50 != (void *)0x0) {
    plVar16 = plStack_8 + 1;
    for (plVar17 = plStack_28; plVar17 < plVar16; plVar17 = plVar17 + 1) {
      operator_delete((void *)*plVar17);
    }
    operator_delete(ppStack_50);
  }
  if (((char)uStack_98 != '\0') && (ppStack_a0 != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(ppStack_a0);
  }
  iVar12 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x78));
  if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar12);
  }
  std::
  _Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  ::clear((_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           *)(param_1 + 0x40));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x78));
  ecLog(1,2,&DAT_003e7610,"[ECCustomManager]stopWork: end");
  if (__mutex == (pthread_mutex_t *)0x0) {
    return 0;
  }
  iVar12 = pthread_mutex_unlock(__mutex);
  return iVar12;
code_r0x002423c0:
  lVar18 = lVar18 + 0x10;
  (**(code **)(*plVar16 + 0x18))(plVar16);
  goto joined_r0x0024234c;
joined_r0x002423e8:
  if (lVar5 != lVar19) {
    do {
      plVar16 = *(long **)(lVar19 + 8);
      if (plVar16 != (long *)0x0) {
        plVar17 = plVar16 + 1;
        do {
          lVar18 = *plVar17;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(plVar17,0x10);
          if (bVar9) {
            *(int *)plVar17 = (int)lVar18 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if ((int)lVar18 == 1) {
          (**(code **)(*plVar16 + 0x10))(plVar16);
          piVar3 = (int *)((long)plVar16 + 0xc);
          do {
            iVar12 = *piVar3;
            cVar8 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar9) {
              *piVar3 = iVar12 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar12 == 1) goto code_r0x00242460;
        }
      }
      lVar19 = lVar19 + 0x10;
      if (lVar5 == lVar19) break;
    } while( true );
  }
  goto LAB_00242480;
code_r0x00242460:
  lVar19 = lVar19 + 0x10;
  (**(code **)(*plVar16 + 0x18))(plVar16);
  goto joined_r0x002423e8;
code_r0x002426a8:
  lVar18 = lVar18 + 0x10;
  (**(code **)(*plVar16 + 0x18))(plVar16);
  goto joined_r0x00242634;
joined_r0x002426d0:
  if (lVar5 != lVar19) {
    do {
      plVar16 = *(long **)(lVar19 + 8);
      if (plVar16 != (long *)0x0) {
        plVar17 = plVar16 + 1;
        do {
          lVar18 = *plVar17;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(plVar17,0x10);
          if (bVar9) {
            *(int *)plVar17 = (int)lVar18 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if ((int)lVar18 == 1) {
          (**(code **)(*plVar16 + 0x10))(plVar16);
          piVar3 = (int *)((long)plVar16 + 0xc);
          do {
            iVar12 = *piVar3;
            cVar8 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar9) {
              *piVar3 = iVar12 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar12 == 1) goto code_r0x00242748;
        }
      }
      lVar19 = lVar19 + 0x10;
      if (lVar5 == lVar19) break;
    } while( true );
  }
  goto LAB_00242768;
code_r0x00242748:
  lVar19 = lVar19 + 0x10;
  (**(code **)(*plVar16 + 0x18))(plVar16);
  goto joined_r0x002426d0;
}

