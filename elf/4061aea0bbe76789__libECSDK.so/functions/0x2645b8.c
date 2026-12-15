// 功能：OTAManager：启动 OTAUpdate。
// rea decompile_all
// name: CarbitECSDK::OTAManager::startOTAUpdate
// address: 0x2645b8
// body: available
// range: 0x2645b8-0x2648f7 inclusive
// range: 0x26492c-0x26492f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2648f4 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26492c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00264778) */
/* CarbitECSDK::OTAManager::startOTAUpdate(char const**, int) */

undefined4 __thiscall
CarbitECSDK::OTAManager::startOTAUpdate(OTAManager *this,char **param_1,int param_2)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  _List_node_base *this_00;
  undefined4 uVar6;
  OTAManager *pOVar7;
  char **ppcVar8;
  int local_48;
  int local_44;
  pthread_mutex_t *local_28;
  char local_20;
  _List_node_base *local_18;
  _List_node_base *p_Stack_10;
  long local_8;
  
  ecLog(1,1,"DEBUG","[OTAManager]startOTAUpdate: softwareIds=%p, softwareNum=%d",param_1,param_2);
  __mutex = (pthread_mutex_t *)(this + 0xf0);
  iVar4 = pthread_mutex_lock(__mutex);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  if (((param_1 == (char **)0x0 && param_2 < 0) == (param_1 != (char **)0x0)) ||
     (param_1 != (char **)0x0 && param_2 < 1)) {
                    /* try { // try from 0026465c to 00264693 has its CatchHandler @ 00264930 */
    ecLog(1,4,"ERROR","[OTAManager]startOTAUpdate: invalid parameters");
    uVar6 = 0xfffffffe;
  }
  else {
    cVar3 = isOTAChecking(this);
    if (cVar3 == '\0') {
      local_28 = (pthread_mutex_t *)(this + 0x178);
      local_20 = 0;
      iVar4 = pthread_mutex_lock(local_28);
      if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0026492c to 0026492f has its CatchHandler @ 00264930 */
        std::__throw_system_error(iVar4);
      }
      pOVar7 = *(OTAManager **)(this + 0x160);
      local_20 = '\x01';
      local_8 = 0;
      local_18 = (_List_node_base *)&local_18;
      p_Stack_10 = (_List_node_base *)&local_18;
      if (this + 0x160 == pOVar7) {
        local_48 = 0;
        local_44 = 0;
      }
      else {
        local_48 = 0;
        local_44 = 0;
        do {
          lVar5 = *(long *)(pOVar7 + 0x10);
          if (*(int *)(lVar5 + 0x10) == 0) {
            if (param_1 != (char **)0x0) {
              if (param_2 < 1) goto LAB_00264798;
              ppcVar8 = param_1;
              while (iVar4 = std::__cxx11::string::compare((string *)(lVar5 + 0x18),*ppcVar8),
                    iVar4 != 0) {
                ppcVar8 = ppcVar8 + 1;
                if (ppcVar8 == param_1 + (ulong)(param_2 - 1) + 1) goto LAB_00264798;
                lVar5 = *(long *)(pOVar7 + 0x10);
              }
              lVar5 = *(long *)(pOVar7 + 0x10);
            }
            *(undefined4 *)(lVar5 + 0x10) = 1;
            if (*(char *)(lVar5 + 0x18d) == '\0') {
              local_44 = local_44 + 1;
                    /* try { // try from 00264884 to 00264887 has its CatchHandler @ 002648f8 */
              postOTADownload(this,(shared_ptr *)(pOVar7 + 0x10));
            }
            else {
              *(undefined4 *)(lVar5 + 0x10) = 0;
              local_48 = local_48 + 1;
                    /* try { // try from 00264760 to 002647af has its CatchHandler @ 002648f8 */
              this_00 = operator_new(0x20);
              lVar5 = *(long *)(pOVar7 + 0x18);
              *(undefined8 *)(this_00 + 0x10) = *(undefined8 *)(pOVar7 + 0x10);
              *(long *)(this_00 + 0x18) = lVar5;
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
              std::__detail::_List_node_base::_M_hook(this_00,(_List_node_base *)&local_18);
              local_8 = local_8 + 1;
            }
          }
LAB_00264798:
          pOVar7 = *(OTAManager **)pOVar7;
        } while (this + 0x160 != pOVar7);
      }
      postPXCNotify(this,(list *)&local_18);
      std::__cxx11::
      _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
      ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                  *)&local_18);
      if (local_20 != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_28);
      }
                    /* try { // try from 002647e4 to 00264867 has its CatchHandler @ 00264930 */
      ecLog(1,2,&DAT_003e7610,"[OTAManager]startOTAUpdate: validCnt=%d, validRemoteCnt=%d",local_44,
            local_48);
      if (local_48 == 0 && local_44 == 0) {
        ecLog(1,4,"ERROR","[OTAManager]startOTAUpdate: no yet downloadable softwares");
      }
      else {
                    /* try { // try from 00264890 to 002648db has its CatchHandler @ 00264930 */
        iVar4 = startOTAThreads(this);
        if (iVar4 == 0) {
          ecLog(1,1,"DEBUG","[OTAManager]startOTAUpdate: success");
          uVar6 = 0;
          goto LAB_00264818;
        }
        stopOTAUpdate(this);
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

