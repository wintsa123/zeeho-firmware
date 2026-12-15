// 功能：CallBackEventManager：处理 StatusMessage。
// rea decompile_all
// name: ECSDKFrameWork::CallBackEventManager::handleStatusMessage
// address: 0x15adc0
// body: available
// range: 0x15adc0-0x15afe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::CallBackEventManager::handleStatusMessage(std::shared_ptr<AEvent>&) */

void __thiscall
ECSDKFrameWork::CallBackEventManager::handleStatusMessage
          (CallBackEventManager *this,shared_ptr *param_1)

{
  char cVar1;
  int iVar2;
  AEvent *this_00;
  int local_24;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  this_00 = *(AEvent **)param_1;
  local_20[0] = auStack_10;
  local_24 = 0;
  FUN_001594c8((string *)local_20,"ECStatusMessage","");
                    /* try { // try from 0015ae04 to 0015ae07 has its CatchHandler @ 0015b00c */
  cVar1 = AEvent::findInt32(this_00,(string *)local_20,&local_24);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (cVar1 == '\0') {
    ecLog(0x10,1,"DEBUG","[CallBackEventManager]:handleStatusMessage_findInt32 failed");
    return;
  }
  if ((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) {
    iVar2 = __cxa_guard_acquire();
    if (iVar2 == 0) {
      ECMutex::shareLock((ECMutex *)
                         (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                         0x1d0));
      goto joined_r0x0015aef8;
    }
                    /* try { // try from 0015afbc to 0015afbf has its CatchHandler @ 0015b030 */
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
                     0x1d0));
joined_r0x0015aef8:
  if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
                    /* try { // try from 0015af08 to 0015af0b has its CatchHandler @ 0015afe8 */
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
  }
  if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._456_8_ == 0) {
                    /* try { // try from 0015af58 to 0015af5b has its CatchHandler @ 0015b04c */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onECStatusMessage");
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x1d0));
    return;
  }
  if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
                    /* try { // try from 0015af84 to 0015af87 has its CatchHandler @ 0015b048 */
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
  }
  if (*(code **)(*(long *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance.
                          _456_8_ + 0x10) != IECAPPManagerListener::onECStatusMessage) {
                    /* try { // try from 0015afb0 to 0015afb3 has its CatchHandler @ 0015b04c */
    (**(code **)(*(long *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance.
                          _456_8_ + 0x10))
              (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._456_8_,
               local_24);
  }
  ECMutex::shareUnlock
            ((ECMutex *)
             (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x1d0));
  return;
}

