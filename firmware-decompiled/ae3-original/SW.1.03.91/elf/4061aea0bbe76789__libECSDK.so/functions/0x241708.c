// 功能：ECCustomManager：处理 CustomDataReceived 事件。
// rea decompile_all
// name: CarbitECSDK::ECCustomManager::onCustomDataReceived
// address: 0x241708
// body: available
// range: 0x241708-0x241db3 inclusive
// range: 0x241df0-0x241df3 inclusive
// range: 0x241dfc-0x241e0b inclusive
// range: 0x241e44-0x241e47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x241db0 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x241df0 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x241e44 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00241d04) */
/* WARNING: Removing unreachable block (ram,0x00241d14) */
/* WARNING: Removing unreachable block (ram,0x00241c10) */
/* WARNING: Removing unreachable block (ram,0x00241c24) */
/* WARNING: Removing unreachable block (ram,0x00241c34) */
/* WARNING: Removing unreachable block (ram,0x00241c54) */
/* WARNING: Removing unreachable block (ram,0x00241c64) */
/* WARNING: Removing unreachable block (ram,0x00241b88) */
/* WARNING: Removing unreachable block (ram,0x00241b98) */
/* CarbitECSDK::ECCustomManager::onCustomDataReceived(void*) */

void CarbitECSDK::ECCustomManager::onCustomDataReceived(void *param_1)

{
  char *pcVar1;
  int *piVar2;
  AEvent *this;
  long *plVar3;
  ulong uVar4;
  uint uVar5;
  bool bVar6;
  ulong uVar7;
  char cVar8;
  int iVar9;
  undefined8 *puVar10;
  long *plVar11;
  long *plVar12;
  uint uVar13;
  long lVar14;
  long *plVar15;
  undefined4 *puVar16;
  uint *local_40;
  long *local_38;
  timespec local_30;
  undefined8 local_20;
  ulong local_18;
  undefined7 local_10 [2];
  
  pcVar1 = (char *)((long)param_1 + 0x3c);
  ecLog(1,2,&DAT_003e7610,"[ECCustomManager]onCustomDataReceived: begin");
LAB_00241768:
  cVar8 = *pcVar1;
  do {
    if (cVar8 == '\0') {
LAB_00241bd8:
      ecLog(1,2,&DAT_003e7610,"[ECCustomManager]onCustomDataReceived: end");
      return;
    }
    local_20 = (pthread_mutex_t *)((long)param_1 + 0x1e0);
    local_18 = local_18 & 0xffffffffffffff00;
    if (local_20 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00241db0 to 00241db3 has its CatchHandler @ 00241db4 */
      std::__throw_system_error(1);
    }
    iVar9 = pthread_mutex_lock(local_20);
    if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00241e44 to 00241e47 has its CatchHandler @ 00241e48 */
      std::__throw_system_error(iVar9);
    }
    local_18 = CONCAT71(local_18._1_7_,1);
    while ((*pcVar1 != '\0' &&
           (*(long *)((long)param_1 + 0x110) == *(long *)((long)param_1 + 0x130)))) {
      lVar14 = std::chrono::_V2::system_clock::now();
      local_30.tv_sec = (lVar14 + 1000000000) / 1000000000;
      local_30.tv_nsec = (lVar14 + 1000000000) % 1000000000;
                    /* try { // try from 002417e8 to 002417eb has its CatchHandler @ 00241e2c */
      pthread_cond_timedwait((pthread_cond_t *)((long)param_1 + 0x180),local_20,&local_30);
      std::chrono::_V2::system_clock::now();
    }
    if (*pcVar1 == '\0') {
      if (((char)local_18 != '\0') && (local_20 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(local_20);
      }
      goto LAB_00241bd8;
    }
    puVar10 = *(undefined8 **)((long)param_1 + 0x110);
    this = (AEvent *)*puVar10;
    plVar3 = (long *)puVar10[1];
    if (plVar3 == (long *)0x0) {
      if (puVar10 == (undefined8 *)(*(long *)((long)param_1 + 0x120) + -0x10)) goto LAB_00241aa0;
LAB_00241878:
      *(undefined8 **)((long)param_1 + 0x110) = puVar10 + 2;
    }
    else {
      plVar15 = plVar3 + 1;
      do {
        cVar8 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar15,0x10);
        if (bVar6) {
          *(int *)plVar15 = (int)*plVar15 + 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      puVar10 = *(undefined8 **)((long)param_1 + 0x110);
      if (puVar10 != (undefined8 *)(*(long *)((long)param_1 + 0x120) + -0x10)) {
        plVar15 = (long *)puVar10[1];
        if (plVar15 != (long *)0x0) {
          plVar11 = plVar15 + 1;
          do {
            lVar14 = *plVar11;
            cVar8 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar11,0x10);
            if (bVar6) {
              *(int *)plVar11 = (int)lVar14 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if ((int)lVar14 == 1) {
            (**(code **)(*plVar15 + 0x10))(plVar15);
            piVar2 = (int *)((long)plVar15 + 0xc);
            do {
              iVar9 = *piVar2;
              cVar8 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar6) {
                *piVar2 = iVar9 + -1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            if (iVar9 == 1) {
              (**(code **)(*plVar15 + 0x18))(plVar15);
            }
          }
          puVar10 = *(undefined8 **)((long)param_1 + 0x110);
        }
        goto LAB_00241878;
      }
LAB_00241aa0:
      std::
      deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
      ::_M_pop_front_aux((deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                          *)((long)param_1 + 0x100));
    }
    if (((char)local_18 != '\0') && (local_20 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_20);
    }
    local_20 = (pthread_mutex_t *)local_10;
    local_40 = (uint *)0x0;
    local_38 = (long *)0x0;
    local_18 = 6;
    local_10[0] = 0x746c75736572;
                    /* try { // try from 002418c8 to 002418cb has its CatchHandler @ 00241e0c */
    cVar8 = AEvent::findABuffer(this,(string *)&local_20,(shared_ptr *)&local_40);
    if (((cVar8 == '\0') || (*(long *)(local_40 + 2) == 0)) || (*local_40 < 0x10)) {
      if (local_20 != (pthread_mutex_t *)local_10) {
        operator_delete(local_20);
      }
                    /* try { // try from 002419f4 to 002419f7 has its CatchHandler @ 00241df4 */
      ecLog(1,4,"ERROR","[ECCustomManager]onCustomDataReceived: invalid data");
      plVar15 = local_38;
      if (local_38 != (long *)0x0) {
        plVar11 = local_38 + 1;
        do {
          lVar14 = *plVar11;
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar11,0x10);
          if (bVar6) {
            *(int *)plVar11 = (int)lVar14 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if ((int)lVar14 == 1) {
          (**(code **)(*local_38 + 0x10))(local_38);
          piVar2 = (int *)((long)plVar15 + 0xc);
          do {
            iVar9 = *piVar2;
            cVar8 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar6) {
              *piVar2 = iVar9 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar9 == 1) {
            (**(code **)(*plVar15 + 0x18))(plVar15);
          }
        }
      }
      if (plVar3 == (long *)0x0) goto LAB_00241768;
      plVar15 = plVar3 + 1;
      do {
        lVar14 = *plVar15;
        cVar8 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar15,0x10);
        if (bVar6) {
          *(int *)plVar15 = (int)lVar14 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if ((int)lVar14 != 1) goto LAB_00241768;
      (**(code **)(*plVar3 + 0x10))(plVar3);
      piVar2 = (int *)((long)plVar3 + 0xc);
      do {
        iVar9 = *piVar2;
        cVar8 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = iVar9 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
    }
    else {
      if (local_20 != (pthread_mutex_t *)local_10) {
        operator_delete(local_20);
      }
      puVar16 = *(undefined4 **)(local_40 + 2);
      local_10[0]._0_8_ = puVar16 + 4;
      local_10[1]._0_4_ = *local_40 - 0x10;
      local_20 = (pthread_mutex_t *)CONCAT44(puVar16[2],*puVar16);
      local_18 = CONCAT44(local_18._4_4_,puVar16[3]);
      if (puVar16[3] == 0) {
        plVar15 = *(long **)((long)param_1 + 0xa8);
        if ((plVar15 != (long *)0x0) &&
           (*(code **)(*plVar15 + 0x10) != ECCustomProtocol::ICustomDataReceiver::onReceive)) {
                    /* try { // try from 00241d58 to 00241d5b has its CatchHandler @ 00241df4 */
          (**(code **)(*plVar15 + 0x10))(plVar15,(string *)&local_20);
        }
      }
      else {
        local_30.tv_sec = (long)param_1 + 0x78;
        local_30.tv_nsec = local_30.tv_nsec & 0xffffffffffffff00;
        iVar9 = pthread_mutex_lock((pthread_mutex_t *)local_30.tv_sec);
        if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00241df0 to 00241df3 has its CatchHandler @ 00241df4 */
          std::__throw_system_error(iVar9);
        }
        uVar5 = puVar16[3];
        uVar4 = *(ulong *)((long)param_1 + 0x48);
        local_30.tv_nsec = CONCAT71(local_30.tv_nsec._1_7_,1);
        uVar7 = 0;
        if (uVar4 != 0) {
          uVar7 = uVar5 / uVar4;
        }
        lVar14 = (ulong)uVar5 - uVar7 * uVar4;
        plVar15 = *(long **)(*(long *)((long)param_1 + 0x40) + lVar14 * 8);
        if (plVar15 != (long *)0x0) {
          uVar13 = *(uint *)((long *)*plVar15 + 1);
          plVar11 = (long *)*plVar15;
          do {
            plVar12 = plVar11;
            if (uVar5 == uVar13) {
              lVar14 = *plVar15;
              if (lVar14 != 0) {
                plVar15 = *(long **)(*(long *)(lVar14 + 0x10) + 8);
                if ((plVar15 != (long *)0x0) &&
                   (*(code **)(*plVar15 + 0x10) != ECCustomProtocol::ICustomDataResponse::onReceive)
                   ) {
                    /* try { // try from 00241da4 to 00241da7 has its CatchHandler @ 00241dc0 */
                  (**(code **)(*plVar15 + 0x10))(plVar15,(string *)&local_20);
                }
                std::
                _Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                ::erase((_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                         *)((long)param_1 + 0x40),lVar14);
                if ((char)local_30.tv_nsec == '\0') goto LAB_00241948;
              }
              break;
            }
            plVar11 = (long *)*plVar12;
            if (plVar11 == (long *)0x0) break;
            uVar13 = *(uint *)(plVar11 + 1);
            uVar7 = 0;
            if (uVar4 != 0) {
              uVar7 = uVar13 / uVar4;
            }
            plVar15 = plVar12;
          } while (lVar14 == (ulong)uVar13 - uVar7 * uVar4);
        }
        if ((pthread_mutex_t *)local_30.tv_sec != (pthread_mutex_t *)0x0) {
          pthread_mutex_unlock((pthread_mutex_t *)local_30.tv_sec);
        }
      }
LAB_00241948:
      plVar15 = local_38;
      if (local_38 != (long *)0x0) {
        plVar11 = local_38 + 1;
        do {
          lVar14 = *plVar11;
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar11,0x10);
          if (bVar6) {
            *(int *)plVar11 = (int)lVar14 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if ((int)lVar14 == 1) {
          (**(code **)(*local_38 + 0x10))(local_38);
          piVar2 = (int *)((long)plVar15 + 0xc);
          do {
            iVar9 = *piVar2;
            cVar8 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar6) {
              *piVar2 = iVar9 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar9 == 1) {
            (**(code **)(*plVar15 + 0x18))(plVar15);
          }
        }
      }
      if (plVar3 == (long *)0x0) goto LAB_00241768;
      plVar15 = plVar3 + 1;
      do {
        lVar14 = *plVar15;
        cVar8 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar15,0x10);
        if (bVar6) {
          *(int *)plVar15 = (int)lVar14 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if ((int)lVar14 != 1) goto LAB_00241768;
      (**(code **)(*plVar3 + 0x10))(plVar3);
      piVar2 = (int *)((long)plVar3 + 0xc);
      do {
        iVar9 = *piVar2;
        cVar8 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = iVar9 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
    }
    if (iVar9 != 1) goto LAB_00241768;
    (**(code **)(*plVar3 + 0x18))(plVar3);
    cVar8 = *pcVar1;
  } while( true );
}

