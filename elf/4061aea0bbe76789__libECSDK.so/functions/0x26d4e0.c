// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: CarbitECSDK::OTAManager::otaDownloadLoop
// address: 0x26d4e0
// body: available
// range: 0x26d4e0-0x26db47 inclusive
// range: 0x26db60-0x26db63 inclusive
// range: 0x26dbdc-0x26dbe7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x26db44 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26db60 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26dbdc to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26dbe4 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other dec
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0026da38) */
/* WARNING: Removing unreachable block (ram,0x0026d9f0) */
/* WARNING: Removing unreachable block (ram,0x0026da00) */
/* WARNING: Removing unreachable block (ram,0x0026da24) */
/* CarbitECSDK::OTAManager::otaDownloadLoop(void*) */

void CarbitECSDK::OTAManager::otaDownloadLoop(void *param_1)

{
  _List_node_base *p_Var1;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *p_Var2;
  pthread_mutex_t *__mutex;
  undefined1 *puVar3;
  char *pcVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var5;
  long *plVar6;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *this;
  int *piVar7;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var8;
  bool bVar9;
  long lVar10;
  OTAResult *pOVar11;
  char cVar12;
  int iVar13;
  _List_node_base *p_Var14;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *p_Var15;
  undefined8 uVar16;
  code *pcVar17;
  _List_node_base *this_00;
  undefined4 uVar18;
  long lVar19;
  long *plVar20;
  undefined4 local_c0;
  OTAResult *local_a0;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_98;
  timespec local_90;
  undefined1 *local_80 [2];
  undefined1 auStack_70 [16];
  undefined1 *local_60 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  pthread_mutex_t *local_20;
  char local_18;
  undefined1 auStack_10 [16];
  
  __mutex = (pthread_mutex_t *)((long)param_1 + 0x2b0);
  puVar3 = (undefined1 *)((long)param_1 + 0x12d);
  pcVar4 = (char *)((long)param_1 + 0x128);
  ecLog(1,2,&DAT_003e7610,"[OTAManager]otaDownloadLoop: begin");
  while (*pcVar4 != '\0') {
    while( true ) {
      local_a0 = (OTAResult *)0x0;
      local_98 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
      *puVar3 = 0;
      local_18 = 0;
      if (__mutex == (pthread_mutex_t *)0x0) {
        local_20 = __mutex;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0026db44 to 0026db47 has its CatchHandler @ 0026db48 */
        std::__throw_system_error(1);
      }
      local_20 = __mutex;
      iVar13 = pthread_mutex_lock(__mutex);
      if (iVar13 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0026db60 to 0026db63 has its CatchHandler @ 0026db48 */
        std::__throw_system_error(iVar13);
      }
      local_18 = '\x01';
      while ((*pcVar4 != '\0' &&
             (*(long **)((long)param_1 + 0x298) == (long *)((long)param_1 + 0x298)))) {
        lVar19 = std::chrono::_V2::system_clock::now();
        local_90.tv_sec = (lVar19 + 1000000000) / 1000000000;
        local_90.tv_nsec = (lVar19 + 1000000000) % 1000000000;
                    /* try { // try from 0026d5dc to 0026d5df has its CatchHandler @ 0026db64 */
        pthread_cond_timedwait((pthread_cond_t *)((long)param_1 + 0x2e0),local_20,&local_90);
        std::chrono::_V2::system_clock::now();
      }
      if (*pcVar4 == '\0') {
        if (local_18 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_20);
        }
        if (local_98 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_98);
        }
        *puVar3 = 0;
        goto LAB_0026d8d0;
      }
      this_00 = *(_List_node_base **)((long)param_1 + 0x298);
      if (this_00 == (_List_node_base *)((long)param_1 + 0x298)) {
        lVar19 = 0;
      }
      else {
        lVar19 = 0;
        p_Var14 = this_00;
        do {
          p_Var1 = p_Var14 + 0x10;
          p_Var14 = *(_List_node_base **)p_Var14;
          lVar19 = lVar19 + *(long *)(*(long *)p_Var1 + 0x58);
        } while ((_List_node_base *)((long)param_1 + 0x298) != p_Var14);
      }
      local_a0 = *(OTAResult **)(this_00 + 0x10);
      p_Var8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this_00 + 0x18);
      if (p_Var8 != local_98) {
        if (p_Var8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          p_Var5 = p_Var8 + 8;
          do {
            cVar12 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(p_Var5,0x10);
            if (bVar9) {
              *(int *)p_Var5 = *(int *)p_Var5 + 1;
              cVar12 = ExclusiveMonitorsStatus();
            }
          } while (cVar12 != '\0');
        }
        if (local_98 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_98);
        }
        this_00 = *(_List_node_base **)((long)param_1 + 0x298);
        local_98 = p_Var8;
      }
      *(long *)((long)param_1 + 0x2a8) = *(long *)((long)param_1 + 0x2a8) + -1;
      std::__detail::_List_node_base::_M_unhook(this_00);
      plVar20 = *(long **)(this_00 + 0x18);
      if (plVar20 != (long *)0x0) {
        plVar6 = plVar20 + 1;
        do {
          lVar10 = *plVar6;
          cVar12 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(plVar6,0x10);
          if (bVar9) {
            *(int *)plVar6 = (int)lVar10 + -1;
            cVar12 = ExclusiveMonitorsStatus();
          }
        } while (cVar12 != '\0');
        if ((int)lVar10 == 1) {
          (**(code **)(*plVar20 + 0x10))(plVar20);
          piVar7 = (int *)((long)plVar20 + 0xc);
          do {
            iVar13 = *piVar7;
            cVar12 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar9) {
              *piVar7 = iVar13 + -1;
              cVar12 = ExclusiveMonitorsStatus();
            }
          } while (cVar12 != '\0');
          if (iVar13 == 1) {
            (**(code **)(*plVar20 + 0x18))(plVar20);
          }
        }
      }
      operator_delete(this_00);
      *puVar3 = 1;
      uVar16 = *(undefined8 *)((long)param_1 + 0x2a8);
      if ((local_18 != '\0') && (local_20 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(local_20);
      }
      pOVar11 = local_a0;
      local_80[0] = auStack_70;
                    /* try { // try from 0026d704 to 0026d707 has its CatchHandler @ 0026db48 */
      FUN_0025f3f8((string *)local_80,*(long *)(local_a0 + 0x130),
                   *(long *)(local_a0 + 0x130) + *(long *)(local_a0 + 0x138));
      local_60[0] = auStack_50;
                    /* try { // try from 0026d720 to 0026d723 has its CatchHandler @ 0026dbf0 */
      FUN_0025f3f8((string *)local_60,*(long *)(pOVar11 + 0x110),
                   *(long *)(pOVar11 + 0x110) + *(long *)(pOVar11 + 0x118));
      local_40[0] = auStack_30;
                    /* try { // try from 0026d73c to 0026d73f has its CatchHandler @ 0026dbf8 */
      FUN_0025f3f8((string *)local_40,*(long *)(pOVar11 + 0x150),
                   *(long *)(pOVar11 + 0x150) + *(long *)(pOVar11 + 0x158));
                    /* try { // try from 0026d74c to 0026d777 has its CatchHandler @ 0026dbe8 */
      cVar12 = isSpaceEnough(param_1,*(char **)((long)param_1 + 0x40),*(ulong *)(pOVar11 + 0x58));
      if (cVar12 == '\0') {
        *(undefined4 *)(pOVar11 + 0x10) = 0;
                    /* try { // try from 0026d998 to 0026d9d3 has its CatchHandler @ 0026dbe8 */
        ecLog(1,2,&DAT_003e7610,"[OTAManager]otaDownloadLoop: onOTAUpdateError begin");
        pcVar17 = *(code **)(**(long **)((long)param_1 + 0x120) + 0xf8);
        if (pcVar17 != IECCallback::onOTAUpdateError) {
                    /* try { // try from 0026db28 to 0026db2b has its CatchHandler @ 0026dbe8 */
          (*pcVar17)(*(long **)((long)param_1 + 0x120),0xfffffffe,*(undefined8 *)(pOVar11 + 0x18));
        }
        ecLog(1,2,&DAT_003e7610,"[OTAManager]otaDownloadLoop: onOTAUpdateError end");
      }
      else {
        *(long *)(pOVar11 + 0x180) = lVar19;
        getFileName(param_1);
        if (pOVar11[0x18c] == (OTAResult)0x0) {
                    /* try { // try from 0026d974 to 0026d977 has its CatchHandler @ 0026db7c */
          iVar13 = downloadOTAResultFile(param_1,pOVar11);
        }
        else {
                    /* try { // try from 0026d788 to 0026d847 has its CatchHandler @ 0026db7c */
          iVar13 = downloadOTAResultFileByNetwork(param_1,pOVar11);
        }
        if ((iVar13 == 0) && (cVar12 = checkSoftwareIntegrity(param_1,pOVar11), cVar12 != '\0')) {
                    /* try { // try from 0026da58 to 0026daa7 has its CatchHandler @ 0026db7c */
          moveOTAResultFile(param_1,pOVar11);
          recordOTAResultFile(param_1,pOVar11);
          *(undefined8 *)(pOVar11 + 0x170) = 0x3f800000;
          local_c0 = (undefined4)uVar16;
          *(undefined4 *)(pOVar11 + 0x10) = 2;
          *(undefined4 *)(pOVar11 + 0x188) = local_c0;
          postOTANotify(param_1,3,(shared_ptr *)&local_a0);
          if (pOVar11[0x18c] == (OTAResult)0x0) {
            notifyFtpDownloadProgress(param_1,(string *)&local_20,1.0);
          }
        }
        else {
          removeOTAResultFile(param_1,pOVar11);
          *(undefined4 *)(pOVar11 + 0x10) = 0;
          std::__cxx11::string::_M_assign((string *)(pOVar11 + 0x130),(string *)local_80);
          std::__cxx11::string::_M_assign((string *)(pOVar11 + 0x110),(string *)local_60);
          std::__cxx11::string::_M_assign((string *)(pOVar11 + 0x150),(string *)local_40);
          if (*pcVar4 != '\0') {
            uVar18 = 0xfffffffc;
            if (pOVar11[0x18c] != (OTAResult)0x0) {
              uVar18 = 0xffffffff;
            }
            ecLog(1,2,&DAT_003e7610,"[OTAManager]otaDownloadLoop: onOTAUpdateError begin");
            pcVar17 = *(code **)(**(long **)((long)param_1 + 0x120) + 0xf8);
            if (pcVar17 != IECCallback::onOTAUpdateError) {
                    /* try { // try from 0026db38 to 0026db3b has its CatchHandler @ 0026db7c */
              (*pcVar17)(*(long **)((long)param_1 + 0x120),uVar18,*(undefined8 *)(pOVar11 + 0x18));
            }
            ecLog(1,2,&DAT_003e7610,"[OTAManager]otaDownloadLoop: onOTAUpdateError end");
          }
        }
        if (local_20 != (pthread_mutex_t *)auStack_10) {
          operator_delete(local_20);
        }
      }
      if (local_40[0] != auStack_30) {
        operator_delete(local_40[0]);
      }
      if (local_60[0] != auStack_50) {
        operator_delete(local_60[0]);
      }
      if (local_80[0] != auStack_70) {
        operator_delete(local_80[0]);
      }
      if (local_98 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) break;
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_98);
      if (*pcVar4 == '\0') goto LAB_0026d8b4;
    }
  }
LAB_0026d8b4:
  *puVar3 = 0;
  local_18 = 0;
  if (__mutex == (pthread_mutex_t *)0x0) {
    local_20 = __mutex;
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
LAB_0026d8d0:
  local_18 = 0;
  local_20 = __mutex;
  iVar13 = pthread_mutex_lock(__mutex);
  if (iVar13 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar13);
  }
  p_Var15 = *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
              **)((long)param_1 + 0x298);
  local_18 = '\x01';
  this = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
          *)((long)param_1 + 0x298);
  while (p_Var15 != this) {
    p_Var2 = p_Var15 + 0x10;
    p_Var15 = *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                **)p_Var15;
    *(undefined4 *)(*(long *)p_Var2 + 0x10) = 0;
  }
  std::__cxx11::
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  ::_M_clear(this);
  *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
    **)((long)param_1 + 0x298) = this;
  *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
    **)((long)param_1 + 0x2a0) = this;
  *(undefined8 *)((long)param_1 + 0x2a8) = 0;
  if (local_18 != '\0') {
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_20);
  }
  ecLog(1,1,"DEBUG","[OTAManager]otaDownloadLoop: end");
  return;
}

