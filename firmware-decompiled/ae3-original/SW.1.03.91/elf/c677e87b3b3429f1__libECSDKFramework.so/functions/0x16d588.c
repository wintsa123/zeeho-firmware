// 功能：ECSDKFrameworkImpl：关闭 Transport。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKFrameworkImpl::closeTransport
// address: 0x16d588
// body: available
// range: 0x16d588-0x16da5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0016d82c) */
/* WARNING: Removing unreachable block (ram,0x0016d83c) */
/* ECSDKFrameWork::ECSDKFrameworkImpl::closeTransport() */

void __thiscall ECSDKFrameWork::ECSDKFrameworkImpl::closeTransport(ECSDKFrameworkImpl *this)

{
  long *plVar1;
  int *piVar2;
  void *pvVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  AEvent *this_00;
  int iVar7;
  long *plVar8;
  void *pvVar9;
  ulong uVar10;
  long *local_58;
  AEvent *local_50;
  long *local_48;
  undefined1 *local_40;
  long lStack_38;
  undefined1 auStack_30 [16];
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:closeTransport closeTransport_begin");
  this[0xdb] = (ECSDKFrameworkImpl)0x0;
  this[0xda] = (ECSDKFrameworkImpl)0x0;
  this[0xd9] = (ECSDKFrameworkImpl)0x0;
  stopMUService();
  if (*(ECCallback **)(this + 0x160) != (ECCallback *)0x0) {
    ECCallback::handleECStopAudio(*(ECCallback **)(this + 0x160));
  }
  plVar8 = (long *)CarbitECSDK::ECSDK::getInstance();
  (**(code **)(*plVar8 + 0x70))();
  local_50 = (AEvent *)0x0;
  local_48 = (long *)0x0;
  plVar8 = operator_new(0x50);
  plVar8[1] = 0x100000001;
  *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 0016d628 to 0016d62b has its CatchHandler @ 0016db10 */
  AEvent::AEvent((AEvent *)(plVar8 + 2),2,0);
  local_48 = plVar8;
  local_50 = (AEvent *)(**(code **)(*plVar8 + 0x20))(plVar8,&std::_Sp_make_shared_tag::typeinfo);
  local_40 = auStack_30;
                    /* try { // try from 0016d670 to 0016d673 has its CatchHandler @ 0016db38 */
  FUN_00168250(&local_40,"closeTransport","");
  this_00 = local_50;
  local_20[0] = auStack_10;
                    /* try { // try from 0016d69c to 0016d69f has its CatchHandler @ 0016db30 */
  FUN_00168250((string *)local_20,"OptType","");
                    /* try { // try from 0016d6a4 to 0016d6a7 has its CatchHandler @ 0016daf0 */
  plVar8 = operator_new(0x28);
  *plVar8 = (long)&PTR__Content_001cd400;
  plVar8[1] = (long)(plVar8 + 3);
                    /* try { // try from 0016d6cc to 0016d6cf has its CatchHandler @ 0016dae0 */
  FUN_00168250(plVar8 + 1,local_40,local_40 + lStack_38);
  local_58 = plVar8;
                    /* try { // try from 0016d6e0 to 0016d6e3 has its CatchHandler @ 0016daa8 */
  AEvent::setVariant(this_00,(string *)local_20,(ECVariant *)&local_58);
  if (local_58 != (long *)0x0) {
    (**(code **)(*local_58 + 8))();
  }
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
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
                    /* try { // try from 0016d998 to 0016d99b has its CatchHandler @ 0016da60 */
    pvVar9 = operator_new(0x40);
    uVar10 = DAT_001d3fe0 - 1U >> 1;
    pvVar3 = (void *)((long)pvVar9 + uVar10 * 8);
    DAT_001d3fd8 = pvVar9;
                    /* try { // try from 0016d9c4 to 0016d9c7 has its CatchHandler @ 0016db68 */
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
    __cxa_atexit(CallBackEventManager::~CallBackEventManager,
                 &ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
  }
                    /* try { // try from 0016d728 to 0016d75f has its CatchHandler @ 0016db30 */
  CallBackEventManager::postEvent
            ((CallBackEventManager *)
             &ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance,
             (shared_ptr *)&local_50);
  plVar8 = (long *)ECSDKMirrorManager::getInstance();
  (**(code **)(*plVar8 + 0x50))(plVar8,0);
  if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire(), iVar7 != 0)) {
                    /* try { // try from 0016d914 to 0016d917 has its CatchHandler @ 0016db58 */
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
  }
  ECMutex::shareLock((ECMutex *)
                     (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x90
                     ));
  if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire(), iVar7 != 0)) {
                    /* try { // try from 0016d89c to 0016d89f has its CatchHandler @ 0016db54 */
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
  }
  if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._136_8_ == 0) {
                    /* try { // try from 0016d8f4 to 0016d8f7 has its CatchHandler @ 0016daf8 */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mVideoPlayerObj","stop");
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x90));
  }
  else {
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire(), iVar7 != 0)) {
                    /* try { // try from 0016d868 to 0016d86b has its CatchHandler @ 0016db44 */
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
                    /* try { // try from 0016d798 to 0016d79b has its CatchHandler @ 0016daf8 */
    (**(code **)(*(long *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance.
                          _136_8_ + 0x18))
              (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._136_8_);
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x90));
  }
  if (*(ECCallback **)(this + 0x160) != (ECCallback *)0x0) {
                    /* try { // try from 0016d7b0 to 0016d7cb has its CatchHandler @ 0016db30 */
    ECCallback::handleECStopAudio(*(ECCallback **)(this + 0x160));
  }
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:closeTransport closeTransport end");
  if (local_40 != auStack_30) {
    operator_delete(local_40);
  }
  plVar8 = local_48;
  if (local_48 != (long *)0x0) {
    plVar1 = local_48 + 1;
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
      (**(code **)(*local_48 + 0x10))(local_48);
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

