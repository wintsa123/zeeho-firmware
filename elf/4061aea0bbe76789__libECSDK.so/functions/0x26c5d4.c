// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_0026c5d4
// address: 0x26c5d4
// body: available
// range: 0x26c5d4-0x26c5d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0026c918) */
/* WARNING: Removing unreachable block (ram,0x0026c928) */
/* WARNING: Removing unreachable block (ram,0x0026c94c) */
/* WARNING: Removing unreachable block (ram,0x0026c950) */
/* WARNING: Removing unreachable block (ram,0x0026c9f0) */
/* WARNING: Removing unreachable block (ram,0x0026c8c8) */
/* WARNING: Removing unreachable block (ram,0x0026c8d8) */
/* WARNING: Removing unreachable block (ram,0x0026c904) */

void FUN_0026c5d4(OTAManager *param_1)

{
  pthread_mutex_t *__mutex;
  OTAManager *pOVar1;
  OTAManager *pOVar2;
  long *plVar3;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
  *this;
  int *piVar4;
  OTAManager OVar5;
  int *piVar6;
  long *plVar7;
  char cVar8;
  bool bVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  _List_node_base *this_00;
  pthread_mutex_t *ppStack_20;
  char cStack_18;
  timespec tStack_10;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x1c0);
  pOVar1 = param_1 + 0x128;
  pOVar2 = param_1 + 300;
  ecLog(1,2,&DAT_003e7610,"[OTAManager]otaCheckLoop: begin");
LAB_0026c640:
  OVar5 = *pOVar1;
  do {
    if (OVar5 == (OTAManager)0x0) {
      *pOVar2 = (OTAManager)0x0;
      if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(1);
      }
LAB_0026c83c:
      iVar10 = pthread_mutex_lock(__mutex);
      if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar10);
      }
      this = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
              *)(param_1 + 0x1a8);
      std::__cxx11::
      _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
      ::_M_clear(this);
      *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
        **)(param_1 + 0x1a8) = this;
      *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
        **)(param_1 + 0x1b0) = this;
      *(undefined8 *)(param_1 + 0x1b8) = 0;
      pthread_mutex_unlock(__mutex);
      ecLog(1,2,&DAT_003e7610,"[OTAManager]otaCheckLoop: end");
      return;
    }
    *pOVar2 = (OTAManager)0x0;
    cStack_18 = 0;
    ppStack_20 = __mutex;
    if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    iVar10 = pthread_mutex_lock(__mutex);
    if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar10);
    }
    cStack_18 = '\x01';
    while ((*pOVar1 != (OTAManager)0x0 && (*(OTAManager **)(param_1 + 0x1a8) == param_1 + 0x1a8))) {
      lVar11 = std::chrono::_V2::system_clock::now();
      tStack_10.tv_sec = (lVar11 + 1000000000) / 1000000000;
      tStack_10.tv_nsec = (lVar11 + 1000000000) % 1000000000;
      pthread_cond_timedwait((pthread_cond_t *)(param_1 + 0x1f0),ppStack_20,&tStack_10);
      std::chrono::_V2::system_clock::now();
    }
    if (*pOVar1 == (OTAManager)0x0) {
      if (cStack_18 == '\0') {
        *pOVar2 = (OTAManager)0x0;
      }
      else {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&ppStack_20);
        *pOVar2 = (OTAManager)0x0;
      }
      goto LAB_0026c83c;
    }
    this_00 = *(_List_node_base **)(param_1 + 0x1a8);
    piVar6 = *(int **)(this_00 + 0x10);
    plVar7 = *(long **)(this_00 + 0x18);
    if (plVar7 != (long *)0x0) {
      plVar12 = plVar7 + 1;
      do {
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(plVar12,0x10);
        if (bVar9) {
          *(int *)plVar12 = (int)*plVar12 + 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      this_00 = *(_List_node_base **)(param_1 + 0x1a8);
    }
    *(long *)(param_1 + 0x1b8) = *(long *)(param_1 + 0x1b8) + -1;
    std::__detail::_List_node_base::_M_unhook(this_00);
    plVar12 = *(long **)(this_00 + 0x18);
    if (plVar12 != (long *)0x0) {
      plVar3 = plVar12 + 1;
      do {
        lVar11 = *plVar3;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(plVar3,0x10);
        if (bVar9) {
          *(int *)plVar3 = (int)lVar11 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if ((int)lVar11 == 1) {
        (**(code **)(*plVar12 + 0x10))(plVar12);
        piVar4 = (int *)((long)plVar12 + 0xc);
        do {
          iVar10 = *piVar4;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(piVar4,0x10);
          if (bVar9) {
            *piVar4 = iVar10 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar10 == 1) {
          (**(code **)(*plVar12 + 0x18))(plVar12);
        }
      }
    }
    operator_delete(this_00);
    *pOVar2 = (OTAManager)0x1;
    if ((cStack_18 != '\0') && (ppStack_20 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(ppStack_20);
    }
    CarbitECSDK::OTAManager::clearPackageTmpDir(param_1,*(char **)(param_1 + 0x40));
    CarbitECSDK::OTAManager::loadOTAFileLists(param_1);
    iVar10 = *piVar6;
    if (iVar10 == 2) {
      CarbitECSDK::OTAManager::checkOTAUpdateViaPhone(param_1,true);
    }
    else if (iVar10 == 1) {
LAB_0026c970:
      CarbitECSDK::OTAManager::checkOTAUpdateViaNetwork(param_1,(string *)(piVar6 + 2));
    }
    else if (iVar10 == 0) {
      iVar10 = CarbitECSDK::OTAManager::checkOTAUpdateViaPhone(param_1,false);
      if (iVar10 != 0) goto LAB_0026c970;
    }
    else if (iVar10 == 3) {
      CarbitECSDK::OTAManager::postOTANotify(param_1,0);
    }
    if (plVar7 == (long *)0x0) goto LAB_0026c640;
    plVar12 = plVar7 + 1;
    do {
      lVar11 = *plVar12;
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar9) {
        *(int *)plVar12 = (int)lVar11 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if ((int)lVar11 != 1) goto LAB_0026c640;
    (**(code **)(*plVar7 + 0x10))(plVar7);
    piVar6 = (int *)((long)plVar7 + 0xc);
    do {
      iVar10 = *piVar6;
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar9) {
        *piVar6 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar10 != 1) goto LAB_0026c640;
    (**(code **)(*plVar7 + 0x18))(plVar7);
    OVar5 = *pOVar1;
  } while( true );
}

