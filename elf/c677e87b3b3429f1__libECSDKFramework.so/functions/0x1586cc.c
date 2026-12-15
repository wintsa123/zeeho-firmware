// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_001586cc
// address: 0x1586cc
// body: available
// range: 0x1586cc-0x1586cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001586cc(long param_1)

{
  pthread_mutex_t *__mutex;
  char cVar1;
  int iVar2;
  long *plVar3;
  undefined1 *puStack_20;
  ulong uStack_18;
  undefined1 auStack_10 [16];
  
  ecLog(0x10,1,"DEBUG","[ECSDKAudioManagerImpl]:uploadRecorderData begin");
  puStack_20 = auStack_10;
  uStack_18 = 0;
  auStack_10[0] = 0;
LAB_00158730:
  cVar1 = *(char *)(param_1 + 0x179);
  do {
    if (cVar1 != '\0') {
      if (puStack_20 != auStack_10) {
        operator_delete(puStack_20);
      }
      return;
    }
    __mutex = (pthread_mutex_t *)(param_1 + 0x118);
    iVar2 = pthread_mutex_lock(__mutex);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar2);
    }
    if ((*(char *)(param_1 + 0x178) == '\0') && (*(char *)(param_1 + 0x179) == '\0')) {
      do {
        std::condition_variable::wait((unique_lock *)(param_1 + 0x148));
        if (*(char *)(param_1 + 0x178) != '\0') break;
      } while (*(char *)(param_1 + 0x179) == '\0');
    }
    uStack_18 = 0;
    *puStack_20 = 0;
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                     instance), iVar2 != 0)) {
      ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameWork::ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
    ECMutex::shareLock((ECMutex *)
                       (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                       0x110));
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
      ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameWork::ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
    if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._264_8_ == 0) {
      ecLog(0x10,1,"DEBUG",
            "[ECSDKAudioManagerImpl]:uploadRecorderData mAudioRecorderObj object is null");
      *(undefined1 *)(param_1 + 0x178) = 0;
      ECMutex::shareUnlock
                ((ECMutex *)
                 (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x110));
      goto LAB_00158910;
    }
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
      ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameWork::ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
    iVar2 = (**(code **)(*(long *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                  instance._264_8_ + 0x18))
                      (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance.
                       _264_8_,&puStack_20);
    if (iVar2 != 0) break;
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x110));
    if (uStack_18 == 0) {
      ecLog(0x10,3,&DAT_001973f8,"[ECSDKAudioManagerImpl]:uploadRecorderData data size: 0");
    }
    else {
      plVar3 = (long *)CarbitECSDK::ECSDK::getInstance();
      (**(code **)(*plVar3 + 0xd8))(plVar3,puStack_20,uStack_18 & 0xffffffff);
    }
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    usleep(50000);
    cVar1 = *(char *)(param_1 + 0x179);
  } while( true );
  ecLog(0x10,4,"ERROR","[ECSDKAudioManagerImpl]:uploadRecorderData record error:%d",iVar2);
  *(undefined1 *)(param_1 + 0x178) = 0;
  ECMutex::shareUnlock
            ((ECMutex *)
             (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x110));
LAB_00158910:
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  goto LAB_00158730;
}

