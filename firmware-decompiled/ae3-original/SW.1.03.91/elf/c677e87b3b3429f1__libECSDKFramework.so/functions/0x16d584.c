// 功能：功能未能确认；可见对 ecLog、ECSDKFrameWork::ECSDKFrameworkImpl::stopMUService 的调用。
// rea decompile_all
// name: FUN_0016d584
// address: 0x16d584
// body: available
// range: 0x16d584-0x16d587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0016d82c) */
/* WARNING: Removing unreachable block (ram,0x0016d83c) */

void FUN_0016d584(long param_1)

{
  long *plVar1;
  int *piVar2;
  void *pvVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  AEvent *this;
  int iVar7;
  long *plVar8;
  void *pvVar9;
  ulong uVar10;
  long *plStack_58;
  AEvent *pAStack_50;
  long *plStack_48;
  undefined1 *puStack_40;
  long lStack_38;
  undefined1 auStack_30 [16];
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:closeTransport closeTransport_begin");
  *(undefined1 *)(param_1 + 0xdb) = 0;
  *(undefined1 *)(param_1 + 0xda) = 0;
  *(undefined1 *)(param_1 + 0xd9) = 0;
  ECSDKFrameWork::ECSDKFrameworkImpl::stopMUService();
  if (*(ECCallback **)(param_1 + 0x160) != (ECCallback *)0x0) {
    ECSDKFrameWork::ECCallback::handleECStopAudio(*(ECCallback **)(param_1 + 0x160));
  }
  plVar8 = (long *)CarbitECSDK::ECSDK::getInstance();
  (**(code **)(*plVar8 + 0x70))();
  pAStack_50 = (AEvent *)0x0;
  plStack_48 = (long *)0x0;
  plVar8 = operator_new(0x50);
  plVar8[1] = 0x100000001;
  *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
  AEvent::AEvent((AEvent *)(plVar8 + 2),2,0);
  plStack_48 = plVar8;
  pAStack_50 = (AEvent *)(**(code **)(*plVar8 + 0x20))(plVar8,&std::_Sp_make_shared_tag::typeinfo);
  puStack_40 = auStack_30;
  FUN_00168250(&puStack_40,"closeTransport","");
  this = pAStack_50;
  apuStack_20[0] = auStack_10;
  FUN_00168250((string *)apuStack_20,"OptType","");
  plVar8 = operator_new(0x28);
  *plVar8 = (long)&PTR__Content_001cd400;
  plVar8[1] = (long)(plVar8 + 3);
  FUN_00168250(plVar8 + 1,puStack_40,puStack_40 + lStack_38);
  plStack_58 = plVar8;
  AEvent::setVariant(this,(string *)apuStack_20,(ECVariant *)&plStack_58);
  if (plStack_58 != (long *)0x0) {
    (**(code **)(*plStack_58 + 8))();
  }
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  if (((ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire(), iVar7 != 0)) {
    DAT_001d3f68 = 0;
    DAT_001d3f70 = 0;
    DAT_001d3f78 = 0;
    DAT_001d3f80 = 0;
    DAT_001d3f88 = 0;
    DAT_001d3f90 = 0;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance = &PTR_start_001cddd0
    ;
    DAT_001d3f60 = 0x32;
    std::condition_variable::condition_variable((condition_variable *)&DAT_001d3f98);
    DAT_001d3fd8 = (void *)0x0;
    DAT_001d3fe0 = 8;
    DAT_001d3fe8 = (void *)0x0;
    DAT_001d3ff0 = (void *)0x0;
    DAT_001d3ff8 = 0;
    DAT_001d4000 = (void *)0x0;
    DAT_001d4008 = (void *)0x0;
    DAT_001d4010 = (void *)0x0;
    DAT_001d4018 = 0;
    DAT_001d4020 = (void *)0x0;
    DAT_001d3fc8 = 0;
    DAT_001d3fd0 = 0;
    pvVar9 = operator_new(0x40);
    uVar10 = DAT_001d3fe0 - 1U >> 1;
    pvVar3 = (void *)((long)pvVar9 + uVar10 * 8);
    DAT_001d3fd8 = pvVar9;
    DAT_001d3fe8 = operator_new(0x200);
    DAT_001d3ff8 = (long)DAT_001d3fe8 + 0x200;
    *(void **)((long)pvVar9 + uVar10 * 8) = DAT_001d3fe8;
    DAT_001d4028 = 3;
    DAT_001d402c = 1;
    DAT_001d3ff0 = DAT_001d3fe8;
    DAT_001d4000 = pvVar3;
    DAT_001d4008 = DAT_001d3fe8;
    DAT_001d4010 = DAT_001d3fe8;
    DAT_001d4018 = DAT_001d3ff8;
    DAT_001d4020 = pvVar3;
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance)
    ;
    __cxa_atexit(ECSDKFrameWork::CallBackEventManager::~CallBackEventManager,
                 &ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
  }
  ECSDKFrameWork::CallBackEventManager::postEvent
            ((CallBackEventManager *)
             &ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance,
             (shared_ptr *)&pAStack_50);
  plVar8 = (long *)ECSDKFrameWork::ECSDKMirrorManager::getInstance();
  (**(code **)(*plVar8 + 0x50))(plVar8,0);
  if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire(), iVar7 != 0)) {
    ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_atexit(ECSDKFrameWork::ECSDKFrameContext::~ECSDKFrameContext,
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
  }
  ECMutex::shareLock((ECMutex *)
                     (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x90
                     ));
  if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire(), iVar7 != 0)) {
    ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_atexit(ECSDKFrameWork::ECSDKFrameContext::~ECSDKFrameContext,
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
  }
  if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._136_8_ == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mVideoPlayerObj","stop");
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x90));
  }
  else {
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire(), iVar7 != 0)) {
      ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameWork::ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
    (**(code **)(*(long *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance.
                          _136_8_ + 0x18))
              (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._136_8_);
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x90));
  }
  if (*(ECCallback **)(param_1 + 0x160) != (ECCallback *)0x0) {
    ECSDKFrameWork::ECCallback::handleECStopAudio(*(ECCallback **)(param_1 + 0x160));
  }
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:closeTransport closeTransport end");
  if (puStack_40 != auStack_30) {
    operator_delete(puStack_40);
  }
  plVar8 = plStack_48;
  if (plStack_48 != (long *)0x0) {
    plVar1 = plStack_48 + 1;
    do {
      lVar6 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plStack_48 + 0x10))(plStack_48);
      piVar2 = (int *)((long)plVar8 + 0xc);
      do {
        iVar7 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  return;
}

