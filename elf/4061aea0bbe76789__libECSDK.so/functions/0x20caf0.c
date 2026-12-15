// 功能：PXC：处理 AppDisconnect 事件。
// rea decompile_all
// name: CarbitECSDK::PXC::onAppDisconnect
// address: 0x20caf0
// body: available
// range: 0x20caf0-0x20cfeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x20cfe8 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0020cfb4) */
/* WARNING: Removing unreachable block (ram,0x0020cfc4) */
/* WARNING: Removing unreachable block (ram,0x0020cf84) */
/* WARNING: Removing unreachable block (ram,0x0020cf94) */
/* CarbitECSDK::PXC::onAppDisconnect(int) */

int CarbitECSDK::PXC::onAppDisconnect(int param_1)

{
  long *plVar1;
  int *piVar2;
  bool bVar3;
  long lVar4;
  string *psVar5;
  long *plVar6;
  char cVar7;
  int iVar8;
  ulong uVar9;
  AEvent *pAVar10;
  string *local_30;
  long *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  uVar9 = (ulong)(uint)param_1;
  ecLog(1,1,"DEBUG","[PXC]onAppDisconnect: begin");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::uninitTransport(Singleton<CarbitECSDK::ECContext>::sInstance);
  Util::sleep(100);
  iVar8 = pthread_mutex_lock((pthread_mutex_t *)(uVar9 + 0x78));
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar8);
  }
                    /* try { // try from 0020cb7c to 0020cc33 has its CatchHandler @ 0020d02c */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  cVar7 = ECContext::isAppReported(Singleton<CarbitECSDK::ECContext>::sInstance);
  if (((cVar7 == '\0') && (*(char *)(uVar9 + 0xb0) != '\0')) &&
     ((*(uint *)(uVar9 + 0xa8) & 0xfffffffb) == 2)) {
    ecLog(1,1,"DEBUG","[PXC]onAppDisconnect: post event  ET_PHONE_DISCONNECTED");
    pAVar10 = operator_new(200);
                    /* try { // try from 0020cc48 to 0020cc4b has its CatchHandler @ 0020d05c */
    AEvent::AEvent(pAVar10,2,(AEventListner *)0x0,0);
    local_28 = (long *)0x0;
    local_30 = (string *)pAVar10;
                    /* try { // try from 0020cc54 to 0020cc57 has its CatchHandler @ 0020d044 */
    local_28 = operator_new(0x18);
    psVar5 = local_30;
    local_28[2] = (long)pAVar10;
    local_20[0] = auStack_10;
    *local_28 = (long)&PTR___Sp_counted_ptr_004acd38;
    local_28[1] = 0x100000001;
                    /* try { // try from 0020cc9c to 0020cc9f has its CatchHandler @ 0020d03c */
    FUN_0020b2b8(local_20,"transport","");
    iVar8 = (int)local_20;
                    /* try { // try from 0020ccac to 0020ccaf has its CatchHandler @ 0020d038 */
    AEvent::setInt32(psVar5,iVar8);
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
    psVar5 = local_30;
    local_20[0] = auStack_10;
                    /* try { // try from 0020cce4 to 0020cce7 has its CatchHandler @ 0020d03c */
    FUN_0020b2b8(local_20,"errCode","");
                    /* try { // try from 0020ccf8 to 0020ccfb has its CatchHandler @ 0020cfec */
    AEvent::setInt32(psVar5,iVar8);
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
                    /* try { // try from 0020cd20 to 0020cd53 has its CatchHandler @ 0020d03c */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_30)
    ;
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    ECContext::setAppReported(Singleton<CarbitECSDK::ECContext>::sInstance,true);
    plVar6 = local_28;
    if (local_28 != (long *)0x0) {
      plVar1 = local_28 + 1;
      do {
        lVar4 = *plVar1;
        cVar7 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *(int *)plVar1 = (int)lVar4 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if ((int)lVar4 == 1) {
        (**(code **)(*local_28 + 0x10))(local_28);
        piVar2 = (int *)((long)plVar6 + 0xc);
        do {
          iVar8 = *piVar2;
          cVar7 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar3) {
            *piVar2 = iVar8 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar8 == 1) {
          (**(code **)(*plVar6 + 0x18))(plVar6);
        }
      }
    }
  }
  else {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    cVar7 = ECContext::isAppReported(Singleton<CarbitECSDK::ECContext>::sInstance);
    if ((cVar7 == '\0') && (*(char *)(uVar9 + 0xb0) != '\0')) {
      if ((*(int *)(uVar9 + 0xa8) - 4U & 0xfffffffb) != 0) {
                    /* try { // try from 0020cdf4 to 0020ce33 has its CatchHandler @ 0020d02c */
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                   Singleton<CarbitECSDK::DeviceManager>::createInstance);
        cVar7 = DeviceManager::checkDevice
                          (Singleton<CarbitECSDK::DeviceManager>::sInstance,
                           *(undefined4 *)(uVar9 + 0xa8));
        if (cVar7 == '\0') goto LAB_0020cbb4;
      }
      ecLog(1,1,"DEBUG","[PXC]onAppDisconnect: post event  ET_APP_EXITED");
      pAVar10 = operator_new(200);
                    /* try { // try from 0020ce44 to 0020ce47 has its CatchHandler @ 0020d0d8 */
      AEvent::AEvent(pAVar10,0xc,(AEventListner *)0x0,0);
      local_28 = (long *)0x0;
      local_30 = (string *)pAVar10;
                    /* try { // try from 0020ce50 to 0020ce53 has its CatchHandler @ 0020d0c0 */
      local_28 = operator_new(0x18);
      psVar5 = local_30;
      local_28[2] = (long)pAVar10;
      local_20[0] = auStack_10;
      *local_28 = (long)&PTR___Sp_counted_ptr_004acd38;
      local_28[1] = 0x100000001;
                    /* try { // try from 0020ce98 to 0020ce9b has its CatchHandler @ 0020d0b0 */
      FUN_0020b2b8(local_20,"transport","");
                    /* try { // try from 0020cea8 to 0020ceab has its CatchHandler @ 0020d080 */
      AEvent::setInt32(psVar5,(int)local_20);
      if (local_20[0] != auStack_10) {
        operator_delete(local_20[0]);
      }
                    /* try { // try from 0020ced0 to 0020cf03 has its CatchHandler @ 0020d0b0 */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                 Singleton<CarbitECSDK::EventManager>::createInstance);
      EventManager::postEvent
                (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_30);
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::setAppReported(Singleton<CarbitECSDK::ECContext>::sInstance,true);
      plVar6 = local_28;
      if (local_28 != (long *)0x0) {
        plVar1 = local_28 + 1;
        do {
          lVar4 = *plVar1;
          cVar7 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar3) {
            *(int *)plVar1 = (int)lVar4 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if ((int)lVar4 == 1) {
          (**(code **)(*local_28 + 0x10))(local_28);
          piVar2 = (int *)((long)plVar6 + 0xc);
          do {
            iVar8 = *piVar2;
            cVar7 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar3) {
              *piVar2 = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 == 1) {
            (**(code **)(*plVar6 + 0x18))(plVar6);
          }
        }
      }
    }
  }
LAB_0020cbb4:
  ecLog(1,1,"DEBUG","[PXC]onAppDisconnect: end");
  iVar8 = pthread_mutex_unlock((pthread_mutex_t *)(uVar9 + 0x78));
  return iVar8;
}

