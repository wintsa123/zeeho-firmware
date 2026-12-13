// 功能：ECCustomManager：处理 CustomDataSended 事件。
// rea decompile_all
// name: CarbitECSDK::ECCustomManager::onCustomDataSended
// address: 0x240ea8
// body: available
// range: 0x240ea8-0x241673 inclusive
// range: 0x24168c-0x24168f inclusive
// range: 0x241704-0x241707 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x241670 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24168c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x241704 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002413dc) */
/* WARNING: Removing unreachable block (ram,0x002413ec) */
/* WARNING: Removing unreachable block (ram,0x0024140c) */
/* WARNING: Removing unreachable block (ram,0x0024141c) */
/* WARNING: Removing unreachable block (ram,0x00241430) */
/* WARNING: Removing unreachable block (ram,0x00241394) */
/* WARNING: Removing unreachable block (ram,0x002413a4) */
/* WARNING: Removing unreachable block (ram,0x00241470) */
/* WARNING: Removing unreachable block (ram,0x00241480) */
/* WARNING: Removing unreachable block (ram,0x00241614) */
/* WARNING: Removing unreachable block (ram,0x0024161c) */
/* WARNING: Removing unreachable block (ram,0x0024162c) */
/* CarbitECSDK::ECCustomManager::onCustomDataSended(void*) */

void CarbitECSDK::ECCustomManager::onCustomDataSended(void *param_1)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  ulong uVar4;
  bool bVar5;
  ulong uVar6;
  int iVar7;
  undefined8 *puVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  long *plVar14;
  undefined8 uVar15;
  bool local_1035;
  uint local_1034;
  AEvent *local_1030;
  long *local_1028;
  uint *local_1020;
  long *local_1018;
  timespec local_1010;
  pthread_mutex_t *local_1000;
  ulong local_ff8;
  pthread_mutex_t local_ff0;
  char acStack_fc8 [4040];
  
  pcVar1 = (char *)((long)param_1 + 0x3c);
  ecLog(1,2,&DAT_003e7610,"[ECCustomManager]onCustomDataSended: begin");
LAB_00240f10:
  cVar3 = *pcVar1;
  do {
    if (cVar3 == '\0') {
LAB_002412c4:
      ecLog(1,2,&DAT_003e7610,"[ECCustomManager]onCustomDataSended: end");
      return;
    }
    local_1000 = (pthread_mutex_t *)((long)param_1 + 0x1b0);
    local_1030 = (AEvent *)0x0;
    local_1028 = (long *)0x0;
    local_ff8 = local_ff8 & 0xffffffffffffff00;
    if (local_1000 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00241670 to 00241673 has its CatchHandler @ 00241674 */
      std::__throw_system_error(1);
    }
    iVar7 = pthread_mutex_lock(local_1000);
    if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00241704 to 00241707 has its CatchHandler @ 00241674 */
      std::__throw_system_error(iVar7);
    }
    local_ff8 = CONCAT71(local_ff8._1_7_,1);
    while ((plVar14 = local_1028, *pcVar1 != '\0' &&
           (*(long *)((long)param_1 + 0xc0) == *(long *)((long)param_1 + 0xe0)))) {
      lVar13 = std::chrono::_V2::system_clock::now();
      local_1010.tv_sec = (lVar13 + 1000000000) / 1000000000;
      local_1010.tv_nsec = (lVar13 + 1000000000) % 1000000000;
                    /* try { // try from 00240f94 to 00240f97 has its CatchHandler @ 002416a0 */
      pthread_cond_timedwait((pthread_cond_t *)((long)param_1 + 0x150),local_1000,&local_1010);
      std::chrono::_V2::system_clock::now();
    }
    if (*pcVar1 == '\0') {
      if (((char)local_ff8 != '\0') && (local_1000 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(local_1000);
        plVar14 = local_1028;
      }
      local_1028 = plVar14;
      if (plVar14 != (long *)0x0) {
        plVar10 = plVar14 + 1;
        do {
          lVar13 = *plVar10;
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
          if (bVar5) {
            *(int *)plVar10 = (int)lVar13 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)lVar13 == 1) {
          (**(code **)(*plVar14 + 0x10))(plVar14);
          piVar2 = (int *)((long)plVar14 + 0xc);
          do {
            iVar7 = *piVar2;
            cVar3 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = iVar7 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar7 == 1) {
            (**(code **)(*plVar14 + 0x18))(plVar14);
          }
        }
      }
      goto LAB_002412c4;
    }
    puVar8 = *(undefined8 **)((long)param_1 + 0xc0);
    local_1030 = (AEvent *)*puVar8;
    plVar10 = (long *)puVar8[1];
    if (plVar10 != local_1028) {
      if (plVar10 == (long *)0x0) {
        if (local_1028 != (long *)0x0) goto LAB_00240ffc;
      }
      else {
        plVar9 = plVar10 + 1;
        do {
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar9,0x10);
          if (bVar5) {
            *(int *)plVar9 = (int)*plVar9 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (local_1028 == (long *)0x0) {
LAB_00241468:
          puVar8 = *(undefined8 **)((long)param_1 + 0xc0);
        }
        else {
LAB_00240ffc:
          do {
            plVar9 = local_1028 + 1;
            lVar13 = *plVar9;
            cVar3 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar9,0x10);
            if (bVar5) {
              *(int *)plVar9 = (int)lVar13 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((int)lVar13 == 1) {
            (**(code **)(*local_1028 + 0x10))(local_1028);
            piVar2 = (int *)((long)plVar14 + 0xc);
            do {
              iVar7 = *piVar2;
              cVar3 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar5) {
                *piVar2 = iVar7 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar7 == 1) {
              (**(code **)(*plVar14 + 0x18))(plVar14);
              goto LAB_00241468;
            }
          }
          puVar8 = *(undefined8 **)((long)param_1 + 0xc0);
        }
      }
      local_1028 = plVar10;
    }
    if (puVar8 == (undefined8 *)(*(long *)((long)param_1 + 0xd0) + -0x10)) {
      std::
      deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
      ::_M_pop_front_aux((deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                          *)((long)param_1 + 0xb0));
    }
    else {
      plVar14 = (long *)puVar8[1];
      if (plVar14 != (long *)0x0) {
        plVar10 = plVar14 + 1;
        do {
          lVar13 = *plVar10;
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
          if (bVar5) {
            *(int *)plVar10 = (int)lVar13 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)lVar13 == 1) {
          (**(code **)(*plVar14 + 0x10))(plVar14);
          piVar2 = (int *)((long)plVar14 + 0xc);
          do {
            iVar7 = *piVar2;
            cVar3 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = iVar7 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar7 == 1) {
            (**(code **)(*plVar14 + 0x18))(plVar14);
          }
        }
        puVar8 = *(undefined8 **)((long)param_1 + 0xc0);
      }
      *(undefined8 **)((long)param_1 + 0xc0) = puVar8 + 2;
    }
    if (((char)local_ff8 != '\0') && (local_1000 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_1000);
    }
    local_1020 = (uint *)0x0;
    local_1018 = (long *)0x0;
                    /* try { // try from 00241078 to 0024107b has its CatchHandler @ 00241674 */
    plVar14 = operator_new(0x20);
    plVar14[1] = 0x100000001;
    *plVar14 = (long)&PTR___Sp_counted_ptr_inplace_004acc30;
                    /* try { // try from 0024109c to 0024109f has its CatchHandler @ 00241690 */
    ABuffer::ABuffer((ABuffer *)(plVar14 + 2),0);
    local_1018 = plVar14;
    local_1020 = (uint *)(**(code **)(*plVar14 + 0x20))(plVar14,&std::_Sp_make_shared_tag::typeinfo)
    ;
    local_1000 = &local_ff0;
    local_ff8 = 6;
    local_ff0.__align._0_7_ = 0x716553716572;
                    /* try { // try from 002410fc to 002410ff has its CatchHandler @ 002416cc */
    AEvent::findInt32(local_1030,(string *)&local_1000,(int *)&local_1034);
    if (local_1000 != &local_ff0) {
      operator_delete(local_1000);
    }
                    /* try { // try from 00241120 to 00241123 has its CatchHandler @ 002416b8 */
    makeCustomDataBuffer(param_1,(shared_ptr *)&local_1030,(shared_ptr *)&local_1020);
    local_1035 = true;
    if ((*(long *)(local_1020 + 2) == 0) || (*local_1020 == 0)) {
      uVar15 = 0xffffffff;
      local_1000 = (pthread_mutex_t *)0x742064656c696166;
      local_ff8._0_1_ = 'o';
      local_ff8._1_1_ = ' ';
      local_ff8._2_1_ = 'a';
      local_ff8._3_1_ = 'l';
      local_ff8._4_1_ = 'l';
      local_ff8._5_1_ = 'o';
      local_ff8._6_1_ = 'c';
      local_ff8._7_1_ = 'a';
      local_ff0.__align._0_1_ = 't';
      local_ff0.__align._1_1_ = 'e';
      local_ff0.__align._2_1_ = ' ';
      local_ff0.__align._3_1_ = 'm';
      local_ff0.__align._4_1_ = 'e';
      local_ff0.__align._5_1_ = 'm';
      local_ff0.__align._6_1_ = 'o';
      local_ff0.__align._7_1_ = 'r';
      local_ff0.__data.__owner._0_1_ = 'y';
      local_ff0.__data.__owner._1_1_ = '\0';
LAB_00241164:
      local_1010.tv_sec = (long)param_1 + 0x78;
      local_1010.tv_nsec = local_1010.tv_nsec & 0xffffffffffffff00;
      iVar7 = pthread_mutex_lock((pthread_mutex_t *)local_1010.tv_sec);
      if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0024168c to 0024168f has its CatchHandler @ 002416b8 */
        std::__throw_system_error(iVar7);
      }
      uVar11 = (ulong)local_1034;
      uVar4 = *(ulong *)((long)param_1 + 0x48);
      local_1010.tv_nsec = CONCAT71(local_1010.tv_nsec._1_7_,1);
      uVar6 = 0;
      if (uVar4 != 0) {
        uVar6 = uVar11 / uVar4;
      }
      lVar13 = uVar11 - uVar6 * uVar4;
      plVar14 = *(long **)(*(long *)((long)param_1 + 0x40) + lVar13 * 8);
      if (plVar14 != (long *)0x0) {
        uVar12 = *(uint *)((long *)*plVar14 + 1);
        plVar10 = (long *)*plVar14;
        do {
          plVar9 = plVar10;
          if (local_1034 == uVar12) {
            lVar13 = *plVar14;
            if (lVar13 != 0) {
              plVar14 = *(long **)(*(long *)(lVar13 + 0x10) + 8);
              if ((plVar14 != (long *)0x0) &&
                 (*(code **)(*plVar14 + 0x18) != ECCustomProtocol::ICustomDataResponse::onError)) {
                    /* try { // try from 002414c8 to 002414cb has its CatchHandler @ 002416ec */
                (**(code **)(*plVar14 + 0x18))(plVar14,uVar11,uVar15,(string *)&local_1000);
              }
              std::
              _Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
              ::erase((_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                       *)((long)param_1 + 0x40),lVar13);
              if ((char)local_1010.tv_nsec == '\0') goto LAB_00241224;
            }
            break;
          }
          plVar10 = (long *)*plVar9;
          if (plVar10 == (long *)0x0) break;
          uVar12 = *(uint *)(plVar10 + 1);
          uVar6 = 0;
          if (uVar4 != 0) {
            uVar6 = uVar12 / uVar4;
          }
          plVar14 = plVar9;
        } while (lVar13 == (ulong)uVar12 - uVar6 * uVar4);
      }
      if ((pthread_mutex_t *)local_1010.tv_sec != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock((pthread_mutex_t *)local_1010.tv_sec);
      }
    }
    else {
                    /* try { // try from 00241344 to 00241367 has its CatchHandler @ 002416b8 */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECSDKImp>::sOnceFlag,
                 Singleton<CarbitECSDK::ECSDKImp>::createInstance);
      iVar7 = ECSDKImp::sendCustomDataToPhone
                        (Singleton<CarbitECSDK::ECSDKImp>::sInstance,*(void **)(local_1020 + 2),
                         *local_1020,&local_1035);
      if (iVar7 != 0) {
        if (local_1035 == false) {
          uVar15 = 0xfffffffd;
          local_1000 = (pthread_mutex_t *)0x7372657620656854;
          local_ff8._0_1_ = 'i';
          local_ff8._1_1_ = 'o';
          local_ff8._2_1_ = 'n';
          local_ff8._3_1_ = ' ';
          local_ff8._4_1_ = 'o';
          local_ff8._5_1_ = 'f';
          local_ff8._6_1_ = ' ';
          local_ff8._7_1_ = 'p';
          local_ff0.__align._0_1_ = 'h';
          local_ff0.__align._1_1_ = 'o';
          local_ff0.__align._2_1_ = 'n';
          local_ff0.__align._3_1_ = 'e';
          local_ff0.__align._4_1_ = ' ';
          local_ff0.__align._5_1_ = 'a';
          local_ff0.__align._6_1_ = 'p';
          local_ff0.__align._7_1_ = 'p';
          local_ff0.__size[8] = ' ';
          local_ff0.__size[9] = 'd';
          local_ff0.__size[10] = 'o';
          local_ff0.__size[0xb] = 'e';
          local_ff0.__size[0xc] = 's';
          local_ff0.__size[0xd] = ' ';
          local_ff0.__size[0xe] = 'n';
          local_ff0.__size[0xf] = 'o';
          local_ff0.__size[0x10] = 't';
          local_ff0.__size[0x11] = ' ';
          local_ff0.__size[0x12] = 's';
          local_ff0.__size[0x13] = 'u';
          local_ff0.__size[0x14] = 'p';
          local_ff0.__size[0x15] = 'p';
          local_ff0.__size[0x16] = 'o';
          local_ff0.__size[0x17] = 'r';
          local_ff0.__data.__list.__prev = (__pthread_internal_list *)0x7566206568742074;
          local_ff0.__data.__list.__next = (__pthread_internal_list *)0x6f206e6f6974636e;
          builtin_strncpy(acStack_fc8,"f custom protocol",0x12);
        }
        else {
          uVar15 = 0xfffffffe;
          local_1000 = (pthread_mutex_t *)0x742064656c696166;
          local_ff8._0_1_ = 'o';
          local_ff8._1_1_ = ' ';
          local_ff8._2_1_ = 's';
          local_ff8._3_1_ = 'e';
          local_ff8._4_1_ = 'n';
          local_ff8._5_1_ = 'd';
          local_ff8._6_1_ = ' ';
          local_ff8._7_1_ = 't';
          local_ff0.__align._0_1_ = 'o';
          local_ff0.__align._1_1_ = ' ';
          local_ff0.__align._2_1_ = 'p';
          local_ff0.__align._3_1_ = 'h';
          local_ff0.__align._4_1_ = 'o';
          local_ff0.__align._5_1_ = 'n';
          local_ff0.__align._6_1_ = 'e';
          local_ff0.__align._7_1_ = '\0';
        }
        goto LAB_00241164;
      }
    }
LAB_00241224:
    plVar14 = local_1018;
    if (local_1018 != (long *)0x0) {
      plVar10 = local_1018 + 1;
      do {
        lVar13 = *plVar10;
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
        if (bVar5) {
          *(int *)plVar10 = (int)lVar13 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar13 == 1) {
        (**(code **)(*local_1018 + 0x10))(local_1018);
        piVar2 = (int *)((long)plVar14 + 0xc);
        do {
          iVar7 = *piVar2;
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar7 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar7 == 1) {
          (**(code **)(*plVar14 + 0x18))(plVar14);
        }
      }
    }
    plVar14 = local_1028;
    if (local_1028 == (long *)0x0) goto LAB_00240f10;
    plVar10 = local_1028 + 1;
    do {
      lVar13 = *plVar10;
      cVar3 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar5) {
        *(int *)plVar10 = (int)lVar13 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar13 != 1) goto LAB_00240f10;
    (**(code **)(*local_1028 + 0x10))(local_1028);
    piVar2 = (int *)((long)plVar14 + 0xc);
    do {
      iVar7 = *piVar2;
      cVar3 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 != 1) goto LAB_00240f10;
    (**(code **)(*plVar14 + 0x18))(plVar14);
    cVar3 = *pcVar1;
  } while( true );
}

