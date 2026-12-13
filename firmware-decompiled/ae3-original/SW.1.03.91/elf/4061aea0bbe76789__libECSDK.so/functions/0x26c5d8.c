// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: CarbitECSDK::OTAManager::otaCheckLoop
// address: 0x26c5d8
// body: available
// range: 0x26c5d8-0x26ca23 inclusive
// range: 0x26ca44-0x26ca4b inclusive
// range: 0x26ca64-0x26ca6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x26ca20 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26ca48 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26ca64 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26ca68 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other dec
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0026c918) */
/* WARNING: Removing unreachable block (ram,0x0026c928) */
/* WARNING: Removing unreachable block (ram,0x0026c94c) */
/* WARNING: Removing unreachable block (ram,0x0026c950) */
/* WARNING: Removing unreachable block (ram,0x0026c9f0) */
/* WARNING: Removing unreachable block (ram,0x0026c8c8) */
/* WARNING: Removing unreachable block (ram,0x0026c8d8) */
/* WARNING: Removing unreachable block (ram,0x0026c904) */
/* CarbitECSDK::OTAManager::otaCheckLoop(void*) */

void CarbitECSDK::OTAManager::otaCheckLoop(void *param_1)

{
  pthread_mutex_t *__mutex;
  char *pcVar1;
  undefined1 *puVar2;
  long *plVar3;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
  *this;
  int *piVar4;
  char cVar5;
  int *piVar6;
  long *plVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  _List_node_base *this_00;
  pthread_mutex_t *local_20;
  char local_18;
  timespec local_10;
  
  __mutex = (pthread_mutex_t *)((long)param_1 + 0x1c0);
  pcVar1 = (char *)((long)param_1 + 0x128);
  puVar2 = (undefined1 *)((long)param_1 + 300);
  ecLog(1,2,&DAT_003e7610,"[OTAManager]otaCheckLoop: begin");
LAB_0026c640:
  cVar5 = *pcVar1;
  do {
    if (cVar5 == '\0') {
      *puVar2 = 0;
      if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(1);
      }
LAB_0026c83c:
      iVar9 = pthread_mutex_lock(__mutex);
      if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar9);
      }
      this = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
              *)((long)param_1 + 0x1a8);
      std::__cxx11::
      _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
      ::_M_clear(this);
      *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
        **)((long)param_1 + 0x1a8) = this;
      *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
        **)((long)param_1 + 0x1b0) = this;
      *(undefined8 *)((long)param_1 + 0x1b8) = 0;
      pthread_mutex_unlock(__mutex);
      ecLog(1,2,&DAT_003e7610,"[OTAManager]otaCheckLoop: end");
      return;
    }
    *puVar2 = 0;
    local_18 = 0;
    local_20 = __mutex;
    if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0026ca20 to 0026ca23 has its CatchHandler @ 0026ca24 */
      std::__throw_system_error(1);
    }
    iVar9 = pthread_mutex_lock(__mutex);
    if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0026ca64 to 0026ca67 has its CatchHandler @ 0026ca6c */
      std::__throw_system_error(iVar9);
    }
    local_18 = '\x01';
    while ((*pcVar1 != '\0' &&
           (*(long **)((long)param_1 + 0x1a8) == (long *)((long)param_1 + 0x1a8)))) {
      lVar10 = std::chrono::_V2::system_clock::now();
      local_10.tv_sec = (lVar10 + 1000000000) / 1000000000;
      local_10.tv_nsec = (lVar10 + 1000000000) % 1000000000;
                    /* try { // try from 0026c6c4 to 0026c6c7 has its CatchHandler @ 0026ca4c */
      pthread_cond_timedwait((pthread_cond_t *)((long)param_1 + 0x1f0),local_20,&local_10);
      std::chrono::_V2::system_clock::now();
    }
    if (*pcVar1 == '\0') {
      if (local_18 == '\0') {
        *puVar2 = 0;
      }
      else {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_20);
        *puVar2 = 0;
      }
      goto LAB_0026c83c;
    }
    this_00 = *(_List_node_base **)((long)param_1 + 0x1a8);
    piVar6 = *(int **)(this_00 + 0x10);
    plVar7 = *(long **)(this_00 + 0x18);
    if (plVar7 != (long *)0x0) {
      plVar11 = plVar7 + 1;
      do {
        cVar5 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar11,0x10);
        if (bVar8) {
          *(int *)plVar11 = (int)*plVar11 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      this_00 = *(_List_node_base **)((long)param_1 + 0x1a8);
    }
    *(long *)((long)param_1 + 0x1b8) = *(long *)((long)param_1 + 0x1b8) + -1;
    std::__detail::_List_node_base::_M_unhook(this_00);
    plVar11 = *(long **)(this_00 + 0x18);
    if (plVar11 != (long *)0x0) {
      plVar3 = plVar11 + 1;
      do {
        lVar10 = *plVar3;
        cVar5 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar3,0x10);
        if (bVar8) {
          *(int *)plVar3 = (int)lVar10 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if ((int)lVar10 == 1) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        piVar4 = (int *)((long)plVar11 + 0xc);
        do {
          iVar9 = *piVar4;
          cVar5 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
          if (bVar8) {
            *piVar4 = iVar9 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar9 == 1) {
          (**(code **)(*plVar11 + 0x18))(plVar11);
        }
      }
    }
    operator_delete(this_00);
    *puVar2 = 1;
    if ((local_18 != '\0') && (local_20 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_20);
    }
                    /* try { // try from 0026c784 to 0026c78f has its CatchHandler @ 0026ca30 */
    clearPackageTmpDir(param_1,*(char **)((long)param_1 + 0x40));
    loadOTAFileLists(param_1);
    iVar9 = *piVar6;
    if (iVar9 == 2) {
      checkOTAUpdateViaPhone(param_1,true);
    }
    else if (iVar9 == 1) {
LAB_0026c970:
      checkOTAUpdateViaNetwork(param_1,(string *)(piVar6 + 2));
    }
    else if (iVar9 == 0) {
      iVar9 = checkOTAUpdateViaPhone(param_1,false);
      if (iVar9 != 0) goto LAB_0026c970;
    }
    else if (iVar9 == 3) {
                    /* try { // try from 0026c8a8 to 0026c98f has its CatchHandler @ 0026ca30 */
      postOTANotify(param_1,0);
    }
    if (plVar7 == (long *)0x0) goto LAB_0026c640;
    plVar11 = plVar7 + 1;
    do {
      lVar10 = *plVar11;
      cVar5 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar11,0x10);
      if (bVar8) {
        *(int *)plVar11 = (int)lVar10 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar10 != 1) goto LAB_0026c640;
    (**(code **)(*plVar7 + 0x10))(plVar7);
    piVar6 = (int *)((long)plVar7 + 0xc);
    do {
      iVar9 = *piVar6;
      cVar5 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar8) {
        *piVar6 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar9 != 1) goto LAB_0026c640;
    (**(code **)(*plVar7 + 0x18))(plVar7);
    cVar5 = *pcVar1;
  } while( true );
}

