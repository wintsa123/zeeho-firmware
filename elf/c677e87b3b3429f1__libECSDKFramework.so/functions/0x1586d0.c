// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKAudioManagerImpl::uploadRecorderData
// address: 0x1586d0
// body: available
// range: 0x1586d0-0x1589d3 inclusive
// range: 0x158a44-0x158a47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x158a44 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKAudioManagerImpl::uploadRecorderData() */

void __thiscall
ECSDKFrameWork::ECSDKAudioManagerImpl::uploadRecorderData(ECSDKAudioManagerImpl *this)

{
  pthread_mutex_t *__mutex;
  ECSDKAudioManagerImpl EVar1;
  int iVar2;
  long *plVar3;
  undefined1 *local_20;
  ulong local_18;
  undefined1 local_10 [16];
  
  ecLog(0x10,1,"DEBUG","[ECSDKAudioManagerImpl]:uploadRecorderData begin");
  local_20 = local_10;
  local_18 = 0;
  local_10[0] = 0;
LAB_00158730:
  EVar1 = this[0x179];
  do {
    if (EVar1 != (ECSDKAudioManagerImpl)0x0) {
      if (local_20 != local_10) {
        operator_delete(local_20);
      }
      return;
    }
    __mutex = (pthread_mutex_t *)(this + 0x118);
    iVar2 = pthread_mutex_lock(__mutex);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00158a44 to 00158a47 has its CatchHandler @ 00158a2c */
      std::__throw_system_error(iVar2);
    }
    if ((this[0x178] == (ECSDKAudioManagerImpl)0x0) && (this[0x179] == (ECSDKAudioManagerImpl)0x0))
    {
      do {
        std::condition_variable::wait((unique_lock *)(this + 0x148));
        if (this[0x178] != (ECSDKAudioManagerImpl)0x0) break;
      } while (this[0x179] == (ECSDKAudioManagerImpl)0x0);
    }
    local_18 = 0;
    *local_20 = 0;
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                     instance), iVar2 != 0)) {
                    /* try { // try from 0015887c to 0015887f has its CatchHandler @ 00158a1c */
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
                    /* try { // try from 001587ac to 001587af has its CatchHandler @ 00158a3c */
    ECMutex::shareLock((ECMutex *)
                       (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                       0x110));
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
                    /* try { // try from 001588b0 to 001588b3 has its CatchHandler @ 00158a18 */
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
    if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._264_8_ == 0) {
                    /* try { // try from 001588f4 to 001588f7 has its CatchHandler @ 00158a34 */
      ecLog(0x10,1,"DEBUG",
            "[ECSDKAudioManagerImpl]:uploadRecorderData mAudioRecorderObj object is null");
      this[0x178] = (ECSDKAudioManagerImpl)0x0;
      ECMutex::shareUnlock
                ((ECMutex *)
                 (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x110));
      goto LAB_00158910;
    }
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
                    /* try { // try from 00158934 to 00158937 has its CatchHandler @ 001589d4 */
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
                    /* try { // try from 001587ec to 001587ef has its CatchHandler @ 00158a34 */
    iVar2 = (**(code **)(*(long *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                  instance._264_8_ + 0x18))
                      (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance.
                       _264_8_,&local_20);
    if (iVar2 != 0) break;
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x110));
    if (local_18 == 0) {
                    /* try { // try from 00158974 to 00158977 has its CatchHandler @ 00158a3c */
      ecLog(0x10,3,&DAT_001973f8,"[ECSDKAudioManagerImpl]:uploadRecorderData data size: 0");
    }
    else {
                    /* try { // try from 00158808 to 0015881f has its CatchHandler @ 00158a3c */
      plVar3 = (long *)CarbitECSDK::ECSDK::getInstance();
      (**(code **)(*plVar3 + 0xd8))(plVar3,local_20,local_18 & 0xffffffff);
    }
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
                    /* try { // try from 0015882c to 0015882f has its CatchHandler @ 00158a2c */
    usleep(50000);
    EVar1 = this[0x179];
  } while( true );
                    /* try { // try from 001589b4 to 001589b7 has its CatchHandler @ 00158a34 */
  ecLog(0x10,4,"ERROR","[ECSDKAudioManagerImpl]:uploadRecorderData record error:%d",iVar2);
  this[0x178] = (ECSDKAudioManagerImpl)0x0;
  ECMutex::shareUnlock
            ((ECMutex *)
             (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x110));
LAB_00158910:
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  goto LAB_00158730;
}

