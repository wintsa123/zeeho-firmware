// 功能：ECSDKFrameworkImpl：通知 WifiStateChanged。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKFrameworkImpl::notifyWifiStateChanged
// address: 0x16a450
// body: available
// range: 0x16a450-0x16a9fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x16a9f8 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0016a8cc) */
/* WARNING: Removing unreachable block (ram,0x0016a8dc) */
/* WARNING: Removing unreachable block (ram,0x0016a8fc) */
/* WARNING: Removing unreachable block (ram,0x0016a90c) */
/* WARNING: Removing unreachable block (ram,0x0016a89c) */
/* WARNING: Removing unreachable block (ram,0x0016a8ac) */
/* ECSDKFrameWork::ECSDKFrameworkImpl::notifyWifiStateChanged(ECSDKFrameWork::ECWifiStateAction,
   ECSDKFrameWork::ECNetWorkInfo const&) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::notifyWifiStateChanged
          (ECSDKFrameworkImpl *this,undefined4 param_2,uint *param_3)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  long *plVar7;
  undefined8 uVar8;
  code *pcVar9;
  undefined8 local_10;
  long *local_8;
  
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:notifyWifiStateChanged action = %d, wifiState = %d",
        param_2,*param_3);
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x178));
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  if (this[0x1a9] == (ECSDKFrameworkImpl)0x0) {
                    /* try { // try from 0016a6d4 to 0016a743 has its CatchHandler @ 0016aa68 */
    ecLog(0x10,3,&DAT_001973f8,"[ECSDKFrameworkImpl]:no start");
  }
  else {
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(), iVar6 != 0)) {
                    /* try { // try from 0016a854 to 0016a857 has its CatchHandler @ 0016aa44 */
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
    if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance[0x2884] != '\0') {
      if ((*param_3 & 0xfffffffd) == 1) {
                    /* try { // try from 0016a504 to 0016a52b has its CatchHandler @ 0016aa68 */
        ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:notifyWifiStateChanged net ready = %d");
        this[0xdd] = (ECSDKFrameworkImpl)0x1;
        pcVar9 = *(code **)(*(long *)(this + 8) + 0x20);
        local_10 = 0;
        local_8 = (long *)0x0;
        plVar7 = operator_new(0x50);
        plVar7[1] = 0x100000001;
        *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 0016a550 to 0016a553 has its CatchHandler @ 0016aa54 */
        AEvent::AEvent((AEvent *)(plVar7 + 2),5,0);
        local_8 = plVar7;
        local_10 = (**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
                    /* try { // try from 0016a580 to 0016a583 has its CatchHandler @ 0016aa40 */
        (*pcVar9)(this + 8,&local_10);
        plVar7 = local_8;
        if (local_8 != (long *)0x0) {
          plVar1 = local_8 + 1;
          do {
            lVar5 = *plVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar4) {
              *(int *)plVar1 = (int)lVar5 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((int)lVar5 == 1) {
            (**(code **)(*local_8 + 0x10))(local_8);
            piVar2 = (int *)((long)plVar7 + 0xc);
            do {
              iVar6 = *piVar2;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar4) {
                *piVar2 = iVar6 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar6 == 1) {
              (**(code **)(*plVar7 + 0x18))(plVar7);
            }
          }
        }
        pcVar9 = *(code **)(*(long *)(this + 8) + 0x20);
        local_10 = 0;
        local_8 = (long *)0x0;
                    /* try { // try from 0016a600 to 0016a603 has its CatchHandler @ 0016aa68 */
        plVar7 = operator_new(0x50);
        plVar7[1] = 0x100000001;
        *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 0016a624 to 0016a627 has its CatchHandler @ 0016a9fc */
        AEvent::AEvent((AEvent *)(plVar7 + 2),4,0);
        local_8 = plVar7;
        local_10 = (**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
                    /* try { // try from 0016a64c to 0016a64f has its CatchHandler @ 0016aa3c */
        (*pcVar9)(this + 8,&local_10);
        plVar7 = local_8;
        if (local_8 != (long *)0x0) {
          plVar1 = local_8 + 1;
          do {
            lVar5 = *plVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar4) {
              *(int *)plVar1 = (int)lVar5 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((int)lVar5 == 1) {
            (**(code **)(*local_8 + 0x10))(local_8);
            piVar2 = (int *)((long)plVar7 + 0xc);
            do {
              iVar6 = *piVar2;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar4) {
                *piVar2 = iVar6 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
LAB_0016a6a0:
            if (iVar6 == 1) {
              (**(code **)(*plVar7 + 0x18))(plVar7);
            }
          }
        }
      }
      else {
        ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:notifyWifiStateChanged net ready = %d",0);
        this[0xdd] = (ECSDKFrameworkImpl)0x0;
        pcVar9 = *(code **)(*(long *)(this + 8) + 0x20);
        local_10 = 0;
        local_8 = (long *)0x0;
        plVar7 = operator_new(0x50);
        plVar7[1] = 0x100000001;
        *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 0016a768 to 0016a76b has its CatchHandler @ 0016aa64 */
        AEvent::AEvent((AEvent *)(plVar7 + 2),5,0);
        local_8 = plVar7;
        local_10 = (**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
                    /* try { // try from 0016a798 to 0016a79b has its CatchHandler @ 0016aa24 */
        (*pcVar9)(this + 8,&local_10);
        plVar7 = local_8;
        if (local_8 != (long *)0x0) {
          plVar1 = local_8 + 1;
          do {
            lVar5 = *plVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar4) {
              *(int *)plVar1 = (int)lVar5 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((int)lVar5 == 1) {
            (**(code **)(*local_8 + 0x10))(local_8);
            piVar2 = (int *)((long)plVar7 + 0xc);
            do {
              iVar6 = *piVar2;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar4) {
                *piVar2 = iVar6 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar6 == 1) {
              (**(code **)(*plVar7 + 0x18))(plVar7);
            }
          }
        }
        if ((this[0xd9] != (ECSDKFrameworkImpl)0x0) && ((*(uint *)(this + 0x158) & 0xfffffffb) == 2)
           ) {
          ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:current connect is wifi, so close trasnport");
          pcVar9 = *(code **)(*(long *)(this + 8) + 0x20);
          local_10 = 0;
          local_8 = (long *)0x0;
          plVar7 = operator_new(0x50);
          plVar7[1] = 0x100000001;
          *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 0016a978 to 0016a97b has its CatchHandler @ 0016aa74 */
          AEvent::AEvent((AEvent *)(plVar7 + 2),0x18,0);
          local_8 = plVar7;
          local_10 = (**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
                    /* try { // try from 0016a9a0 to 0016a9a3 has its CatchHandler @ 0016aa70 */
          (*pcVar9)(this + 8,&local_10);
          plVar7 = local_8;
          if (local_8 != (long *)0x0) {
            plVar1 = local_8 + 1;
            do {
              lVar5 = *plVar1;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
              if (bVar4) {
                *(int *)plVar1 = (int)lVar5 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if ((int)lVar5 == 1) {
              (**(code **)(*local_8 + 0x10))(local_8);
              piVar2 = (int *)((long)plVar7 + 0xc);
              do {
                iVar6 = *piVar2;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar4) {
                  *piVar2 = iVar6 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              goto LAB_0016a6a0;
            }
          }
        }
      }
                    /* try { // try from 0016a83c to 0016a83f has its CatchHandler @ 0016aa68 */
      ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:notifyWifiStateChanged end");
      uVar8 = 0;
      goto LAB_0016a6dc;
    }
                    /* try { // try from 0016a894 to 0016a957 has its CatchHandler @ 0016aa68 */
    ecLog(0x10,3,&DAT_001973f8,"[ECSDKFrameworkImpl]:the program not support");
  }
  uVar8 = 0xffffffff;
LAB_0016a6dc:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x178));
  return uVar8;
}

