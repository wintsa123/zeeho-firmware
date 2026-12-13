// 功能：ECCustomManager：停止 Work。
// rea decompile_all
// name: CarbitECSDK::ECCustomManager::stopWork
// address: 0x242128
// body: available
// range: 0x242128-0x242afb inclusive
// range: 0x242b28-0x242b2b inclusive
// range: 0x242b34-0x242b37 inclusive
// range: 0x242b50-0x242b53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x242af8 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x242b28 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x242b34 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x242b50 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other dec
// limitations_truncated: true; decompile-index.json keeps the complete list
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
/* CarbitECSDK::ECCustomManager::stopWork() */

int __thiscall CarbitECSDK::ECCustomManager::stopWork(ECCustomManager *this)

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
  pthread_mutex_t *local_a0;
  ulong local_98;
  long local_90;
  undefined8 uStack_88;
  long local_80;
  long *local_78;
  long local_70;
  long lStack_68;
  undefined8 local_60;
  long *local_58;
  pthread_mutex_t *local_50;
  ulong local_48;
  long local_40;
  undefined8 uStack_38;
  long local_30;
  long *local_28;
  long local_20;
  long lStack_18;
  undefined8 local_10;
  long *local_8;
  
  ecLog(1,2,&DAT_003e7610,"[ECCustomManager]stopWork: begin");
  __mutex = (pthread_mutex_t *)(this + 8);
  iVar12 = pthread_mutex_lock(__mutex);
  if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar12);
  }
  this[0x3c] = (ECCustomManager)0x0;
  std::condition_variable::notify_all((condition_variable *)(this + 0x150));
                    /* try { // try from 002421a4 to 002421c7 has its CatchHandler @ 00242b2c */
  releaseThread(this,(thread **)(this + 0x210));
  std::condition_variable::notify_all((condition_variable *)(this + 0x180));
  releaseThread(this,(thread **)(this + 0x218));
  releaseThread(this,(thread **)(this + 0x220));
  local_50 = (pthread_mutex_t *)(this + 0x1b0);
  local_48 = local_48 & 0xffffffffffffff00;
  iVar12 = pthread_mutex_lock(local_50);
  if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00242b28 to 00242b2b has its CatchHandler @ 00242b2c */
    std::__throw_system_error(iVar12);
  }
  local_a0 = (pthread_mutex_t *)0x0;
  local_98 = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  local_78 = (long *)0x0;
  local_70 = 0;
  lStack_68 = 0;
  local_60 = 0;
  local_58 = (long *)0x0;
  local_48 = CONCAT71(local_48._1_7_,1);
                    /* try { // try from 00242214 to 00242217 has its CatchHandler @ 00242afc */
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                       *)&local_a0,0);
  lVar18 = *(long *)(this + 0xc0);
  uVar7 = *(undefined8 *)(this + 200);
  lVar4 = *(long *)(this + 0xd0);
  plVar16 = *(long **)(this + 0xd8);
  lVar5 = *(long *)(this + 0xe0);
  lVar19 = *(long *)(this + 0xe8);
  uVar6 = *(undefined8 *)(this + 0xf0);
  plVar17 = *(long **)(this + 0xf8);
  *(long *)(this + 0xc0) = local_90;
  *(undefined8 *)(this + 200) = uStack_88;
  *(long *)(this + 0xd0) = local_80;
  *(long **)(this + 0xd8) = local_78;
  *(long *)(this + 0xe0) = local_70;
  *(long *)(this + 0xe8) = lStack_68;
  *(undefined8 *)(this + 0xf0) = local_60;
  *(long **)(this + 0xf8) = local_58;
  pvVar13 = *(void **)(this + 0xb0);
  uVar14 = *(ulong *)(this + 0xb8);
  *(__pthread_mutex_s **)(this + 0xb0) = &local_a0->__data;
  *(ulong *)(this + 0xb8) = local_98;
  local_90 = lVar18;
  uStack_88 = uVar7;
  local_80 = lVar4;
  local_78 = plVar16;
  local_70 = lVar5;
  lStack_68 = lVar19;
  local_60 = uVar6;
  local_58 = plVar17;
  local_a0 = pvVar13;
  local_98 = uVar14;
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
  if (local_a0 != (void *)0x0) {
    plVar16 = local_58 + 1;
    for (plVar17 = local_78; plVar17 < plVar16; plVar17 = plVar17 + 1) {
      operator_delete((void *)*plVar17);
    }
    operator_delete(local_a0);
  }
  if (((char)local_48 != '\0') && (local_50 != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(local_50);
  }
  local_98 = local_98 & 0xffffffffffffff00;
  local_a0 = (pthread_mutex_t *)(this + 0x1e0);
  iVar12 = pthread_mutex_lock(local_a0);
  if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00242b50 to 00242b53 has its CatchHandler @ 00242b2c */
    std::__throw_system_error(iVar12);
  }
  local_98 = CONCAT71(local_98._1_7_,1);
  local_50 = (pthread_mutex_t *)0x0;
  local_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  local_28 = (long *)0x0;
  local_20 = 0;
  lStack_18 = 0;
  local_10 = 0;
  local_8 = (long *)0x0;
                    /* try { // try from 00242500 to 00242503 has its CatchHandler @ 00242b38 */
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                       *)&local_50,0);
  lVar18 = *(long *)(this + 0x110);
  uVar7 = *(undefined8 *)(this + 0x118);
  lVar4 = *(long *)(this + 0x120);
  plVar16 = *(long **)(this + 0x128);
  lVar5 = *(long *)(this + 0x130);
  lVar19 = *(long *)(this + 0x138);
  uVar6 = *(undefined8 *)(this + 0x140);
  plVar17 = *(long **)(this + 0x148);
  *(long *)(this + 0x110) = local_40;
  *(undefined8 *)(this + 0x118) = uStack_38;
  *(long *)(this + 0x120) = local_30;
  *(long **)(this + 0x128) = local_28;
  *(long *)(this + 0x130) = local_20;
  *(long *)(this + 0x138) = lStack_18;
  *(undefined8 *)(this + 0x140) = local_10;
  *(long **)(this + 0x148) = local_8;
  pvVar13 = *(void **)(this + 0x100);
  uVar15 = *(undefined8 *)(this + 0x108);
  *(__pthread_mutex_s **)(this + 0x100) = &local_50->__data;
  *(ulong *)(this + 0x108) = local_48;
  local_40 = lVar18;
  uStack_38 = uVar7;
  local_30 = lVar4;
  local_28 = plVar16;
  local_20 = lVar5;
  lStack_18 = lVar19;
  local_10 = uVar6;
  local_8 = plVar17;
  local_50 = pvVar13;
  local_48 = uVar15;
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
  if (local_50 != (void *)0x0) {
    plVar16 = local_8 + 1;
    for (plVar17 = local_28; plVar17 < plVar16; plVar17 = plVar17 + 1) {
      operator_delete((void *)*plVar17);
    }
    operator_delete(local_50);
  }
  if (((char)local_98 != '\0') && (local_a0 != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(local_a0);
  }
  iVar12 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x78));
  if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar12);
  }
  std::
  _Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  ::clear((_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           *)(this + 0x40));
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x78));
                    /* try { // try from 002427e8 to 00242afb has its CatchHandler @ 00242b2c */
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

