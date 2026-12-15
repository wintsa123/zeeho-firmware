// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKMirrorManagerImpl::release
// address: 0x16fd00
// body: available
// range: 0x16fd00-0x17002b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x16fe9c to 0x1374b0 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x170028 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0016fea0) */
/* ECSDKFrameWork::ECSDKMirrorManagerImpl::release() */

int __thiscall ECSDKFrameWork::ECSDKMirrorManagerImpl::release(ECSDKMirrorManagerImpl *this)

{
  int iVar1;
  
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKMirrorManagerImpl]:release begin");
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (this[0x38] == (ECSDKMirrorManagerImpl)0x0) {
    ecLog(0x10,4,"ERROR","[ECSDKMirrorManagerImpl]:release no initialized");
  }
  else {
    if (*(code **)(*(long *)this + 0x50) == setMirrorDataStatus) {
      this[0xb8] = (ECSDKMirrorManagerImpl)0x0;
    }
    else {
                    /* try { // try from 0016ffb0 to 0016ffb3 has its CatchHandler @ 0017007c */
      (**(code **)(*(long *)this + 0x50))(this,0);
    }
                    /* try { // try from 0016fd8c to 0016fdaf has its CatchHandler @ 0017007c */
    ecLog(0x10,2,&DAT_00198d20,"[ECSDKMirrorManagerImpl]:release begin 2");
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
                    /* try { // try from 0016ff80 to 0016ff83 has its CatchHandler @ 00170078 */
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
    ECMutex::shareLock((ECMutex *)
                       (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                       0x90));
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
                    /* try { // try from 0016ff4c to 0016ff4f has its CatchHandler @ 00170074 */
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
    if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._136_8_ == 0) {
                    /* try { // try from 0016ffe0 to 0016ffe3 has its CatchHandler @ 00170084 */
      ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
            "ECSDKFrameContext::getInstance()->mVideoPlayerObj","stop");
      ECMutex::shareUnlock
                ((ECMutex *)
                 (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x90));
    }
    else {
      if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
         (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
                    /* try { // try from 00170000 to 00170003 has its CatchHandler @ 0017002c */
        ECSDKFrameContext::ECSDKFrameContext
                  ((ECSDKFrameContext *)
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                           );
        __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                     ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     &PTR_LOOP_001d15d8);
      }
                    /* try { // try from 0016fde8 to 0016fdeb has its CatchHandler @ 00170084 */
      (**(code **)(*(long *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance.
                            _136_8_ + 0x18))
                (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._136_8_);
      ECMutex::shareUnlock
                ((ECMutex *)
                 (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x90));
    }
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
                    /* try { // try from 0016ff18 to 0016ff1b has its CatchHandler @ 00170070 */
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
                    /* try { // try from 0016fe0c to 0016fe0f has its CatchHandler @ 0017007c */
    ECMutex::lock((ECMutex *)
                  (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x90));
    ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._136_8_ = 0;
    ECMutex::unlock((ECMutex *)
                    (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x90)
                   );
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
                    /* try { // try from 0016fee4 to 0016fee7 has its CatchHandler @ 00170060 */
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
                    /* try { // try from 0016fe34 to 0016fe37 has its CatchHandler @ 0017007c */
    ECMutex::lock((ECMutex *)
                  (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xd0));
    ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._200_8_ = 0;
    ECMutex::unlock((ECMutex *)
                    (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xd0)
                   );
                    /* try { // try from 0016fe5c to 0016fed3 has its CatchHandler @ 0017007c */
    ecLog(0x10,2,&DAT_00198d20,"[ECSDKMirrorManagerImpl]:release begin 3");
    this[0x38] = (ECSDKMirrorManagerImpl)0x0;
    ecLog(0x10,2,&DAT_00198d20,"[ECSDKMirrorManagerImpl]:release end");
  }
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  return iVar1;
}

