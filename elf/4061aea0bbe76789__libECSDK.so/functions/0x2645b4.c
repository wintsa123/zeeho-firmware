// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_002645b4
// address: 0x2645b4
// body: available
// range: 0x2645b4-0x2645b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00264778) */

undefined4 FUN_002645b4(OTAManager *param_1,undefined8 *param_2,int param_3)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  _List_node_base *this;
  undefined4 uVar6;
  OTAManager *pOVar7;
  undefined8 *puVar8;
  int iStack_48;
  int iStack_44;
  pthread_mutex_t *ppStack_28;
  char cStack_20;
  _List_node_base *p_Stack_18;
  _List_node_base *p_Stack_10;
  long lStack_8;
  
  ecLog(1,1,"DEBUG","[OTAManager]startOTAUpdate: softwareIds=%p, softwareNum=%d",param_2,param_3);
  __mutex = (pthread_mutex_t *)(param_1 + 0xf0);
  iVar4 = pthread_mutex_lock(__mutex);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  if (((param_2 == (undefined8 *)0x0 && param_3 < 0) == (param_2 != (undefined8 *)0x0)) ||
     (param_2 != (undefined8 *)0x0 && param_3 < 1)) {
    ecLog(1,4,"ERROR","[OTAManager]startOTAUpdate: invalid parameters");
    uVar6 = 0xfffffffe;
  }
  else {
    cVar3 = CarbitECSDK::OTAManager::isOTAChecking(param_1);
    if (cVar3 == '\0') {
      ppStack_28 = (pthread_mutex_t *)(param_1 + 0x178);
      cStack_20 = 0;
      iVar4 = pthread_mutex_lock(ppStack_28);
      if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar4);
      }
      pOVar7 = *(OTAManager **)(param_1 + 0x160);
      cStack_20 = '\x01';
      lStack_8 = 0;
      p_Stack_18 = (_List_node_base *)&p_Stack_18;
      p_Stack_10 = (_List_node_base *)&p_Stack_18;
      if (param_1 + 0x160 == pOVar7) {
        iStack_48 = 0;
        iStack_44 = 0;
      }
      else {
        iStack_48 = 0;
        iStack_44 = 0;
        do {
          lVar5 = *(long *)(pOVar7 + 0x10);
          if (*(int *)(lVar5 + 0x10) == 0) {
            if (param_2 != (undefined8 *)0x0) {
              if (param_3 < 1) goto LAB_00264798;
              puVar8 = param_2;
              while (iVar4 = std::__cxx11::string::compare((string *)(lVar5 + 0x18),(char *)*puVar8)
                    , iVar4 != 0) {
                puVar8 = puVar8 + 1;
                if (puVar8 == param_2 + (ulong)(param_3 - 1) + 1) goto LAB_00264798;
                lVar5 = *(long *)(pOVar7 + 0x10);
              }
              lVar5 = *(long *)(pOVar7 + 0x10);
            }
            *(undefined4 *)(lVar5 + 0x10) = 1;
            if (*(char *)(lVar5 + 0x18d) == '\0') {
              iStack_44 = iStack_44 + 1;
              CarbitECSDK::OTAManager::postOTADownload(param_1,(shared_ptr *)(pOVar7 + 0x10));
            }
            else {
              *(undefined4 *)(lVar5 + 0x10) = 0;
              iStack_48 = iStack_48 + 1;
              this = operator_new(0x20);
              lVar5 = *(long *)(pOVar7 + 0x18);
              *(undefined8 *)(this + 0x10) = *(undefined8 *)(pOVar7 + 0x10);
              *(long *)(this + 0x18) = lVar5;
              if (lVar5 != 0) {
                piVar1 = (int *)(lVar5 + 8);
                do {
                  cVar3 = '\x01';
                  bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar2) {
                    *piVar1 = *piVar1 + 1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
              }
              std::__detail::_List_node_base::_M_hook(this,(_List_node_base *)&p_Stack_18);
              lStack_8 = lStack_8 + 1;
            }
          }
LAB_00264798:
          pOVar7 = *(OTAManager **)pOVar7;
        } while (param_1 + 0x160 != pOVar7);
      }
      CarbitECSDK::OTAManager::postPXCNotify(param_1,(list *)&p_Stack_18);
      std::__cxx11::
      _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
      ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                  *)&p_Stack_18);
      if (cStack_20 != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&ppStack_28);
      }
      ecLog(1,2,&DAT_003e7610,"[OTAManager]startOTAUpdate: validCnt=%d, validRemoteCnt=%d",iStack_44
            ,iStack_48);
      if (iStack_48 == 0 && iStack_44 == 0) {
        ecLog(1,4,"ERROR","[OTAManager]startOTAUpdate: no yet downloadable softwares");
      }
      else {
        iVar4 = CarbitECSDK::OTAManager::startOTAThreads(param_1);
        if (iVar4 == 0) {
          ecLog(1,1,"DEBUG","[OTAManager]startOTAUpdate: success");
          uVar6 = 0;
          goto LAB_00264818;
        }
        CarbitECSDK::OTAManager::stopOTAUpdate(param_1);
      }
    }
    else {
      ecLog(1,4,"ERROR","[OTAManager]startOTAUpdate: OTA is checking now.");
    }
    uVar6 = 0xfffffffd;
  }
LAB_00264818:
  if (__mutex == (pthread_mutex_t *)0x0) {
    return uVar6;
  }
  pthread_mutex_unlock(__mutex);
  return uVar6;
}

