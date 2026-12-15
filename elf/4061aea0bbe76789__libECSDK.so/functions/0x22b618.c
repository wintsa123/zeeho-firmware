// 功能：功能未能确认；可见对 ecLog、ECContext::getTransportLoop 的调用。
// rea decompile_all
// name: CarbitECSDK::P2CService::touchLoop
// address: 0x22b618
// body: available
// range: 0x22b618-0x22bb23 inclusive
// range: 0x22bb30-0x22bb33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x22bb20 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x22bb30 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0022ba54) */
/* WARNING: Removing unreachable block (ram,0x0022ba98) */
/* WARNING: Removing unreachable block (ram,0x0022baa8) */
/* WARNING: Removing unreachable block (ram,0x0022ba68) */
/* WARNING: Removing unreachable block (ram,0x0022ba78) */
/* CarbitECSDK::P2CService::touchLoop(void*) */

void CarbitECSDK::P2CService::touchLoop(void *param_1)

{
  char *pcVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  int *piVar3;
  uint *puVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  uint uVar5;
  ushort uVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  ushort *puVar12;
  long *plVar13;
  ushort *puVar14;
  pthread_mutex_t *local_48;
  char local_40;
  timespec local_38;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  undefined2 local_4;
  
  ecLog(1,1,"DEBUG","[P2CService]touchLoop: begin");
  pcVar1 = (char *)((long)param_1 + 0x98);
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  local_4 = 0;
LAB_0022b680:
  cVar8 = *pcVar1;
  do {
    if (cVar8 == '\0') goto LAB_0022b9b8;
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    cVar8 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (cVar8 == '\0') goto LAB_0022b9b8;
    local_48 = (pthread_mutex_t *)((long)param_1 + 0x3e0);
    local_40 = 0;
    if (local_48 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0022bb20 to 0022bb23 has its CatchHandler @ 0022bb24 */
      std::__throw_system_error(1);
    }
    iVar9 = pthread_mutex_lock(local_48);
    if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0022bb30 to 0022bb33 has its CatchHandler @ 0022bb60 */
      std::__throw_system_error(iVar9);
    }
    local_40 = '\x01';
    while (*pcVar1 != '\0') {
                    /* try { // try from 0022b700 to 0022b793 has its CatchHandler @ 0022bb48 */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      cVar8 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
      if ((cVar8 == '\0') || (*(long *)((long)param_1 + 0x210) != *(long *)((long)param_1 + 0x1f0)))
      break;
      lVar10 = std::chrono::_V2::system_clock::now();
      local_38.tv_sec = (lVar10 + 1000000000) / 1000000000;
      local_38.tv_nsec = (lVar10 + 1000000000) % 1000000000;
      pthread_cond_timedwait((pthread_cond_t *)((long)param_1 + 0x2f0),local_48,&local_38);
      std::chrono::_V2::system_clock::now();
    }
    if (*pcVar1 == '\0') {
LAB_0022bb08:
      if (local_40 != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_48);
      }
LAB_0022b9b8:
      ecLog(1,1,"DEBUG","[P2CService]touchLoop: end");
      return;
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    cVar8 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (cVar8 == '\0') goto LAB_0022bb08;
    plVar11 = *(long **)((long)param_1 + 0x1f0);
    puVar4 = (uint *)*plVar11;
    this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar11[1];
    if (this == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      if (plVar11 == (long *)(*(long *)((long)param_1 + 0x200) + -0x10)) goto LAB_0022ba48;
LAB_0022b80c:
      *(long **)((long)param_1 + 0x1f0) = plVar11 + 2;
    }
    else {
      p_Var2 = this + 8;
      do {
        cVar8 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
        if (bVar7) {
          *(int *)p_Var2 = *(int *)p_Var2 + 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      plVar11 = *(long **)((long)param_1 + 0x1f0);
      if (plVar11 != (long *)(*(long *)((long)param_1 + 0x200) + -0x10)) {
        plVar13 = (long *)plVar11[1];
        if (plVar13 != (long *)0x0) {
          plVar11 = plVar13 + 1;
          do {
            lVar10 = *plVar11;
            cVar8 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar11,0x10);
            if (bVar7) {
              *(int *)plVar11 = (int)lVar10 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if ((int)lVar10 == 1) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            piVar3 = (int *)((long)plVar13 + 0xc);
            do {
              iVar9 = *piVar3;
              cVar8 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(piVar3,0x10);
              if (bVar7) {
                *piVar3 = iVar9 + -1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            if (iVar9 == 1) {
              (**(code **)(*plVar13 + 0x18))(plVar13);
            }
          }
          plVar11 = *(long **)((long)param_1 + 0x1f0);
        }
        goto LAB_0022b80c;
      }
LAB_0022ba48:
      std::
      deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
      ::_M_pop_front_aux((deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
                          *)((long)param_1 + 0x1e0));
    }
    if ((local_40 != '\0') && (local_48 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_48);
    }
    uVar5 = *puVar4;
    if ((ulong)uVar5 != ((ulong)uVar5 / 10) * 10) {
                    /* try { // try from 0022ba20 to 0022ba23 has its CatchHandler @ 0022bb34 */
      ecLog(1,3,&DAT_003e7808,"[P2CService]touchLoop: AppScreenEvent data error");
      if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
      }
      goto LAB_0022b680;
    }
    puVar12 = *(ushort **)(puVar4 + 2);
    if (uVar5 / 10 != 0) {
      puVar14 = puVar12 + (ulong)(uVar5 / 10 - 1) * 5 + 5;
      do {
        while (*puVar12 != 4) {
          local_28 = CONCAT26(local_28._6_2_,*(undefined6 *)(puVar12 + 1));
          uVar6 = *puVar12;
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECSDKImp>::sOnceFlag,
                     Singleton<CarbitECSDK::ECSDKImp>::createInstance);
          (**(code **)(*Singleton<CarbitECSDK::ECSDKImp>::sInstance + 0xa8))
                    (Singleton<CarbitECSDK::ECSDKImp>::sInstance,&local_28,uVar6 - 1);
          puVar12 = puVar12 + 5;
          if (puVar14 == puVar12) goto LAB_0022b948;
        }
        uVar6 = puVar12[4];
        iVar9 = uVar6 - 0x418;
        if (uVar6 < 0x41a) {
          iVar9 = uVar6 - 0x412;
        }
                    /* try { // try from 0022b8bc to 0022b93b has its CatchHandler @ 0022bb34 */
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECSDKImp>::sOnceFlag,
                   Singleton<CarbitECSDK::ECSDKImp>::createInstance);
        (**(code **)(*Singleton<CarbitECSDK::ECSDKImp>::sInstance + 0xa0))
                  (Singleton<CarbitECSDK::ECSDKImp>::sInstance,iVar9);
        puVar12 = puVar12 + 5;
      } while (puVar14 != puVar12);
    }
LAB_0022b948:
    if (this == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_0022b680;
    p_Var2 = this + 8;
    do {
      iVar9 = *(int *)p_Var2;
      cVar8 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar7) {
        *(int *)p_Var2 = iVar9 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar9 != 1) goto LAB_0022b680;
    (**(code **)(*(long *)this + 0x10))(this);
    p_Var2 = this + 0xc;
    do {
      iVar9 = *(int *)p_Var2;
      cVar8 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
      if (bVar7) {
        *(int *)p_Var2 = iVar9 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar9 != 1) goto LAB_0022b680;
    (**(code **)(*(long *)this + 0x18))(this);
    cVar8 = *pcVar1;
  } while( true );
}

